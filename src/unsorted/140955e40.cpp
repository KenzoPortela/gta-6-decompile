#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140955e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140063820.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14058eb40.h"
#include "unsorted/14060bff0.h"
#include "unsorted/140623dc0.h"
#include "unsorted/14082a620.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140da15d0.h"
#include "unsorted/140fb8c20.h"
#include "unsorted/140fb9b70.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141542940.h"
#include "unsorted/1419b0ac0.h"
#include "unsorted/141f6fa70.h"
#include "unsorted/142d2b080.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144ea6770.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/14526f770.h"
#include "unsorted/145647140.h"
#include "unsorted/1456e0b90.h"

int8_t class_1462a8ca0::vf17(struct s_140955e40_1 *a2)
{
    uint32_t v1, v5, v6, v7, v18, v23, v25, v28, v30, v36, v37, v38, v40, v42, v49, v50, v51, v54, v56,
        v59;
    uint64_t v2, v3, v14, v15, v16, v17, v24, v34, v35, v41, v45, v47, v48, v55, v60, v63, v65, v66, v69;
    struct s_140955e40_32 *v4;
    uint128_t v8;
    struct s_140da2e90_0 *v9;
    int32_t v10, v32, v61, v64;
    struct s_140955e40_34 *v11;
    uint8_t v12, v13;
    void *v19, *v26, *v39, *v43, *v52, *v53, *v57, *v62, *v67, *v68, *v70;
    struct s_144f02e30_0 *v20;
    struct s_140955e40_35 *v21;
    struct s_140955e40_36 *v22;
    struct s_140955e40_37 *v27;
    struct s_140955e40_38 *v29;
    struct s_140955e40_39 *v31;
    struct s_140955e40_40 *v33;
    struct s_144f02e30_0 *v44;
    struct s_140955e40_42 *v46;
    struct s_140955e40_41 *v58;
    uint8_t local_20b8[56];
    uint32_t local_207c;
    uint8_t local_2078[8];
    uint64_t local_2070;
    uint128_t local_2068;
    uint8_t local_2058[16];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = v1;
        a2->f0x4000_32 = 0;
        return 1;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = v1;
        a2->f0x4000_32 = 0;
        return 1;
    }
    v5 = v1 >> 22;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v5) {
        v3 = v5;
        a2->f0x4000_32 = 0;
        return 1;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
        v3 = v7;
        a2->f0x4000_32 = 0;
        return 1;
    }
    if (*(uint8_t *)&g_1492c740a == 1) {
        v3 = v7;
        a2->f0x4000_32 = 0;
        return 1;
    }
    if ((this->f0x20_8 & 4) != 0) {
        return 0;
    }
    local_207c = *(uint32_u *)&g_14a9b3fc8;
    sub_140fb97e0(this, local_2058, 0, 1);
    v8 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v9 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(ptr_u *)&local_20b8[48] = this;
    local_2068 = v8;
    v10 = (uint32_t)sub_140da2e90(v9, ((struct s_140005a50_0 *)(&local_2068)), ((uint64_t)(local_2058)), ((uint64_t)(&local_207c)), ((uint64_t)(local_2048)), 1024);
    if (v10 < 1) {
        v11 = ((struct s_140955e40_34 *)(*(ptr_u *)&local_20b8[48]));
        v12 = v11->f0xfc_8;
    } else {
        v13 = *(uint8_t *)(*(uint64_u *)&local_20b8[48] + 252);
        v14 = 0;
        v15 = a2->f0x4000_32;
        do {
            v16 = (*(uint64_u *)(*(uint64_u *)(local_20b8 + (v14 << 3) + 112) - 32) & 0xfffffffffffffff0) + 156;
            v17 = ((uint64_t)(sub_144fdf400(*(uint32_u *)v16)));
            if (v17 != 0) {
                v18 = v15 + 1;
                a2->f0x4000_32 = v18;
                v19 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v15 << 4);
                *(uint64_u *)v19 = v17;
                *(uint32_u *)(((char *)(v19)) + 8) = 0;
                v15 = v18;
            }
            if (v13 != 0) goto continue_b16;
            v20 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)v16);
            if (v20 == NULL) goto continue_b16;
            v21 = (struct s_140955e40_35 *)sub_144f02e30(v20, 0);
            if (v21 == NULL) goto continue_b16;
            v22 = (struct s_140955e40_36 *)sub_144f3a220(v21->f0xe80_32);
            if (v22 == NULL) goto continue_b16;
            v23 = v22->f0x9c_32;
            if ((uint8_t)sub_14506d5a0(v23) != 0) {
                v24 = ((uint64_t)(sub_144fdf400(v23)));
                v25 = v15 + 1;
                a2->f0x4000_32 = v25;
                v26 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v15 << 4);
                *(uint64_u *)v26 = v24;
                *(uint32_u *)(((char *)(v26)) + 8) = 0;
                v15 = v25;
            }
        continue_b16:
            v14 = v14 + 1;
        } while ((uint32_t)v10 != v14);
        v12 = v13;
        v11 = ((struct s_140955e40_34 *)(*(ptr_u *)&local_20b8[48]));
    }
    if ((v12 & 1) == 0) {
        sub_140fb9450(v11->f0xb8_32, &local_2070, local_2078, 0);
        v27 = (struct s_140955e40_37 *)sub_140fb9b70(v11, ((struct s_1400016d0_33 *)(local_2070)));
        if (v27 != NULL) {
            v28 = v27->f0x9c_32;
            v29 = (struct s_140955e40_38 *)sub_14526f770(v28);
            if (v29 == NULL) {
                v30 = v28;
            } else {
                v31 = (struct s_140955e40_39 *)v29->f0x1888_64;
                if (v31 == NULL) {
                    v30 = v28;
                } else {
                    v32 = v31->f0x1c98_32;
                    if (v32 < 1) {
                        v30 = v28;
                    } else {
                        v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v34 = 0;
                        v35 = a2->f0x4000_32;
                        do {
                            v36 = *(uint32_u *)(((char *)((void *)v31)) + v34 + 5336);
                            if (v36 == 0x1ffff) goto continue_b35;
                            v37 = v36 & 0x1ffff;
                            v38 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v37 << 2));
                            if ((~v38 & v33->f0x30_32) != 0) goto continue_b35;
                            if ((v38 & 0x7fe0000) != (v36 & 0xfffe0000)) goto continue_b35;
                            v39 = (void *)v33->f0x0_64;
                            if (v39 == NULL) goto continue_b35;
                            v40 = *(uint32_u *)(((char *)(v39)) + v37 * v33->f0x8_32 + 156);
                            if ((uint8_t)sub_144db7b20(v40) != 0) goto continue_b35;
                            if ((uint8_t)sub_14506d5a0(v40) != 0) {
                                v41 = ((uint64_t)(sub_144fdf400(v40)));
                                v42 = v35 + 1;
                                a2->f0x4000_32 = v42;
                                v43 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v35 << 4);
                                *(uint64_u *)v43 = v41;
                                *(uint32_u *)(((char *)(v43)) + 8) = 0;
                                v35 = v42;
                            }
                        continue_b35:
                            v34 = v34 + 40;
                        } while ((uint64_t)(((int64_t)v32 << 3) + ((int64_t)v32 << 5)) != v34);
                        v30 = v27->f0x9c_32;
                    }
                }
            }
            v44 = (struct s_144f02e30_0 *)sub_144f02de0(v30);
            if (__builtin_expect(!!(v44 != NULL), 0)) {
                v45 = sub_144f02e30(v44, 0);
                if (v45 != 0) {
                    v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v47 = 64;
                    v48 = a2->f0x4000_32;
                    do {
                        v49 = *(uint32_u *)(v45 + v47);
                        if (v49 == 0x1ffff) goto continue_b56;
                        v50 = v49 & 0x1ffff;
                        v51 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v50 << 2));
                        if ((~v51 & v46->f0x30_32) != 0) goto continue_b56;
                        if ((v51 & 0x7fe0000) != (v49 & 0xfffe0000)) goto continue_b56;
                        v52 = (void *)v46->f0x0_64;
                        if (v52 == NULL) goto continue_b56;
                        v53 = ((char *)(v52)) + v50 * v46->f0x8_32;
                        v54 = *(uint32_u *)(((char *)(v53)) + 156);
                        if (((v53 == v27) | (uint8_t)sub_144db7b20(v54)) != 0) goto continue_b56;
                        if ((uint8_t)sub_14506d5a0(v54) != 0) {
                            v55 = ((uint64_t)(sub_144fdf400(v54)));
                            v56 = v48 + 1;
                            a2->f0x4000_32 = v56;
                            v57 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v48 << 4);
                            *(uint64_u *)v57 = v55;
                            *(uint32_u *)(((char *)(v57)) + 8) = 0;
                            v48 = v56;
                        }
                    continue_b56:
                        v47 = v47 + 192;
                    } while (v47 != 3904);
                }
            }
        }
        v11 = ((struct s_140955e40_34 *)(*(ptr_u *)&local_20b8[48]));
    }
    v58 = (struct s_140955e40_41 *)sub_140fb9400(v11->f0x110_32, v11->f0x128_8);
    if (v58 != NULL) {
        v59 = v58->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v59) != 0) {
            v60 = ((uint64_t)(sub_144fdf400(v59)));
            v61 = a2->f0x4000_32;
            a2->f0x4000_32 = v61 + 1;
            v62 = ((char *)((void *)a2)) + ((int64_t)v61 << 4);
            *(uint64_u *)v62 = v60;
            *(uint32_u *)(((char *)(v62)) + 8) = 0;
        }
    }
    v63 = (int32_t)a2->f0x4000_32;
    sub_1409566c0(((struct s_140624690_32 *)(a2)), ((char *)((void *)a2)) + (v63 << 4), v63);
    v64 = a2->f0x4000_32;
    v3 = (int64_t)v64 << 4;
    v65 = (uint64_t)a2 + v3;
    if (v64 == 0) {
        a2->f0x4000_32 = (uint32_t)((v65 - (uint64_t)a2) >> 4);
        return 1;
    }
    v66 = 16;
    do {
        if (v3 == v66) {
            a2->f0x4000_32 = (uint32_t)((v65 - (uint64_t)a2) >> 4);
            return 1;
        }
        v67 = ((char *)((void *)a2)) + v66;
        v68 = ((char *)(v67)) - 16;
        v66 = v66 + 16;
    } while (*(uint64_u *)v68 != *(uint64_u *)v67);
    v69 = (uint64_t)v67 + 16;
    for (; v69 != v65; v65 = v66 + 16, v69 = v3, v66 = v65) {
        v70 = ((char *)((void *)a2)) + v66;
        if (*(uint64_u *)v68 != *(uint64_u *)v70) {
            v68 = ((char *)(v68)) + 16;
            *(uint128_u *)v68 = *(uint128_u *)v70;
        }
    }
    v65 = (uint64_t)v68 + 16;
    a2->f0x4000_32 = (uint32_t)((v65 - (uint64_t)a2) >> 4);
    return 1;
}

