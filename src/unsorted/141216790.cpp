#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141216790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400637d0.h"
#include "unsorted/1400720b0.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140487e50.h"
#include "unsorted/1406dea10.h"
#include "unsorted/140796ea0.h"
#include "unsorted/1407fe7c0.h"
#include "unsorted/1408faca0.h"
#include "unsorted/14154ba10.h"
#include "unsorted/142079dc0.h"
#include "unsorted/143b5d170.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61a90.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1452a1f30.h"
#include "unsorted/145647140.h"

int32_t class_14652bdf0::sub_141216790(uint32_t a2, uint32_t a3, struct s_1400720b0_36 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v10, v31, v33, v34, v35, v38, v41, v45, v46, v47, v49, v52, v53, v54, v55, v57,
        v58, v61, v62, v63, v67, v69, v71, v72, v73, v75, v76, v77, v78, v81, v82, v85, v86, v87, v91,
        v95, v96;
    uint64_t v2, v6, v12, v14, v50, v65, v68, v74, v89, v101, v102;
    void *v5, *v9, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v36, *v39, *v43, *v48, *v59, *v64, *v66, *v70, *v79, *v83, *v88, *v90, *v92, *v94;
    struct s_141216790_33 *v7;
    struct s_141216790_34 *v8;
    struct s_141216790_35 *v11;
    int32_t v13, v16, v44, v98, v99;
    int64_t v15;
    struct s_141216790_36 *v32;
    struct class_146400e18 *v37;
    uint16_t v40, v51;
    uint8_t v42;
    uint128_t v56, v60, v80, v84;
    struct s_141216790_40 *v93;
    struct s_141216790_37 *v97;
    bool v100;
    uint8_t local_478[24];
    uint8_t local_458[64];
    uint8_t local_3f8[48];
    uint8_t local_3c8[48];
    uint8_t local_398[48];
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[48];
    uint8_t local_2d8[24];
    uint8_t local_2b8[64];
    uint8_t local_258[48];
    uint8_t local_228[48];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint8_t local_168[160];
    uint8_t local_c8[72];
    uint8_t local_80[40];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a3;
    __chkstk();
    v2 = (uint64_t)local_478 - ((((uint64_t)a2 << 2) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)&local_80[4] = 0;
    *(ptr_u *)&local_c8[56] = a4;
    *(uint64_u *)&local_80[8] = v2;
    *(uint32_u *)local_80 = a2;
    v3 = a4->f0x44_32;
    if (v3 != 0) {
        v4 = a6;
        v5 = *(ptr_u *)(*(uint64_u *)&local_c8[56] + 72);
        v6 = 0;
        do {
            v7 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7->f0x79_8 == 0) {
                v8 = (struct s_141216790_34 *)sub_141217070(v7, v4);
                v9 = (void *)v8->f0x8_64;
                sub_1412170b0(((struct s_140003fc0_0 *)(local_80)), ((void *)(((uint64_t)*(uint32_u *)&local_80[4] << 2) + *(uint64_u *)&local_80[8])), v9, ((char *)(v9)) + ((uint64_t)v8->f0x4_32 << 2));
            }
            v6 = v6 + 8;
        } while ((uint64_t)v3 << 3 != v6);
    }
    v10 = a5;
    v11 = (struct s_141216790_35 *)this->vt->vf13(this);
    if (v11 == NULL) {
        v12 = *(uint32_u *)&local_80[4];
    } else {
        v13 = v11->f0x4_32;
        v12 = *(uint32_u *)&local_80[4];
        if (v13 > 0) {
            *(ptr_u *)&local_168[56] = v11;
            *(uint32_u *)&local_c8[48] = v13;
            *(ptr_u *)&local_168[72] = local_228;
            *(ptr_u *)&local_168[80] = local_1f8;
            *(ptr_u *)&local_168[64] = local_258;
            *(ptr_u *)&local_168[104] = local_168;
            *(ptr_u *)&local_168[88] = local_1c8;
            *(ptr_u *)&local_168[96] = local_198;
            *(ptr_u *)&local_168[120] = local_3c8;
            *(ptr_u *)&local_168[128] = local_398;
            *(ptr_u *)&local_168[112] = local_3f8;
            *(ptr_u *)&local_168[152] = local_308;
            v14 = *(uint64_u *)&local_80[8];
            *(ptr_u *)&local_168[136] = local_368;
            *(ptr_u *)&local_168[144] = local_338;
            *(uint64_u *)&local_c8[64] = v14;
            v15 = 0;
            v16 = v13;
            while ((int32_t)v15 < v16) {
                __chkstk();
                v2 = v2 - ((uint64_t)(((int64_t)(int32_t)v12 << 2) + 15) & 0xfffffffffffffff0);
                v17 = *(ptr_u *)&local_168[64];
                *(ptr_u *)&local_2d8[16] = local_2b8;
                v18 = *(ptr_u *)&local_168[72];
                *(ptr_u *)&local_478[16] = local_458;
                *(uint32_u *)&local_c8[4] = 0;
                *(uint64_u *)local_2d8 = 8;
                *(uint64_u *)local_2b8 = 0x8080808080808080;
                *(uint64_u *)&local_2b8[8] = 0x8080808080808080;
                *(uint64_u *)&local_2b8[48] = 0x8080808080808080;
                *(uint64_u *)&local_2b8[56] = 0x8080808080808080;
                *(uint64_u *)local_478 = 8;
                *(uint64_u *)local_458 = 0x8080808080808080;
                *(uint64_u *)&local_458[8] = 0x8080808080808080;
                *(uint64_u *)&local_458[48] = 0x8080808080808080;
                *(uint64_u *)&local_458[56] = 0x8080808080808080;
                *(uint64_u *)&local_c8[8] = v2;
                *(uint64_u *)&local_c8[32] = v2;
                v19 = *(ptr_u *)&local_168[152];
                *(uint32_u *)local_c8 = v12;
                *(uint64_u *)v17 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v17)) + 8) = 0x8080808080808080;
                v20 = *(ptr_u *)&local_168[80];
                *(uint64_u *)v18 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v18)) + 8) = 0x8080808080808080;
                v21 = *(ptr_u *)&local_168[88];
                *(uint64_u *)v20 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v20)) + 8) = 0x8080808080808080;
                v22 = *(ptr_u *)&local_168[96];
                *(uint64_u *)v21 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v21)) + 8) = 0x8080808080808080;
                v23 = *(ptr_u *)&local_168[104];
                *(uint64_u *)v22 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v22)) + 8) = 0x8080808080808080;
                v24 = *(ptr_u *)&local_168[112];
                *(uint64_u *)v23 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v23)) + 8) = 0x8080808080808080;
                v25 = *(ptr_u *)&local_168[120];
                *(uint64_u *)v24 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v24)) + 8) = 0x8080808080808080;
                v26 = *(ptr_u *)&local_168[128];
                *(uint64_u *)v25 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v25)) + 8) = 0x8080808080808080;
                v27 = *(ptr_u *)&local_168[136];
                *(uint64_u *)v26 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v26)) + 8) = 0x8080808080808080;
                v28 = *(ptr_u *)&local_168[144];
                *(uint64_u *)v27 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v27)) + 8) = 0x8080808080808080;
                *(uint64_u *)v28 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v28)) + 8) = 0x8080808080808080;
                *(uint64_u *)v19 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v19)) + 8) = 0x8080808080808080;
                *(uint64_u *)&local_168[48] = sub_141217740(v11, v15, ((uint64_t)(local_2d8)), ((uint64_t)(local_478)));
                if ((uint32_t)v12 == 0) {
                    *(uint64_u *)&local_80[16] = 0;
                    *(uint32_u *)&local_80[36] = 0;
                } else {
                    v29 = *(ptr_u *)&local_c8[64];
                    *(uint64_u *)&local_80[16] = v12;
                    *(uint32_u *)&local_80[36] = 0;
                    *(uint32_u *)&local_80[32] = v1;
                    v30 = ((char *)(v29)) + ((uint64_t)(uint32_t)v12 << 2);
                    do {
                        v30 = ((char *)(v30)) - 4;
                        v31 = *(uint32_u *)v30;
                        if (v31 == 0x1ffff) continue;
                        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((v31 ^ v34) > 0x1ffff || (v35 = v32->f0x30_32, (v34 & v35) != v35)) continue;
                        v36 = (void *)v32->f0x0_64;
                        if (v36 == NULL) continue;
                        v37 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                        v38 = v37->f0xc_32;
                        v39 = ((char *)(v36)) + v33 * v32->f0x8_32;
                        v40 = *(uint16_u *)(((char *)(v39)) + 76);
                        v41 = v40 - v38;
                        v42 = (v38 + v37->f0x9c_32 > v40) & (v40 >= v38);
                        if (v42 == 1) {
                            v43 = (void *)v37->f0xa0_64;
                            *(uint64_u *)&local_c8[16] = v41;
                            v44 = *(uint32_u *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)v41 << 3)) + 12);
                            if (v44 > 0) {
                                v45 = *(uint32_u *)local_2d8;
                                if (v45 != 0) {
                                    v46 = v45;
                                    v47 = v44;
                                    v48 = *(ptr_u *)&local_2d8[16];
                                    goto L_b21;
                                }
                            }
                            v1 = *(uint32_u *)&local_80[32];
                            goto L_b27;
                        }
                        v49 = *(uint32_u *)local_2d8;
                        if (v49 != 0) {
                            v48 = *(ptr_u *)&local_2d8[16];
                            *(uint64_u *)&local_c8[16] = v41;
                            v46 = v49;
                            v47 = 1;
                        L_b21:
                            v50 = 0;
                            do {
                                *(uint16_u *)&local_80[30] = v40;
                                if (v42 != 0) {
                                    v51 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v37->f0xa0_64 + (*(uint64_u *)&local_c8[16] << 3)) + 16) + v50 * 24 + 12);
                                    *(uint16_u *)&local_80[30] = v51;
                                    v52 = v51;
                                } else {
                                    v52 = v40;
                                }
                                v53 = v52 * 0x85ebca6b;
                                v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                                v55 = (v54 >> 16) ^ v54;
                                v56 = (uint8_t)v55 & 0x7f;
                                v57 = v55 >> 7;
                                for (;;) {
                                    v58 = v57 & (v46 - 1);
                                    v59 = ((char *)(v48)) + (uint64_t)v58 * 48;
                                    v60 = *(uint128_t *)v59;
                                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v61 != 0) {
                                        v62 = (uint16_t)v61;
                                        for (;;) {
                                            *(uint32_u *)&local_c8[52] = v62;
                                            *(ptr_u *)&local_c8[40] = v48;
                                            *(uint64_u *)&local_c8[24] = ctz32(v62);
                                            v63 = *(uint64_u *)&local_c8[24];
                                            if (*(uint16_u *)(((char *)(v59)) + (*(uint64_u *)&local_c8[24] << 1) + 16) == *(uint16_u *)&local_80[30]) {
                                                v1 = *(uint32_u *)&local_80[32];
                                                if ((v63 | (v58 << 4)) == -1) {
                                                    v48 = *(ptr_u *)&local_c8[40];
                                                    goto break_b26;
                                                }
                                                v64 = *(ptr_u *)&local_c8[64];
                                                v65 = (uint32_t)*(uint64_u *)&local_80[16] - 1;
                                                *(uint64_u *)&local_80[16] = v65;
                                                v66 = ((char *)(v64)) + (v65 << 2);
                                                if (v66 != v30) {
                                                    *(uint32_u *)v30 = *(uint32_u *)v66;
                                                    v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                                                }
                                                v67 = *(uint32_u *)&local_80[36];
                                                v68 = *(uint64_u *)&local_c8[32] + ((uint64_t)v67 << 2);
                                                *(uint32_u *)v68 = 0x1ffff;
                                                v69 = ((uint64_t)v39 - v32->f0x0_64) / v32->f0x8_32;
                                                v70 = (void *)v32->f0x28_64;
                                                *(uint32_u *)&local_80[36] = v67 + 1;
                                                v71 = v69 & 0x1ffff;
                                                *(uint32_u *)v68 = (*(uint32_u *)(((char *)(v70)) + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
                                                goto L_b27;
                                            }
                                            v72 = *(uint32_u *)&local_c8[52];
                                            v48 = *(ptr_u *)&local_c8[40];
                                            v73 = (v72 - 1) & v72;
                                            if (v73 == 0) break;
                                            v62 = v73;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                                        v1 = *(uint32_u *)&local_80[32];
                                        break;
                                    }
                                    v57 = v58 + 1;
                                }
                            break_b26:
                                v50 = v50 + 1;
                            } while (v50 != v47);
                        }
                    L_b27:
                        v74 = sub_144f61a90(v39);
                        v75 = *(uint32_u *)local_478;
                        if (v75 == 0) continue;
                        v76 = (uint32_t)(uint16_t)v74 * 0x85ebca6b;
                        v77 = ((v76 >> 13) ^ v76) * 0xc2b2ae35;
                        v78 = (v77 >> 16) ^ v77;
                        v79 = *(ptr_u *)&local_478[16];
                        v80 = (uint8_t)v78 & 0x7f;
                        v81 = v78 >> 7;
                        for (;;) {
                            v82 = v81 & (v75 - 1);
                            v83 = ((char *)(v79)) + (uint64_t)v82 * 48;
                            v84 = *(uint128_t *)v83;
                            v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v85 != 0) {
                                v86 = (uint16_t)v85;
                                for (;;) {
                                    v87 = ctz32(v86);
                                    if (*(uint16_u *)(((char *)(v83)) + ((uint64_t)v87 << 1) + 16) == (uint16_t)v74) {
                                        if ((v87 | (v82 << 4)) == -1) goto break_b31;
                                        v88 = *(ptr_u *)&local_c8[64];
                                        v89 = (uint32_t)*(uint64_u *)&local_80[16] - 1;
                                        *(uint64_u *)&local_80[16] = v89;
                                        v90 = ((char *)(v88)) + (v89 << 2);
                                        if (v90 != v30) {
                                            *(uint32_u *)v30 = *(uint32_u *)v90;
                                        }
                                        v91 = *(uint32_u *)&local_80[36];
                                        v92 = *(ptr_u *)&local_c8[32];
                                        v93 = ((struct s_141216790_40 *)(*(ptr_u *)&g_14ab7f648));
                                        *(uint32_u *)&local_80[36] = v91 + 1;
                                        v94 = ((char *)(v92)) + ((uint64_t)v91 << 2);
                                        *(uint32_u *)v94 = 0x1ffff;
                                        v1 = *(uint32_u *)&local_80[32];
                                        v95 = (uint32_t)(((uint64_t)v39 - v93->f0x0_64) / v93->f0x8_32) & 0x1ffff;
                                        *(uint32_u *)v94 = (*(uint32_u *)(v93->f0x28_64 + ((uint64_t)v95 << 2)) & 0xfffe0000) | v95;
                                        goto break_b31;
                                    }
                                    v96 = (v86 - 1) & v86;
                                    if (v96 == 0) break;
                                    v86 = v96;
                                }
                            }
                            if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) break;
                            v81 = v82 + 1;
                        }
                    break_b31:;
                    } while ((uint64_t)v30 != *(uint64_u *)&local_c8[64]);
                }
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_80[36];
                v97 = ((struct s_1400720b0_36 *)(*(ptr_u *)&local_c8[56]));
                v98 = a5;
                v99 = (uint32_t)sub_141217330(v97, ((struct s_1400095e0_32 *)(local_c8)), v1, (uint32_t)v98);
                v100 = (int32_t)v97->f0x90_32 <= (int32_t)v97->f0x94_32;
                sub_141217560(((struct s_1400056a0_0 *)(local_478)));
                v101 = *(uint64_u *)&local_478[16];
                if ((uint64_t)local_458 != v101 && v101 != 0) {
                    sub_144d9c130(v101);
                }
                sub_141217560(((struct s_1400056a0_0 *)(local_2d8)));
                v102 = *(uint64_u *)&local_2d8[16];
                v12 = *(uint64_u *)&local_80[16];
                if ((uint64_t)local_2b8 != v102 && v102 != 0) {
                    sub_144d9c130(v102);
                }
                if (((v99 < v98) & v100) == 0) {
                    return v99;
                }
                v15 = *(uint64_u *)&local_168[48];
                v16 = *(uint32_u *)&local_c8[48];
                v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_168[56]));
                v1 = v99;
                v10 = v98;
            }
            *(uint32_u *)&local_80[4] = v12;
        }
    }
    if ((uint32_t)v12 == 0) {
        return v1;
    }
    v1 = (uint32_t)sub_141217330(((struct s_1400720b0_36 *)(*(uint64_u *)&local_c8[56])), ((struct s_1400095e0_32 *)(local_80)), v1, v10);
    return v1;
}

