#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140154070.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/control/control_141218ee0.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/audio/audio_14205c0f0.h"
#include "americas/src/sub_story/game/peds/peds_142075ec0.h"
#include "americas/src/sub_story/game/audio/audio_142c162e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void sub_140154070(struct s_140154070_0 *a1, struct s_140154070_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146528800 *)((struct class_146528800 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_1401540c0(struct s_1401540c0_0 *a1, uint64_t a2)
{
    struct s_1401540c0_33 *v1;
    struct s_1401540c0_34 *v2;
    struct s_1401540c0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 74) {
        return;
    }
    v1 = ((struct s_1401540c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 584)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401540c0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadf0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_1401540c0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_146528800::vf2()
{
    struct s_140154180_32 *v1;
    struct s_140154180_33 *v2;
    uint128_t v3, v4;
    uint16_t v5;
    uint8_t v6, v7;

    this->sub_142c162e0(0);
    v1 = (struct s_140154180_32 *)sub_145310cd0(this->f0x8_64);
    if (v1 != NULL) {
        v1->f0x36_8 = v1->f0x36_8 & 0xfd;
    }
    if (this->f0x80_8 == 1) {
        v2 = (struct s_140154180_33 *)this->f0x40_64;
        __unknown("unlifted vcvtph2ps",   v2->f0xf0_16,   &v3);
        sub_1450072b0(v2, v3);
        __unknown("unlifted vcvtps2ph",   v3,   &v4);
        *(uint16_u *)(this->f0x40_64 + 234) = v4;
    }
    this->sub_142075ec0();
    v5 = this->f0x74_16;
    if (v5 <= 2047) {
        sub_141279d20(v5);
        this->f0x74_16 = 0xffff;
    }
    sub_143ae5ff0(this, __noarg, __noarg);
    this->f0x7e_8 = 0;
    v6 = this->f0x97_8;
    if ((v6 & 8) == 0) {
        v7 = v6;
    } else {
        sub_141218ee0(((struct class_146303640 *)(this->f0x40_64)));
        v7 = this->f0x97_8;
    }
    if ((v7 & 0x10) != 0) {
        sub_14205c0f0(*(uint64_u *)(this->f0x40_64 + 16));
        this->f0x97_8 = this->f0x97_8 & 0xef;
    }
    this->f0x40_64 = 0;
    return;
}
