#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e9c2f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14005c700.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1407558c0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140c217f0.h"
#include "unsorted/140e8e790.h"
#include "unsorted/140e9ca40.h"
#include "unsorted/140e9caf0.h"
#include "unsorted/140e9cd20.h"
#include "unsorted/141275680.h"
#include "unsorted/1417e2020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1452af620.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1455db8cc.h"

void sub_140e9c2f0(struct class_1466ccae0 *a1)
{
    uint32_t v1, v13, v32, v47, v48, v50;
    void *v2, *v6, *v49;
    uint64_t v3, v5, v8, v14, v20, v21, v25, v29, v30, v34, v51, v52, v53;
    float v4;
    uint128_t v7, v24, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46;
    struct s_140e9c2f0_33 *v9;
    struct s_140e9c2f0_34 *v10;
    uint8_t v11, v18;
    struct s_140e9c2f0_35 *v12;
    uint16_t v15, v16, v19, v23, v28, v33;
    struct s_140e9c2f0_36 *v17;
    struct s_140e9c2f0_37 *v22;
    struct s_140e9c2f0_39 *v26;
    struct s_140e9c2f0_41 *v27;
    struct s_140e9c2f0_40 *v31;
    struct s_140e9ca40_1 *v40;
    uint8_t local_4e8[112];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[49];
    uint8_t local_3f8[104];
    uint8_t local_1d8[8];
    uint8_t local_1d0[280];

    *(uint64_u *)local_1d8 = 70;
    v1 = a1->f0x54_32;
    v2 = (void *)a1 + 64;
    local_448 = *(uint128_t *)v2;
    ((void (*)(FD_ANYARGS))sub_1417e2d10)(local_1d8, &local_448, v1,   &v3);
    if (*(uint32_u *)&local_1d8[4] == 0) {
        sub_145309ff0(a1, 1); return;
    }
    v4 = a1->f0x60_f32;
    v5 = a1->f0xe8_64;
    v6 = (void *)a1 + 48;
    *(uint64_u *)&local_4e8[40] = (v3 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_140e9c2f0_33 *)sub_1400bf810(v5, 0, 0);
        if (v9 == NULL) {
            v7 = 0;
            v8 = 0;
        } else if ((v9->f0x99_8 & 7) != 5) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = v_fsub32x4(*(uint128_t *)((void *)v9 + 64), *(uint128_u *)((void *)v9 + 48));
            v10 = (struct s_140e9c2f0_34 *)sub_141275680(*(uint64_u *)&g_14a922f30, v5);
            v11 = v10->f0x19_8;
            *(uint64_u *)&local_4e8[40] = 0;
            v12 = *(ptr_u *)((v11 == 0 ? 0 : (uint64_t)v10) + 16);
            v8 = (uint32_t)sub_1402f4220(v12->f0x54_32, v12->f0x58_64, 0xfa032743);
        }
    }
    *(uint8_t *)&local_438[48] = 0;
    *(uint128_t *)local_438 = 0;
    sub_140e9cd20(local_438, v6, a1->f0x6c_32);
    v13 = *(uint32_u *)&local_1d8[4];
    if (v13 == 0) {
        sub_145309ff0(a1, 1);
        return;
    }
    *(ptr_u *)&local_4e8[104] = v2;
    *(ptr_u *)&local_4e8[64] = (void *)local_4e8 + ((uint64_t)v13 << 2) + 792;
    *(ptr_u *)&local_4e8[96] = (void *)a1 + 144;
    *(uint64_u *)&local_4e8[80] = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    v14 = (uint64_t)local_1d0;
    do {
        v15 = *(uint16_u *)v14;
        v16 = *(uint16_u *)&g_14a951d10;
        *(uint64_u *)&local_4e8[72] = v14;
        if (v15 >= v16) {
            v17 = NULL;
        } else {
            v17 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v15 << 3));
        }
        v18 = v17->f0xbc_32;
        if ((v18 & 2) != 0) goto continue_b58;
        if ((a1->f0x5d_8 & 0x10) == 0 && (v18 & 8) != 0 && a1->f0xb0_8 != 0) goto continue_b58;
        v19 = v17->f0x8_16;
        *(uint64_u *)&local_4e8[88] = v19;
        if (v19 == 0) goto continue_b58;
        *(ptr_u *)&local_4e8[48] = v17;
        v20 = 0;
        do {
            v21 = v17->f0x8_16;
            *(uint64_u *)&local_4e8[56] = v20;
            if (v20 >= v21) goto continue_b57;
            v22 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_4e8[48] + (*(uint64_u *)&local_4e8[56] << 3));
            if (v22 == NULL) goto continue_b57;
            v23 = a1->f0x5c_32;
            if ((((uint8_t)v23 & 0x40) == 0 && (v22->f0x18_8 & 2) != 0) || (!((v23 >> 11) & 1) && (v22->f0x19_8 & (uint8_t)*(uint64_u *)&local_4e8[80]) != 0)) goto continue_b57;
            if (!((v23 >> 12) & 1) && a1->f0xb0_8 == 1) {
                if ((v22->f0x18_8 & 0x20) != 0) goto continue_b57;
                VCALL(v22, 7)(v22, &local_458);
                v24 = local_458;
                *(v256_u *)local_3f8 = v256(0, 0, 0, 0);
                *(uint128_t *)&local_3f8[32] = v24;
                *(uint8_t *)&local_3f8[56] = 0;
                *(uint64_u *)&local_3f8[48] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = *(uint64_u *)&g_14ab77280;
                *(uint32_u *)&local_3f8[88] = 109;
                *(uint128_u *)&local_3f8[72] = 0;
                *(uint128_u *)&local_3f8[60] = 0;
                *(uint32_u *)&local_3f8[72] = 0x10000;
                *(uint32_u *)&local_3f8[92] = 2;
                *(uint64_u *)&local_3f8[96] = v25;
                v26 = (struct s_140e9c2f0_39 *)sub_1452afc90(local_3f8);
                if (v26 != NULL) {
                    v27 = (struct s_140e9c2f0_41 *)sub_144f93d60(v26->f0x24_32, v26->f0x28_64, 112);
                    if (v27 != NULL && v27->f0x9_8 == 1) goto continue_b57;
                }
            }
            if ((int8_t)v22->f0x18_8 < 0) {
                if (a1->f0xf4_8 == 0) goto continue_b57;
            } else if (a1->f0xf5_8 != 1) goto continue_b57;
            if ((((a1->f0x5d_8 & 8) >> 3) | *(uint8_t *)&local_4e8[40]) == 0 && (as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) > v22->f0x34_f32 || as_f32((uint32_t)v7) > v22->f0x30_f32)) goto continue_b57;
            v28 = v22->f0x10_16;
            if (v28 == 0) goto continue_b57;
            v29 = 0;
            v30 = 0;
            do {
                if (v29 >= v22->f0x10_16) {
                    v31 = NULL;
                } else {
                    v31 = (struct s_140e9c2f0_40 *)(v22->f0x8_64 + v30);
                }
                if (v31->f0x18_8 != 0) {
                    v32 = a1->f0x5c_32;
                    if (v22->f0x5d_8 != 1) {
                        if ((int8_t)v32 >= 0) goto continue_b51;
                        v33 = v32;
                    } else {
                        if (!((v32 >> 8) & 1)) goto continue_b51;
                        v33 = v32;
                    }
                } else {
                    v33 = a1->f0x5c_32;
                }
                v34 = v31->f0x10_64;
                v35 = v31->f0xc_32;
                v36 = v_shuffle32x4(v_shuffle32x4(insert128(v35, v34, 64, 64), (uint128_t)v34, 0, 2, 5, 7), v35, 0, 1, 2, 4);
                v37 = v_fsub32x4(v36, *(uint128_u *)*(uint64_u *)&local_4e8[104]);
                if (((uint8_t)v33 & 0x10) == 0) {
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    if (as_f32((uint32_t)-(int32_t)(0.0f < v4) & as_u32(v4 * v4)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) goto continue_b51;
                }
                if (!((v33 >> 10) & 1)) {
                    v40 = *(ptr_u *)&local_4e8[96];
                    local_468 = v36;
                    if ((uint8_t)sub_140e9ca40(&local_468, v40) == 0) goto continue_b51;
                    v33 = a1->f0x5c_32;
                }
                if (((uint8_t)v33 & 0x20) == 0) {
                    v41 = *(uint128_t *)((void *)a1 + 128);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v41)) & 7) != 0) {
                        v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44), v_fmul32x4(v37, rsqrtps(v44)), v41), v41), 0, 0, 1, 2, 7);
                        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        if (a1->f0x74_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) goto continue_b51;
                    }
                }
                if (!((v33 >> 9) & 1)) {
                    local_478 = v36;
                    if ((uint8_t)sub_140e9caf0(&local_478, local_438) != 0) goto continue_b51;
                }
                v47 = a1->f0x12c_32;
                if (v47 == a1->f0x128_32) {
                    v48 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                    v49 = (void *)sub_144d9c140(16, ((uint64_t)v48 << 4) + ((uint64_t)v48 << 6));
                    v50 = a1->f0x12c_32;
                    if (v50 != 0) {
                        memcpy(v49, a1->f0x130_64, ((uint64_t)v50 << 4) + ((uint64_t)v50 << 6));
                    }
                    v51 = a1->f0x130_64;
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    a1->f0x130_64 = (uint64_t)v49;
                    a1->f0x128_32 = v48;
                    v52 = a1->f0x12c_32;
                } else {
                    v52 = v47;
                    v49 = (void *)a1->f0x130_64;
                }
                a1->f0x12c_32 = v52 + 1;
                v53 = (uint64_t)(uint32_t)v52 * 80 + (uint64_t)v49;
                if (v49 != NULL) {
                    *(uint128_t *)(v53 + 16) = 0;
                    *(uint64_u *)(v53 + 36) = 0xffffffffbf800000;
                    *(uint64_u *)((void *)(v53 + 36) + 8) = 0xbf800000ffffffff;
                    *(uint8_t *)(v53 + 52) = 255;
                    *(uint64_u *)(v53 + 56) = 0xffffffff;
                    *(uint32_u *)(v53 + 64) = 0xbf800000;
                }
                *(uint32_u *)(v53 + 32) = 2;
                *(uint128_t *)v53 = v36;
                sub_140950650(v31->f0x0_32, local_3f8);
                *(uint128_t *)(v53 + 16) = *(uint128_t *)local_3f8;
                *(uint32_u *)(v53 + 56) = v31->f0x0_32;
            continue_b51:
                v30 = v30 + 28;
                v29 = v29 + 1;
            } while ((uint64_t)v28 * 9 + (uint64_t)v28 * 18 + v28 != v30);
        continue_b57:
            v20 = *(uint64_u *)&local_4e8[56] + 1;
            v17 = *(ptr_u *)&local_4e8[48];
        } while (v20 != *(uint64_u *)&local_4e8[88]);
    continue_b58:
        v14 = *(uint64_u *)&local_4e8[72] + 4;
    } while (v14 != *(uint64_u *)&local_4e8[64]);
    sub_145309ff0(a1, 1);
    return;
}
