#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006c4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14006bd00.h"
#include "unsorted/14006bd30.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006bee0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14006d1b0.h"
#include "unsorted/14006d810.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/142094460.h"
#include "unsorted/143d39050.h"
#include "unsorted/143d39070.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a18680.h"

uint64_t sub_14006c4f0(struct s_14006c4f0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    uint32_t v1, v9, v11, v26, v28, v29, v33, v37, v46, v55, v65, v67, v79;
    struct s_14006c4f0_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v10, v25, v32, v36, v39, v40, v42, v43, v44, v45, v48, v52, v57, v62,
        v68, v71, v77, v78, v80, v81;
    uint8_t v4, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27, v30, v31, v34, v35, v38,
        v50, v59, v61, v70, v73;
    struct s_14006c4f0_34 *v12;
    bool v41;
    void *v47, *v49, *v51, *v53, *v56, *v58, *v60, *v63, *v64, *v66, *v69, *v72, *v74, *v75, *v76;
    struct s_14006c4f0_42 *v54;
    uint8_t local_3fa;
    uint8_t local_3f9;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[15];
    uint8_t local_3d9[89];
    uint8_t local_380[15];
    uint8_t local_371[89];
    uint8_t local_318[15];
    uint8_t local_309[89];
    uint8_t local_2b0[15];
    uint8_t local_2a1[89];
    uint8_t local_248[104];
    uint8_t local_1e0[104];
    uint8_t local_178[104];
    uint8_t local_110[104];
    uint8_t local_a8[104];

    v1 = *(uint32_u *)a2;
    v2 = (struct s_14006c4f0_33 *)a9;
    local_3f9 = a4;
    local_3fa = a3;
    v3 = sub_14006bee0(v1);
    if ((uint32_t)v3 <= 63) {
        v4 = a5;
        v5 = (uint32_t)v3;
        if (((local_3f9 ^ 1) | v4) == 0 && local_3fa <= 8) {
            if (((uint32_t)296 >> ((uint32_t)local_3fa & 0x1f)) & 1) {
                v6 = a1->f0x8_64;
                if ((uint8_t)sub_14006bd80(v6, a1->f0x61_8) == 0) {
                    if ((uint8_t)sub_142094460(v6) == 0) goto L_b95;
                }
            }
        }
        v7 = sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, v1);
        v8 = a1->f0x28_64;
        if ((v4 | a10 | !((v8 >> (v5 & 0x3f)) & 1)) == 1) {
            v9 = a7;
            local_3f8 = v7;
            local_3f0 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
            v10 = sub_144ec39f0(a1, v5);
            if (v9 == 0) {
            } else {
                v11 = (v9 ^ 2) | a8;
                if (v11 != 0) {
                    v12 = (struct s_14006c4f0_34 *)local_3f8;
                    if (v12 == NULL) goto L_b14;
                    v13 = a1->f0x61_8 & 1;
                    if (v13 != 0) goto L_b13;
                    goto L_b14;
                }
            }
            v12 = (struct s_14006c4f0_34 *)local_3f8;
            if (v12 == NULL) {
                v14 = a6;
                if (((((local_3f0 & v8) != 0) ^ v14) | ((uint8_t)v10 ^ local_3f9)) != 1) goto L_b95;
                v15 = v14;
                goto L_b18;
            }
        L_b13:
            if (v2->f0x50_64 == 0) {
                v16 = a6;
                v17 = (uint8_t)v10 ^ local_3f9;
                v18 = (((local_3f0 & v8) != 0) ^ v16) | v17;
                v19 = a10;
                v20 = v17;
                v15 = v16;
                goto L_b37;
            }
        L_b14:
            v21 = a6;
            v15 = v21;
            v19 = a10;
            if (((((local_3f0 & v8) != 0) ^ v21) | ((uint8_t)v10 ^ local_3f9)) == 0) {
                if (v12 == NULL) goto L_b95;
                v18 = 0;
                v20 = 0;
            L_b37:
                if ((v18 | v19) != 1) goto L_b95;
                if (((v20 ^ 1) | v19) == 0) {
                    v22 = local_3f9;
                    v12->f0x20_32 = *(uint32_u *)&g_14abbef40;
                    if (v22 != 0) {
                        if (v1 == 0xf9c8d7fc || v1 == 0xe91d4563) {
                            if ((uint8_t)sub_14006bd00(a1, 0x45497c0d) != 0) {
                                v23 = local_3fa;
                                v24 = *(uint8_t *)(local_3f8 + 37);
                                *(uint128_u *)&local_a8[80] = 0;
                                *(uint64_u *)&local_a8[96] = 0;
                                sub_14006c4f0(a1, &g_146700b80, v23, 0, 0, 0, 0, 0, local_a8, 0);
                                v25 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
                                if (v25 != 0) {
                                    v26 = *(uint32_u *)a2;
                                    *(ptr_u *)v25 = a1;
                                    *(uint32_u *)(v25 + 8) = v26;
                                }
                                *(ptr_u *)&local_2a1[65] = (void *)sub_143d39050;
                                *(ptr_u *)&local_2a1[73] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_2a1[81] = (void *)sub_140004380;
                                sub_14006c4f0(a1, &g_146700b80, v24 & 0xf, 1, 0, 0, 0, 0, local_2b0, 0);
                                v15 = a6;
                            }
                            v27 = local_3fa;
                            *(uint128_u *)&local_110[80] = 0;
                            *(uint64_u *)&local_110[96] = 0;
                            sub_14006c4f0(a1, *(uint32_u *)a2 == 0xf9c8d7fc ? (uint64_t)&g_146700b84 : (uint64_t)&g_1466cea30, v27, 0, 0, 0, 0, 0, local_110, 0);
                        }
                        v28 = *(uint32_u *)a2;
                        if (v28 != 0x45497c0d) {
                            v29 = v28;
                        } else {
                            if ((uint8_t)sub_14006bd00(a1, 0xe91d4563) != 0) {
                                v30 = local_3fa;
                                v31 = *(uint8_t *)(local_3f8 + 37);
                                *(uint128_u *)&local_178[80] = 0;
                                *(uint64_u *)&local_178[96] = 0;
                                sub_14006c4f0(a1, &g_146700b84, v30, 0, 0, 0, 0, 0, local_178, 0);
                                v32 = (uint64_t)local_309 & 0xfffffffffffffff0;
                                if (v32 != 0) {
                                    v33 = *(uint32_u *)a2;
                                    *(ptr_u *)v32 = a1;
                                    *(uint32_u *)(v32 + 8) = v33;
                                }
                                *(ptr_u *)&local_309[65] = (void *)sub_143d39050;
                                *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_309[81] = (void *)sub_140004380;
                                sub_14006c4f0(a1, &g_146700b84, v31 & 0xf, 1, 0, 0, 0, 0, local_318, 0);
                                v15 = a6;
                            }
                            if ((uint8_t)sub_14006bd00(a1, 0xf9c8d7fc) != 0) {
                                v34 = local_3fa;
                                v35 = *(uint8_t *)(local_3f8 + 37);
                                *(uint128_u *)&local_1e0[80] = 0;
                                *(uint64_u *)&local_1e0[96] = 0;
                                sub_14006c4f0(a1, &g_1466cea30, v34, 0, 0, 0, 0, 0, local_1e0, 0);
                                v36 = (uint64_t)local_371 & 0xfffffffffffffff0;
                                if (v36 != 0) {
                                    v37 = *(uint32_u *)a2;
                                    *(ptr_u *)v36 = a1;
                                    *(uint32_u *)(v36 + 8) = v37;
                                }
                                *(ptr_u *)&local_371[65] = (void *)sub_143d39050;
                                *(ptr_u *)&local_371[73] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_371[81] = (void *)sub_140004380;
                                sub_14006c4f0(a1, &g_1466cea30, v35 & 0xf, 1, 0, 0, 0, 0, local_380, 0);
                                v15 = a6;
                            }
                            v29 = *(uint32_u *)a2;
                        }
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                        if (v29 != 0x4b252ffc && v29 != 0x115b320f) goto L_b68;
                        v38 = local_3fa;
                        *(uint128_u *)&local_248[80] = 0;
                        *(uint64_u *)&local_248[96] = 0;
                        sub_14006c4f0(a1, v29 == 0x115b320f ? (uint64_t)&g_146544b8c : (uint64_t)&g_14666d4a0, v38, 0, 0, 0, 0, 0, local_248, 0);
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                        goto L_b68;
                    }
                } else if (local_3f9 != 0) goto L_b68;
                if (local_3fa == 10) {
                    if ((*(uint32_u *)(v12->f0x8_64 + 44) & 4) != 0) {
                        v39 = sub_145a18680(a1);
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                        if ((uint8_t)v39 != 0) {
                            v40 = (uint64_t)local_3d9 & 0xfffffffffffffff0;
                            if (v40 != 0) {
                                *(ptr_u *)v40 = a1;
                            }
                            *(ptr_u *)&local_3d9[65] = (void *)sub_143d39070;
                            *(ptr_u *)&local_3d9[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_3d9[81] = (void *)sub_140004380;
                            sub_14006c4f0(a1, v12->f0x8_64 + 16, 10, 0, 0, 0, 0, 0, local_3e8, 0);
                            goto L_b95;
                        }
                    }
                }
            L_b68:
                v41 = v4 == 0;
                if (!v41) {
                    v42 = v12->f0x0_64;
                    if (v15 == 0) {
                        v43 = ~v42 & a1->f0x28_64;
                    } else {
                        v43 = v42 | a1->f0x28_64;
                    }
                    a1->f0x28_64 = v43;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = (struct s_14006c4f0_34 *)local_3f8;
                }
                v44 = (v41 ? ~a1->f0x28_64 : 0xffffffffffffffff) & v12->f0x0_64;
                if (local_3f9 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v45 = ~((local_3fa != 9 ? ~local_3f0 : 0xffffffffffffffff) & a1->f0x30_64) & v44;
                    if (v45 == 0) goto L_b95;
                    a1->f0x20_64 = a1->f0x20_64 & ~v45;
                    v46 = a1->f0x6c_32;
                    if (v46 != 0) {
                        v47 = (void *)a1->f0x70_64;
                        local_3fa = local_3fa & 0xf;
                        v48 = 0;
                        do {
                            v49 = v47 + v48;
                            v50 = *(uint8_t *)(v49 + 36);
                            if (!((v45 >> ((uint64_t)v50 & 0x3f)) & 1)) goto continue_14006cdf1;
                            v51 = v49 + 37;
                            *(uint8_t *)v51 = (*(uint8_t *)v51 & 0xd0) + local_3fa;
                            if ((uint32_t)v3 != v50) {
                                v52 = sub_144ec39f0(a1, v50);
                                v53 = v49 + 38;
                                v54 = (struct s_14006c4f0_42 *)local_3f8;
                                *(uint8_t *)v53 = (*(uint8_t *)v53 & 0xfb) | ((uint8_t)v52 << 2);
                                *(uint32_u *)(v49 + 32) = v54->f0x20_32;
                            }
                        continue_14006cdf1:
                            v48 = v48 + 40;
                        } while (((uint64_t)v46 << 3) + ((uint64_t)v46 << 5) != v48);
                    }
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                    }
                    a1->f0x30_64 = a1->f0x30_64 | ((local_3fa != 9 ? ~local_3f0 : 0xffffffffffffffff) & v44);
                    a1->f0x20_64 = a1->f0x20_64 | v44;
                    v55 = a1->f0x6c_32;
                    if (v55 != 0) {
                        v56 = (void *)a1->f0x70_64;
                        local_3fa = local_3fa & 0xf;
                        v57 = 0;
                        do {
                            v58 = v56 + v57;
                            v59 = *(uint8_t *)(v58 + 36);
                            if (!((v44 >> ((uint64_t)v59 & 0x3f)) & 1)) goto continue_b83;
                            v60 = v58 + 37;
                            v61 = (*(uint8_t *)v60 & 0xf0) + local_3fa;
                            *(uint8_t *)v60 = v61;
                            *(uint8_t *)v60 = (v61 & 0xdf) | (((uint8_t)*(uint32_u *)(v12->f0x8_64 + 44) << 5) & 0x20);
                            if ((uint32_t)v3 != v59) {
                                v62 = sub_144ec39f0(a1, v59);
                                v63 = v58 + 38;
                                v12 = (struct s_14006c4f0_34 *)local_3f8;
                                *(uint8_t *)v63 = (*(uint8_t *)v63 & 0xfb) | ((uint8_t)v62 << 2);
                                *(uint32_u *)(v58 + 32) = v12->f0x20_32;
                            }
                        continue_b83:
                            v57 = v57 + 40;
                        } while (((uint64_t)v55 << 3) + ((uint64_t)v55 << 5) != v57);
                    }
                }
                a1->f0x60_8 = a1->f0x60_8 | 0x40;
                goto L_b95;
            }
        L_b18:
            v64 = (void *)a1 + 200;
            sub_140004b40(v64);
            v65 = a1->f0x14_32;
            if (v65 != 0) {
                v66 = (void *)a1->f0x18_64;
                v67 = *(uint32_u *)a2;
                v68 = 0;
                do {
                    v69 = v66 + v68;
                    if (*(uint32_u *)(v69 + 116) != v67) goto continue_14006c6e7;
                    v70 = *(uint8_t *)v69;
                    if ((uint8_t)((v70 & 2) == 0) == v4) goto continue_14006c6e7;
                    if (v70 >> 4 == local_3fa && ((v70 ^ local_3f9) & 1) == 0 && (v70 & 4) >> 2 == v15 && !((*(uint64_u *)(v69 + 88) != 0) ^ (v2->f0x50_64 != 0))) goto L_b44;
                continue_14006c6e7:
                    v68 = v68 + 120;
                } while ((uint64_t)v65 * 120 != v68);
            }
            if (v65 != a1->f0x10_32) {
                v71 = v65;
            } else {
                sub_14006d810((void *)a1 + 16, (v65 > 1 ? v65 >> 1 : 1) + v65);
                v71 = a1->f0x14_32;
            }
            v72 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v71 + 1;
            v73 = (local_3fa << 4) + local_3f9;
            v74 = v72 + (uint64_t)(uint32_t)v71 * 120;
            v75 = v74 + 116;
            *(uint32_u *)v75 = 0;
            *(uint8_t *)v74 = *(uint8_t *)v74 & 0xf4;
            v76 = v74 + 88;
            *(uint128_u *)v76 = 0;
            *(uint128_u *)(v74 + 100) = 0;
            *(uint32_u *)v75 = *(uint32_u *)a2;
            *(uint8_t *)v74 = v73 | (v4 << 1) | (v15 << 2);
            v77 = local_3f8;
            if ((uint64_t)v74 + 8 != (uint64_t)v2) {
                v78 = v2->f0x58_64;
                if (v78 != 0) {
                    ((fn_t)v78)(((uint64_t)v74 + 23) & 0xfffffffffffffff0, ((uint64_t)v2 + 15) & 0xfffffffffffffff0);
                    v77 = local_3f8;
                }
                *(uint64_u *)v76 = v2->f0x50_64;
                *(uint64_u *)(v74 + 96) = v78;
                *(uint64_u *)(v74 + 104) = v2->f0x60_64;
            }
            v79 = *(uint32_u *)&g_14abbef40;
            if (v77 == 0) {
                *(uint32_u *)(v74 + 112) = v79 + 0x7530;
                *(uint8_t *)v74 = *(uint8_t *)v74 | 8;
            } else {
                if (v9 != 1) {
                    v80 = a8;
                } else {
                    v80 = sub_14006d1b0(a1->f0x8_64, a8);
                }
                *(uint32_u *)(v74 + 112) = (uint32_t)v80 + v79;
            }
        L_b44:
            sub_144d9dab0(v64);
        }
    }
L_b95:
    v81 = v2->f0x60_64;
    if (v81 != 0) {
        v81 = ((fn_t)v81)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    return v81;
}
