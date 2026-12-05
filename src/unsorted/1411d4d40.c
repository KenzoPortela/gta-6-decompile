#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d4d40.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14001a4e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140301860.h"
#include "unsorted/140388080.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/14063af30.h"
#include "unsorted/14068da70.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140f09090.h"
#include "unsorted/140fa3070.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141457d00.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144edc640.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f85630.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/14503f360.h"
#include "unsorted/145069f10.h"
#include "unsorted/145118ec0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145229b60.h"
#include "unsorted/145430e70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b4b7f0.h"

void sub_1411d4d40(void)
{
    sub_1411d5020();
    sub_1411d4d60(1);
    sub_1411d5320(); return;
}

void sub_1411d4d60(uint8_t a1)
{
    uint32_t v1, v5, v8, v22;
    int32_t v2;
    int64_t v3, v13, v17, v26;
    uint64_t v4, v9, v10, v11, v12, v14, v18, v19, v20, v21, v25, v27;
    struct s_1411d4d60_32 *v6;
    void *v7;
    v256_t v15, v16;
    struct s_1411d4d60_33 *v23;
    struct s_1411d4d60_34 *v24;
    uint8_t local_e8[36];
    uint32_t local_c4;
    uint8_t local_c0[40];

    v1 = *(uint32_u *)&g_147f56e64;
    *(uint64_u *)&local_c0[32] = 20;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    for (;;) {
        v4 = v3 * 14576;
        v5 = *(uint32_u *)(g_147f56e74 + v4);
        v6 = (struct s_1411d4d60_32 *)sub_144f1f810(v5);
        if (v6 != NULL) {
            v7 = (void *)v6->f0x18_64;
            if (((v7 == NULL) | (a1 ^ 1)) == 0) {
                if ((uint8_t)VCALL(v7, 8)(v7, &g_148001c60)   != 0) goto continue_b13;
            }
        }
        v8 = *(uint32_u *)&local_c0[36];
        v9 = (uint64_t)v8 << 2;
        if (v8 != 0) {
            v10 = 0;
            do {
                if (*(uint32_u *)(local_e8 + v10 + 80) == v5) goto L_1411d4e12;
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        *(uint32_u *)&local_c0[36] = v8 + 1;
        *(uint32_u *)(local_e8 + v9 + 80) = v5;
    L_1411d4e12:
        v11 = v4 + (uint64_t)g_147f56e70;
        *(uint128_t *)(g_147f56e90 + v4) = 0;
        v12 = v4 + (uint64_t)g_147f5a710;
        *(uint32_u *)v12 = 0;
        *(uint128_t *)v11 = 0;
        *(uint32_u *)(g_147f56ea4 + v4) = 0xbf800000;
        *(uint16_u *)(g_147f56ea8 + v4) = 0;
        *(uint32_u *)(g_147f56e80 + v4) = 0xffffffff;
        v13 = *(uint32_u *)&g_147f56e64 - 1;
        if (v3 != v13) {
            v14 = v13 * 14576;
            v15 = *(v256_u *)(g_147f56e70 + v14);
            *(v256_u *)(g_147f56e8a + v4) = *(v256_u *)(g_147f56e8a + v14);
            *(v256_u *)v11 = v15;
            sub_145b4b7f0(g_147f56eb0 + v4, g_147f56eb0 + v14);
            *(uint64_u *)v12 = *(uint64_u *)(g_147f5a710 + v14);
            *(uint64_u *)(g_147f5a758 + v4) = *(uint64_u *)(g_147f5a758 + v14);
            v16 = *(v256_u *)(g_147f5a718 + v14);
            *(v256_u *)(g_147f5a738 + v4) = *(v256_u *)(g_147f5a738 + v14);
            *(v256_u *)(g_147f5a718 + v4) = v16;
            v17 = *(uint32_u *)&g_147f56e64 - 1;
            v13 = v17;
        } else {
            v17 = v3;
        }
        v18 = v17 * 14576;
        *(uint32_u *)&g_147f56e64 = v13;
        *(uint32_u *)(g_147f56eb4 + v18) = 0;
        v19 = v18 + (uint64_t)g_147f56ec0;
        v20 = *(uint64_u *)v19;
        if (v18 + (uint64_t)&g_147f56ed0 != v20 && v20 != 0) {
            sub_144d9c130(v20);
        }
        *(uint32_u *)(g_147f56eb0 + v18) = 300;
        *(uint64_u *)v19 = 0;
    continue_b13:
        if (v3 > 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    if (*(uint32_u *)&local_c0[36] == 0) {
        return;
    }
    v21 = 0;
    do {
        v22 = *(uint32_u *)(local_e8 + (v21 << 2) + 80);
        v23 = (struct s_1411d4d60_33 *)sub_144f1f810(v22);
        if (v23 == NULL) goto continue_b25;
        v24 = (struct s_1411d4d60_34 *)sub_144f93d60(v23->f0x24_32, v23->f0x28_64, 142);
        if (v24 == NULL) goto continue_b25;
        v25 = v24->f0x10_16;
        v26 = v25 + 1;
        v27 = v25 * 72 - 48;
        for (;;) {
            if (v26 < 2) break;
            if ((*(uint8_t *)(v24->f0x8_64 + v27) & 4) != 0) {
                *(ptr_u *)local_c0 = &local_c4;
                *(ptr_u *)&local_c0[8] = (void *)sub_143111b20;
                *(ptr_u *)&local_c0[16] = (void *)sub_1413b41f0;
                local_c4 = v22;
                *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_c0);
                break;
            }
            v26 = v26 - 1;
            v27 = v27 - 72;
        }
    continue_b25:
        v21 = v21 + 1;
    } while (v21 < *(uint32_u *)&local_c0[36]);
    return;
}

void sub_1411d5020(void)
{
    uint128_t v1, v2, v3, v4;
    uint64_t v5, v8, v10, v11, v14, v15, v18, v21, v27, v29;
    uint32_t v6, v17, v19, v20, v28;
    void *v7, *v9, *v12, *v13, *v16, *v26;
    struct s_1411d5020_35 *v22;
    struct s_1411d5020_36 *v23;
    struct s_1411d5020_37 *v24;
    uint16_t v25;
    uint8_t local_3e0[24];
    uint8_t local_3c8[384];
    uint8_t local_248[104];

    v1 = v_fsub32x4(*(uint128_t *)&g_148001c60, *(uint128_u *)&g_14a15dff0);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return;
    }
    v4 = *(uint128_t *)&g_14a15dff0;
    *(ptr_u *)&local_3e0[16] = local_3c8;
    *(uint64_u *)&local_3e0[8] = 48;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(ptr_u *)local_3e0 = (void *)&g_1463cd770;
    *(uint128_t *)&local_248[32] = v4;
    *(uint128_t *)&g_148001c60 = v4;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab774c0;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[80] = 1;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v5;
    sub_145024b40(local_248, local_3e0);
    v6 = *(uint32_u *)&local_3e0[12];
    if (v6 != 1) {
        if (v6 == 0) goto L_b16;
        v7 = *(ptr_u *)&local_3e0[16];
        v8 = (uint64_t)v6 << 3;
        v9 = v7 + v8;
        v10 = 8;
        for (;;) {
            if (v8 == v10) {
                v11 = v6;
                break;
            }
            v12 = v7 + v10;
            v13 = v12 - 8;
            v14 = *(uint64_u *)v13;
            v10 = v10 + 8;
            if (v14 == *(uint64_u *)v12) {
                if ((uint64_t)v12 + 8 != (uint64_t)v9) {
                    do {
                        v15 = *(uint64_u *)(v7 + v10);
                        if (v14 != v15) {
                            v13 = v13 + 8;
                            *(uint64_u *)v13 = v15;
                        }
                        v10 = v10 + 8;
                        v14 = v15;
                    } while (v8 != v10);
                    v7 = *(ptr_u *)&local_3e0[16];
                }
                v16 = v13 + 8;
                if (v16 == v9) {
                    v11 = v6;
                    break;
                }
                memmove(v16, v9, v7 + v8 - (uint64_t)v9);
                v17 = *(uint32_u *)&local_3e0[12] - (uint32_t)(((uint64_t)v9 - (uint64_t)v16) >> 3);
                *(uint32_u *)&local_3e0[12] = v17;
                v7 = *(ptr_u *)&local_3e0[16];
                v11 = v17;
                break;
            }
        }
        sub_1411d5740(v7, v7 + (v11 << 3), v11);
        if (*(uint32_u *)&local_3e0[12] == 0) goto L_b16;
    }
    v18 = 0;
    do {
        v19 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_3e0[16] + (v18 << 3)) + 20);
        v20 = *(uint32_u *)&g_148001b94;
        if (v20 != 0) {
            v21 = 0;
            for (;;) {
                if (*(uint32_u *)(g_148001b98 + v21) == v19) goto continue_b15;
                v21 = v21 + 4;
                if ((uint64_t)v20 << 2 == v21) break;
            }
        }
        v22 = (struct s_1411d5020_35 *)sub_144f1f810(v19);
        if (v22 == NULL) goto continue_b15;
        v23 = (struct s_1411d5020_36 *)sub_144f93d60(v22->f0x24_32, v22->f0x28_64, 160);
        if (v23 == NULL) goto continue_b15;
        if (v23->f0x10_16 == 0) goto continue_b15;
        if (*(uint32_u *)&g_148001b94 == *(uint32_u *)&g_148001b90) break;
        v24 = (struct s_1411d5020_37 *)sub_144f93d60(v22->f0x24_32, v22->f0x28_64, 142);
        if (v24 != NULL) {
            v25 = v24->f0x10_16;
            if (v25 != 0) {
                v26 = (void *)v24->f0x8_64;
                v27 = 0;
                do {
                    if ((*(uint8_t *)(v26 + v27 + 24) & 4) != 0) goto continue_b15;
                    v27 = v27 + 72;
                } while ((uint64_t)((uint32_t)v25 << 3) * 9 != v27);
            }
        }
        v28 = *(uint32_u *)&g_148001b94;
        *(uint32_u *)&g_148001b94 = v28 + 1;
        *(uint32_u *)(g_148001b98 + ((uint64_t)v28 << 2)) = v19;
    continue_b15:
        v18 = v18 + 1;
    } while (v18 < *(uint32_u *)&local_3e0[12]);
L_b16:
    *(uint32_u *)&local_3e0[12] = 0;
    v29 = *(uint64_u *)&local_3e0[16];
    if ((uint64_t)local_3c8 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    return;
}

void sub_1411d5320(void)
{
    int32_t v1;
    int64_t v2;
    void *v3, *v9, *v10, *v11, *v18, *v37;
    uint64_t v4, v22;
    uint32_t v5, v7, v8, v12, v17, v21, v23, v25, v36, v40, v41;
    struct s_1411d5320_33 *v6;
    struct s_1411d5320_34 *v13;
    bool v14;
    struct s_1411d5320_35 *v15;
    struct s_1411d5320_36 *v16;
    float v19, v24;
    struct s_1411d5320_38 *v20;
    uint128_t v26, v27, v28;
    struct s_1411d5320_42 *v29;
    struct s_1411d5320_40 *v30;
    struct s_1411d5320_41 *v31, *v33, *v34, *v35;
    uint8_t v32, v38, v39;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = *(uint32_u *)&g_148001b74 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = *(ptr_u *)&g_148001b78;
        v4 = (uint64_t)v3 + (v2 << 2) - 4;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = v9 + v7 * v6->f0x8_32;
                    v11 = v10 + 156;
                    v12 = *(uint32_u *)v11;
                    v13 = (struct s_1411d5320_34 *)sub_144f855e0(v12);
                    v14 = v13 == NULL;
                    if (v14 || v13->f0x1e0_8 == 8) {
                        v15 = (struct s_1411d5320_35 *)sub_144db6340(v12);
                        if (v15 != NULL) {
                            if ((uint32_t)sub_144dc06c0(v15->f0x6a8_32) < 2501) goto continue_b29;
                        }
                        v16 = *(ptr_u *)(v10 + 32);
                        if (v16 == NULL) {
                            v17 = v12;
                        } else {
                            v18 = (void *)*(uint64_t __seg_gs *)0x58;
                            v19 = v16->f0x3c_f32;
                            v20 = *(ptr_u *)v18;
                            if (*(uint8_t *)(*(uint64_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v21 = v20->f0x12d8_32;
                            if (((uint8_t)v21 & 6) != 0) {
                                v22 = 256;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v23 = v20->f0x12d8_32;
                                } else {
                                    v23 = v21;
                                }
                                v22 = (uint64_t)((v23 & 0x20) >> 5 << 7) + 128;
                            }
                            v24 = v19 * *(float_u *)(g_14a15e080 + v22);
                            local_88 = *(uint128_t *)(v10 + 112);
                            sub_144dc3790(&local_88, local_78);
                            v25 = *(uint32_u *)v11;
                            v26 = v_fsub32x4(*(uint128_t *)local_78, *(uint128_u *)&g_149df7320);
                            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) >= v24 * v24) {
                                v29 = (struct s_1411d5320_42 *)sub_144edc640(v25);
                                if (v29 == NULL) {
                                    v17 = v25;
                                } else {
                                    if ((uint32_t)sub_144dc06c0(v29->f0x20_32) >= 0x61a8) {
                                        sub_1409ea7e0(v10);
                                        goto continue_b29;
                                    }
                                    v17 = v25;
                                }
                            } else {
                                v17 = v25;
                            }
                        }
                        v30 = (struct s_1411d5320_40 *)sub_144e24670(v17);
                        if (v30 == NULL) {
                            v31 = (struct s_1411d5320_41 *)sub_144eb3750(v17);
                            v32 = 1;
                            if (v31 == NULL) {
                                v31 = (struct s_1411d5320_41 *)sub_144eb3780(v17);
                                if (v31 != NULL) {
                                    v33 = (struct s_1411d5320_41 *)sub_14503f360((void *)v31 + 64);
                                    if (v33 == NULL) {
                                        v31 = v33;
                                    } else {
                                        v31 = (struct s_1411d5320_41 *)sub_14145e720(v33, v10);
                                        if ((uint8_t)(uint64_t)v31 != 0) {
                                            v31 = (struct s_1411d5320_41 *)sub_145430e70(v33->f0x9c_32, 130);
                                            v32 = (uint8_t)(uint64_t)v31 ^ 1;
                                        }
                                    }
                                }
                            }
                        } else {
                            v31 = (struct s_1411d5320_41 *)sub_144f85630(v17);
                            v32 = 1;
                            if (v31 != NULL) {
                                v34 = (struct s_1411d5320_41 *)sub_144eb5740(v31->f0x0_16, v31->f0x8_16);
                                if ((uint8_t)(uint64_t)v34 == 0) {
                                    v31 = v34;
                                } else {
                                    v35 = (struct s_1411d5320_41 *)sub_145229d80(v31);
                                    if (v35 == NULL) {
                                        v31 = v35;
                                    } else {
                                        v31 = (struct s_1411d5320_41 *)sub_1451ba5a0(v31);
                                        if (v31 != NULL) {
                                            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            if (v31->f0x8_8 == 0) {
                                                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v31);
                                            }
                                            if ((v35->f0xc_8 & 0x10) == 0) {
                                                v36 = v30->f0xe88_32;
                                                if (!((v36 >> ((uint32_t)v35->f0x2b_8 & 0x1f)) & 1)) {
                                                    v31 = (struct s_1411d5320_41 *)(uint64_t)v36;
                                                    goto L_b26;
                                                }
                                                v31 = (struct s_1411d5320_41 *)(uint64_t)v36;
                                            }
                                            if (*(uint8_t *)(v10 + 250) == 8) {
                                                v37 = v10 + 48;
                                                v31 = (struct s_1411d5320_41 *)sub_14511b840(*(uint8_t *)v37, *(uint32_u *)v11, 23, 0);
                                                if ((uint8_t)(uint64_t)v31 != 0) {
                                                    v32 = 0;
                                                } else {
                                                    v31 = (struct s_1411d5320_41 *)sub_14506c830(*(uint8_t *)v37, *(uint32_u *)v11, 12);
                                                    v32 = (uint8_t)(uint64_t)v31 ^ 1;
                                                }
                                            } else {
                                                v32 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b26:
                        v38 = v32 | *(uint8_t *)&g_14a210c78;
                        if (v14) {
                            v39 = 0;
                        } else {
                            v39 = (v13->f0x10_8 & 2) >> 1;
                        }
                        if ((v38 | v39) == 0) goto continue_b29;
                        *(uint8_t *)local_78 = 0;
                        if ((uint8_t)sub_143111e10(v10, local_78) != 0) {
                            if (*(uint8_t *)local_78 != 1) {
                                sub_140acef10(v13, 1);
                            } else {
                                sub_1409ea7e0(v10);
                            }
                        }
                        goto continue_b29;
                    }
                }
            }
        }
        v40 = *(uint32_u *)&g_148001b74;
        if ((uint32_t)v2 == v40) {
            v41 = v2;
        } else {
            *(uint32_u *)v4 = *(uint32_u *)(v3 + ((uint64_t)(v40 - 1) << 2));
            v41 = *(uint32_u *)&g_148001b74;
        }
        *(uint32_u *)&g_148001b74 = v41 - 1;
    continue_b29:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1411d5740(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v22, v34, v49, v51, v54, v57, v63, v74, v115, v124, v125, v127, v128, v129;
    void *v2, *v10, *v27, *v38, *v39, *v52, *v58, *v68, *v71, *v76, *v82, *v94, *v96, *v100, *v106, *v107,
        *v116, *v123, *v126, *v130, *v131, *v136, *v137, *v140;
    int64_t v3, v5, v8, v9, v17, v21, v23, v24, v25, v26, v35, v40;
    struct s_1411d5740_44 *v7;
    struct s_1411d5740_45 *v11;
    struct s_1411d5740_46 *v12;
    float v13, v14, v16, v19, v30, v31, v33, v37, v43, v44, v46, v48, v55, v56, v60, v62, v66, v67, v70,
        v73, v78, v79, v81, v84, v87, v88, v90, v92, v95, v98, v102, v104, v110, v111, v119, v120, v134,
        v135, v139;
    uint8_t v15, v32;
    struct s_1411d5740_47 *v18;
    struct s_1411d5740_32 *v20, *v41, *v42, *v45, *v47, *v50, *v53, *v59, *v61, *v77, *v80, *v93, *v97,
        *v103, *v108, *v118, *v132, *v133, *v138;
    struct s_1411d5740_48 *v28;
    struct s_1411d5740_49 *v29;
    struct s_1411d5740_50 *v36;
    struct s_1411d5740_33 *v64;
    struct s_1411d5740_34 *v65;
    struct s_1411d5740_35 *v69;
    struct s_1411d5740_36 *v72;
    struct s_1411d5740_37 *v75;
    struct s_1411d5740_38 *v83;
    struct s_1411d5740_39 *v85;
    struct s_1411d5740_40 *v86;
    struct s_1411d5740_41 *v89;
    struct s_1411d5740_42 *v91;
    bool v99, v105, v112;
    struct s_1411d5740_43 *v101, *v109, *v117;
    uint32_t v113, v114, v121, v122;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            v11 = *(ptr_u *)(v10 + 8);
                            v12 = *(ptr_u *)(v10 + 16);
                            v13 = v12->f0x84_f32;
                            v14 = v11->f0x84_f32;
                            if (v13 != v14) {
                                v15 = v14 > v13;
                            } else {
                                v15 = v12->f0x14_32 < v11->f0x14_32;
                            }
                            if (v15 != 0) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v16 = v7->f0x84_f32;
                        for (;;) {
                            v17 = (v8 - 1) >> 1;
                            v18 = *(ptr_u *)(a1 + (v17 << 3));
                            v19 = v18->f0x84_f32;
                            if (v19 != v16) {
                                if (v16 > v19) goto continue_1411d5f10;
                                break;
                            }
                            if (v18->f0x14_32 >= v7->f0x14_32) break;
                        continue_1411d5f10:
                            *(ptr_u *)(a1 + (v8 << 3)) = v18;
                            if (v17 < v3) {
                                v8 = v17;
                                break;
                            }
                            v8 = v17;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v20 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v21 = (uint64_t)a2 - (uint64_t)a1;
                    v22 = v21 >> 3;
                    v23 = v22 - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = a1 + (v26 << 4);
                            v28 = *(ptr_u *)(v27 + 8);
                            v29 = *(ptr_u *)(v27 + 16);
                            v30 = v29->f0x84_f32;
                            v31 = v28->f0x84_f32;
                            if (v30 != v31) {
                                v32 = v31 > v30;
                            } else {
                                v32 = v29->f0x14_32 < v28->f0x14_32;
                            }
                            if (v32 != 0) {
                                v25 = (v26 << 1) + 1;
                            } else {
                                v25 = (v26 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v26 << 3)) = *(uint64_u *)(a1 + (v25 << 3));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v21 & 8) == 0 && v25 == v24) {
                        *(uint64_u *)(a1 + (v24 << 3)) = *(uint64_u *)(a1 + (v22 << 3) - 8);
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b202;
                    v33 = v20->f0x84_f32;
                    for (;;) {
                        v34 = v25 - 1;
                        v35 = v34 >> 1;
                        v36 = *(ptr_u *)(a1 + (v35 << 3));
                        v37 = v36->f0x84_f32;
                        if (v37 != v33) {
                            if (!(v33 > v37)) break;
                        } else if (v36->f0x14_32 >= v20->f0x14_32) break;
                        *(ptr_u *)(a1 + (v25 << 3)) = v36;
                        if (v34 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v35;
                    }
                continue_b202:
                    *(ptr_u *)(a1 + (v25 << 3)) = v20;
                    if (v21 <= 8) {
                        return;
                    }
                }
            }
            v38 = a2 - 8;
            v39 = a1 + (v3 << 3);
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 3;
            if (v40 < 41) {
                v41 = *(ptr_u *)a1;
                v42 = *(ptr_u *)v39;
                v43 = v42->f0x84_f32;
                v44 = v41->f0x84_f32;
                if (v43 != v44) {
                    if (!(v44 > v43)) goto L_b15;
                } else if (v42->f0x14_32 >= v41->f0x14_32) goto L_b15;
                *(ptr_u *)v39 = v41;
                *(ptr_u *)a1 = v42;
                v42 = *(ptr_u *)v39;
                v43 = v42->f0x84_f32;
            L_b15:
                v45 = *(ptr_u *)v38;
                v46 = v45->f0x84_f32;
                if (v46 != v43) {
                    if (!(v43 > v46)) goto L_b83;
                } else if (v45->f0x14_32 >= v42->f0x14_32) goto L_b83;
                *(ptr_u *)v38 = v42;
                *(ptr_u *)v39 = v45;
                v47 = *(ptr_u *)a1;
                v48 = v47->f0x84_f32;
                if (v46 != v48) {
                    if (!(v48 > v46)) goto L_b83;
                } else if (v45->f0x14_32 >= v47->f0x14_32) goto L_b83;
                *(ptr_u *)v39 = v47;
                *(ptr_u *)a1 = v45;
            } else {
                v49 = v40 + 1;
                v50 = *(ptr_u *)a1;
                v51 = v49 & 0xfffffffffffffff8;
                v52 = a1 + v51;
                v53 = *(ptr_u *)v52;
                v54 = v49 >> 3;
                v55 = v50->f0x84_f32;
                v56 = v53->f0x84_f32;
                if (v56 != v55) {
                    if (!(v55 > v56)) goto L_b8;
                } else if (v53->f0x14_32 >= v50->f0x14_32) goto L_b8;
                *(ptr_u *)v52 = v50;
                *(ptr_u *)a1 = v53;
                v53 = *(ptr_u *)v52;
                v56 = v53->f0x84_f32;
            L_b8:
                v57 = v54 << 4;
                v58 = a1 + v57;
                v59 = *(ptr_u *)v58;
                v60 = v59->f0x84_f32;
                if (v60 != v56) {
                    if (!(v56 > v60)) goto L_1411d58c8;
                } else if (v59->f0x14_32 >= v53->f0x14_32) goto L_1411d58c8;
                *(ptr_u *)v58 = v53;
                *(ptr_u *)v52 = v59;
                v61 = *(ptr_u *)a1;
                v62 = v61->f0x84_f32;
                if (v60 != v62) {
                    if (!(v62 > v60)) goto L_1411d58c8;
                } else if (v59->f0x14_32 >= v61->f0x14_32) goto L_1411d58c8;
                *(ptr_u *)v52 = v61;
                *(ptr_u *)a1 = v59;
            L_1411d58c8:
                v63 = -v54;
                v64 = *(ptr_u *)(v39 - v51);
                v65 = *(ptr_u *)v39;
                v66 = v65->f0x84_f32;
                v67 = v64->f0x84_f32;
                if (v66 != v67) {
                    if (!(v67 > v66)) goto L_b30;
                } else if (v65->f0x14_32 >= v64->f0x14_32) goto L_b30;
                *(ptr_u *)v39 = v64;
                *(ptr_u *)(v39 + (v63 << 3)) = v65;
                v65 = *(ptr_u *)v39;
                v66 = v65->f0x84_f32;
            L_b30:
                v68 = v39 + v51;
                v69 = *(ptr_u *)v68;
                v70 = v69->f0x84_f32;
                if (v70 != v66) {
                    if (!(v66 > v70)) goto L_1411d59c7;
                } else if (v69->f0x14_32 >= v65->f0x14_32) goto L_1411d59c7;
                *(ptr_u *)v68 = v65;
                *(ptr_u *)v39 = v69;
                v71 = v39 + (v63 << 3);
                v72 = *(ptr_u *)v71;
                v73 = v72->f0x84_f32;
                if (v70 != v73) {
                    if (!(v73 > v70)) goto L_1411d59c7;
                } else if (v69->f0x14_32 >= v72->f0x14_32) goto L_1411d59c7;
                *(ptr_u *)v39 = v72;
                *(ptr_u *)v71 = v69;
            L_1411d59c7:
                v74 = -(v54 << 1);
                v75 = *(ptr_u *)(v38 - v57);
                v76 = v38 + (v63 << 3);
                v77 = *(ptr_u *)v76;
                v78 = v77->f0x84_f32;
                v79 = v75->f0x84_f32;
                if (v78 != v79) {
                    if (!(v79 > v78)) goto L_b51;
                } else if (v77->f0x14_32 >= v75->f0x14_32) goto L_b51;
                *(ptr_u *)v76 = v75;
                *(ptr_u *)(v38 + (v74 << 3)) = v77;
                v77 = *(ptr_u *)v76;
                v78 = v77->f0x84_f32;
            L_b51:
                v80 = *(ptr_u *)v38;
                v81 = v80->f0x84_f32;
                if (v81 != v78) {
                    if (!(v78 > v81)) goto L_1411d5a67;
                } else if (v80->f0x14_32 >= v77->f0x14_32) goto L_1411d5a67;
                *(ptr_u *)v38 = v77;
                *(ptr_u *)v76 = v80;
                v82 = v38 + (v74 << 3);
                v83 = *(ptr_u *)v82;
                v84 = v83->f0x84_f32;
                if (v81 != v84) {
                    if (!(v84 > v81)) goto L_1411d5a67;
                } else if (v80->f0x14_32 >= v83->f0x14_32) goto L_1411d5a67;
                *(ptr_u *)v76 = v83;
                *(ptr_u *)v82 = v80;
            L_1411d5a67:
                v85 = *(ptr_u *)v52;
                v86 = *(ptr_u *)v39;
                v87 = v86->f0x84_f32;
                v88 = v85->f0x84_f32;
                if (v87 != v88) {
                    if (!(v88 > v87)) goto L_b65;
                } else if (v86->f0x14_32 >= v85->f0x14_32) goto L_b65;
                *(ptr_u *)v39 = v85;
                *(ptr_u *)v52 = v86;
                v86 = *(ptr_u *)v39;
                v87 = v86->f0x84_f32;
            L_b65:
                v89 = *(ptr_u *)v76;
                v90 = v89->f0x84_f32;
                if (v90 != v87) {
                    if (!(v87 > v90)) goto L_b83;
                } else if (v89->f0x14_32 >= v86->f0x14_32) goto L_b83;
                *(ptr_u *)v76 = v86;
                *(ptr_u *)v39 = v89;
                v91 = *(ptr_u *)v52;
                v92 = v91->f0x84_f32;
                if (v90 != v92) {
                    if (!(v92 > v90)) goto L_b83;
                } else if (v89->f0x14_32 >= v91->f0x14_32) goto L_b83;
                *(ptr_u *)v39 = v91;
                *(ptr_u *)v52 = v89;
            }
        L_b83:
            v93 = *(ptr_u *)v39;
            v94 = v39;
            v95 = v93->f0x84_f32;
            for (;;) {
                v96 = v94 - 8;
                v97 = *(ptr_u *)v96;
                v98 = v97->f0x84_f32;
                v99 = !f32_lessgreater(v98, v95);
                if (v98 == v95) {
                    v99 = v93->f0x14_32 == v97->f0x14_32;
                }
                if (!v99) break;
                if ((uint64_t)v96 <= (uint64_t)a1) {
                    v94 = v96;
                    break;
                }
                v94 = v96;
                v95 = v98;
                v93 = v97;
            }
            v100 = v39 + 8;
            if ((uint64_t)v100 < (uint64_t)a2) {
                v101 = *(ptr_u *)v94;
                v102 = v101->f0x84_f32;
                do {
                    v103 = *(ptr_u *)v100;
                    v104 = v103->f0x84_f32;
                    v105 = !f32_lessgreater(v104, v102);
                    if (v104 == v102) {
                        v105 = v101->f0x14_32 == v103->f0x14_32;
                    }
                    if (!v105) break;
                    v100 = v100 + 8;
                } while ((uint64_t)v100 < (uint64_t)a2);
            }
            v106 = v100;
            v107 = v94;
            for (;;) {
                if ((uint64_t)v100 < (uint64_t)a2) {
                    v108 = *(ptr_u *)v100;
                    v109 = *(ptr_u *)v94;
                    v110 = v109->f0x84_f32;
                    v111 = v108->f0x84_f32;
                    if (v110 != v111) {
                        if (v111 > v110) {
                            v100 = v100 + 8;
                            continue;
                        }
                        v112 = !(v110 > v111);
                    } else {
                        v113 = v109->f0x14_32;
                        v114 = v108->f0x14_32;
                        if (v113 < v114) {
                            v100 = v100 + 8;
                            continue;
                        }
                        v112 = v113 <= v114;
                    }
                    if (v112) {
                        if (v100 == v106) {
                            v106 = v106 + 8;
                            v100 = v100 + 8;
                            continue;
                        }
                        v115 = *(uint64_u *)v106;
                        *(ptr_u *)v106 = v108;
                        *(uint64_u *)v100 = v115;
                        v106 = v106 + 8;
                        v100 = v100 + 8;
                        continue;
                    }
                }
                if ((uint64_t)v107 <= (uint64_t)a1) {
                    v116 = v107;
                } else {
                    do {
                        v117 = *(ptr_u *)v94;
                        v116 = v107 - 8;
                        v118 = *(ptr_u *)v116;
                        v119 = v117->f0x84_f32;
                        v120 = v118->f0x84_f32;
                        if (v120 != v119) {
                            if (v119 > v120) goto continue_b118;
                            if (v120 > v119) {
                                v116 = v107;
                                goto L_b122;
                            }
                        } else {
                            v121 = v118->f0x14_32;
                            v122 = v117->f0x14_32;
                            if (v121 < v122) goto continue_b118;
                            if (v121 > v122) {
                                v116 = v107;
                                goto L_b122;
                            }
                        }
                        v123 = v94 - 8;
                        if (v107 == v94) {
                            v94 = v123;
                        } else {
                            v124 = *(uint64_u *)v123;
                            *(ptr_u *)v123 = v118;
                            *(uint64_u *)v116 = v124;
                            v94 = v123;
                        }
                    continue_b118:
                        v107 = v116;
                    } while ((uint64_t)v107 > (uint64_t)a1);
                }
            L_b122:
                if (v100 == a2 && v116 == a1) break;
                if (v116 == a1) {
                    v125 = *(uint64_u *)v94;
                    if (v106 != v100) {
                        *(uint64_u *)v94 = *(uint64_u *)v106;
                        *(uint64_u *)v106 = v125;
                        v125 = *(uint64_u *)v94;
                    }
                    *(uint64_u *)v94 = *(uint64_u *)v100;
                    *(uint64_u *)v100 = v125;
                    v100 = v100 + 8;
                    v94 = v94 + 8;
                    v106 = v106 + 8;
                    v107 = v116;
                } else {
                    v107 = v116 - 8;
                    if (v100 == a2) {
                        v126 = v94 - 8;
                        v127 = *(uint64_u *)v126;
                        if (v116 != v94) {
                            v128 = *(uint64_u *)v107;
                            *(uint64_u *)v107 = v127;
                            *(uint64_u *)v126 = v128;
                            v127 = v128;
                        }
                        v106 = v106 - 8;
                        *(uint64_u *)v126 = *(uint64_u *)v106;
                        *(uint64_u *)v106 = v127;
                        v94 = v126;
                    } else {
                        v129 = *(uint64_u *)v100;
                        *(uint64_u *)v100 = *(uint64_u *)v107;
                        *(uint64_u *)v107 = v129;
                        v100 = v100 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v94 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v106)) {
                sub_1411d5740(v106, a2, a3);
                v2 = v94;
                a2 = v94;
                v106 = a1;
            } else {
                sub_1411d5740(a1, v94, a3);
                v2 = a2;
                a1 = v106;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v106;
    }
    if (a1 == a2) {
        return;
    }
    v130 = a1 + 8;
    if (v130 == a2) {
        return;
    }
    v131 = a1;
    do {
        v132 = *(ptr_u *)a1;
        v133 = *(ptr_u *)(v131 + 8);
        v134 = v132->f0x84_f32;
        v135 = v133->f0x84_f32;
        if (v135 != v134) {
            if (!(v134 > v135)) {
                v136 = v130;
                goto L_b147;
            }
        } else if (v133->f0x14_32 >= v132->f0x14_32) {
            v136 = v130;
            goto L_b147;
        }
        sub_140301860(a1, v130, v131 + 16);
        v136 = a1;
        goto continue_b144;
        for (;;) {
        L_b147:
            v137 = v136 - 8;
            v138 = *(ptr_u *)v137;
            v139 = v138->f0x84_f32;
            if (v135 != v139) {
                if (!(v139 > v135)) break;
                *(ptr_u *)v136 = v138;
                v136 = v137;
            } else {
                if (v133->f0x14_32 >= v138->f0x14_32) break;
                *(ptr_u *)v136 = v138;
                v136 = v137;
            }
        }
    continue_b144:
        *(ptr_u *)v136 = v133;
        v140 = v130 + 8;
        v131 = v130;
        v130 = v140;
    } while (v130 != a2);
    return;
}
