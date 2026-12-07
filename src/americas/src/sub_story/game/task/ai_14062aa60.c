#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/scene/scene_14534b6f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14062aa60(struct s_14062aaf0_0 *a1)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    sub_14534b6f0(a1, v1);
    sub_14062aaf0(a1, v1);
    sub_14534b830(a1, v1);
    sub_14062ae70(a1, v1);
    sub_14062ac30(a1, v1); return;
}

void sub_14062aaf0(struct s_14062aaf0_0 *a1, void *a2)
{
    struct s_14062aaf0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v9, v14;
    void *v5, *v6, *v11, *v12;
    uint128_t v7, v13;
    struct s_14062aaf0_33 *v8;
    int64_t v10;

    v1 = (struct s_14062aaf0_32 *)a1->f0x9d320_64;
    v2 = (uint32_t)sub_14088d620(v1);
    if (v2 != 0) {
        if (v1->f0x4_32 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = (void *)v1 + (v3 << 1);
                v4 = v4 + 1;
                v6 = (void *)a1 + v3;
                *(uint64_u *)(v6 + 0x9194) = *(uint64_u *)(v5 + 32);
                *(uint32_u *)(v6 + 0x9190) = *(uint32_u *)(v5 + 24);
                v7 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v5 + 16)));
                *(uint128_t *)(v6 + 0xa190) = v_shuffle32x4(v7, v7, 0, 2, 5, 7);
                v1 = (struct s_14062aaf0_32 *)a1->f0x9d320_64;
                v3 = v3 + 16;
            } while (v4 < v1->f0x4_32);
        }
        v8 = *(ptr_u *)&g_1492db3b0;
        if ((int32_t)v8->f0x20_32 >= 1) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = (void *)v8 + (v9 << 1);
                v10 = v10 + 1;
                v12 = (void *)a1 + v9;
                *(uint64_u *)(v12 + 0x9194) = *(uint64_u *)(v11 + 64);
                *(uint32_u *)(v12 + 0x9190) = *(uint32_u *)(v11 + 56);
                v13 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v11 + 48)));
                *(uint128_t *)(v12 + 0xa190) = v_shuffle32x4(v13, v13, 0, 2, 5, 7);
                v9 = v9 + 16;
            } while (v10 < (int32_t)v8->f0x20_32);
        }
    }
    v14 = (int64_t)v2 << 4;
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821fc, (void *)a1 + 0x9190, v14, 16);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c821fe, (void *)a1 + 0xa190, v14, 16);
    return;
}

void sub_14062ac30(struct s_14062ac30_0 *a1, void *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v4, v5, v8, v12;
    struct s_144e6cf90_0 *v3;
    struct s_14062ac30_32 *v6;
    void *v7, *v11;
    int32_t v9;
    struct s_14062ac30_33 *v10;

    v1 = (struct s_144e6cf90_0 *)a1->f0x2b1a0_64;
    v2 = sub_144e6cf90(v1);
    v3 = (struct s_144e6cf90_0 *)a1->f0x2b1a8_64;
    v4 = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3) + 64);
    v5 = *(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3) + 64);
    VCALL(a2, 62)(a2, v4, 5);
    VCALL(a2, 62)(a2, a1->f0x2b1b8_64, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220a, v4);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220c, a1->f0x2b1b8_64);
    v6 = *(ptr_u *)&g_147c821b8;
    v7 = (void *)v6->f0xc68_64;
    v8 = *(uint8_t *)(v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 605);
    VCALL(a2, 12)(a2, *(uint64_u *)(v6->f0xc60_64 + (v8 << 3)), v7);
    VCALL(a2, 44)(a2, 1024, 1, 1);
    v9 = (uint32_t)sub_14062b420(a1);
    if (v9 > 0) {
        VCALL(a2, 62)(a2, v4, 5);
        VCALL(a2, 62)(a2, v5, 5);
        VCALL(a2, 62)(a2, a1->f0x2b1b8_64, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220a, v4);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82206, v5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8220c, a1->f0x2b1b8_64);
        VCALL(a2, 34)(a2, *(uint16_u *)&g_147c82202, (void *)a1 + 0x271a0, (uint64_t)(uint32_t)v9 << 4, 16);
        v10 = *(ptr_u *)&g_147c821b8;
        v11 = (void *)v10->f0xc68_64;
        v12 = *(uint8_t *)(v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 629);
        VCALL(a2, 12)(a2, *(uint64_u *)(v10->f0xc60_64 + (v12 << 3)), v11);
        VCALL(a2, 44)(a2, (uint32_t)v9, 1, 1); return;
    }
    return;
}

