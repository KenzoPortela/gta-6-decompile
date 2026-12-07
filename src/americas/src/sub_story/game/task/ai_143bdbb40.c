#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdbb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/peds/peds_144f7b160.h"

void sub_143bdbb40(void *a1, struct s_143bdbb80_2 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    sub_143bdbb80(&local_18, a1 + 4624, a2, a4, v1);
    return;
}

void sub_143bdbb80(void *a1, struct s_143bdbb80_1 *a2, struct s_143bdbb80_2 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v14, v15, v26, v27;
    struct s_143bdbb80_32 *v2, *v24;
    uint64_t v5, v7, v8, v16, v18, v19, v25;
    void *v6, *v17;
    struct s_143bdbb80_34 *v9;
    uint128_t v10, v11, v12, v21, v22, v23;
    struct s_143bdbf40_0 *v13;
    struct s_143bdbb80_33 *v20;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    a3->f0x4_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143bdbb80_32 *)a2->f0x8_64;
    if (a5 == 0) {
        local_c0 = (uint64_t)v1 * 80 + (uint64_t)v2;
        if (a4 == 0) {
            for (;;) {
                v3 = v2->f0x8_32;
                if ((~v3 & 0x1ffff) != 0) {
                    if (sub_144dd0bd0(v3) == 0) goto continue_b44;
                }
                if ((uint8_t)sub_143bdbea0(v2, a1) == 0) goto continue_b44;
                v4 = a3->f0x4_32;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v5 = v4;
                } else if (v4 == 0) {
                    v5 = 0;
                } else {
                    v6 = (void *)v2 + 16;
                    v7 = 0;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    do {
                        v8 = (uint64_t)a3 + (v7 << 3) + 8;
                        v9 = *(ptr_u *)v8;
                        sub_144f7ad70(v9->f0x8_32, v9->f0xc_8, &local_a8, (void *)v9 + 16);
                        sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_b8, v6);
                        v10 = v_fsub32x4(local_a8, local_b8);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) goto continue_b38;
                        v13 = *(ptr_u *)v8;
                        local_98 = *(uint128_t *)a1;
                        if ((uint8_t)sub_143bdbf40(v13, v2, &local_98) != 0) {
                            *(ptr_u *)v8 = v2;
                        }
                        rbp = 0;
                    continue_b38:
                        v5 = a3->f0x4_32;
                        v7 = v7 + 1;
                    } while (v7 < v5);
                    if (((uint8_t)rbp & 1) == 0) goto continue_b44;
                }
                if ((uint32_t)v5 != a3->f0x0_32) {
                    a3->f0x4_32 = v5 + 1;
                    *(ptr_u *)((void *)a3 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v2;
                }
            continue_b44:
                v2 = (void *)v2 + 80;
                if ((uint64_t)v2 == local_c0) {
                    return;
                }
            }
        }
        do {
            v14 = v2->f0x8_32;
            if ((~v14 & 0x1ffff) != 0) {
                if (sub_144dd0bd0(v14) == 0) goto continue_b26;
            }
            if ((uint8_t)sub_143bdbea0(v2, a1) == 0) goto continue_b26;
            v15 = a3->f0x4_32;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v16 = v15;
            } else if (v15 == 0) {
                v16 = 0;
            } else {
                v17 = (void *)v2 + 16;
                v18 = 0;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                for (;;) {
                    v19 = (uint64_t)a3 + (v18 << 3) + 8;
                    v20 = *(ptr_u *)v19;
                    sub_144f7ad70(v20->f0x8_32, v20->f0xc_8, &local_a8, (void *)v20 + 16);
                    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_b8, v17);
                    v21 = v_fsub32x4(local_a8, local_b8);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) {
                        *(ptr_u *)v19 = v2;
                        v18 = v18 + 1;
                        if (v18 >= a3->f0x4_32) {
                            rbp = 0;
                            goto continue_b26;
                        }
                        rbp = 0;
                    } else {
                        v16 = a3->f0x4_32;
                        v18 = v18 + 1;
                        if (v18 >= v16) break;
                    }
                }
                if (((uint8_t)rbp & 1) == 0) goto continue_b26;
            }
            if ((uint32_t)v16 != a3->f0x0_32) {
                a3->f0x4_32 = v16 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)(uint32_t)v16 << 3) + 8) = v2;
            }
        continue_b26:
            v2 = (void *)v2 + 80;
        } while ((uint64_t)v2 != local_c0);
    } else {
        v24 = v2;
        v25 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            v26 = v2->f0x8_32;
            if ((~v26 & 0x1ffff) != 0) {
                if (sub_144dd0bd0(v26) == 0) goto continue_b8;
            }
            if ((uint8_t)sub_143bdbea0(v2, a1) == 0) goto continue_b8;
            v27 = a3->f0x4_32;
            if (v27 != a3->f0x0_32) {
                a3->f0x4_32 = v27 + 1;
                *(ptr_u *)((void *)a3 + ((uint64_t)v27 << 3) + 8) = v24;
            }
        continue_b8:
            v2 = (void *)v2 + 80;
            v24 = (void *)v24 + 80;
            v25 = v25 - 80;
        } while (v25 != 0);
    }
    return;
}