void *sub_141217070(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + *(uint64_u *)(g_14652d498 + ((uint64_t)a2 << 3));
}

uint64_t class_14652bed0::vf13()
{
    uint64_t v1;

    v1 = this->f0x58_64;
    return v1 == 0 ? v1 : v1 + 8;
}

uint64_t class_14652be60::vf13()
{
    uint64_t v1;

    v1 = this->f0x58_64;
    return v1 == 0 ? v1 : v1 + 16;
}

void sub_1412170b0(struct s_1412170b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int64_t v1;
    bool v2, v31;
    uint32_t v3, v5, v10, v11;
    uint64_t v4, v6, v7, v8, v13, v15, v16, v18, v20, v22, v24, v32, v33, v34, v36;
    void *v9, *v12, *v14, *v17, *v23, *v35, *v37, *v38;
    v256_t v19, v21, v25, v26, v27, v28;
    uint128_t v29, v30;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (uint32_t)((uint64_t)v1 >> 2) == 0;
    if (v2) {
        return;
    }
    v3 = a1->f0x4_32;
    v4 = a1->f0x8_64;
    v5 = v3 + (uint64_t)(v1 >> 2);
    v6 = (uint64_t)v3 << 2;
    if (v5 > a1->f0x0_32) {
        if (v3 >= 2) {
            v7 = 0;
            do {
                v8 = v7 + 4;
                *(uint32_u *)v8 = *(uint32_u *)(v4 + v7 + 4);
                v7 = v8;
            } while (v6 - 4 != v7);
        }
        if (v4 == 0) {
            a1->f0x8_64 = 0;
        }
        a1->f0x0_32 = v5;
    }
    if (v4 + v6 != (uint64_t)a2) {
        v9 = (void *)a1->f0x8_64;
        v10 = (uint32_t)(((uint64_t)a2 - v4) >> 2);
        v11 = v3 - v10;
        v12 = ((char *)(v9)) + v6;
        v13 = (uint64_t)v10 << 2;
        v14 = ((char *)(v9)) + v13;
        if (v11 >= (uint32_t)((uint64_t)v1 >> 2)) {
            v15 = (uint32_t)((uint64_t)v1 >> 2);
            v16 = v15 << 2;
            if (!v2) {
                v17 = v12;
                v18 = 0;
                do {
                    if (v17 != NULL) {
                        *(uint32_u *)v17 = *(uint32_u *)(((char *)(v17)) - v16);
                    }
                    v18 = v18 - 4;
                    v17 = ((char *)(v17)) + 4;
                } while (-v16 != v18);
            }
            if ((uint64_t)v12 - v16 != (uint64_t)v14) {
                v19 = concat256_128(ymm4h, xmm4);
                v20 = v6 - ((v15 + v10) << 2) - 4;
                v21 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v22 = 0;
                v23 = ((char *)(v12)) - 32;
                do {
                    v24 = v22 + 8;
                    v25 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                    v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v25, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(v19, v19));
                    v28 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)), u128(0x20008000a, 0x40006000c000e))), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   -v16,   v23,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
                    __unknown("unlifted vpmaskmovd mem=rw",   v23,   trunc128_256(v28),   v30,   extract128_256(v28, 128),   v29);
                    v22 = v24;
                    v23 = ((char *)(v23)) - 32;
                } while ((((v20 >> 2) + 8) & 0xfffffffffffffff8) != v22);
            }
            while (a3 != a4) {
                *(uint32_u *)v14 = *(uint32_u *)a3;
                a3 = ((char *)(a3)) + 4;
                v14 = ((char *)(v14)) + 4;
            }
        } else {
            v31 = v10 == v3;
            if (!v31) {
                v32 = 0;
                do {
                    v33 = (uint64_t)v12 + ((uint64_t)(uint32_t)((uint64_t)v1 >> 2) << 2) - ((uint64_t)v11 << 2) + v32;
                    if (v33 != 0) {
                        *(uint32_u *)v33 = *(uint32_u *)(((char *)(v14)) + v32);
                    }
                    v32 = v32 + 4;
                } while (v6 - v13 != v32);
            }
            v34 = (uint64_t)v11 << 2;
            v35 = ((char *)(a3)) + v34;
            if (!v31) {
                v36 = 0;
                do {
                    *(uint32_u *)(((char *)(v14)) + v36) = *(uint32_u *)(((char *)(a3)) + v36);
                    v36 = v36 + 4;
                } while (v34 != v36);
            }
            if (v35 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 2);
                return;
            }
            v37 = ((char *)(v14)) + v34;
            do {
                if (v37 != NULL) {
                    *(uint32_u *)v37 = *(uint32_u *)v35;
                }
                v35 = ((char *)(v35)) + 4;
                v37 = ((char *)(v37)) + 4;
            } while (v35 != a4);
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 2);
            return;
        }
        v38 = (void *)(v6 + a1->f0x8_64);
        do {
            if (v38 != NULL) {
                *(uint32_u *)v38 = *(uint32_u *)a3;
            }
            a3 = ((char *)(a3)) + 4;
            v38 = ((char *)(v38)) + 4;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 2);
    return;
}