int32_t class_1462a9160::vf17(struct s_140955e40_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v12, v14;
    uint64_t v2, v9, v10, v11, v13;
    struct s_140956350_32 *v3;
    uint128_t v6, v7;
    void *v8, *v15;
    uint8_t local_22c8[56];
    uint32_t local_2290;
    uint32_t local_228c;
    uint128_t local_2288;
    uint128_t local_2278;
    uint8_t local_2268[108];
    uint8_t local_21f8[52];
    uint8_t local_2128[52];
    uint8_t local_2058[48];

    __chkstk();
    v1 = this->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (*(uint8_t *)&g_1492c740a == 1) {
        a2->f0x4000_32 = 0;
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((this->f0x20_8 & 4) != 0) {
        return 0;
    }
    a2->f0x4000_32 = 0;
    if (this->f0x10_32 != 641) {
        ((uint64_t (*)(FD_ANYARGS))sub_141543500)(this->f0xff_8,   &v6);
    } else {
        v6 = 0x40400000;
    }
    local_228c = 64;
    local_2290 = 0;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_2128))->ctor_5();
    *(uint32_u *)&local_2128[32] = 1;
    *(uint64_u *)&local_2128[40] = 0;
    *(uint32_u *)&local_2128[48] = 0;
    *(uint8_t *)&local_2128[36] = 1;
    *(ptr_u *)local_2128 = (void *)&g_146719470;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_21f8))->ctor_5();
    *(uint32_u *)&local_21f8[32] = 1;
    *(uint64_u *)&local_21f8[40] = 0;
    *(uint32_u *)&local_21f8[48] = 0;
    *(uint8_t *)&local_21f8[36] = 1;
    *(ptr_u *)local_21f8 = (void *)&g_1466d3c90;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_2268))->ctor_5();
    *(uint32_u *)&local_2268[32] = 1;
    *(uint64_u *)&local_2268[40] = 0;
    *(uint32_u *)&local_2268[48] = 0;
    *(uint8_t *)&local_2268[36] = 1;
    *(ptr_u *)local_2268 = (void *)&g_1462b4ca0;
    *(uint64_u *)&local_2268[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2268[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_2268[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2268[88] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_2268[96] = 0;
    *(uint32_u *)&local_2268[104] = 0;
    if (as_f32((uint32_t)v6) > 0.0f) {
        v7 = (uint32_t)v6;
        local_2278 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        *(uint64_u *)local_2058 = 0x3f800000;
        *(uint64_u *)&local_2058[8] = 0;
        *(uint64_u *)&local_2058[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2058[24] = 0;
        *(uint64_u *)&local_2058[32] = 0;
        *(uint64_u *)&local_2058[40] = 0x3f800000;
        v8 = ((char *)((void *)this)) + 208;
        local_2288 = *(uint128_t *)v8;
        sub_144ea6fe0(((struct class_1466d3c90 *)(local_2128)), &local_2288, local_2058, &local_2278);
        sub_1419b0ac0(((struct class_1462b4ca0 *)(local_2268)), ((struct s_1419b0ac0_1 *)(local_2128)));
        if (*(float_u *)&g_1477bbeb0 > 0.0f) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)this)) + 192), *(uint128_u *)v8)) & 7) != 0) {
                sub_1415432a0(this, v6, ((struct class_1466d3c90 *)(local_21f8)));
                sub_1419b0ac0(((struct class_1462b4ca0 *)(local_2268)), ((struct s_1419b0ac0_1 *)(local_21f8)));
            }
        }
        if (*(uint32_u *)&local_2268[104] != 0) {
            v9 = sub_142d2cc90(((struct s_1400f70b0_0 *)(*(uint64_u *)&g_14ab72e08)), local_2268, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_228c)), ((uint64_t)(&local_2290)));
            sub_141f6fa70(((struct class_1462b4ca0 *)(local_2268)));
            if ((int32_t)v9 >= 1) {
                v10 = 0;
                v11 = a2->f0x4000_32;
                do {
                    v12 = *(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_22c8 + (v10 << 3) + 624) - 32) & 0xfffffffffffffff0) + 156);
                    if ((uint8_t)sub_144db7b20(v12) != 0) goto continue_b23;
                    v13 = ((uint64_t)(sub_144fdf400(v12)));
                    if (v13 != 0) {
                        v14 = v11 + 1;
                        a2->f0x4000_32 = v14;
                        v15 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v11 << 4);
                        *(uint64_u *)v15 = v13;
                        *(uint32_u *)(((char *)(v15)) + 8) = 0;
                        v11 = v14;
                    }
                continue_b23:
                    v10 = v10 + 1;
                } while ((uint32_t)v9 != v10);
            }
        }
    }
    ((struct class_1462b4ca0 *)((struct class_1462b4ca0 *)local_2268))->dtor();
    class_146719690__dtor((struct class_146719690 *)local_21f8);
    class_146719690__dtor((struct class_146719690 *)local_2128);
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_1409566c0(struct s_1409566c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v10, v14, v15, v20, v27, v29, v35, v36;
    void *v2, *v3, *v9, *v17, *v18, *v19, *v31, *v32;
    struct s_1409566c0_0 *v4, *v33, *v34, *v38, *v39;
    int64_t v6, v7, v12, v13, v16, v22, v23, v24, v25, v26, v28, v30;
    uint32_t v11, v21, v37;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            for (;;) {
                sub_140956ac0(((struct s_140956ac0_0 *)(local_50)), a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = ((struct s_140624690_32 *)(*(ptr_u *)&local_50[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_1409566c0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1409566c0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
                if (a3 == 0) break;
            }
        }
        v5 = (v1 >> 4) - 1;
        v6 = v5 >> 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v7 = v1 >> 5;
        for (;;) {
            v8 = v7 - 1;
            v9 = ((char *)((void *)a1)) + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v11 = *(uint32_u *)(((char *)(v9)) + 8);
            if (v7 > v6) {
                v12 = v8;
            } else {
                v13 = v8;
                do {
                    v14 = v13 << 1;
                    v15 = v14 + 2;
                    v12 = v14 + 1;
                    if (*(uint64_u *)(((char *)((void *)a1)) + (v15 << 4)) >= *(uint64_u *)(((char *)((void *)a1)) + (v12 << 4))) {
                        v12 = v15;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v12 << 4));
                    v13 = v12;
                } while (v13 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v12 == v6) {
                *(uint128_u *)(((char *)((void *)a1)) + (v6 << 4)) = *(uint128_u *)local_58;
                v12 = v5;
            }
            if (__builtin_expect(!!(v12 >= v7), 0)) {
                for (;;) {
                    v16 = (v12 - 1) >> 1;
                    v17 = ((char *)((void *)a1)) + (v16 << 4);
                    if (*(uint64_u *)v17 >= v10) break;
                    *(uint128_u *)(((char *)((void *)a1)) + (v12 << 4)) = *(uint128_u *)v17;
                    if (v16 < v7) {
                        v12 = v16;
                        goto continue_b29;
                    }
                    v12 = v16;
                }
            }
        continue_b29:
            v18 = ((char *)((void *)a1)) + (v12 << 4);
            *(uint64_u *)v18 = v10;
            *(uint32_u *)(((char *)(v18)) + 8) = v11;
            if (__builtin_expect(!!(v7 > 1), 1)) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v19 = ((char *)(a2)) - 16;
            v20 = *(uint64_u *)v19;
            v21 = *(uint32_u *)(((char *)(a2)) - 8);
            *(uint128_u *)v19 = *(uint128_u *)a1;
            v22 = (uint64_t)v19 - (uint64_t)a1;
            v23 = (v22 >> 4) - 1;
            v24 = v23 >> 1;
            if (v24 < 1) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v28 = v27 + 2;
                    v25 = v27 + 1;
                    if (*(uint64_u *)(((char *)((void *)a1)) + (v28 << 4)) >= *(uint64_u *)(((char *)((void *)a1)) + (v25 << 4))) {
                        v25 = v28;
                    }
                    *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4));
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                *(uint128_u *)(((char *)((void *)a1)) + (v24 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v23 << 4));
                v25 = v23;
            }
            if (v25 < 1) goto continue_b47;
            for (;;) {
                v29 = v25 - 1;
                v30 = v29 >> 1;
                v31 = ((char *)((void *)a1)) + (v30 << 4);
                if (*(uint64_u *)v31 >= v20) break;
                *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4)) = *(uint128_u *)v31;
                if (__builtin_expect(!!(v29 <= 1), 1)) {
                    v25 = 0;
                    break;
                }
                v25 = v30;
            }
        continue_b47:
            v32 = ((char *)((void *)a1)) + (v25 << 4);
            *(uint64_u *)v32 = v20;
            *(uint32_u *)(((char *)(v32)) + 8) = v21;
            a2 = v19;
        } while (v22 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v33 = a1;
    v34 = ((struct s_140624690_32 *)(((char *)((void *)a1)) + 16));
    v35 = 0;
    for (;;) {
        v36 = v33->f0x10_64;
        v37 = v33->f0x18_32;
        if (__builtin_expect(!!(v36 < a1->f0x0_64), 0)) {
            memmove(((char *)((void *)a1)) + 16, a1, (v35 << 4) + 16);
            v38 = a1;
        } else if (v36 >= *(uint64_u *)(((char *)((void *)v34)) - 16)) {
            v38 = v34;
        } else {
            v39 = v34;
            for (;;) {
                v38 = ((struct s_140624690_32 *)(((char *)((void *)v39)) - 16));
                *(uint128_u *)v39 = *(uint128_u *)v38;
                if (v36 < *(uint64_u *)(((char *)((void *)v39)) - 32)) {
                    v39 = v38;
                } else {
                    break;
                }
            }
        }
        v38->f0x0_64 = v36;
        v38->f0x8_32 = v37;
        if ((void *)&v34->f0x10_64 != a2) {
            v33 = v34;
            v34 = ((struct s_140624690_32 *)(((char *)((void *)v34)) + 16));
            v35 = v35 + 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_140956a30(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(VCALL(a1, 147)(a1)   + 131);
    return v1;
}

int8_t sub_140956a50(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(VCALL(a1, 147)(a1)   + 130);
    return v1;
}

int32_t sub_140956a70(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)VCALL(a1, 106)(a1)   != 0), 0)) {
        v1 = 2;
    } else {
        v1 = (uint8_t)VCALL(a1, 107)(a1);
    }
    return v1;
}

