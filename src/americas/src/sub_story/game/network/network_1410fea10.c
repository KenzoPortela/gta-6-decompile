#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1410fea10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141091d00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410fea10(void *a1, struct s_1410fec30_1 *a2)
{
    sub_1410fec30(a1 + 36, a2); return;
}

int8_t sub_1410fea20(void *a1, struct s_1410fea20_1 *a2)
{
    if (*(int32_u *)&g_14a172c20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a172c20);
        if (*(uint32_u *)&g_14a172c20 == -1) {
            *(uint64_u *)&g_14a172c18 = 0;
            sub_1455db934(&g_14a172c20);
        }
    }
    if (*(int32_u *)&g_14a172c30 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a172c30);
        if (*(uint32_u *)&g_14a172c30 == -1) {
            *(uint64_u *)&g_14a172c28 = 0;
            sub_1455db934(&g_14a172c30);
        }
    }
    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_8 = 0;
    a2->f0x10_64 = *(uint64_u *)&g_14a172c18;
    a2->f0x18_64 = *(uint64_u *)&g_14a172c28;
    a2->f0xc_32 = 0x41700000;
    sub_1410feb20(a2);
    return a2->f0x40_8;
}

int8_t sub_1410feb20(struct s_1410feb20_0 *a1)
{
    struct s_144dc7dd0_0 *v1;
    float v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[24];
    uint8_t local_108[200];

    v1 = (struct s_144dc7dd0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0xc_f32;
        if (v2 > 0.0f) {
            a1->f0x24_f32 = v2;
            *(uint32_u *)&local_108[176] = 0x7f7fffff;
            *(uint16_u *)&local_108[169] = 0;
            *(uint16_u *)local_108 = 0;
            *(uint32_u *)&local_108[160] = 0;
            *(ptr_u *)&local_108[192] = a1;
            sub_14038d0d0(local_108, v1, a1->f0x8_8);
            *(uint8_t *)local_108 = 0;
            v3 = a1->f0xc_32;
            *(uint32_u *)&local_108[176] = v3;
            sub_14014cfb0(local_138);
            local_148 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_148, local_128);
            *(uint32_u *)&local_138[8] = v3;
            *(ptr_u *)local_138 = (void *)sub_141091d00;
            *(ptr_u *)&local_128[16] = local_108;
            sub_14038d060(local_138);
            a1->f0x24_32 = *(uint32_u *)&local_108[176];
            v4 = *(uint8_t *)&local_108[169] | *(uint8_t *)&local_108[170];
            a1->f0x40_8 = v4 & 1;
            return v4 & 1;
        }
    }
    return 0 & 1;
}