int32_t sub_141217330(struct s_141217330_0 *a1, struct s_141217330_1 *a2, int32_t a3, int32_t a4)
{
    int32_t v1;
    uint32_t v2, v7, v9, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v29, v30, v31,
        v32;
    uint64_t v3, v4, v6;
    void *v5, *v10, *v13, *v19, *v27, *v33;
    struct s_141217330_32 *v8;
    uint128_t v24, v28, v34;
    struct s_1406dea10_0 *v35;
    uint128_t local_58;

    v1 = a2->f0x4_32;
    v2 = a3;
    if (((a3 >= a4) | (v1 < 1)) != 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = sub_14154ba10(((struct s_14005bce0_43 *)(a1)), (uint32_t)v3, (uint32_t)v1);
        v5 = (void *)a2->f0x8_64;
        v6 = v3 << 2;
        sub_1407981c0(((char *)(v5)) + v6, ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2));
        v7 = *(uint32_u *)(a2->f0x8_64 + v6);
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v9 = v7 & 0x1ffff;
            v10 = (void *)v8->f0x28_64;
            v11 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2));
            if ((v7 ^ v11) <= 0x1ffff && (v12 = v8->f0x30_32, (v11 & v12) == v12)) {
                v13 = (void *)v8->f0x0_64;
                if (v13 != NULL) {
                    v14 = v8->f0x8_32;
                    v15 = v9 * v14;
                    v16 = v15 / v14;
                    v17 = a1->f0x80_32;
                    if (v17 != 0) {
                        v18 = v16 & 0x1ffff;
                        v19 = (void *)a1->f0x88_64;
                        v20 = (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                        v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                        v23 = (v22 >> 16) ^ v22;
                        v24 = (uint8_t)v23 & 0x7f;
                        v25 = v23 >> 7;
                        for (;;) {
                            v26 = v25 & (v17 - 1);
                            v27 = ((char *)(v19)) + (uint64_t)v26 * 80;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = (uint16_t)v29;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2) + 16) != v20) goto continue_141217519;
                                    if ((v31 | (v26 << 4)) != -1) goto L_b10;
                                    goto break_b8;
                                continue_141217519:
                                    v32 = (v30 - 1) & v30;
                                    v30 = v32;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                            v25 = v26 + 1;
                        }
                    }
                break_b8:
                    v33 = ((char *)(v13)) + v15;
                    sub_144f92060(((uint64_t)(v33)), ((struct s_1401a1ca0_37 *)(&local_58)));
                    v34 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_58)), 5);
                    v35 = (struct s_1406dea10_0 *)sub_1452a1f30(a1, (uint32_t)v34, (uint32_t)(v34 >> 32));
                    if (v35 != NULL) {
                        v2 = v2 + (uint8_t)sub_1406dea10(v35, ((struct s_14001cf20_0 *)(v33)));
                        sub_142079dc0(a1, v33);
                        if ((int32_t)a1->f0x90_32 > (int32_t)a1->f0x94_32) {
                            return v2;
                        }
                    }
                }
            }
        }
    L_b10:
        v3 = v3 + 1;
        if (v3 >= (uint64_t)v1) {
            return v2;
        }
    } while ((int32_t)v2 < a4);
    return v2;
}

