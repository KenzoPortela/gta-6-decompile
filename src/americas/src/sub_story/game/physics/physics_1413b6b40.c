#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b6b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void sub_1413b6b40(struct s_1413b6b40_0 *a1, struct s_1413b6b40_1 *a2)
{
    struct s_1413b6b40_32 *v1, *v9;
    uint64_t v2, v4, v5, v7;
    uint32_t v3, v8;
    uint128_t v6;
    struct s_1413b6b40_33 *v10;
    uint8_t v11, v12, v13;
    struct s_1413b6b40_35 *v14;
    struct s_1413b6b40_34 *v15;
    struct s_1413b6d40_0 *v16;

    sub_145464ab0(a2);
    v1 = (struct s_1413b6b40_32 *)a2->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a2->f0x8_32;
        v3 = a2->f0xc_32;
        for (;;) {
            if (__builtin_expect(!!((int32_t)v2 < v3), 0)) {
                v4 = a2->f0x38_64;
                v5 = a2->f0x0_32;
                do {
                    v6 = *(uint128_t *)(v4 + 64);
                    if (__builtin_expect(!!((uint32_t)v5 != 0), 0)) {
                        v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    if (v_fcmp_ole32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f4000003f400000, 0x3f4000003f400000)) != 0) {
                        v7 = a2->f0x30_64 + 140;
                        v4 = a2->f0x38_64;
                        *(uint16_u *)v7 = *(uint16_u *)v7 | 0x400;
                        v5 = (int32_t)a2->f0x0_32;
                        *(uint8_t *)(v4 + v5 + 252) = 4;
                        v2 = a2->f0x8_32;
                        v3 = a2->f0xc_32;
                    }
                    v8 = (uint32_t)v2 + 1;
                    a2->f0x8_32 = v8;
                    if (v8 < v3) {
                        v9 = (struct s_1413b6b40_32 *)a2->f0x30_64;
                        v10 = (struct s_1413b6b40_33 *)sub_145165400();
                        v4 = *(uint16_u *)((void *)v9 + ((int64_t)v8 << 1) + 112) * v10->f0x14_32 + v10->f0x8_64;
                        a2->f0x38_64 = v4;
                    }
                    v2 = (uint32_t)v8;
                } while (v8 < v3);
                v1 = (struct s_1413b6b40_32 *)a2->f0x30_64;
                if (v1 == NULL) goto L_b13;
                v2 = (uint32_t)v8;
            }
            v1 = (struct s_1413b6b40_32 *)v1->f0x20_64;
            a2->f0x30_64 = (uint64_t)v1;
            if (v1 == NULL) goto L_b13;
            v11 = v1->f0x8b_8;
            a2->f0x8_32 = 0;
            a2->f0xc_32 = v11;
            if (v11 == 0) {
                v1 = (struct s_1413b6b40_32 *)v1->f0x20_64;
                if ((a2->f0x10_8 & 1) == 0) {
                    for (;;) {
                        if (v1 == NULL) goto break_1413b6cd1;
                        v12 = v1->f0x8b_8;
                        v2 = (v2 & 0xffffffffffffff00) | v12;
                        if (v12 != 0) break;
                        v1 = (struct s_1413b6b40_32 *)v1->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v1 == NULL) goto break_1413b6cd1;
                        v13 = v1->f0x8b_8;
                        v2 = (v2 & 0xffffffffffffff00) | v13;
                        if (v13 != 0 && v1->f0x4c_8 != 1) break;
                        v1 = (struct s_1413b6b40_32 *)v1->f0x20_64;
                    }
                }
                v14 = (struct s_1413b6b40_35 *)sub_145165400();
                a2->f0x38_64 = v1->f0x70_16 * v14->f0x14_32 + v14->f0x8_64;
                a2->f0xc_32 = (uint8_t)v2;
                a2->f0x30_64 = (uint64_t)v1;
                v3 = (uint8_t)v2;
                v2 = 0;
            } else {
                v15 = (struct s_1413b6b40_34 *)sub_145165400();
                a2->f0x38_64 = v1->f0x70_16 * v15->f0x14_32 + v15->f0x8_64;
                v2 = 0;
                v3 = v11;
            }
        }
    break_1413b6cd1:
        a2->f0x8_32 = v11;
        a2->f0x30_64 = 0;
    }
L_b13:
    v16 = (struct s_1413b6d40_0 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    sub_1413b6d40(v16, a2); return;
}

void sub_1413b6d40(struct s_1413b6d40_0 *a1, struct s_1413b6d40_1 *a2)
{
    struct s_1413b6d40_32 *v1;
    struct s_1413b6d40_33 *v2;
    struct s_1413b6d40_34 *v3;

    if (__builtin_expect(!!(a1->f0x78_8 != 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    v2 = (struct s_1413b6d40_33 *)v1->f0x48_64;
    if (((v2 == NULL) | ((v1->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    if (v2->f0x30_8 != 2 || (uint64_t)v2 != a1->f0x40_64) {
        return;
    }
    a1->f0x90_8 = 1;
    a2->f0x8_64 = 0;
    v3 = (struct s_1413b6d40_34 *)a2->f0x18_64;
    a2->f0x30_64 = (uint64_t)v3;
    while (v3 != NULL) {
        sub_1413b6dc0(v3);
        v3 = (struct s_1413b6d40_34 *)v3->f0x20_64;
    }
    a2->f0x38_64 = 0;
    return;
}