uint64_t class_146288ee0__vf147(void)
{
    return (uint64_t)&g_1477b9c98;
}

void sub_140956ac0(struct s_140956ac0_0 *a1, struct s_140956ac0_1 *a2, void *a3)
{
    struct s_140956ac0_1 *v1, *v2, *v3, *v6, *v12, *v14, *v17;
    struct s_140956ac0_32 *v4, *v5, *v27;
    uint64_t v7, v8, v9, v11, v13, v15, v19, v22, v24;
    uint32_t v10, v16, v20, v21, v23, v25, v26;
    bool v18;

    v1 = ((struct s_140624690_32 *)(((char *)((void *)a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4)));
    sub_1456e0b90(a2, v1, ((struct s_14001b020_1 *)(((char *)(a3)) - 16)));
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = ((struct s_140624690_32 *)(((char *)((void *)v2)) - 16));
        if (v2->f0x0_64 != v3->f0x0_64) break;
        v2 = v3;
    }
    v4 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + 16));
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (v2->f0x0_64 != v4->f0x0_64) break;
        v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v4 < (uint64_t)a3), 0)) {
            v7 = v2->f0x0_64;
            v8 = v4->f0x0_64;
            if (v7 >= v8) {
                if (v7 > v8) goto L_140956b48;
                if (v4 != v5) {
                    v9 = v5->f0x0_64;
                    v10 = v5->f0x8_32;
                    *(uint128_u *)v5 = *(uint128_u *)v4;
                    v4->f0x0_64 = v9;
                    v4->f0x8_32 = v10;
                }
                v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 16));
            }
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
            continue;
        }
    L_140956b48:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v11 = v2->f0x0_64;
                v12 = ((struct s_140624690_32 *)(((char *)((void *)v6)) - 16));
                v13 = v12->f0x0_64;
                if (v13 >= v11) {
                    if (v13 > v11) break;
                    v14 = ((struct s_140624690_32 *)(((char *)((void *)v2)) - 16));
                    if (v6 == v2) {
                        v2 = v14;
                    } else {
                        v15 = v14->f0x0_64;
                        v16 = *(uint32_u *)(((char *)((void *)v2)) - 8);
                        *(uint128_u *)v14 = *(uint128_u *)v12;
                        v12->f0x0_64 = v15;
                        *(uint32_u *)(((char *)((void *)v6)) - 8) = v16;
                        v2 = v14;
                    }
                }
                if ((uint64_t)v12 <= (uint64_t)a2) {
                    v17 = v2;
                    goto L_b20;
                }
                v6 = v12;
            }
        }
        v12 = v6;
        v17 = v2;
    L_b20:
        v18 = v4 != a3;
        if (!v18 && v12 == a2) {
            a1->f0x0_64 = (uint64_t)v17;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v12 == a2) {
            v19 = v17->f0x0_64;
            if (__builtin_expect(!!(v5 != v4), 0)) {
                v20 = v17->f0x8_32;
                *(uint128_u *)v17 = *(uint128_u *)v5;
                v5->f0x0_64 = v19;
                v5->f0x8_32 = v20;
                v19 = v17->f0x0_64;
            }
            v21 = v17->f0x8_32;
            *(uint128_u *)v17 = *(uint128_u *)v4;
            v4->f0x0_64 = v19;
            v4->f0x8_32 = v21;
            v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
            v2 = ((struct s_140624690_32 *)(((char *)((void *)v17)) + 16));
            v5 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) + 16));
            v6 = a2;
        } else {
            v6 = ((struct s_140624690_32 *)(((char *)((void *)v12)) - 16));
            if (__builtin_expect(!!(v18), 0)) {
                v22 = v4->f0x0_64;
                v23 = v4->f0x8_32;
                *(uint128_u *)v4 = *(uint128_u *)v6;
                v6->f0x0_64 = v22;
                *(uint32_u *)(((char *)((void *)v12)) - 8) = v23;
                v4 = ((struct s_14001b020_1 *)(((char *)((void *)v4)) + 16));
                v2 = v17;
            } else {
                v2 = ((struct s_140624690_32 *)(((char *)((void *)v17)) - 16));
                if (v12 == v17) {
                    v24 = v2->f0x0_64;
                    v25 = *(uint32_u *)(((char *)((void *)v17)) - 8);
                } else {
                    v24 = v6->f0x0_64;
                    v26 = *(uint32_u *)(((char *)((void *)v12)) - 8);
                    *(uint128_u *)v6 = *(uint128_u *)v2;
                    v2->f0x0_64 = v24;
                    *(uint32_u *)(((char *)((void *)v17)) - 8) = v26;
                    v25 = v26;
                }
                v27 = ((struct s_14001b020_1 *)(((char *)((void *)v5)) - 16));
                *(uint128_u *)v2 = *(uint128_u *)v27;
                v27->f0x0_64 = v24;
                *(uint32_u *)(((char *)((void *)v5)) - 8) = v25;
                v5 = v27;
            }
        }
    }
}
