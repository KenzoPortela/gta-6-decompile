#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_1456ca350(struct class_1466d7820 *a1, struct s_1456ca350_1 *a2)
{
    struct s_1456ca350_32 *v1;
    struct s_1456ca350_33 *v2;
    struct s_14090a820_0 *v3;
    uint32_t v4, v9;
    void *v5, *v10, *v12;
    uint128_t v6;
    uint16_t v7;
    struct s_1456ca350_34 *v8;
    uint64_t v11;
    struct s_1452dfc40_1 *v13;

    sub_144ecf9d0(a1);
    v1 = (struct s_1456ca350_32 *)sub_144dd79f0(a2->f0x9c_32);
    v2 = (struct s_1456ca350_33 *)v1->f0x11e8_64;
    v3 = (struct s_14090a820_0 *)v1->f0x13b0_64;
    if (v2 != NULL) {
        v4 = a1->f0x250_32;
        v5 = (void *)v3 + ((uint64_t)v4 << 6);
        v6 = *(uint128_t *)(v5 + 32);
        v7 = *(uint16_u *)(v5 + 74);
        v2->f0x150_8 = 1;
        v2->f0x120_32 = v7;
        v2->f0x124_32 = v4;
        *(uint128_t *)((void *)v2 + 304) = 0;
        *(uint128_t *)((void *)v2 + 320) = v6;
        if (((uint8_t)v7 & 0x10) != 0 && v2->f0x264_8 == 1) {
            v8 = (struct s_1456ca350_34 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v8 != NULL && v8->f0x1610_64 == (uint64_t)a1) {
                sub_14004f4b0(v8);
            }
        }
    }
    v9 = a1->f0x250_32;
    v10 = (void *)sub_14090a820(v3, v9);
    v11 = VCALL(v10, 2)(v10, v9);
    v12 = *(ptr_u *)v10;
    if ((uint8_t)v11 != 0) {
        VTCALL(v12, 3)(v10);
    } else {
        v13 = (struct s_1452dfc40_1 *)VTCALL(v12, 6)(v10, a1);
        if (v13 != NULL) {
            sub_14020d670(a1, v13, 0);
        }
    }
    sub_144ecf9b0(); return;
}
