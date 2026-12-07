#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424e5d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/peds/peds_1401e9d80.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_1424e5d10(struct s_1424e5d10_0 *a1)
{
    int32_t v1, v3;
    uint32_t v2, v4, v7, v8, v11;
    struct s_1424e5d10_35 *v5, *v9, *v12;
    float v6, v10, v14, v16, v18, v19;
    uint64_t v13, v15;
    uint8_t v17;

    v1 = *(uint32_u *)&g_1492e32b8;
    if (v1 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        v2 = *(uint32_u *)&g_1492e32b8;
        if (v2 != -1) {
            v3 = v2;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v3 = *(uint32_u *)&g_1492e32b8;
        }
    } else {
        v3 = v1;
    }
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        v4 = *(uint32_u *)&g_1492e32b8;
        if (v4 != -1) {
            v3 = v4;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v3 = *(uint32_u *)&g_1492e32b8;
        }
    }
    v5 = (struct s_1424e5d10_35 *)a1->f0x10_64;
    v6 = *(float_u *)((v5 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v5) + 176);
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        v7 = *(uint32_u *)&g_1492e32b8;
        if (v7 != -1) {
            v3 = v7;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v3 = *(uint32_u *)&g_1492e32b8;
        }
    }
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        v8 = *(uint32_u *)&g_1492e32b8;
        if (v8 != -1) {
            v3 = v8;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v3 = *(uint32_u *)&g_1492e32b8;
        }
    }
    v9 = (struct s_1424e5d10_35 *)a1->f0x10_64;
    v10 = *(float_u *)((v9 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v9) + 180);
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        v11 = *(uint32_u *)&g_1492e32b8;
        if (v11 != -1) {
            v3 = v11;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v3 = *(uint32_u *)&g_1492e32b8;
        }
    }
    if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v12 = (struct s_1424e5d10_35 *)a1->f0x10_64;
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = *(float_u *)((v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_1492e3158) + 184);
    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    v16 = f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), -3.051851e-7f, a1->f0xa0_f32);
    v17 = a1->f0x94_8;
    if (v17 != 0) {
        v14 = 1.0f;
    }
    a1->f0x90_f32 = v16 * v14;
    if (v17 == 1) {
        v18 = a1->f0x74_f32;
        v19 = (a1->f0x34_f32 - v18) / (a1->f0x70_f32 - v18);
        a1->f0x84_f32 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32))), v10 - v6, v6);
    }
    return;
}
