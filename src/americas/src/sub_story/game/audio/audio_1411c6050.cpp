#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c6050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t class_14665ade0::vf28()
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1453b2fa0_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x1f4_f32;
    if (v1 > 0.0f) {
        if (__builtin_expect(!!(this->f0xd8_f32 >= v1), 0)) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v3 = this->f0x10_64 + 156;
    v4 = sub_144fa1860(*(uint32_u *)v3) + 3678;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 4;
    v5 = (struct s_1453b2fa0_0 *)sub_145311f50(*(uint32_u *)v3);
    if (v5 != NULL) {
        sub_1453b2fa0(v5);
    }
    sub_1411c60d0(this);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_1411c60d0(struct class_14665ade0 *a1)
{
    struct s_1411c60d0_32 *v1;
    uint64_t v2;
    struct s_1411c60d0_33 *v3;

    if (a1->f0x180_8 != 1) {
        return;
    }
    v1 = (struct s_1411c60d0_32 *)a1->f0x10_64;
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_1411c60d0_33 *)sub_145451d80(((void *)(v2)));
        if (v3 != NULL && (int32_t)v3->f0x34_32 < 0) {
            return;
        }
    }
    sub_1411c6130(((struct s_140007210_32 *)(((char *)((void *)a1)) + 400)), v1); return;
}

void sub_1411c6130(struct s_1411c6130_0 *a1, void *a2)
{
    if (a1->f0x8_64 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1411c6170(a1) != 0), 0)) {
            ((fn_t)a1->f0x8_64)(a2); return;
        }
    }
    return;
}

int8_t sub_1411c6170(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v6;
    int32_t v4, v7;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144db7770(v1) == 0), 1)) {
            return 0;
        }
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = *(uint32_u *)&g_14a94b2dc;
    v4 = *(uint32_u *)&g_14a94afdc - v3;
    v5 = v3 + *(uint32_u *)&g_14abbef40;
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    *(uint32_u *)a1 = v5 + v7;
    return 1;
}
