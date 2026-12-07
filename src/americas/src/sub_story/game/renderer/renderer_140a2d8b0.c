#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14544fcd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a2d8b0(void *a1, void *a2)
{
    uint64_t v1, v2, v8, v30, v31, v50, v51;
    uint128_t v3, v4, v10, v11, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    void *v5, *v14, *v17, *v34, *v37;
    struct s_140a2d8b0_37 *v6;
    struct s_140a2d8b0_34 *v7, *v9;
    int32_t v12, v32;
    struct s_140a2d8b0_35 *v13;
    struct s_140a2d8b0_36 *v33;
    uint8_t local_f4[12];
    uint8_t local_e8[24];
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint8_t *)a1 = 0;
    *(uint8_t *)a2 = 0;
    v1 = sub_140a2dd60(1);
    v2 = sub_140a2dd60(0);
    v3 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&g_149588b00, *(uint128_u *)&g_149588af0), 0, 0, 1, 2, 7);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = *(ptr_u *)v5;
        *(uint64_u *)local_f4 = 0x200000003;
        *(uint32_u *)&local_f4[8] = 0xffffffff;
        *(uint64_u *)local_e8 = 0;
        if (v6->f0x8_8 != 0) {
            v8 = v7->f0x1448_64;
        } else {
            sub_1455db994();
            v8 = v7->f0x1448_64;
        }
    } else {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_f4 = 0x200000003;
        *(uint32_u *)&local_f4[8] = 0xffffffff;
        v8 = v9->f0x1448_64;
        *(uint64_u *)local_e8 = 0;
    }
    v10 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (v8 == 0) {
        *(uint32_u *)&local_e8[16] = 0;
    }
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    *(uint32_u *)&local_e8[20] = 0xffffffff;
    sub_140a2dda0(local_d0, local_f4);
    sub_140a2dd80(local_e8, local_d0);
    if (__builtin_expect(!!(*(uint8_t *)a1 == 0), 0)) {
        for (;;) {
            v12 = *(uint32_u *)&local_e8[20];
            if (v12 == -1) break;
            v13 = *(ptr_u *)local_e8;
            if (v13 == NULL) break;
            if (v12 >= v13->f0x4_32) break;
            v14 = (void *)v13 + (uint64_t)v12 * 304;
            if (*(uint8_t *)(v14 + 60) != 1) goto continue_b17;
            v15 = *(uint128_t *)v1;
            v16 = *(uint128_t *)(v1 + 16);
            v17 = v14 + 16;
            v18 = *(uint128_t *)(v14 + 80);
            v19 = v_shuffle32x4(v18, (uint128_t)*(uint32_u *)(v14 + 40), 0, 1, 2, 4);
            v20 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v16), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v15), v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v21 = v_fmul32x4(v19, v19);
            v22 = v_fmul32x4(v20, v20);
            v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v21, v21, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b17;
            v24 = v_fsub32x4(v3, v18);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (*(uint8_t *)&g_149588aec & 4) != 0), 0)) {
                v27 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)&g_149588b00), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v11);
                v30 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fmul32x4(v29, v29), u128(0x3eb851ec3eb851ec, 0x3eb851ec3eb851ec)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
            } else {
                v31 = *(int32_u *)&g_14a210d10;
                local_a8 = v19;
                v30 = sub_144e3bfd0(g_14a94bbb0 + v31 * 1840, &local_a8);
            }
            *(uint8_t *)a1 = v30;
        continue_b17:
            sub_14544fcd0(local_e8);
            if (*(uint8_t *)a1 == 1) break;
        }
    }
    *(uint32_u *)&local_f4[4] = 12;
    sub_140a2dda0(local_d0, local_f4);
    sub_140a2dd80(local_e8, local_d0);
    if (*(uint8_t *)a2 != 0) {
        return;
    }
    do {
        v32 = *(uint32_u *)&local_e8[20];
        if (v32 == -1) {
            return;
        }
        v33 = *(ptr_u *)local_e8;
        if (v33 == NULL) {
            return;
        }
        if (v32 >= v33->f0x4_32) {
            return;
        }
        v34 = (void *)v33 + (uint64_t)v32 * 304;
        if (*(uint8_t *)(v34 + 60) != 1) goto continue_b24;
        v35 = *(uint128_t *)v2;
        v36 = *(uint128_t *)(v2 + 16);
        v37 = v34 + 16;
        v38 = *(uint128_t *)(v34 + 80);
        v39 = v_shuffle32x4(v38, (uint128_t)*(uint32_u *)(v34 + 40), 0, 1, 2, 4);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v35, v36), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v36, v35), v39) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v42 = v_fmul32x4(v41, v41);
        v43 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
        v44 = v_fsub32x4(v3, v38);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (*(uint8_t *)&g_149588aec & 4) != 0), 0)) {
            v47 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&g_149588b00), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v11);
            v50 = ((uint64_t)v37 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fmul32x4(v49, v49), u128(0x3eb851ec3eb851ec, 0x3eb851ec3eb851ec)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        } else {
            v51 = *(int32_u *)&g_14a210d10;
            local_b8 = v39;
            v50 = sub_144e3bfd0(g_14a94bbb0 + v51 * 1840, &local_b8);
        }
        *(uint8_t *)a2 = v50;
    continue_b24:
        sub_14544fcd0(local_e8);
    } while (*(uint8_t *)a2 != 1);
    return;
}

void *sub_140a2dd60(uint32_t a1)
{
    return (void *)g_14877dfb0 + ((uint64_t)a1 << 5);
}

struct s_140a2dd80_0 *sub_140a2dd80(struct s_140a2dd80_0 *a1, struct s_140a2dd80_1 *a2)
{
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    return a1;
}

void sub_140a2dda0(struct s_140a2de30_0 *a1, struct s_140a2de30_1 *a2)
{
    sub_140a2de30(a1, a2, g_147676880 + (uint64_t)(uint32_t)sub_140a2dde0() * 0x19fd0); return;
}

int32_t sub_140a2dde0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_147676878;
    return (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? v1 : 1 - v1;
}

void sub_140a2de30(struct s_140a2de30_0 *a1, struct s_140a2de30_1 *a2, uint64_t a3)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x0_64 = a3;
    a1->f0x14_32 = 0xffffffff;
    a1->f0x8_64 = a2->f0x0_64;
    a1->f0x10_32 = a2->f0x8_32;
    sub_14544fcd0(a1); return;
}
