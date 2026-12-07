#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408037b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"

int8_t sub_1408037b0(struct s_1408037b0_0 *a1)
{
    struct s_1408037b0_32 *v1;
    uint64_t v2, v6, v7, v9, v14, v16;
    struct s_1408037b0_33 *v3;
    uint32_t v4;
    void *v5, *v12, *v13;
    struct s_1408037b0_34 *v8;
    struct s_1408037b0_35 *v10;
    int16_t v11;
    struct s_1408038d0_0 *v15;
    struct s_1408037b0_36 *v17;
    struct s_144e6e530_1 *v18;

    v1 = (struct s_1408037b0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1408037b0_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b18;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 == NULL) goto continue_b17;
                v9 = VCALL(v8, 0)(v8, 0x24e7293a);
                if ((uint8_t)v9 == 0) goto continue_b17;
                v10 = (struct s_1408037b0_35 *)a1->f0xa8_64;
                v2 = (v9 & 0xffffffffffffff00) | 1;
                v11 = v10->f0x18_16;
                if (v11 == 0) {
                    return v2;
                }
                if (a1->f0x44_32 == 0) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                v12 = (void *)v10->f0x10_64;
                v13 = (void *)a1 + 56;
                v14 = 1;
                v15 = (void *)a1 + 72;
                v16 = ((uint64_t)v11 << 3) - 8;
                for (;;) {
                    v17 = *(ptr_u *)(v12 + (v14 << 3) - 8);
                    v18 = (struct s_144e6e530_1 *)sub_1453e93c0(a1->f0x10_64, v8);
                    v2 = sub_1408038e0(v17->f0x10_64, v18);
                    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
                        ((struct s_140803900_0 * (*)(FD_ANYARGS))sub_140803900)(v15, v8->f0x20_64, v13,   &v2);
                    } else {
                        sub_1408038d0(v15);
                    }
                    if (v16 == 0) {
                        return (v2 & 0xffffffffffffff00) | 1;
                    }
                    v2 = v14 + 1;
                    if (v14 < a1->f0x44_32) {
                        v14 = v2;
                        v15 = (void *)v15 + 16;
                        v16 = v16 - 8;
                    } else {
                        break;
                    }
                }
                return (v2 & 0xffffffffffffff00) | 1;
            continue_b17:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b18:
            v3 = (struct s_1408037b0_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v2 = 0;
    }
    return v2;
}

void sub_1408038d0(struct s_1408038d0_0 *a1)
{
    a1->f0x8_32 = 0;
    return;
}

int8_t sub_1408038e0(struct class_146600350 *a1, struct s_144e6e530_1 *a2)
{
    uint64_t rax;

    if (a1 != NULL) {
        rax = sub_14519fae0(a1, a2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

struct s_140803900_0 *sub_140803900(struct s_140803900_0 *a1, uint64_t a2, int64_t a3)
{
    struct s_140803900_32 *v1;
    uint32_t v2, v3, v9;
    bool v4;
    uint8_t v5;
    uint64_t v6, v7, v10;
    float v8;

    v1 = (struct s_140803900_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x8_32;
    v4 = v3 < v2;
    v5 = (v3 != 0) & v4;
    if (__builtin_expect(!!(v4 || v3 == 0), 0)) {
        v6 = *(uint64_u *)a3;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)a3 = v7;
        v8 = v1->f0x8_f32;
        a3 = f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), (v1->f0xc_f32 - v8) * 1.1920929e-7f, v8) * 1000.0f);
        v9 = v2 + (uint32_t)a3;
        a1->f0x8_32 = v9;
        v10 = v9;
    } else {
        v10 = v2;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return VCALL(v1, 1)(v1, a2, a3, v10);
    }
    return a1;
}
