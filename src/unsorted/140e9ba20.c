#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e9ba20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/140077e40.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/140576f20.h"
#include "unsorted/140c217f0.h"
#include "unsorted/140e8e790.h"
#include "unsorted/140e9ca40.h"
#include "unsorted/140e9caf0.h"
#include "unsorted/140e9cd20.h"
#include "unsorted/1412bd5e0.h"
#include "unsorted/142138f50.h"
#include "unsorted/144a5ca70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f8c880.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc3d20.h"
#include "unsorted/145285440.h"
#include "unsorted/1452aef40.h"
#include "unsorted/1452af620.h"
#include "unsorted/145307830.h"
#include "unsorted/145309ff0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_140e9ba20(struct class_1466ccae0 *a1)
{
    float v1, v37;
    uint32_t v2, v9, v13, v20, v21, v30, v39, v40, v46, v49, v61, v67, v70;
    uint64_t v3, v12, v18, v19, v22, v27, v29, v31, v41, v44, v63, v64, v68, v72, v73, v74;
    void *v4, *v10, *v11, *v16, *v17, *v25, *v32, *v34, *v36, *v45, *v48, *v66, *v69, *v71;
    struct s_140e9ba20_35 *v5, *v14;
    uint128_t v6, v23, v24, v33, v35, v38, v52, v53, v54, v55, v56, v57, v58, v59, v75;
    struct s_140e9ba20_33 *v7;
    struct s_140e9ba20_34 *v8;
    int32_t v15;
    struct s_1400f70b0_0 *v26;
    struct s_1452af570_1 *v28;
    struct s_140e9ba20_37 *v42;
    struct s_140e9ba20_38 *v43;
    struct s_140e9ba20_41 *v47;
    struct s_140e9ba20_43 *v50;
    struct s_140e9ca40_1 *v51;
    struct s_140e9ba20_39 *v60;
    struct s_1412bd5e0_0 *v62;
    struct s_140e9ba20_44 *v65;
    uint8_t local_3e98[96];
    uint128_t local_3e38;
    uint128_t local_3e28;
    uint128_t local_3e18;
    uint128_t local_3e08;
    uint128_t local_3df8;
    uint128_t local_3de8;
    uint8_t local_3dd8[104];
    uint8_t local_3bb8[49];
    uint8_t local_2fb8[12000];

    __chkstk();
    v1 = a1->f0x60_f32;
    v2 = a1->f0x5c_32 & 0x180;
    v3 = a1->f0xe8_64;
    v4 = (void *)a1 + 48;
    *(uint32_u *)&local_3e98[52] = v2;
    *(uint32_u *)&local_3e98[64] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        *(uint64_u *)&local_3e98[56] = 0;
        v5 = NULL;
        v6 = 0;
    } else {
        v7 = (struct s_140e9ba20_33 *)sub_1400bf810(v3, 0, 0);
        if (v7 == NULL) {
            *(uint64_u *)&local_3e98[56] = 0;
            v5 = NULL;
            v6 = 0;
        } else if ((v7->f0x99_8 & 7) != 5) {
            *(uint64_u *)&local_3e98[56] = 0;
            v5 = NULL;
            v6 = 0;
        } else {
            v8 = *(ptr_u *)&g_14a922f30;
            if (v8 == NULL) {
                v5 = NULL;
            } else {
                if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
                    v9 = v8->f0x14_32;
                    if (v9 == 0) {
                        v5 = NULL;
                        goto L_b90;
                    }
                    v10 = (void *)v8->f0x18_64;
                    v11 = *(ptr_u *)&g_14ab83ec0;
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint32_u *)(v10 + v12);
                        v14 = v11 + v13;
                        if (*(uint64_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v3) break;
                        v12 = v12 + 4;
                        if ((uint64_t)v9 << 2 == v12) {
                            v5 = NULL;
                            goto L_b90;
                        }
                    }
                } else {
                    v15 = v8->f0x14_32 - 1;
                    if (v15 < 0) {
                        v5 = NULL;
                        goto L_b90;
                    }
                    v16 = (void *)v8->f0x18_64;
                    v17 = *(ptr_u *)&g_14ab83ec0;
                    v18 = 0;
                    v19 = (uint32_t)v15;
                    for (;;) {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 2));
                        v14 = v17 + v21;
                        v22 = *(uint64_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                        if (v22 == v3) break;
                        if (v22 > v3) {
                            v19 = v20 - 1;
                        } else {
                            v18 = v20 + 1;
                        }
                        if ((int32_t)v18 > (int32_t)v19) {
                            v5 = NULL;
                            goto L_b90;
                        }
                    }
                }
                if (v14 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = v14->f0x19_8 != 0 ? v14 : NULL;
                }
            }
        L_b90:
            v23 = *(uint128_t *)((void *)v7 + 64);
            *(ptr_u *)&local_3e98[56] = v7;
            *(uint32_u *)&local_3e98[64] = 0;
            v6 = v_fsub32x4(v23, *(uint128_u *)((void *)v7 + 48));
        }
    }
    v24 = a1->f0x54_32;
    v25 = (void *)a1 + 64;
    v26 = *(ptr_u *)&g_14a4a14c8;
    local_3de8 = *(uint128_t *)v25;
    v27 = sub_144f8d270(v26, &local_3de8, v24, local_2fb8, 750, 0);
    *(uint8_t *)&local_3bb8[48] = 0;
    *(uint128_t *)local_3bb8 = 0;
    sub_140e9cd20(local_3bb8, v4, a1->f0x6c_32);
    if ((int32_t)v27 < 1) {
        sub_145309ff0(a1, 1);
        return;
    }
    *(ptr_u *)&local_3e98[72] = v5;
    v28 = *(ptr_u *)&local_3e98[56];
    *(ptr_u *)&local_3e98[80] = v4;
    *(ptr_u *)&local_3e98[88] = (void *)a1 + 144;
    v29 = (uint64_t)local_2fb8;
    v30 = 0;
    v31 = 0;
    do {
        v32 = *(ptr_u *)v29;
        v33 = *(uint128_t *)(v32 - 176);
        v34 = v32 - 140;
        v35 = v_fsub32x4(v33, *(uint128_u *)v25);
        v36 = v32 - 144;
        v37 = f32_fma(0.5f, f32_max_x86(*(float_u *)v34, *(float_u *)v36), a1->f0x54_f32);
        v38 = v_fmul32x4(v35, v35);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > v37 * v37) goto continue_b56;
        v39 = a1->f0x5c_32;
        if ((v39 >> 12) & 1 || a1->f0xb0_8 != 1) {
            v40 = v39;
        } else {
            if (*(int8_t *)(v32 - 1581) > -1) goto continue_b56;
            *(v256_u *)local_3dd8 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_3dd8[32] = v33;
            *(uint8_t *)&local_3dd8[56] = 0;
            *(uint64_u *)&local_3dd8[48] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v41 = *(uint64_u *)&g_14ab77280;
            *(uint32_u *)&local_3dd8[88] = 109;
            *(uint128_u *)&local_3dd8[72] = 0;
            *(uint128_u *)&local_3dd8[60] = 0;
            *(uint32_u *)&local_3dd8[72] = 0x10000;
            *(uint32_u *)&local_3dd8[92] = 2;
            *(uint64_u *)&local_3dd8[96] = v41;
            v42 = (struct s_140e9ba20_37 *)sub_1452afc90(local_3dd8);
            if (v42 != NULL) {
                v43 = (struct s_140e9ba20_38 *)sub_144f93d60(v42->f0x24_32, v42->f0x28_64, 112);
                if (v43 != NULL && v43->f0x9_8 != 0) goto continue_b56;
            }
            v40 = a1->f0x5c_32;
        }
        if (((uint8_t)v40 & 0x40) == 0) {
            v44 = *(uint64_u *)(v32 - 1584);
            if ((v44 >> 17) & 1) goto continue_b56;
            if ((uint8_t)sub_145285910(v44) == 0) goto continue_b56;
        }
        if (((uint8_t)((v40 >> 11) & 1) | *(uint8_t *)&local_3e98[64]) == 0) {
            if ((uint8_t)sub_1452af570(*(uint32_u *)(v32 - 1576), v28) == 0) goto continue_b56;
            if (*(uint64_u *)&local_3e98[72] != 0) {
                v45 = v32 - 1532;
                v46 = *(uint32_u *)(v32 - 1516);
                local_3e28 = *(uint128_u *)v45;
                if ((uint8_t)sub_145307d90(&local_3e28, v46) != 0) {
                    v47 = (struct s_140e9ba20_41 *)sub_1401ec9a0(*(uint64_u *)(*(uint64_u *)&local_3e98[72] + 16));
                    v28 = *(ptr_u *)&local_3e98[56];
                    if ((uint8_t)sub_140576f20(v45, v47->f0x4_32, v47->f0x8_64) == 0) goto continue_b56;
                }
                v48 = v32 - 1512;
                v49 = *(uint32_u *)(v32 - 1496);
                local_3e38 = *(uint128_u *)v48;
                if ((uint8_t)sub_145307d90(&local_3e38, v49) != 0) {
                    v50 = (struct s_140e9ba20_43 *)sub_1401ec9a0(*(uint64_u *)(*(uint64_u *)&local_3e98[72] + 16));
                    v28 = *(ptr_u *)&local_3e98[56];
                    if ((uint8_t)sub_140576f20(v48, v50->f0x4_32, v50->f0x8_64) != 0) goto continue_b56;
                }
            }
            if (as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) > *(float_u *)v34) goto continue_b56;
            if (as_f32((uint32_t)v6) > *(float_u *)v36) goto continue_b56;
        }
        if (!((v40 >> 14) & 1) && a1->f0xf6_8 == 1 && *(uint32_u *)(v32 - 1568) != 0) goto continue_b56;
        if (!((v40 >> 10) & 1)) {
            v51 = *(ptr_u *)&local_3e98[88];
            local_3df8 = v33;
            if ((uint8_t)sub_140e9ca40(&local_3df8, v51) == 0) goto continue_b56;
            v40 = a1->f0x5c_32;
        }
        if (((uint8_t)v40 & 0x10) == 0) {
            v52 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (as_f32((uint32_t)-(int32_t)(0.0f < v1) & as_u32(v1 * v1)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))) goto continue_b56;
        }
        if (((uint8_t)v40 & 0x20) == 0) {
            v54 = *(uint128_t *)((void *)a1 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v54)) & 7) != 0) {
                v55 = v_shuffle32x4(v38, 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v57), v_fmul32x4(v35, rsqrtps(v57)), v54), v54), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                if (a1->f0x74_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) goto continue_b56;
            }
        }
        if (!((v40 >> 9) & 1)) {
            local_3e08 = v33;
            if ((uint8_t)sub_140e9caf0(&local_3e08, local_3bb8) != 0) goto continue_b56;
        }
        if (*(uint32_u *)&local_3e98[52] != 384) {
            v60 = (struct s_140e9ba20_39 *)sub_144f8cb60(*(uint32_u *)(v32 - 1596));
            if (v60 != NULL) {
                if (*(uint32_u *)&local_3e98[52] == 0) goto continue_b56;
                v61 = v60->f0xe8_32 & 0x380000;
                if ((int8_t)a1->f0x5c_8 < 0) {
                    if (v61 == 0x180000) goto continue_b56;
                } else if (v61 != 0x180000) goto continue_b56;
            }
        }
        *(uint32_u *)(local_3e98 + ((uint64_t)v30 << 2) + 800) = v31;
        v30 = v30 + 1;
    continue_b56:
        v31 = v31 + 1;
        v29 = v29 + 16;
    } while ((uint32_t)v27 != v31);
    v62 = *(ptr_u *)&local_3e98[80];
    if (v30 == 0) {
        sub_145309ff0(a1, 1);
        return;
    }
    if (*(uint32_u *)&local_3e98[52] != 384) {
        sub_1412bd5e0(v62, (void *)a1 + 280, 1);
    }
    v63 = *(uint32_u *)&local_3e98[52] != 0 ? ((int8_t)a1->f0x5c_8 > -1 ? (uint64_t)sub_144a5cac0 : (uint64_t)sub_142138f50) : (uint64_t)sub_144fc3d20;
    v64 = 0;
    do {
        v65 = *(ptr_u *)(local_3e98 + ((uint64_t)*(uint32_u *)(local_3e98 + (v64 << 2) + 800) << 4) + 3808);
        v66 = (void *)v65 - 176;
        local_3e18 = *(uint128_t *)v66;
        if ((uint8_t)((fn_t)v63)(&local_3e18, (void *)a1 + 280)   != 0) goto continue_b71;
        v67 = a1->f0x12c_32;
        if (v67 == a1->f0x128_32) {
            v68 = (v67 < 2 ? 1 : v67 >> 1) + v67;
            v69 = (void *)sub_144d9c140(16, (v68 << 4) + (v68 << 6));
            v70 = a1->f0x12c_32;
            if (v70 != 0) {
                v71 = (void *)a1->f0x130_64;
                *(uint64_u *)&local_3e98[64] = v68;
                memcpy(v69, v71, ((uint64_t)v70 << 4) + ((uint64_t)v70 << 6));
                v68 = *(uint64_u *)&local_3e98[64];
            }
            v72 = a1->f0x130_64;
            if (v72 != 0) {
                *(uint64_u *)&local_3e98[64] = v68;
                sub_144d9c130(v72);
                v68 = *(uint64_u *)&local_3e98[64];
            }
            a1->f0x130_64 = (uint64_t)v69;
            a1->f0x128_32 = v68;
            v73 = a1->f0x12c_32;
        } else {
            v73 = v67;
            v69 = (void *)a1->f0x130_64;
        }
        a1->f0x12c_32 = v73 + 1;
        v74 = (uint64_t)(uint32_t)v73 * 80 + (uint64_t)v69;
        if (v69 != NULL) {
            *(uint64_u *)v74 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v74 + 8) = 0x7f7fffff7f7fffff;
            *(uint128_t *)(v74 + 16) = 0;
            *(uint64_u *)(v74 + 36) = 0xffffffffbf800000;
            *(uint64_u *)((void *)(v74 + 36) + 8) = 0xbf800000ffffffff;
            *(uint8_t *)(v74 + 52) = 255;
            *(uint64_u *)(v74 + 56) = 0xffffffff;
            *(uint32_u *)(v74 + 64) = 0xbf800000;
        }
        *(uint32_u *)(v74 + 32) = 3;
        *(uint128_t *)v74 = *(uint128_t *)v66;
        *(uint128_t *)(v74 + 16) = *(uint128_t *)((void *)v65 - 160);
        *(uint32_u *)(v74 + 60) = v65->f0x8_32;
        ((uint64_t (*)(FD_ANYARGS))sub_144f8c880)((void *)v65 - 1600,   &v75);
        *(uint32_u *)(v74 + 64) = v75;
    continue_b71:
        v64 = v64 + 1;
    } while (v30 != v64);
    sub_145309ff0(a1, 1);
    return;
}
