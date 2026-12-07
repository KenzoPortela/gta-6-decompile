#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a7eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/control/control_140bb7b00.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1160.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/network/network_1451c3cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417a7eb0(struct s_145003f30_0 *a1)
{
    uint128_t xmm4;
    uint64_t v1, v4, v9, v24, v30, v31, v38, v39, v40, v44, v45;
    struct s_1417a7eb0_35 *v2;
    void *v3;
    uint8_t v5, v6, v19, v28, v29, v33, v43;
    struct s_1417a7eb0_36 *v7;
    uint16_t v8, v11, v16, v27, v32, v36, v42, v46, v48, v49;
    struct s_1417a7eb0_37 *v10;
    struct s_1417a7eb0_39 *v12;
    uint128_t v13, v15, v17, v21, v23, v34;
    struct s_1417a7eb0_40 *v14;
    uint32_t v18, v20;
    float v22;
    struct s_1417a7eb0_43 *v25;
    struct s_1417a7eb0_45 *v26;
    struct s_1417a7eb0_47 *v35;
    struct s_1417a7eb0_49 *v37;
    struct s_1417a7eb0_50 *v41;
    struct s_1417a7eb0_52 *v47;
    struct s_1417a7eb0_53 *v50;
    struct s_1417a7eb0_54 *v51;
    struct s_1417a7eb0_56 *v52;
    struct s_1417a7eb0_57 *v53;
    struct s_1417a7eb0_58 *v54;
    uint8_t local_d9;
    uint8_t local_d8[16];
    uint8_t local_c0[24];
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        xmm4 = __clobbered_xmm4;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2 + 0x12350;
    *(uint128_t *)&local_c0[8] = *(uint128_u *)v3;
    v4 = sub_1451c3cf0();
    v5 = *(uint8_t *)&g_1497df4b0;
    v6 = (uint8_t)sub_1417a8730();
    local_d9 = v6;
    if (v6 != 0) {
        sub_1417a8a40();
        xmm4 = __clobbered_xmm4;
    }
    if (((uint8_t)v4 | v5) != 1) {
        return;
    }
    v7 = *(ptr_u *)&g_149589098;
    v8 = *(uint16_u *)&g_1487a018e;
    if (v8 != 0) {
        v9 = (uint64_t)v2 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != (uint64_t)v7) {
            *(ptr_u *)v9 = v7;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            v7 = *(ptr_u *)&g_149589098;
        }
    }
    *(uint16_u *)&local_d8[4] = v7->f0x16_16;
    *(uint32_u *)local_d8 = v7->f0x12_32;
    v10 = (struct s_1417a7eb0_37 *)v7->f0x8_64;
    if (v10 != NULL && (uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v2->f0x121a4_8 = 1;
        v11 = *(uint16_u *)&local_d8[4];
        *(uint32_u *)local_a8 = *(uint32_u *)local_d8;
        *(uint16_u *)&local_a8[4] = v11;
        sub_144dbce00(v2, 1, v10, local_a8, 261);
        xmm4 = __clobbered_xmm4;
    }
    v12 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if (v12 != NULL) {
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v2, 1, v12, local_a8, 261);
            xmm4 = __clobbered_xmm4;
        }
    }
    sub_14022edd0(&local_58);
    sub_14022ede0(&local_68);
    sub_1452d3bc0(&local_78, 0);
    v13 = local_78;
    v14 = *(ptr_u *)&g_149589078;
    v15 = v_fsub32x4(local_68, local_58);
    v16 = *(uint16_u *)&g_1487a016e;
    v17 = rcpps(v13);
    v18 = *(uint16_u *)(v14->f0x8_64 + 56);
    v19 = v14->f0x12_8 >> 1;
    *(uint32_u *)&local_a8[44] = 0;
    v20 = v18 >> (v19 & 0xf);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v13, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v15);
    *(v256_u *)&local_a8[12] = v256(0, 0, 0, 0);
    v22 = (float)(int32_t)(v20 + (v20 == 0));
    v23 = insert128(xmm4, as_u32(v22), 0, 32);
    *(float_u *)local_a8 = 1.0f / v22;
    *(uint64_u *)&local_a8[4] = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v21, 0, 5, 2, 3), 0xbf0000003f000000), v_shuffle32x4(v21, v23, 0, 4, 2, 3));
    if (v16 != 0) {
        v24 = (uint32_t)v16 >> 2;
        sub_144da8e20(v2, v16, sub_144e3d460(v2, v16, local_a8, 48));
        *(uint16_u *)((void *)v2 + (v24 << 1) + 0x70c0) = 0;
    }
    *(uint64_u *)local_c0 = *(uint64_u *)&g_149589058;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(*(uint64_u *)v1, 1, local_c0, 0, 0, 0);
    sub_145003f30(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v25 = *(ptr_u *)&g_149589058;
    *(uint64_u *)local_d8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v25->f0x8_64 + 56), (uint64_t)(((uint32_t)v25->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_d8, 1);
    v26 = *(ptr_u *)&g_149588be0;
    v27 = v26->f0x8_16;
    if (v2->f0x1236e_16 != v27) {
        v2->f0x1236e_16 = v27;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v27) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    v28 = v26->f0xa_8;
    v29 = (uint8_t)v4 ^ 1;
    if (v2->f0x1236c_8 != v28) {
        v2->f0x1236c_8 = v28;
        v30 = v2->f0x12520_64;
        if (v2->f0x123ec_8 == v28) {
            v31 = v30 & 0xfffffffffff7ffff;
        } else {
            v31 = v30 | 0x80000;
        }
        v2->f0x12520_64 = v31;
    }
    v32 = v26->f0x6_16;
    v33 = v29 & v5;
    if (v2->f0x12378_16 != v32) {
        v2->f0x12378_16 = v32;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (v33 != 0) {
        v34 = v_shuffle64x2(*(uint128_u *)&g_1497df4f8, v_add32x4((uint128_t)*(uint64_u *)&g_1497df500, u128(0x300000003, 0x300000003)), 0, 2);
        *(uint128_t *)local_d8 = v_ashr32x4(v_add32x4(v34, v_lshr32x4(v_ashr32x4(v34, 31), 30)), 2);
        if (*(uint128_t *)local_d8 != *(uint128_u *)v3) {
            *(uint128_t *)v3 = *(uint128_t *)local_d8;
            v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
        }
        if (local_d9 == 0) {
            sub_1417a8740(0);
        }
    }
    if (*(uint16_u *)&g_1497df898 != 0) {
        v35 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
        if (v35 != NULL) {
            if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_d8 = 0xffffffff;
                *(uint16_u *)&local_d8[4] = 0xffff;
                sub_144dbce00(v2, 1, v35, local_d8, 261);
            }
        }
        v36 = *(uint16_u *)&g_14958913c;
        v37 = *(ptr_u *)(*(uint64_u *)&g_149589050 + 8);
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v38 = v37->f0x28_64;
        }
        if (v36 != 0) {
            v39 = (uint32_t)v36 >> 2;
            v40 = (uint64_t)v2 + (v39 << 3) + 64;
            if (*(uint64_u *)v40 != v38) {
                *(uint64_u *)v40 = v38;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v36 & 3));
                sub_144d9dcb0(v2, v36, 0);
                *(uint16_u *)((void *)v2 + (v39 << 1) + 0x6200) = 0;
            }
        }
        v41 = *(ptr_u *)&g_149588be0;
        v42 = v41->f0x8_16;
        if (v2->f0x1236e_16 != v42) {
            v2->f0x1236e_16 = v42;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v42) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        v43 = v41->f0xa_8;
        if (v2->f0x1236c_8 != v43) {
            v2->f0x1236c_8 = v43;
            v44 = v2->f0x12520_64;
            if (v2->f0x123ec_8 == v43) {
                v45 = v44 & 0xfffffffffff7ffff;
            } else {
                v45 = v44 | 0x80000;
            }
            v2->f0x12520_64 = v45;
        }
        v46 = v41->f0x6_16;
        if (v2->f0x12378_16 != v46) {
            v2->f0x12378_16 = v46;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
        }
        if (v2->f0x1237d_8 != 4) {
            v2->f0x1237d_8 = 4;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
        }
        sub_1413a0fd0(*(uint8_t *)&g_14958913a, 1);
        sub_1417a87a0();
        sub_140bb7b00();
    }
    v47 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    v48 = *(uint16_u *)&g_14a943ab8;
    if (v47 == NULL) {
        v49 = v48;
    } else if ((uint16_t)(v47->f0x12_16 - 1) >= v48) {
        v49 = v48;
    } else {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0xffffffff;
        *(uint16_u *)&local_d8[4] = 0xffff;
        sub_144dbce00(v2, 1, v47, local_d8, 261);
        v49 = *(uint16_u *)&g_14a943ab8;
    }
    v50 = *(ptr_u *)&g_149589098;
    if (v50 != NULL) {
        v51 = (struct s_1417a7eb0_54 *)v50->f0x8_64;
        if ((uint16_t)((uint32_t)v51->f0x12_16 - 1) < v49) {
            *(uint16_u *)&local_d8[4] = v50->f0x16_16;
            *(uint32_u *)local_d8 = v50->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v51, local_d8, 261);
            v49 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v2->f0x1237c_8 = 0;
    v52 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
    if ((uint16_t)(v52->f0x12_16 - 1) < v49) {
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0xffffffff;
        *(uint16_u *)&local_d8[4] = 0xffff;
        sub_144dbce00(v2, 0, v52, local_d8, 259);
    }
    v53 = *(ptr_u *)&g_149589098;
    v54 = (struct s_1417a7eb0_58 *)v53->f0x8_64;
    if ((v54->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v54->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b45;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0xffffffff;
        *(uint16_u *)&local_d8[4] = 0xffff;
    } else {
        if ((uint16_t)(v54->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b45;
        *(uint16_u *)&local_d8[4] = v53->f0x16_16;
        *(uint32_u *)local_d8 = v53->f0x12_32;
        v2->f0x121a4_8 = 1;
    }
    sub_144dbce00(v2, 0, v54, local_d8, 259);
L_b45:
    if (v33 != 0) {
        if (*(uint128_t *)&local_c0[8] != *(uint128_u *)v3) {
            *(uint128_u *)v3 = *(uint128_t *)&local_c0[8];
            v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    return;
}

int8_t sub_1417a8730(void)
{
    return *(uint8_t *)&g_1497df83b;
}

void sub_1417a8740(uint8_t a1)
{
    uint32_t local_4;

    sub_1413a0fd0(*(uint8_t *)&g_14958913a, (uint32_t)a1 ^ 3);
    local_4 = 0;
    sub_1413a1160(-1.0f, 1.0f, 1.0f, -1.0f, 0, 0, 0x3f800000, &local_4);
    sub_140bb7b00(); return;
}

void sub_1417a87a0(void)
{
    uint64_t v1, v2, v3, v6, v7, v9, v12, v15;
    struct s_1417a87a0_35 *v4;
    uint16_t v5, v10, v13;
    void *v8, *v16;
    int32_t v11, v14;

    if (*(uint16_u *)&g_1497df898 == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = 0;
    do {
        v3 = (v2 << 6) + *(uint64_u *)&g_1497df890;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)v1;
        v5 = *(uint16_u *)&g_1497df282;
        if (v5 != 0) {
            v6 = *(int32_u *)v3;
            v7 = (uint32_t)v5 >> 2;
            sub_144d9dcc0(v4, v5, *(uint64_u *)(v3 + 8), (v6 << 1) + (v6 << 2), 0, 54);
            sub_144d9dcb0(v4, v5, 0);
            *(uint16_u *)((void *)v4 + (v7 << 1) + 0x6200) = 0;
        }
        if (v4->f0x12320_64 != 0) {
            v4->f0x12320_64 = 0;
            v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
        }
        if (v4->f0x12420_64 != 0) {
            v4->f0x12420_64 = 0;
            v4->f0x12538_64 = 0;
            v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
        }
        v4->f0x12530_32 = 0;
        if (v4->f0x12638_64 != 0) {
            v4->f0x12638_64 = 0;
            v4->f0x12523_8 = v4->f0x12523_8 | 1;
        }
        if (v4->f0x1237d_8 != 4) {
            v4->f0x1237d_8 = 4;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123fd_8 != 4) << 18) | (v4->f0x12520_64 & 0xfffffffffffbffff);
        }
        v8 = (void *)(v3 + 24);
        if (*(uint16_u *)v8 == 0) goto continue_b28;
        v9 = 0;
        do {
            v10 = *(uint16_u *)&g_1497df284;
            v11 = *(uint32_u *)(*(uint64_u *)(v3 + 16) + (v9 << 2));
            if (v10 != 0) {
                v12 = (uint32_t)v10 >> 2;
                sub_144d9dcc0(v4, v10, *(uint64_u *)(*(uint64_u *)(v3 + 48) + (v9 << 3)), (int64_t)v11, 0, 62);
                sub_144d9dcb0(v4, v10, 0);
                *(uint16_u *)((void *)v4 + (v12 << 1) + 0x6200) = 0;
            }
            v13 = *(uint16_u *)&g_1497df280;
            v14 = v11 * 3;
            if (v13 != 0) {
                v15 = (uint32_t)v13 >> 2;
                sub_144d9dcc0(v4, v13, *(uint64_u *)(*(uint64_u *)(v3 + 32) + (v9 << 3)), (int64_t)v14 << 1, 0, 57);
                sub_144d9dcb0(v4, v13, 0);
                *(uint16_u *)((void *)v4 + (v15 << 1) + 0x6200) = 0;
            }
            sub_14517acc0(v4, (uint32_t)v14, 0);
            if ((*(uint32_u *)v4->f0x12198_64 & 0xc000000) != 0) goto continue_b22;
            if ((uint8_t)sub_144e88f60(v4) == 0) goto continue_b22;
            v16 = (void *)v4->f0x12198_64;
            while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
                sub_140037a50(v16, 0, 1);
            }
            sub_140056cb0(v4, __noarg, __noarg);
        continue_b22:
            v9 = v9 + 1;
        } while (v9 < *(uint16_u *)v8);
    continue_b28:
        v2 = v2 + 1;
    } while (v2 < *(uint16_u *)&g_1497df898);
    return;
}

void sub_1417a8a40(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_149589078;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452159b0(*(uint64_u *)v2, 1, &local_18, 0, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
    return;
}