void sub_1410fec30(struct s_1410fec30_0 *a1, struct s_1410fec30_1 *a2)
{
    uint128_t xmm5;
    uint32_t v1, v7, v10, v14;
    void *v2, *v17, *v18;
    uint64_t v3, v11;
    struct s_144eb5520_1 *v4;
    struct s_1410fec30_32 *v5;
    uint16_t v6, v13;
    uint8_t v8, v33, v34;
    bool v9, v15, v16, v50, v54;
    struct s_1410fec30_33 *v12;
    struct s_1410fec30_34 *v19;
    uint128_t v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v37, v38, v39, v40, v43, v45, v47, v48,
        v49, v51, v53, v56, v57, v58, v59, v60;
    struct s_144dc7dd0_0 *v21;
    float v31, v32, v36, v41, v42, v44, v46, v52, v55, v61;
    int32_t v35;
    uint8_t local_100[4];
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if (a2->f0x40_8 != 1) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = NULL;
    } else if ((uint32_t)v3 > 4799) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(v2 + (v3 << 3) + 3120);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_144eb5520_1 *)((uint64_t)v7 * 52 + v5->f0x0_64);
            }
        }
    }
    v10 = a2->f0x2c_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return;
    }
    v12 = *(ptr_u *)(v2 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        return;
    }
    if ((v15 | v16) == 0 || v4 == NULL) {
        return;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v17 + (uint64_t)v14 * 52;
    v19 = (struct s_1410fec30_34 *)sub_144eb5520(v2, v4, v18);
    if (v19 == NULL) {
        return;
    }
    a1->f0x1c_32 = v1;
    a1->f0x20_32 = a2->f0x2c_32;
    a1->f0x10_32 = a2->f0x24_32;
    v20 = *(uint128_u *)v4;
    v21 = (struct s_144dc7dd0_0 *)a2->f0x0_64;
    v22 = v_fsub32x4(*(uint128_u *)v18, v20);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
    v28 = v_fmul32x4(v22, v27);
    v29 = v_fneg32x4(v22);
    local_c8 = *(uint128_t *)((void *)v21 + 112);
    sub_144dc3790(&local_c8, &local_f8);
    if ((v19->f0x14_8 & 0x20) != 0) {
        v30 = (uint128_t)as_u32(v19->f0x8_f32 * 0.5f);
        v31 = as_f32((uint32_t)v30);
    } else {
        v32 = v19->f0x8_f32;
        v33 = v19->f0x1b_8;
        v34 = v19->f0x1a_8;
        if (v33 == 0) {
            v35 = v34;
        } else {
            if (v34 != 0) {
                v36 = v19->f0xc_f32 * 0.5f;
                v31 = f32_fma(v32, (float)(int32_t)(uint32_t)v34, v36);
                v30 = insert128(xmm5, as_u32(f32_fma(v32, (float)(int32_t)(uint32_t)v33, v36)), 0, 32);
                goto L_b24;
            }
            v35 = v33;
        }
        v30 = insert128(xmm5, as_u32((float)v35 * 0.5f * v32), 0, 32);
        v31 = as_f32((uint32_t)v30);
    }
L_b24:
    v37 = local_f8;
    local_a8 = v22;
    local_e8 = v37;
    local_d8 = v20;
    v38 = (uint32_t)sub_1453d28d0(&local_d8, &local_a8, &local_e8);
    local_b8 = v28;
    v39 = v_fadd32x4(v37, v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fneg32x4(v20)));
    v40 = v_fmul32x4(v39, v39);
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = as_f32(rsqrtss(as_u32(v41)));
    v43 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v41), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41), 0, 32);
    sub_1410ff0a0(v21, &local_b8, &local_fc, local_100);
    v44 = as_f32(local_fc);
    v45 = (uint128_t)as_u32(v44) ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = f32_max_x86(as_f32((uint32_t)v45), v44);
    v47 = insert128(v45, as_u32(v46), 0, 32);
    v48 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v37, v20), v_shuffle32x4(v28, v_shuffle32x4(v_shuffle32x4(v28, v28, 1, 1, 3, 3), v_fmuladd32x4(v29, v27, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    if (v50) {
        v51 = v43;
    } else {
        v51 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v52 = as_f32((uint32_t)v51) + (v31 - v46);
    v53 = insert128(v51, as_u32(v52), 0, 32);
    v54 = v46 > as_f32((uint32_t)v43);
    v55 = as_f32((uint32_t)v30) - (v46 + as_f32((uint32_t)v51));
    v56 = insert128(v30, as_u32(v55), 0, 32);
    a1->f0x0_f32 = f32_max_x86(v52, 0.0f);
    v57 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v58 = insert128(v30, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v57)), 0, 32) & v57;
    v59 = v_fcmp_olt32x4(v_shuffle32x4(0, v53, 4, 1, 2, 3), v_shuffle32x4(v47, v56, -1, 4, -1, -1)) & v_shuffle32x4(v53 ^ u128(0x8000000080000000, 0x8000000080000000), v56, 0, 4, -1, -1);
    a1->f0xc_32 = v58;
    a1->f0x4_64 = v59;
    v60 = insert128(v_shuffle32x4(v_fcmp_olt32x4(0, v58) & v_fcmp_olt32x4(v58, v47), v_fcmp_olt32x4(0, v59) & v_fcmp_olt32x4(v59, v47), 0, 0, 4, 4), (uint32_t)v54, 0, 32);
    a1->f0x18_32 = pshufb(v_shuffle8x16(v60 & u128(0x100000001, 0x100000001), insert128(v60, (uint32_t)v50, 96, 32), 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11), 0xc0804);
    if (v54) {
        v61 = 0.0f;
    } else {
        v61 = as_f32((uint32_t)v43) - v46;
    }
    a1->f0x14_f32 = v61;
    a1->f0x24_8 = 1;
    return;
}

void sub_1410ff0a0(struct s_144dc7dd0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_1452d4d40(a1, &local_5c, &local_60);
    v1 = *(uint128_t *)((void *)a1 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = local_60;
    v7 = local_5c;
    local_58 = *(uint128_t *)a2;
    local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    sub_144dc7ae0(v7, v6, &local_48, &local_58, a3, a4);
    return;
}
