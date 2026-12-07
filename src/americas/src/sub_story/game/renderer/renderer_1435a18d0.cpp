#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a18d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/physics/physics_141238740.h"
#include "americas/src/sub_story/game/audio/audio_141238760.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14646cee0::vf15(struct s_141238740_1 *a2)
{
    struct s_1435a18d0_34 *v1;
    struct s_1435a18d0_35 *v2, *v9, *v11;
    uint8_t v3, v4, v6;
    uint32_t v5;
    uint64_t v7, v8, v12;
    uint16_t v10;
    uint32_t local_2c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
    } else {
        sub_1455db994();
    }
    v1 = ((struct s_1435a18d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
    v3 = v2->f0x1236c_8;
    v4 = v3;
    v1->f0x9ac_8 = v3;
    v5 = a2->f0x0_32 - 22;
    if (v5 <= 63) {
        if (((uint64_t)0x802000000400007f >> ((uint64_t)v5 & 0x3f)) & 1) {
            if (a2->f0x10_32 == 1) goto L_b6;
            sub_144ea6620(1);
            goto L_b6;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
        v4 = v2->f0x1236c_8;
    }
    v6 = *(uint8_t *)&g_146b4e13c;
    if (v4 != v6) {
        v2->f0x1236c_8 = v6;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v6) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
    }
    if (v2->f0x12368_32 != 0) {
        v2->f0x12368_32 = 0;
        v7 = v2->f0x12520_64;
        if (v2->f0x123e8_32 == 0) {
            v8 = v7 & 0xfffffffffdffffff;
        } else {
            v8 = v7 | 0x2000000;
        }
        v2->f0x12520_64 = v8;
    }
L_b6:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
    if (v9->f0x12360_64 != -1) {
        v9->f0x12360_64 = 0xffffffffffffffff;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
    }
    local_2c = this->f0x170_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14876fc20;
    if (v10 != 0) {
        v11 = (struct s_1435a18d0_35 *)v1->f0x12a8_64;
        v12 = (uint32_t)v10 >> 2;
        sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, &local_2c, 4));
        *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x70c0) = 0;
    }
    return sub_141238760(((struct class_14646f650 *)(this)), a2);
}
