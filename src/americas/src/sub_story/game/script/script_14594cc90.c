#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594cc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286cb80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14594cc90(uint8_t a1, struct s_14594cd10_1 *a2, uint8_t a3)
{
    struct s_14594cc90_32 *v1;
    struct s_14594cc90_33 *v2;
    struct s_14286cb80_0 *v3;

    v1 = (struct s_14594cc90_32 *)sub_1404b0330(a1);
    if (a2 == NULL || v1 == NULL) {
        return;
    }
    v2 = (struct s_14594cc90_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14286cb80_0 *)v2->f0x10e8_64;
    if (v3 != NULL) {
        if (a3 == 0) {
            sub_14286cb80(v3, a2); return;
        }
        sub_14594cde0(v3, v1);
        sub_14594cd10(v3, a2); return;
    }
    return;
}

void sub_14594cd10(struct s_14594cd10_0 *a1, struct s_14594cd10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13;
    uint8_t v5;
    struct s_14594cd10_32 *v6;
    void *v7, *v10;
    uint64_t v9, v12;

    v1 = a1->f0xb8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xbc_32;
    if (v2 == v1) {
        v3 = v1 - 1;
        a1->f0xbc_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    v5 = a2->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (void *)a1->f0xc0_64;
    v8 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v9 = (uint64_t)v4 << 2;
    v10 = v7 + v9;
    v11 = (((uint32_t)v5 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    if (v4 != 0) {
        v12 = v9 - 4;
        *(uint32_u *)v10 = *(uint32_u *)(v7 + ((uint64_t)(v4 - 1) << 2));
        memmove(v10 - v12, v7, v12);
        v13 = a1->f0xbc_32 + 1;
        v10 = v7;
    } else {
        v13 = 1;
    }
    a1->f0xbc_32 = v13;
    *(uint32_u *)v10 = v11;
    return;
}

void sub_14594cde0(struct s_14594cde0_0 *a1, void *a2)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v3, *v10, *v14;
    uint64_t v4, v6;
    struct s_14594cde0_32 *v7;
    uint128_t v11, v12, v13;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xbc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = v2 + ((uint64_t)v1 << 2) - 4;
    v4 = v1;
    for (;;) {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        local_58 = *(uint128_t *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 112);
                        local_90 = (uint64_t)a1;
                        sub_144dc3790(&local_58, &local_78);
                        local_68 = *(uint128_t *)(a2 + 112);
                        sub_144dc3790(&local_68, &local_88);
                        a1 = (struct s_14594cde0_0 *)local_90;
                        v11 = v_fsub32x4(local_78, local_88);
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 40000.0f)) goto continue_b8;
                    }
                }
            }
        }
        v4 = (uint32_t)v4 - 1;
        v14 = v2 + (v4 << 2);
        if (v3 != v14) {
            *(uint32_u *)v3 = *(uint32_u *)v14;
            v4 = a1->f0xbc_32 - 1;
            v2 = (void *)a1->f0xc0_64;
        }
        a1->f0xbc_32 = v4;
    continue_b8:
        if (v3 != v2) {
            v3 = v3 - 4;
        } else {
            break;
        }
    }
    return;
}