void sub_14062ae70(struct s_14062ae70_0 *a1, void *a2)
{
    void *v1, *v6, *v9, *v10, *v32, *v33, *v34, *v35;
    int32_t v2;
    uint64_t v3, v5, v7, v8, v11, v37, v67, v69;
    uint128_t v4, v12, v13, v14, v15, v16, v18, v21, v26, v27, v28, v30, v31, v36, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65;
    uint32_t v17, v19, v20, v24, v29, v55, v66, v68;
    uint8_t v22, v23;
    float v25, v38;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_ec;
    uint32_t local_e8;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    v2 = (uint32_t)sub_14062b420(a1);
    if (v2 > 0) {
        v3 = sub_14062b470(a1->f0x9d310_32);
        v4 = *(uint128_u *)&a1->f0x8_32;
        v5 = (uint64_t)(uint32_t)v2 * 112;
        v6 = (void *)a1 + 0xb200;
        v7 = (int64_t)(int32_t)v3 * 229392 + (uint64_t)a1 + 0x2d3d4;
        local_ec = a1->f0x8_32;
        local_108 = v4;
        v8 = 0;
        v9 = (void *)a1 + 0x271a0;
        do {
            v10 = (void *)(v7 + (v8 << 1));
            v11 = *(uint64_u *)(v10 - 72);
            v12 = *(uint128_t *)(v10 - 164);
            v13 = *(uint128_t *)(v10 - 148);
            v14 = *(uint128_t *)(v10 - 212);
            v15 = *(uint128_t *)(v10 - 196);
            v16 = *(uint128_t *)(v10 - 180);
            v17 = *(uint32_u *)(v10 - 100);
            v18 = *(uint128_u *)(v10 - 96);
            v19 = *(uint32_u *)(v10 - 80);
            v20 = *(uint32_u *)(v10 - 56);
            v21 = *(uint128_t *)(v10 - 20);
            v22 = *(uint8_t *)(v10 - 4);
            v23 = *(uint8_t *)(v10 - 3);
            v24 = *(uint32_u *)v10;
            v25 = f32_max_x86(as_f32((uint32_t)v11), as_f32(local_ec));
            local_118 = *(uint128_t *)(v10 - 132);
            v26 = (uint128_t)as_u32(v25 + v25);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = v_fadd32x4(v27, v_fmax_x86_32x4(v12, v13));
            v29 = *(uint32_u *)(v10 - 52);
            local_128 = *(uint128_t *)(v10 - 116);
            local_13c = *(uint32_u *)(v10 - 76);
            local_138 = *(uint64_u *)(v10 - 64);
            v30 = v_fsub32x4(v_fmin_x86_32x4(v12, v13), v27);
            v31 = *(uint128_t *)(v10 - 36);
            v32 = v6 + v8;
            *(v256_u *)(v32 - 16) = v256(0, 0, 0, 0);
            v33 = v32 - 32;
            *(v256_u *)v33 = v256(0, 0, 0, 0);
            v34 = v32 - 80;
            *(uint128_t *)v34 = insert128(v12, (uint64_t)v13, 64, 64);
            v35 = v32 - 40;
            *(uint64_u *)v35 = v11;
            if (v24 <= 11) {
                switch ((uint64_t)v24) {
                case 0: case 2:
                    v36 = v_fdiv32x4(local_108, v_fsub32x4(v28, v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    *(uint128_t *)v9 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
                    v37 = v36;
                    break;
                case 1:
                    v38 = (as_f32((uint32_t)v21) - as_f32((uint32_t)v31)) * 0.5f;
                    v39 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
                    v40 = v_shuffle32x4(v39, 0, 0, 5, 6, 3);
                    v41 = v_fadd32x4(v40, v31);
                    v42 = v_fadd32x4(v40, v_shuffle32x4(v_shuffle32x4(v31, v21, 0, 5, 2, 3), v31, 0, 1, -1, 4));
                    v43 = (uint32_t)v41;
                    v44 = (uint32_t)v42;
                    v45 = v_fmuladd32x4(v16, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v12)));
                    v46 = v_fmuladd32x4(v16, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v12)));
                    v47 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v45, v46, 0, 4, 1, 5), v_shuffle32x4(v46, v45, 0, 4, 1, 5)), v_shuffle32x4(v45, v45, 0, 0, 5, 5), v_shuffle32x4(v46, v46, 0, 0, 5, 5));
                    *(uint128_t *)v9 = v_shuffle32x4(v_fsub32x4(v47, v39), v_fadd32x4(v47, v39), 0, 5, 2, 7);
                    *(float_u *)v35 = v38;
                    *(uint128_t *)v34 = insert128(v45, (uint64_t)v46, 64, 64);
                    v37 = 0;
                    goto L_b7;
                case 3: case 5: case 9:
                    v48 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                    v50 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))) > 0.0f) {
                        v51 = v_shuffle32x4(v13, v13, 0, 0, 5, 5);
                        v52 = (uint128_t)as_u32(as_f32((uint32_t)(v11 >> 32)) + as_f32((uint32_t)(v11 >> 32)));
                        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                        v54 = v_shuffle32x4(v_fsub32x4(v51, v53), v_fadd32x4(v51, v53), 0, 5, 2, 7);
                        v50 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v50, v54), v_fcmp_olt32x4(v54, v50), 0, 5, 2, 7), v50, v54);
                    }
                    if (v24 == 5) {
                        v55 = v17;
                    } else {
                        v55 = 0;
                    }
                    if (v24 != 9) {
                        v17 = v55;
                    }
                    v56 = local_108;
                    *(uint128_t *)v9 = v50;
                    *(uint32_u *)(v32 - 28) = v17;
                    v57 = v_fdiv32x4(v56, v_fsub32x4(v28, v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (v24 != 5) {
                        if (v24 != 9) {
                            v37 = v57;
                            goto L_b7;
                        }
                    }
                    *(uint128_u *)(v32 - 20) = v18;
                    *(uint32_u *)(v32 - 4) = v19;
                    v37 = v57;
                    goto L_b7;
                case 4: case 8:
                    v58 = (uint128_t)as_u32(as_f32((uint32_t)(v11 >> 32)) + as_f32((uint32_t)(v11 >> 32)));
                    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                    v60 = v_fmin_x86_32x4(v30, v_fsub32x4(v13, v59));
                    v61 = v_fmax_x86_32x4(v28, v_fadd32x4(v13, v59));
                    *(uint128_t *)v9 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
                    if (v24 != 8) {
                        v17 = 0;
                    }
                    v62 = local_108;
                    *(uint32_u *)(v32 - 28) = v17;
                    v37 = v_fdiv32x4(v62, v_fsub32x4(v61, v60) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    if (v24 != 8) goto L_b7;
                    *(uint64_u *)(v32 - 12) = (uint64_t)(v18 >> 64);
                    *(uint32_u *)(v32 - 4) = v19;
                    *(uint32_u *)(v32 - 20) = v18;
                    goto L_b7;
                case 6:
                    goto L_14062b38a;
                case 7: case 10: case 11:
                    v63 = v_fdiv32x4(local_108, v_fsub32x4(v28, v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    *(uint128_t *)v9 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
                    *(uint32_u *)v33 = v29;
                    v37 = v63;
                    break;
                default:
                    __unreachable();
                }
                *(uint32_u *)v35 = v11;
                goto L_b7;
            }
        L_14062b38a:
            *(uint128_t *)v9 = v_shuffle32x4(v30, v28, 0, 4, 1, 5);
            v37 = 0;
        L_b7:
            v64 = local_118;
            v65 = local_128;
            v66 = local_13c;
            v67 = local_138;
            *(uint32_u *)(v32 - 56) = v24;
            *(uint64_u *)(v32 - 52) = v67;
            *(uint32_u *)(v32 - 44) = v20;
            *(uint64_u *)(v32 - 64) = v37;
            *(uint128_t *)(v32 - 96) = v_shuffle32x4(v64, v65, 0, 1, 2, 6);
            *(uint32_u *)v32 = v66;
            if ((v22 & 1) == 0) {
                v68 = 2;
            } else {
                *(uint32_u *)(v32 - 24) = 1;
                v68 = 3;
            }
            if ((v23 & 1) != 0) {
                *(uint32_u *)(v32 - 24) = v68;
            }
            v8 = v8 + 112;
            v9 = v9 + 16;
        } while (v5 != v8);
    }
    sub_144d9dab0(v1);
    v69 = *(uint16_u *)&g_147c821d0;
    local_e8 = v2;
    VCALL(a2, 23)(a2, v69, &local_e8, 16);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c82200, (void *)a1 + 0xb1a0, (int64_t)v2 * 112, 112);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147c82202, (void *)a1 + 0x271a0, (int64_t)v2 << 4, 16);
    return;
}

int32_t sub_14062b420(struct s_14062b420_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = sub_14062b460();
    v2 = sub_14062b470(a1->f0x9d310_32);
    if ((uint8_t)v1 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)((void *)a1 + (int64_t)(int32_t)v2 * 229392 + 0x2d2f4);
    }
    return v3;
}

int8_t sub_14062b460(void)
{
    return ~*(uint8_t *)&g_147c8226a & 1;
}

int32_t sub_14062b470(uint64_t a1)
{
    uint32_t v1;

    v1 = a1 + 1;
    return v1 - ((uint32_t)(a1 + (v1 >> 31) + 1) & 0xfffffffe);
}
