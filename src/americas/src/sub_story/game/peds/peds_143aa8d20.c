#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa8d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1405f37d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f39c0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"

void sub_143aa8d20(struct s_143aa8d20_0 *a1, struct s_143aa8d20_1 *a2, struct s_143aa8d20_2 *a3)
{
    struct s_143aa8d20_32 *v1;
    void *v2, *v10, *v11, *v12, *v13, *v45;
    uint128_t v3, v5, v7, v8, v9, v14, v15, v16, v18, v19, v20, v21, v23, v24, v26, v28, v31, v33, v34,
        v35, v38;
    struct s_143aa8d20_33 *v4;
    uint8_t v6;
    float v17, v29, v30, v32, v36;
    struct s_143aa8d20_35 *v22;
    uint32_t v25, v27, v39, v43, v46, v47;
    struct s_143aa8d20_37 *v37;
    uint64_t v40, v41, v42, v44, v48;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[20];
    uint8_t local_c8[20];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_143aa8d20_32 *)sub_1450bd950(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1 + 80;
    v3 = *(uint128_t *)v2;
    v4 = (struct s_143aa8d20_33 *)v1->f0x2148_64;
    local_f8 = *(uint128_t *)((void *)a2 + 112);
    sub_1405f39c0(a1, a3, &local_f8);
    local_148 = *(uint128_t *)v2;
    v5 = local_148;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v3 = v5;
    }
    v6 = a3->f0x70_8;
    if ((v6 & 1) != 0) {
        v7 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a3 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v8 = *(uint128_t *)((void *)a3 + 32);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                    goto L_b28;
                }
            }
        }
    }
    if ((v6 & 2) != 0) {
        if ((a3->f0x28c_8 & 0x20) != 0) {
            *(uint64_u *)local_e8 = 0x7f8000007f800000;
            *(uint64_u *)&local_e8[8] = 0x7f8000007f800000;
            sub_140e1ab80(a2, &local_148, local_e8, 0);
            v7 = *(uint128_t *)local_e8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                v7 = v3;
            }
        } else {
            v7 = v5;
            v9 = 0;
        }
    } else if ((v6 & 4) != 0) {
        v7 = *(uint128_t *)((void *)a3 + 592);
        v9 = 0;
    } else {
        v10 = (void *)v4 + 0x35740;
        sub_140066dc0(v10);
        v11 = (void *)v4 + 0x357a0;
        sub_140066dc0(v11);
        v12 = (void *)v4 + 0x358e0;
        sub_140066dc0(v12);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v13 = (void *)v4 + 0x35910;
            sub_140066dc0(v13);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_140066dc0(v12);
                v14 = *(uint128_t *)v12;
                sub_140066dc0(v13);
                v15 = *(uint128_t *)v13;
                v16 = *(uint128_t *)v10;
                v17 = *(float_u *)(a1->f0x8_64 + 96);
                v18 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v16 = v14;
                } else {
                    v22 = (struct s_143aa8d20_35 *)sub_14077b010(v4->f0x15348_64, v4->f0x15350_16, 0xeedcf721);
                    if (v22 != NULL) {
                        v17 = *(float_u *)(v22->f0x8_64 + 96) - v17;
                    }
                }
                v23 = *(uint128_t *)v11;
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v15);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    *(uint32_u *)&local_e8[16] = 0;
                    *(uint128_t *)local_e8 = 0;
                    local_108 = v23;
                    sub_1452444e0(local_e8, &local_108);
                    v25 = *(uint32_u *)&local_e8[16];
                    local_118 = *(uint128_t *)local_e8;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v25, 1,   &v26);
                    *(uint32_u *)&local_c8[16] = 0;
                    *(uint128_t *)local_c8 = 0;
                    local_128 = v24;
                    sub_1452444e0(local_c8, &local_128);
                    v27 = *(uint32_u *)&local_c8[16];
                    local_138 = *(uint128_t *)local_c8;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v27, 1,   &v28);
                    v29 = as_f32((uint32_t)v28) - as_f32((uint32_t)v26);
                    v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v31 = fmodf(v30 + v29, 6.2831855f);
                    v32 = as_f32((uint32_t)v31) - v30;
                    v17 = v17 / as_f32((uint32_t)as_u128(cosf(v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32)))));
                }
                v33 = (uint128_t)as_u32(v17 + 0.05f);
                v7 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v24, v16);
                v9 = 0;
                goto L_b28;
            }
        }
        v34 = *(uint128_t *)v10;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v9 = 0;
            v7 = v3;
        } else {
            v35 = *(uint128_t *)v11;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v9 = 0;
                v7 = v3;
            } else {
                v36 = *(float_u *)(a1->f0x8_64 + 96);
                v37 = (struct s_143aa8d20_37 *)sub_14077b010(v4->f0x15348_64, v4->f0x15350_16, 0xeedcf721);
                if (v37 != NULL) {
                    v36 = *(float_u *)(v37->f0x8_64 + 96) - v36;
                }
                v38 = (uint128_t)as_u32(v36 + 0.05f);
                v7 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35, v34);
                v9 = 0;
            }
        }
    }
L_b28:
    *(uint128_t *)v2 = v7;
    *(uint128_t *)((void *)a1 + 112) = v9;
    a1->f0xac_32 = 0;
    v39 = v4->f0x35b54_32;
    if (v39 != 0) {
        v40 = (uint64_t)v39 << 3;
        v41 = 0;
        do {
            v42 = (uint64_t)v4 + v41 + 0x35b58;
            if (*(uint64_u *)v42 == -1) goto continue_b39;
            v43 = a1->f0xac_32;
            if (v43 != a1->f0xa8_32) {
                v44 = v43;
                v45 = (void *)a1->f0xb0_64;
            } else {
                v46 = (v43 < 2 ? 1 : v43 >> 1) + v43;
                v45 = (void *)sub_144d9c140(8, (uint64_t)v46 << 3);
                v47 = a1->f0xac_32;
                if (v47 != 0) {
                    memcpy(v45, a1->f0xb0_64, (uint64_t)v47 << 3);
                }
                v48 = a1->f0xb0_64;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                a1->f0xb0_64 = (uint64_t)v45;
                a1->f0xa8_32 = v46;
                v44 = a1->f0xac_32;
            }
            a1->f0xac_32 = v44 + 1;
            *(uint64_u *)(v45 + ((uint64_t)(uint32_t)v44 << 3)) = *(uint64_u *)v42;
        continue_b39:
            v41 = v41 + 8;
        } while (v40 != v41);
    }
    if (a1->f0x4b_8 == 0) {
        if ((a1->f0x4c_32 & 0x10) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v4 + 0x35950) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                sub_143ac9990(v4);
            }
        }
    }
    return;
}
