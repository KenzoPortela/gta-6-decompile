#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140395160.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a690.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400725c0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140323580.h"
#include "unsorted/14049c070.h"
#include "unsorted/14049d1a0.h"
#include "unsorted/140691190.h"
#include "unsorted/140a6e8b0.h"
#include "unsorted/140b202b0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/141181d70.h"
#include "unsorted/142015a10.h"
#include "unsorted/142015f40.h"
#include "unsorted/14335a8a0.h"
#include "unsorted/14336d9f0.h"
#include "unsorted/143a110f0.h"
#include "unsorted/144e98420.h"
#include "unsorted/144ed2120.h"
#include "unsorted/144f8d270.h"
#include "unsorted/145073c10.h"
#include "unsorted/145230160.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145647140.h"

void sub_140395160(struct s_140395160_0 *a1)
{
    uint64_t r15;
    float v1, v41;
    uint8_t v2, v30, v32, v38, v42, v46, v57;
    uint64_t v3, v9, v22, v27, v28, v51, v55;
    uint128_t v4, v43, v44, v45, v48, v58, v59, v60, v61;
    uint32_t v5, v6, v7, v10, v12, v14, v21, v23, v24, v25, v26, v29, v31, v33, v35, v36, v40;
    bool v8, v11, v16, v20, v47, v62;
    int64_t v13, v15, v17, v18, v19;
    struct s_140395160_34 *v34;
    struct s_140395160_32 *v37;
    struct s_140395160_33 *v39;
    struct s_1400f70b0_0 *v49;
    int32_t v50, v54;
    void *v52;
    struct s_1400f70b0_0 *v53;
    struct s_143372180_0 *v56;
    uint8_t local_4148[48];
    uint8_t local_4118[76];
    uint128_t local_40c8;
    uint128_t local_40b8;
    uint128_t local_40a8;
    uint128_t local_4098;
    uint128_t local_4088;
    uint128_t local_4078;
    uint8_t local_4068[32];
    uint8_t local_4048[113];

    __chkstk();
    sub_14049d1a0(a1, local_4118);
    v1 = *(float_u *)&local_4118[68];
    v2 = *(uint8_t *)local_4118;
    if (v2 != 1) {
        if (!(v1 > 0.0f)) {
            return;
        }
    }
    if (v2 != 1) {
        v3 = (uint64_t)local_4118;
        v4 = (uint128_t)as_u32(v1);
    } else if ((a1->f0x3c0_32 & 4) != 0) {
        v3 = (uint64_t)local_4118;
        v4 = (uint128_t)as_u32(v1);
    } else {
        v5 = *(uint32_u *)&local_4118[72];
        v6 = *(uint32_u *)&g_149df7250;
        for (;;) {
        continue_b6:
            if ((v6 & 0x1ff0000) == 0) {
                v7 = *(uint32_u *)&g_149df7250;
                v8 = v6 == v7;
                *(uint32_u *)&g_149df7250 = v8 ? v6 + 1 : v7;
                if (v6 == v7) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = *(uint32_u *)&g_149df7250;
                v11 = v6 == v10;
                *(uint32_u *)&g_149df7250 = v11 ? v6 + 256 : v10;
                if (v6 != v10) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = ((uint32_t)*(uint64_u *)&g_149df7258 >> 7) & 0xffffff;
                v13 = *(uint64_u *)&g_149df7258;
                v14 = v12;
                while (v14 != 0) {
                    if (v13 < 4294967296) {
                        pause();
                        v13 = *(uint64_u *)&g_149df7258;
                    } else {
                        v15 = *(uint64_u *)&g_149df7258;
                        v16 = v13 == v15;
                        *(uint64_u *)&g_149df7258 = v16 ? v13 + -4294967296 : v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) {
                            v6 = v9;
                            goto continue_b6;
                        }
                        v13 = v17;
                    }
                    v14 = v14 - 1;
                }
                v18 = *(uint64_u *)&g_149df7258;
                do {
                    *(uint64_u *)local_4068 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_4068) {
                        if ((uint8_t)sub_140006180(&g_149df7258, 1, local_4068) != 0) {
                            v6 = v9;
                            goto continue_b6;
                        }
                    }
                    v19 = *(uint64_u *)&g_149df7258;
                    v20 = v18 == v19;
                    *(uint64_u *)&g_149df7258 = v20 ? v18 + -4294967296 : v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_4068 != (uint64_t)v18);
                v6 = v9;
            }
        }
        v21 = (uint32_t)sub_144e98420(a1);
        if (v21 == 0) {
            v22 = 0;
        } else {
            v23 = *(uint32_u *)&g_149df7268;
            if (v23 == 0) {
                v22 = 0;
            } else {
                v24 = v23 - 1;
                v25 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                v27 = *(uint64_u *)&g_149df7270;
                v28 = ((v26 >> 16) ^ v26) & v24;
                v29 = *(uint32_u *)(v27 + (v28 << 3));
                v30 = v29 != 0;
                if (((v29 == v21) | (v29 == 0)) == 0) {
                    for (;;) {
                        v28 = (uint32_t)((v27 + 8 + (v28 << 3) - v27) >> 3) & v24;
                        v31 = *(uint32_u *)(v27 + (v28 << 3));
                        v32 = v31 != 0;
                        v30 = v32;
                        if ((v32 & (v31 != v21)) == 0) break;
                    }
                }
                if (v30 != 0) {
                    v33 = *(uint32_u *)(v27 + (v28 << 3) + 4);
                    if (v33 == 0x1ffff) {
                        v22 = 0;
                    } else {
                        v34 = *(ptr_u *)&g_14abb6918;
                        v35 = v33 & 0x1ffff;
                        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                        if ((~v36 & v34->f0x30_32) != 0) {
                            v22 = 0;
                        } else if ((v36 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                            v22 = 0;
                        } else {
                            v22 = v35 * v34->f0x8_32 + v34->f0x0_64;
                        }
                    }
                } else {
                    v22 = 0;
                }
            }
        }
        sub_140323580(&g_149df7250);
        v37 = (struct s_140395160_32 *)sub_145230430(a1);
        *(v256_u *)&local_4048[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_4048 = v256(0, 0, 0, 0);
        *(v256_u *)local_4068 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_4048[64] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[72] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[80] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[88] = 0x3f8000003f800000;
        *(uint64_u *)&local_4048[96] = 0;
        *(uint32_u *)&local_4048[104] = 0;
        v38 = (((uint8_t)v5 >> 3) & 1) | (*(uint8_t *)&local_4048[112] & 0xe0);
        *(uint8_t *)&local_4048[108] = (((uint8_t)((v5 >> 8) & 1) & (((uint8_t)v5 & 0x60) != 0)) << 2) | (((uint8_t)v5 >> 5) & 3) | (*(uint8_t *)&local_4048[108] & 0xf8);
        *(uint8_t *)&local_4048[112] = ((uint8_t)(v5 << 1) & 0xc) | (((((uint8_t)v5 >> 4) | (uint8_t)v5) & 1) << 1) | v38 | ((uint8_t)v5 & 0x10);
        sub_140a6ecb0(&local_4048[44], *(uint32_u *)(a1->f0x0_64 + 560));
        v39 = (struct s_140395160_33 *)a1->f0x0_64;
        if (v39 == NULL) {
            v40 = 0;
        } else {
            v40 = v39->f0x230_32;
        }
        v41 = *(float_u *)&local_4118[68];
        *(uint32_u *)&local_4048[48] = v40;
        *(float_u *)&local_4048[52] = v41;
        sub_142015a10(a1, &local_4048[32], &local_4048[40]);
        if (v37 != NULL) {
            v42 = v37->f0x30_8;
            if (v42 != 4) {
                if ((((int8_t)v5 > -1) & (v42 == 2)) == 0) goto L_14039548f;
            } else if ((int8_t)v5 <= -1) goto L_14039548f;
            v43 = *(uint128_t *)&local_4118[32];
            local_40a8 = v43;
            sub_140691710(local_4068, v37, &local_40a8);
            local_40b8 = *(uint128_t *)&local_4118[48];
            sub_140691710(local_4048, v37, &local_40b8);
            *(ptr_u *)&local_4048[16] = v37;
            *(uint128_t *)&local_4068[16] = v43;
            goto L_b34;
        }
    L_14039548f:
        v44 = *(uint128_t *)&local_4118[32];
        v45 = *(uint128_t *)&local_4118[48];
        *(uint64_u *)&local_4048[16] = 0;
        *(uint128_t *)local_4068 = v44;
        *(uint128_t *)&local_4068[16] = v44;
        *(uint128_t *)local_4048 = v45;
    L_b34:
        *(uint8_t *)&local_4048[56] = a1->f0x1098_8;
        *(uint64_u *)&local_4048[24] = v22;
        v3 = sub_14049c070(*(uint32_u *)(a1->f0x0_64 + 540));
        v46 = *(uint8_t *)&local_4048[108];
        v47 = v3 == 0;
        if (((v47 | ~v46) & 1) == 0) {
            *(uint64_u *)&local_4048[96] = *(uint64_u *)v3;
            *(uint128_t *)&local_4048[64] = *(uint128_t *)(v3 + 16);
            *(uint128_t *)&local_4048[80] = *(uint128_t *)(v3 + 32);
            *(uint32_u *)&local_4048[104] = *(uint32_u *)(v3 + 48);
        }
        if (v41 > 0.0f) {
            if ((*(uint8_t *)&local_4048[112] & 0x1e) == 0) {
                if ((((v46 & 2) == 0) & (v46 ^ 1)) == 0) {
                    sub_143a110f0(local_4068);
                }
            } else {
                sub_141181d70(local_4068);
            }
        }
        if (v47 || *(uint64_u *)(v3 + 56) == 0) {
            v4 = (uint128_t)as_u32(v41);
        } else {
            sub_142015f40(a1);
            v4 = (uint128_t)as_u32(v41);
        }
    }
    if (v2 != 2) {
        if ((uint8_t)(((r15 & 0xffffffffffffff00) | v2) - 4) <= 2) {
            v48 = insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v4)), 0, 32);
            v49 = *(ptr_u *)&g_14ab72e08;
            local_4078 = *(uint128_t *)&local_4118[16];
            v50 = (uint32_t)sub_144f8d270(v49, &local_4078, v48, local_4068, 1024, 0);
            if (v50 >= 1) {
                v51 = 0;
                do {
                    v52 = (void *)(*(uint64_u *)(*(uint64_u *)(local_4148 + v51 + 224) - 32) & 0xfffffffffffffff0);
                    if (v52 != NULL) {
                        sub_143371dc0(v52, local_4118);
                    }
                    v51 = v51 + 16;
                } while ((uint64_t)(uint32_t)v50 << 4 != v51);
                v3 = (uint64_t)local_4118;
            }
            v53 = *(ptr_u *)&g_14a9ec940;
            local_4088 = *(uint128_t *)&local_4118[16];
            v54 = (uint32_t)sub_144f8d270(v53, &local_4088, v48, local_4068, 1024, 0);
            if (v54 >= 1) {
                v55 = 0;
                do {
                    v56 = (struct s_143372180_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_4148 + v55 + 224) - 1780));
                    if (v56 != NULL) {
                        sub_143372180(v56, local_4118);
                    }
                    v55 = v55 + 16;
                } while ((uint64_t)(uint32_t)v54 << 4 != v55);
                v3 = (uint64_t)local_4118;
            }
            sub_143371d60(local_4118);
        }
        if ((v2 & 0xfe) != 2) {
            return;
        }
        v57 = v2 == 3;
    } else {
        sub_143371d60(local_4118);
        v57 = 0;
    }
    v58 = *(uint128_t *)(sub_145073c10() + 432);
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = *(uint128_t *)(sub_145073c10() + 400);
    local_4098 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
    local_40c8 = v60;
    ((__regs_t (*)(FD_ANYARGS))sub_140b202b0)(local_4118, &local_4098, &local_40c8, 1, 1, 1,   &v61);
    if ((uint8_t)sub_140b6d330(*(uint64_u *)(a1->f0x0_64 + 72), 0xb19506b0) != 0) {
        v61 = sub_144ed2120(a1, 0xb19506b0);
    }
    v62 = v2 == 2;
    if (!(as_f32((uint32_t)v61) > 0.0f)) {
        return;
    }
    if ((v62 | v57) == 0) {
        return;
    }
    sub_14335a8a0((uint32_t)v62 ^ 3, v61, 0.0f, 1.0f); return;
}