void sub_141217560(struct s_141217560_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 48;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v20 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (v20 != v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v20;
    a1->f0x0_32 = 8;
    return;
}

int32_t sub_141217740(struct s_141217740_0 *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v12, v13, v14, v22, v23, v24;
    int32_t v2;
    void *v3, *v8, *v15, *v18, *v25;
    uint32_t v4, v5, v9, v10, v11, v16, v17, v19, v20, v21, v26, v27, v28, v29;
    struct s_141217740_32 *v7;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (uint32_t)a2;
    v2 = a1->f0x4_32;
    *(uint64_u *)&local_68[24] = a4;
    *(uint64_u *)&local_68[32] = a3;
    if (v2 <= a2) {
        return v1;
    }
    v3 = (void *)a1->f0x8_64;
    local_70 = (uint64_t)a1;
    local_74 = v2;
    v4 = *(uint32_u *)(((char *)(v3)) + (v1 << 4) + 4);
    local_78 = v4;
    v5 = v4;
    do {
        v6 = a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 4);
        if (v5 != *(uint32_u *)(v6 + 4)) {
            return v1;
        }
        v7 = ((struct s_141217740_32 *)(*(ptr_u *)(v6 + 8)));
        if (v7 == NULL) goto continue_b28;
        v8 = (void *)v7->f0x40_64;
        v9 = v7->f0x30_32 << 4;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 48 + (v10 & 0xf)))) break;
                v11 = v10 + 1;
                if (v9 == v11) {
                    v10 = v9;
                    break;
                }
                v10 = v11;
            }
        }
        v12 = (uint64_t)v9 * 3;
        v13 = (uint64_t)(v10 >> 4) * 48 + ((uint64_t)(v10 & 0xf) << 1);
        if (v13 != v12) {
            v14 = v13 + 16;
            do {
                v15 = ((char *)(v8)) + v14;
                sub_141217a10(((struct s_1400056a0_0 *)(*(uint64_u *)&local_68[32])), ((struct s_1400155c0_1 *)(local_68)), v15);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v16 = *(uint32_u *)&local_68[12];
                    *(uint16_u *)((uint64_t)(v16 >> 4) * 48 + *(uint64_u *)local_68 + ((uint64_t)(v16 & 0xf) << 1) + 16) = *(uint16_u *)v15;
                }
                if (v10 == v9) {
                    v17 = v9;
                    goto continue_b18;
                }
                v17 = v10 + 1;
                for (;;) {
                    if (v17 >= v9) {
                        if (v17 == v9) {
                            v17 = v9;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 48 + (v17 & 0xf)))) break;
                    v17 = v17 + 1;
                }
            continue_b18:
                v14 = (uint64_t)(v17 >> 4) * 48 + ((uint64_t)(v17 & 0xf) << 1) + 16;
                v10 = v17;
            } while (v14 != v12 + 16);
        }
        v18 = (void *)v7->f0x1e0_64;
        v19 = v7->f0x1d0_32 << 4;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v20 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 48 + (v20 & 0xf)))) break;
                v21 = v20 + 1;
                if (v19 == v21) {
                    v20 = v19;
                    break;
                }
                v20 = v21;
            }
        }
        v22 = (uint64_t)v19 * 3;
        v23 = (uint64_t)(v20 >> 4) * 48 + ((uint64_t)(v20 & 0xf) << 1);
        if (v23 == v22) {
            a1 = (struct s_141217740_0 *)local_70;
            v5 = local_78;
            goto continue_b28;
        }
        v24 = v23 + 16;
        for (;;) {
            v25 = ((char *)(v18)) + v24;
            sub_141217a10(((struct s_1400056a0_0 *)(*(uint64_u *)&local_68[24])), ((struct s_1400155c0_1 *)(local_68)), v25);
            if (*(uint8_t *)&local_68[16] == 1) {
                v26 = *(uint32_u *)&local_68[12];
                *(uint16_u *)((uint64_t)(v26 >> 4) * 48 + *(uint64_u *)local_68 + ((uint64_t)(v26 & 0xf) << 1) + 16) = *(uint16_u *)v25;
            }
            if (v20 != v19) {
                v27 = v20 + 1;
                for (;;) {
                    if (v27 >= v19) {
                        if (v27 == v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v27 >> 4) * 48 + (v27 & 0xf)))) goto L_b37;
                    v27 = v27 + 1;
                }
                v27 = v19;
            } else {
                v27 = v19;
            }
        L_b37:
            v24 = (uint64_t)(v27 >> 4) * 48 + ((uint64_t)(v27 & 0xf) << 1) + 16;
            if (v24 == v22 + 16) {
                a1 = (struct s_141217740_0 *)local_70;
                v5 = local_78;
                break;
            }
            v20 = v27;
        }
    continue_b28:
        v28 = local_74;
        v29 = (uint32_t)v1 + 1;
        v1 = v29;
    } while (v29 != v28);
    return (uint64_t)v28;
}

void sub_141217a10(struct s_141217a10_0 *a1, struct s_141217a10_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    uint16_t v2;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint16_u *)a3;
            v3 = v1 - 1;
            v4 = (uint32_t)v2 * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 48;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint16_u *)(((char *)(v10)) + ((uint64_t)v14 << 1) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 48 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b19;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b19:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b22;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x10_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 48 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b22:
        sub_143b5f8b0(a1, v23 << 1);
    }
    return;
}
