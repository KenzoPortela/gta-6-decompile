#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141206e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bc110.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404b6960.h"
#include "unsorted/140682190.h"
#include "unsorted/140958bc0.h"
#include "unsorted/140b79aa0.h"
#include "unsorted/140b7d930.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140ecb270.h"
#include "unsorted/140f345e0.h"
#include "unsorted/140fea440.h"
#include "unsorted/1410a6c40.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/1412359e0.h"
#include "unsorted/1412d84f0.h"
#include "unsorted/14130caa0.h"
#include "unsorted/14160b8d0.h"
#include "unsorted/141c58180.h"
#include "unsorted/141c581a0.h"
#include "unsorted/141f822c0.h"
#include "unsorted/141f82320.h"
#include "unsorted/14246d6a0.h"
#include "unsorted/1425158a0.h"
#include "unsorted/1425158b0.h"
#include "unsorted/1425164b0.h"
#include "unsorted/142516580.h"
#include "unsorted/142516c90.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/1455db8cc.h"

void sub_141206e60(void)
{
    int32_t v1, v14, v15;
    uint32_t v2, v6, v7, v8;
    uint64_t v3, v9, v10, v11, v13;
    struct s_141206fc0_0 *v4;
    struct s_141206e60_32 *v5;
    bool v12;

    v1 = *(uint32_u *)&g_1495874f8;
    *(uint8_t *)&g_147645470 = 1;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = ((uint64_t)v2 << 3) + (uint64_t)g_1495871d8;
            if ((uint8_t)sub_141207160(*(uint64_u *)v3) == 0) {
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    sub_141206fc0(v4);
                    v5 = *(ptr_u *)g_1495871d0;
                    v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
                    v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
                    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
                    v9 = v5->f0x20_64;
                    v5->f0x10_32 = v5->f0x10_32 - 1;
                    v10 = v8 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0xffffff) | (v8 & 0x7f000000);
                        v11 = v5->f0x20_64;
                        v12 = v9 == v11;
                        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
                        if (v9 != v11) {
                            v9 = v12 ? v9 : v11;
                        } else {
                            break;
                        }
                    }
                    if (v5->f0x18_64 != 0) {
                        sub_140189080(v5, v4);
                    }
                }
                v13 = *(int32_u *)&g_1495874f8;
                v14 = v13 - 1;
                *(uint32_u *)&g_1495874f8 = v14;
                *(uint64_u *)(g_1495871d8 + ((int64_t)(int32_t)v2 << 3)) = *(uint64_u *)(g_1495871d0 + (v13 << 3));
                v2 = v2 - 1;
            } else {
                v14 = *(uint32_u *)&g_1495874f8;
            }
            v15 = v2 + 1;
            v2 = v15;
        } while ((int32_t)v2 < v14);
    }
    *(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 200) = 0;
    *(uint8_t *)&g_147645470 = 0;
    return;
}

void sub_141206fc0(struct s_141206fc0_0 *a1)
{
    int64_t v1;
    uint64_t v2, v3;
    struct s_141206fc0_32 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;

    sub_1412070b0(a1);
    if ((int32_t)a1->f0x1f0_32 > 0) {
        v1 = 0;
        for (;;) {
            v2 = (uint64_t)a1 + (v1 << 3) + 368;
            sub_14246d6a0(*(uint64_u *)v2);
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_148759ae0;
                sub_1455060a0(v4, v3);
                if (v4->f0x18_64 != 0) {
                    sub_140189080(v4, v3);
                }
            }
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0x1f0_32) break;
        }
    }
    a1->f0x1f0_32 = 0;
    v5 = (struct s_1452e2b10_0 *)a1->f0x100_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, a1->f0xf8_16);
    }
    a1->f0x100_64 = 0;
    v6 = (struct s_1452e2b10_0 *)a1->f0x58_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, a1->f0x50_16);
    }
    a1->f0x58_64 = 0;
    v7 = (struct s_1452e2b10_0 *)a1->f0x48_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, a1->f0x40_16);
    }
    a1->f0x48_64 = 0;
    return;
}

void sub_1412070b0(void *a1)
{
    struct s_1412070b0_33 *v1;
    uint16_t v2;
    uint16_t local_2a;
    uint8_t local_28[32];

    v1 = *(ptr_u *)&g_1495871d0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) != 1) {
        *(ptr_u *)local_28 = &local_2a;
        *(ptr_u *)&local_28[8] = (void *)sub_1425158a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1425158b0;
        local_2a = v2;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        return;
    }
    sub_141f822c0(v2); return;
}

