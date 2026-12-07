#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_1401557b0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void class_1463778b0::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_140155a80(this); return;
}

void sub_140155980(struct s_140155980_0 *a1, uint64_t a2)
{
    struct s_140155980_33 *v1;
    struct s_140155980_34 *v2;
    struct s_140155980_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 86) {
        return;
    }
    v1 = ((struct s_140155980_33 *)(*(ptr_u *)(a1->f0x8_64 + 680)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140155980_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf80));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140155980_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140155a40(struct s_140155a40_0 *a1, uint64_t a2)
{
    struct s_140155a40_33 *v1;
    struct s_140155a40_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 163) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 1296)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1f0));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_140155a80(struct s_140155a80_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_140155a80_32 *v5;
    struct s_140155b10_0 *v6;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 24;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x14_32 = 0;
    a1->f0x9c_32 = 0;
    a1->f0xe0_64 = 0;
    v4 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v5 = (struct s_140155a80_32 *)sub_144e59150(v4);
    if (v5 != NULL && (v5->f0x10_8 & 4) == 0) {
        v6 = (struct s_140155b10_0 *)sub_144fdf400(v4);
        if (v6 != NULL) {
            sub_140155b10(v6); return;
        }
    }
    return;
}

void sub_140155b10(struct s_140155b10_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xc08_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
        a1->f0xc08_64 = 0;
        if (a1->f0xcf0_32 != 0) {
            a1->f0xcf0_32 = 0;
        }
    }
    return;
}