int8_t sub_143bdbea0(struct s_143bdbea0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
    } else {
        sub_144f7b160(a1->f0x8_32, a1->f0xc_8, &local_28, (void *)a1 + 32);
        sub_144f7ad70(a1->f0x8_32, a1->f0xc_8, &local_38, (void *)a1 + 16);
        v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, local_38), local_28), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.0f) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143bdbf40(struct s_143bdbf40_0 *a1, struct s_143bdbf40_1 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;

    local_38 = *(uint128_t *)a3;
    sub_143bdbfc0(a1, &local_28, &local_38);
    sub_144f7ad70(a1->f0x8_32, a1->f0xc_8, &local_48, (void *)a1 + 16);
    sub_144f7ad70(a2->f0x8_32, a2->f0xc_8, &local_58, (void *)a2 + 16);
    v1 = v_fmul32x4((uint128_t)local_28, v_fsub32x4(local_48, local_58));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7))) > 0.0f;
}

void sub_143bdbfc0(struct s_143bdbfc0_0 *a1, struct s_143bdbfc0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    sub_144f7b160(a1->f0x8_32, a1->f0xc_8, a2, (void *)a1 + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    sub_144f7b160(a1->f0x8_32, a1->f0xc_8, local_88, (void *)a1 + 32);
    v1 = a2->f0x0_64;
    v2 = v_fmul32x4((uint128_t)*(uint64_u *)local_88, v_shuffle32x4(v1, v1, 1, 0, 6, 7));
    sub_144f7ad70(a1->f0x8_32, a1->f0xc_8, &local_68, (void *)a1 + 16);
    v3 = v_fsub32x4(*(uint128_t *)a3, local_68);
    if (!(as_f32((uint32_t)v2) > as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)))) {
        sub_144f7ac60(local_88);
        v4 = *(uint128_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        sub_144f7ac60(&local_78);
        v4 = local_78;
    }
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7)));
    a2->f0x8_32 = 0;
    v5 = *(uint128_t *)a2;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)a2 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    return;
}

void sub_143bdc140(void *a1, struct s_143bdbb80_2 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    sub_143bdbb80(&local_18, a1 + 4640, a2, a4, v1);
    return;
}

void *sub_143bdc180(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint64_t local_350;

    v1 = a5;
    local_350 = 101;
    local_368 = *(uint128_t *)a3;
    sub_143bdbb40(a1, &local_350, &local_368, a4, v1);
    if (v1 == 0) {
        local_388 = *(uint128_t *)a3;
    } else {
        local_388 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
    local_378 = *(uint128_t *)a2;
    return (void *)sub_143bdc210(&local_378, &local_388, &local_350, a4);
}

uint64_t sub_143bdc210(void *a1, void *a2, struct s_143bdc210_2 *a3, uint8_t a4)
{
    uint32_t v1, v7, v19;
    struct s_143bdc210_32 *v2, *v18;
    uint64_t v3, v4, v16;
    uint128_t v5, v8, v9, v10, v11, v13, v14, v20, v21, v22, v23, v24;
    struct s_143bdc210_33 *v6;
    float v12, v15, v17, v25;
    uint8_t v26;
    bool v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)v1 << 3;
        if (a4 == 0) {
            v4 = 0;
            v2 = NULL;
            v5 = 0x4cbebc20;
            for (;;) {
                v6 = *(ptr_u *)((void *)a3 + v4 + 8);
                v7 = v6->f0x8_32;
                if ((~v7 & 0x1ffff) != 0) {
                    if (sub_144dd0bd0(v7) == 0) goto continue_b17;
                }
                sub_144f7ad70(v7, v6->f0xc_8, &local_e8, (void *)v6 + 16);
                v8 = local_e8;
                v9 = v_fsub32x4(v8, *(uint128_u *)a1);
                v10 = v_fmul32x4(v9, v9);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32(rsqrtss((uint32_t)v11));
                v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
                if (v2 == NULL || !(as_f32((uint32_t)v13) > as_f32((uint32_t)v5))) {
                    local_d8 = *(uint128_t *)a2;
                    sub_143bdbfc0(v6, &local_c8, &local_d8);
                    v14 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, v8), (uint128_t)local_c8);
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v2 = v15 > 0.0f ? (struct s_143bdc210_32 *)v6 : v2;
                    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), v13, v5);
                }
            continue_b17:
                v4 = v4 + 8;
                if (v3 == v4) {
                    return (uint64_t)v2;
                }
            }
        }
        v16 = 0;
        v2 = NULL;
        v17 = 100000000.0f;
        do {
            v18 = *(ptr_u *)((void *)a3 + v16 + 8);
            v19 = v18->f0x8_32;
            if ((~v19 & 0x1ffff) != 0) {
                if (sub_144dd0bd0(v19) == 0) goto continue_b8;
            }
            sub_144f7ad70(v19, v18->f0xc_8, &local_e8, (void *)v18 + 16);
            v20 = v_fsub32x4(local_e8, *(uint128_u *)a1);
            v21 = v_fmul32x4(v20, v20);
            v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = rsqrtps(v23);
            v25 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23)));
            v26 = (v2 != NULL) & (v25 > v17);
            v27 = v26 == 0;
            if (v26 == 0) {
                v17 = v25;
            }
            v2 = v27 ? v18 : v2;
        continue_b8:
            v16 = v16 + 8;
        } while (v3 != v16);
    }
    return (uint64_t)v2;
}

void *sub_143bdc490(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint64_t local_350;

    v1 = a5;
    local_350 = 101;
    local_368 = *(uint128_t *)a3;
    sub_143bdc140(a1, &local_350, &local_368, a4, v1);
    if (v1 == 0) {
        local_388 = *(uint128_t *)a3;
    } else {
        local_388 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
    local_378 = *(uint128_t *)a2;
    return (void *)sub_143bdc210(&local_378, &local_388, &local_350, a4);
}