int32_t sub_141207160(struct s_141207160_0 *a1)
{
    uint64_t rdi;
    uint128_t xmm11;
    uint64_t v1, v16, v19, v23, v27, v36;
    uint32_t v2, v7, v10, v11, v12, v13, v18, v40;
    struct s_141207160_33 *v3;
    v256_t v4, v5, v6;
    struct s_141207160_36 *v8;
    struct s_141207160_37 *v9;
    struct s_141207160_38 *v14;
    struct s_1410a7520_1 *v15;
    uint8_t v17, v20, v51, v52;
    int32_t v21, v26, v33, v35;
    struct s_14115d350_0 *v22;
    float v24, v29;
    uint128_t v25, v41, v43, v44, v45, v46;
    struct s_141207160_39 *v28;
    struct s_141207160_40 *v30;
    struct s_141207160_41 *v31, *v38;
    struct s_141207160_42 *v32, *v39;
    int64_t v34;
    struct s_141207160_45 *v37;
    void *v42;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    struct s_1450cb0e0_0 *v50;
    uint8_t local_709[9];
    uint64_t local_700;
    uint64_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint8_t local_6c8[246];
    uint8_t local_5c8[32];
    uint8_t local_5a8[80];
    uint8_t local_558[28];
    uint8_t local_538[356];

    if (a1->f0x60_64 != 0) {
        if (a1->f0x1f0_32 != 0) {
            v1 = sub_14115cdf0(a1->f0x4a4_8);
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v1 != 0) {
                a1->f0x268_64 = 0;
                return v2;
            }
            sub_142516580(a1);
            v3 = (struct s_141207160_33 *)a1->f0x268_64;
            if (v3 == NULL || v3->f0x10_8 != 1) {
                *(uint8_t *)local_6c8 = 0;
                *(uint64_u *)&local_6c8[4] = 0x3f8000003f800000;
                *(uint64_u *)&local_6c8[12] = 0x3f8000003f800000;
                *(uint128_t *)&local_6c8[64] = 0;
                *(uint64_u *)&local_6c8[78] = 0;
                *(uint128_t *)&local_6c8[96] = 0;
                *(uint32_u *)&local_6c8[112] = 0;
                *(uint128_t *)&local_6c8[32] = 0;
                *(uint8_t *)&local_6c8[48] = 0;
                *(uint128_t *)&local_6c8[208] = 0;
                *(uint64_u *)&local_6c8[220] = 0x3f800000;
                *(uint64_u *)&local_6c8[228] = 0x3f80000000000000;
                *(uint64_u *)&local_6c8[236] = 0x3f800000;
                *(uint16_u *)&local_6c8[244] = 256;
                v4 = *(v256_u *)((void *)a1 + 288);
                v5 = *(v256_u *)((void *)a1 + 320);
                v6 = *(v256_u *)((void *)a1 + 336);
                *(uint8_t *)local_709 = 0;
                *(v256_u *)&local_6c8[160] = v5;
                *(v256_u *)&local_6c8[128] = v4;
                *(v256_u *)&local_6c8[176] = v6;
                sub_140ecb270(local_5c8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_700 = 0;
                }
                local_6f8 = 0;
                v7 = a1->f0x108_32;
                local_6d8 = *(uint128_t *)a1;
                sub_140b79aa0(local_5c8, (void *)a1 + 640, 0, 0, a1->f0x48_64, a1->f0x100_64, &local_6d8, v7, 0, &local_6f8, local_709, local_6c8, &local_700, (void *)a1 + 632);
                if (a1->f0x48_64 != 0) {
                    v8 = *(ptr_u *)&local_5a8[40];
                    if (v8 == NULL) {
                        v9 = *(ptr_u *)&local_5a8[32];
                        if (v9->f0x30_8 == 2) {
                            if (*(uint64_u *)&g_14ab760c8 == (uint64_t)v9) {
                                v10 = 1;
                                *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | v10;
                            }
                        }
                    } else if ((uint8_t)sub_144da28f0(v8->f0x9c_32) != 0) {
                        v11 = 1;
                        *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | v11;
                    } else {
                        sub_141235c50(v8, *(uint64_u *)&g_14ab56e38, 1, __noarg);
                        v12 = 64;
                        *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | v12;
                    }
                }
                if ((a1->f0x169_8 & 1) != 0) {
                    *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x80;
                }
                v13 = *(uint32_u *)&local_538[260];
                v14 = (struct s_141207160_38 *)sub_140b7d930(v13);
                if (v14 != NULL) {
                    v15 = (struct s_1410a7520_1 *)sub_140f355d0(*(uint32_u *)&local_538[256], v13);
                    v16 = sub_1410a7500(v14->f0x28_64, v15);
                    v17 = (uint8_t)sub_1450e1330(v14, 1);
                    if (v17 != 0 || (uint8_t)v16 != 0) {
                        *(uint32_u *)&local_538[352] = *(uint32_u *)&local_538[352] | (uint32_t)(((uint64_t)v17 << 1) + 2);
                    }
                    if ((uint8_t)sub_1450e1330(v14, 23) != 0) {
                        *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x20;
                    } else if ((uint8_t)sub_1450e1330(v14, 85) != 0) {
                        *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x20;
                    } else if ((uint8_t)sub_1450e1330(v14, 73) != 0) {
                        *(uint8_t *)&local_538[352] = *(uint8_t *)&local_538[352] | 0x20;
                    }
                }
                if ((int32_t)a1->f0x1f0_32 >= 1) {
                    v18 = 0;
                    do {
                        v19 = sub_141f82320(a1, v18, &local_6f8, local_5c8);
                        v20 = a1->f0x16a_8;
                        v21 = v18 + 1;
                        a1->f0x16a_8 = (v20 & 0xfd) | (uint8_t)((uint8_t)v19 != 0 ? 2 : (uint32_t)(v20 & 2));
                        v18 = v21;
                    } while ((int32_t)v18 < (int32_t)a1->f0x1f0_32);
                }
                sub_1404b6960(local_5c8);
            } else {
                sub_142516c90(a1);
            }
            v22 = (struct s_14115d350_0 *)a1->f0x48_64;
            v23 = sub_1412d8560(v22);
            v24 = *(float_u *)&g_14abbef4c;
            ((void (*)(FD_ANYARGS))sub_14115d310)(v22,   &v25);
            v26 = a1->f0x1f0_32;
            if (v26 >= 1) {
                v27 = 0;
                do {
                    v28 = *(ptr_u *)((void *)a1 + (v27 << 3) + 368);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v28 + 32))) & 7) == 0) {
                        v29 = 0.0f;
                    } else {
                        v29 = f32_max_x86(0.0f, v28->f0x90_f32 - as_f32((uint32_t)v25) * v24);
                    }
                    v27 = v27 + 1;
                    v28->f0x90_f32 = v29;
                } while ((uint64_t)v26 != v27);
            }
            sub_14130caa0(a1, (uint8_t)v23);
            sub_140682190(a1);
            v30 = (struct s_141207160_40 *)a1->f0x60_64;
            if (v30 == NULL) {
                a1->f0x268_64 = 0;
                return v2;
            }
            v31 = (struct s_141207160_41 *)v30->f0x28_64;
            if (v31->f0x118_16 == 0) {
                a1->f0x268_64 = 0;
                return v2;
            }
            v32 = *(ptr_u *)v31->f0x110_64;
            if (v32 == NULL) {
                a1->f0x268_64 = 0;
                return v2;
            }
            if (*(uint32_u *)(v32->f0x10_64 + 28) != 7) {
                a1->f0x268_64 = 0;
                return v2;
            }
            v33 = a1->f0x1f0_32;
            if (((v33 > 0) & (*(uint8_t *)(v31->f0x10_64 + 848) >> 3)) != 1) {
                a1->f0x268_64 = 0;
                return v2;
            }
            *(ptr_u *)&local_709[1] = (void *)a1 + 64;
            v34 = 0;
            v35 = v33;
            do {
                v36 = (uint64_t)a1 + (v34 << 3) + 368;
                v37 = *(ptr_u *)v36;
                if ((v37->f0xb5_8 & 1) != 0 || !(0.0f >= v37->f0x90_f32)) goto continue_b66;
                v38 = *(ptr_u *)(a1->f0x60_64 + 40);
                if (v38->f0x118_16 == 0) goto continue_b66;
                v39 = *(ptr_u *)v38->f0x110_64;
                if (v39 == NULL) goto continue_b66;
                v40 = *(uint32_u *)(v39->f0x10_64 + 88);
                if (v40 == -1) goto continue_b66;
                v41 = *(uint128_t *)v37;
                *(uint32_u *)local_5c8 = v40;
                *(uint128_t *)&local_5c8[16] = v41;
                *(uint128_u *)&local_5a8[12] = 0;
                *(uint128_t *)local_5a8 = 0;
                *(uint64_u *)&local_5a8[28] = 0x3f8000003f800000;
                *(uint32_u *)&local_5a8[36] = 0;
                *(uint64_u *)&local_5a8[40] = 0xbf800000bf800000;
                *(uint64_u *)&local_5a8[48] = 0x100000000;
                *(uint64_u *)&local_5a8[64] = 0;
                *(uint64_u *)&local_5a8[72] = 0x3f800000;
                *(uint32_u *)&local_558[16] = 0;
                *(uint128_t *)local_558 = 0;
                *(uint64_u *)&local_558[20] = 0xffffffff;
                sub_141c58180(local_538);
                *(uint32_u *)&local_538[24] = 0xfffcffff;
                *(uint32_u *)&local_538[32] = 0;
                *(uint128_u *)&local_538[36] = v_eq32x4(xmm11, xmm11);
                *(v256_u *)&local_538[108] = v256(0, 0, 0, 0);
                *(v256_u *)&local_538[88] = v256(0, 0, 0, 0);
                *(v256_u *)&local_538[56] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_538[52] = 8;
                *(uint64_u *)&local_538[124] = 0x3f8000003f800000;
                *(uint32_u *)&local_538[132] = 0x3f800000;
                *(uint64_u *)&local_538[144] = 0;
                *(uint8_t *)&local_538[152] = 255;
                *(uint128_u *)&local_538[154] = 0;
                *(uint32_u *)&local_538[172] = 0xffffffff;
                if ((uint64_t)&local_5a8[8] != *(uint64_u *)&local_709[1]) {
                    sub_145302dc0(&local_5a8[8], a1->f0x48_64);
                }
                *(uint8_t *)&local_5a8[54] = 1;
                v42 = *(ptr_u *)v36;
                v43 = v_fsub32x4(*(uint128_t *)v42, *(uint128_u *)(v42 + 16));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                *(uint128_t *)&local_5a8[64] = v_fcmp_olt32x4(0, v46) & v_fmul32x4(rsqrtps(v46), v43);
                *(uint32_u *)&local_558[20] = v40;
                sub_141c581a0(local_5c8, 0, 6);
                *(uint64_u *)&local_538[52] = 8;
                v47 = *(ptr_u *)local_558;
                if (v47 != NULL) {
                    sub_1450cb0e0(v47, local_558);
                }
                *(uint64_u *)local_558 = 0;
                v48 = *(ptr_u *)&local_5a8[16];
                if (v48 != NULL) {
                    sub_1450cb0e0(v48, &local_5a8[16]);
                }
                *(uint64_u *)&local_5a8[16] = 0;
                v49 = *(ptr_u *)&local_5a8[8];
                if (v49 != NULL) {
                    sub_1450cb0e0(v49, &local_5a8[8]);
                }
                *(uint64_u *)&local_5a8[8] = 0;
                v50 = *(ptr_u *)local_5a8;
                if (v50 != NULL) {
                    sub_1450cb0e0(v50, local_5a8);
                }
                v35 = a1->f0x1f0_32;
            continue_b66:
                v34 = v34 + 1;
            } while (v34 < v35);
            a1->f0x268_64 = 0;
            return v2;
        }
        v51 = a1->f0x273_8;
        v52 = v51;
        if ((v51 & 1) == 0) {
            local_6e8 = *(uint128_t *)((void *)a1 + 48);
            if ((uint8_t)sub_140c61d50(&local_6e8) != 0) {
                sub_1425164b0(a1);
                v52 = a1->f0x273_8;
            }
        }
        if (a1->f0x100_64 != 0 && (v52 & 2) == 0) {
            sub_14160b8d0(a1);
        }
    }
    sub_1412d84f0(a1);
    v2 = 0;
    a1->f0x268_64 = 0;
    return v2;
}
