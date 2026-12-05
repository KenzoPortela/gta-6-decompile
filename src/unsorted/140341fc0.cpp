#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140341fc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140165300.h"
#include "unsorted/140784650.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a1abb0.h"
#include "unsorted/140d25920.h"
#include "unsorted/142033640.h"
#include "unsorted/142034390.h"
#include "unsorted/1435c4b20.h"
#include "unsorted/1435c9e90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe40.h"
#include "unsorted/145162130.h"
#include "unsorted/1451f8c20.h"
#include "unsorted/1451f9050.h"
#include "unsorted/1451f9ae0.h"
#include "unsorted/1451f9bf0.h"
#include "unsorted/1451f9e80.h"
#include "unsorted/1453c2720.h"
#include "unsorted/145647140.h"
#include "unsorted/1456b3080.h"

void sub_140341fc0(void)
{
    sub_140342020();
    sub_1451f9e80();
    sub_140342050();
    sub_140342120(__noarg, __noarg);
    sub_140342000();
    sub_140342e30();
    sub_140342a20();
    sub_140342840(); return;
}

int32_t sub_140342000(void)
{
    *(uint32_u *)&g_148968020 = 0;
    *(uint32_u *)&g_148968004 = 0;
    *(uint32_u *)&g_148968014 = 0;
    return 0;
}

void sub_140342020(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1487ba3e4;
    if (!(*(float_u *)&g_14ab49338 > 0.0f)) {
        if ((v1 & 1) != 0) {
            sub_1435c4b70(); return;
        }
    } else if ((v1 & 1) == 0) {
        sub_1456b3080(); return;
    }
    return;
}

int32_t sub_140342050(void)
{
    void *v1, *v5, *v11;
    uint32_t v2, v3, v6, v9, v10;
    uint64_t v4, v7;
    struct s_140342050_32 *v8;

    v1 = *(ptr_u *)&g_14895e328;
    v2 = *(uint32_u *)&g_14895e324;
    if (v2 == 0) {
        v3 = *(uint32_u *)&g_14895e324;
        *(uint32_u *)&g_14895e324 = 0;
        return v3;
    }
    v4 = 0;
    do {
        v5 = ((char *)(v1)) + v4;
        v6 = *(uint32_u *)v5;
        if (*(uint8_t *)(((char *)(v5)) + 4) != 1) {
            sub_1451f8c20(v6);
        } else {
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b10;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b10;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_1403422c0(((struct class_1462e68f0 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)));
            }
        }
    continue_b10:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    v3 = *(uint32_u *)&g_14895e324;
    *(uint32_u *)&g_14895e324 = 0;
    return v3;
}

void sub_140342120(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v7, v9, v18;
    uint32_t v3, v6, v8, v11, v12, v16;
    void *v4, *v13, *v14, *v17;
    struct s_140342120_32 *v10;
    struct s_140342120_33 *v15;
    uint128_t v19, v20;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_140a1aea0();
    v2 = sub_1409d3e70(0x2963745f, (a2 & 0xffffffffffffff00) | 1);
    v3 = *(uint32_u *)&g_14895e2ec;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14895e2f0;
    v5 = 0;
    v6 = v3;
    do {
        v7 = v5 << 2;
        v8 = *(uint32_u *)(((char *)(v4)) + v7);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b17;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_b17;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b17;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b17;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b17;
        v14 = ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32;
        local_58 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_58, &local_68);
        if (((uint8_t)v1 & (uint8_t)v2) != 0 && *(uint8_t *)(((char *)(v14)) + 48) == 2) {
            v15 = (struct s_140342120_33 *)sub_144e68150(*(uint32_u *)(((char *)(v14)) + 156));
            if (v15 != NULL) {
                v16 = v15->f0x4cc_32;
                if (v16 != 0) {
                    v17 = (void *)v15->f0x4d0_64;
                    v18 = (uint64_t)v16 << 5;
                    while (*(uint8_t *)(((char *)(v17)) + 20) != 1) {
                        if (v18 == 32) goto L_b16;
                        v17 = ((char *)(v17)) + 32;
                        v18 = v18 - 32;
                    }
                    local_68 = *(uint128_t *)v17;
                }
            }
        }
    L_b16:
        v19 = sub_1451f9050(((struct class_1462e68f0 *)(v14)));
        v20 = local_68;
        *(uint32_u *)(*(uint64_u *)&g_14895e2b0 + v7) = v20;
        *(uint32_u *)(*(uint64_u *)&g_14895e2c0 + v7) = (uint32_t)(v20 >> 32);
        *(uint32_u *)(*(uint64_u *)&g_14895e2d0 + v7) = (uint32_t)(v20 >> 64);
        *(float_u *)(*(uint64_u *)&g_14895e2e0 + v7) = as_f32((uint32_t)v19) * as_f32((uint32_t)v19);
        v6 = *(uint32_u *)&g_14895e2ec;
        v4 = *(ptr_u *)&g_14895e2f0;
    continue_b17:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}

void sub_1403422c0(struct s_1403422c0_0 *a1)
{
    uint64_t v1, v8, v15, v17, v24, v26, v33, v35, v43, v45, v53, v54, v60;
    int8_t v2;
    struct s_1403422c0_32 *v3;
    uint32_t v4, v5, v11, v12, v14, v16, v19, v21, v23, v25, v28, v30, v32, v34, v37, v39, v41, v44, v47,
        v49, v51, v56, v58, v59, v61, v63, v65, v67, v69;
    float v6;
    bool v7;
    uint128_t v9;
    void *v10, *v13, *v18, *v20, *v22, *v27, *v29, *v31, *v36, *v38, *v40, *v42, *v46, *v48, *v50, *v52,
        *v55, *v57, *v62, *v64, *v66, *v68;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint64_t)(sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32)));
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = as_f32((uint32_t)sub_1451f9050(a1));
    if (__builtin_expect(!!(!(v6 > 0.0f)), 1)) {
        return;
    }
    v7 = ((uint8_t)v1 & (v2 != 2)) != 0;
    v8 = v7 ? (uint64_t)&g_14895e248 : (uint64_t)&g_14895e2a8;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v9 = local_78;
    v10 = (void *)(v8 + 4);
    v11 = *(uint32_u *)v10;
    if (__builtin_expect(!!(v11 == *(uint32_u *)v8), 0)) {
        v12 = v11 + (uint64_t)(v11 > 1 ? v11 >> 1 : 1) + 3;
        local_98 = v12;
        v13 = (void *)sub_144d9c140(16, (uint64_t)(v12 & 0xfffffffc) << 2);
        v14 = *(uint32_u *)v10;
        if (v14 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)(v8 + 8))), (uint64_t)v14 << 2);
        }
        v15 = *(uint64_u *)(v8 + 8);
        local_90 = v8;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v16 = (uint32_t)local_98 & 0xfffffffc;
        *(ptr_u *)(local_90 + 8) = v13;
        *(uint32_u *)v8 = v16;
        v17 = *(uint32_u *)v10;
    } else {
        v17 = v11;
        v13 = *(ptr_u *)(v8 + 8);
    }
    *(uint32_u *)v10 = v17 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v17 << 2)) = v9;
    v18 = (void *)(v8 + 20);
    v19 = *(uint32_u *)v18;
    v20 = (void *)(v8 + 16);
    if (v19 == *(uint32_u *)v20) {
        v21 = v19 + (uint64_t)(v19 > 1 ? v19 >> 1 : 1) + 3;
        local_98 = v21;
        v22 = (void *)sub_144d9c140(16, (uint64_t)(v21 & 0xfffffffc) << 2);
        v23 = *(uint32_u *)v18;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            memcpy(v22, ((void *)(*(uint64_u *)(v8 + 24))), (uint64_t)v23 << 2);
        }
        v24 = *(uint64_u *)(v8 + 24);
        local_90 = v8;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        v25 = (uint32_t)local_98 & 0xfffffffc;
        *(ptr_u *)(local_90 + 24) = v22;
        *(uint32_u *)v20 = v25;
        v26 = *(uint32_u *)v18;
    } else {
        v26 = v19;
        v22 = *(ptr_u *)(v8 + 24);
    }
    *(uint32_u *)v18 = v26 + 1;
    *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v26 << 2)) = (uint32_t)(v9 >> 32);
    v27 = (void *)(v8 + 36);
    v28 = *(uint32_u *)v27;
    v29 = (void *)(v8 + 32);
    if (v28 == *(uint32_u *)v29) {
        v30 = v28 + (uint64_t)(v28 > 1 ? v28 >> 1 : 1) + 3;
        local_98 = v30;
        v31 = (void *)sub_144d9c140(16, (uint64_t)(v30 & 0xfffffffc) << 2);
        v32 = *(uint32_u *)v27;
        if (v32 != 0) {
            memcpy(v31, ((void *)(*(uint64_u *)(v8 + 40))), (uint64_t)v32 << 2);
        }
        v33 = *(uint64_u *)(v8 + 40);
        local_90 = v8;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        v34 = (uint32_t)local_98 & 0xfffffffc;
        *(ptr_u *)(local_90 + 40) = v31;
        *(uint32_u *)v29 = v34;
        v35 = *(uint32_u *)v27;
    } else {
        v35 = v28;
        v31 = *(ptr_u *)(v8 + 40);
    }
    *(uint32_u *)v27 = v35 + 1;
    *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v35 << 2)) = (uint32_t)(v9 >> 64);
    v36 = (void *)(v8 + 52);
    v37 = *(uint32_u *)v36;
    v38 = (void *)(v8 + 48);
    if (v37 == *(uint32_u *)v38) {
        v39 = v37 + (uint64_t)(v37 > 1 ? v37 >> 1 : 1) + 3;
        local_98 = v39;
        v40 = (void *)sub_144d9c140(16, (uint64_t)(v39 & 0xfffffffc) << 2);
        v41 = *(uint32_u *)v36;
        if (v41 != 0) {
            memcpy(v40, ((void *)(*(uint64_u *)(v8 + 56))), (uint64_t)v41 << 2);
        }
        v42 = (void *)(v8 + 56);
        v43 = *(uint64_u *)v42;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v44 = local_98;
        *(ptr_u *)v42 = v40;
        *(uint32_u *)v38 = v44 & 0xfffffffc;
        v45 = *(uint32_u *)v36;
    } else {
        v45 = v37;
        v40 = *(ptr_u *)(v8 + 56);
    }
    *(uint32_u *)v36 = v45 + 1;
    *(float_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v45 << 2)) = v6 * v6;
    v46 = (void *)(v8 + 68);
    v47 = *(uint32_u *)v46;
    v48 = (void *)(v8 + 64);
    if (v47 == *(uint32_u *)v48) {
        v49 = (v47 > 1 ? v47 >> 1 : 1) + v47;
        v50 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
        v51 = *(uint32_u *)v46;
        if (v51 != 0) {
            memcpy(v50, ((void *)(*(uint64_u *)(v8 + 72))), (uint64_t)v51 << 2);
        }
        v52 = (void *)(v8 + 72);
        v53 = *(uint64_u *)v52;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        *(ptr_u *)v52 = v50;
        *(uint32_u *)v48 = v49;
        v54 = *(uint32_u *)v46;
    } else {
        v54 = v47;
    }
    v55 = *(ptr_u *)(v7 ? (uint64_t)&g_14895e290 : (uint64_t)&g_14895e2f0);
    *(uint32_u *)v46 = v54 + 1;
    *(uint32_u *)(((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 2)) = v4 | (((uint32_t)v2 & 0x1f) << 17) | ((v5 << 5) & 0xffc00000);
    v56 = *(uint32_u *)v46;
    v57 = (void *)(v8 + 92);
    if (*(uint32_u *)v57 >= v56) {
        v58 = v56;
        v59 = v58 - 1;
        v60 = *(uint64_u *)(v8 + 80) + ((uint64_t)(v59 >> 5) << 2);
        *(uint32_u *)v60 = *(uint32_u *)v60 & rol32(0xfffffffe, (uint8_t)v59 & 0x1f);
        return;
    }
    v61 = (v56 + 31) >> 5;
    v62 = (void *)(v8 + 88);
    v63 = *(uint32_u *)v62;
    if (v61 > v63) {
        v64 = (void *)sub_144f97130(v61 << 2);
        if (__builtin_expect(!!(v63 == 0), 1)) {
            v65 = 0;
        } else {
            v66 = *(ptr_u *)(v8 + 80);
            memcpy(v64, v66, (uint64_t)v63 << 2);
            if (v66 == NULL) {
                v65 = v63;
            } else {
                sub_144d9c130(((uint64_t)(v66)));
                v65 = *(uint32_u *)v62;
            }
        }
        v67 = (v61 - v65) << 2;
        v68 = ((char *)(v64)) + ((uint64_t)v65 << 2);
        if (v67 != 4) {
            memset(v68, 0, v67);
        } else {
            *(uint32_u *)v68 = 0;
        }
        *(uint32_u *)v62 = v61;
        *(ptr_u *)(v8 + 80) = v64;
        v69 = *(uint32_u *)v46;
    } else {
        v69 = v56;
    }
    *(uint32_u *)v57 = v56;
    v58 = v69;
    v59 = v58 - 1;
    v60 = *(uint64_u *)(v8 + 80) + ((uint64_t)(v59 >> 5) << 2);
    *(uint32_u *)v60 = *(uint32_u *)v60 & rol32(0xfffffffe, (uint8_t)v59 & 0x1f);
    return;
}

uint128_t class_1462061c0::vf68(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 224);
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_140342840(void)
{
    int32_t v1, v4, v5, v9, v12, v13, v15, v21, v25, v26, v28, v29, v30, v31;
    int32_t v2;
    uint64_t v3;
    void *v6, *v8, *v14, *v16, *v17, *v20, *v22, *v23, *v24, *v27;
    uint64_t v7, v10, v18, v19;
    struct s_140342840_32 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148967fd0)));
    v1 = *(uint32_u *)&g_148967ff4;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148967fd0))); return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = *(ptr_u *)&g_148967ff8;
        v7 = v3 << 2;
        v8 = ((char *)(v6)) + v7;
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 32) + 132) & 8) == 0) goto L_b9;
                        v15 = *(uint32_u *)&g_148968004;
                        if (v15 != 0) {
                            v16 = *(ptr_u *)&g_148968008;
                            v17 = v16;
                            v18 = (uint64_t)v15 << 2;
                            do {
                                if (*(uint32_u *)v17 != v9) goto continue_14034293b;
                                if ((uint32_t)(~((uint64_t)v17 - (uint64_t)v16) >> 2) == 0) break;
                                goto L_b15;
                            continue_14034293b:
                                v17 = ((char *)(v17)) + 4;
                                v18 = v18 - 4;
                            } while (v18 != 0);
                        }
                        if (v15 == *(uint32_u *)&g_148968000) {
                            sub_140d25920(((struct s_140003fc0_0 *)(&g_148968000)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                            v19 = *(uint32_u *)&g_148968004;
                        } else {
                            v19 = v15;
                        }
                        v20 = *(ptr_u *)&g_148968008;
                        *(uint32_u *)&g_148968004 = v19 + 1;
                        *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)v8;
                        v4 = *(uint32_u *)&g_148967ff4;
                    L_b15:
                        if (v4 == v5) {
                            v21 = v5 - 1;
                            *(uint32_u *)&g_148967ff4 = v21;
                            v4 = v21;
                            goto L_b9;
                        }
                        v22 = *(ptr_u *)&g_148967ff8;
                        v23 = ((char *)(v22)) + ((uint64_t)(v4 - 1) << 2);
                        v24 = ((char *)(v22)) + v7;
                        *(uint32_u *)v24 = *(uint32_u *)v23;
                        v25 = *(uint32_u *)&g_148967ff4;
                        v26 = v25 - 1;
                        *(uint32_u *)&g_148967ff4 = v26;
                        v4 = v26;
                        goto L_b9;
                    }
                }
            }
        }
        if (v4 != v5) {
            v27 = ((char *)(v6)) + ((uint64_t)(v4 - 1) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v27;
            v28 = *(uint32_u *)&g_148967ff4;
            v29 = v28 - 1;
            *(uint32_u *)&g_148967ff4 = v29;
            v4 = v29;
        } else {
            v30 = v4;
            v31 = v30 - 1;
            *(uint32_u *)&g_148967ff4 = v31;
            v4 = v31;
        }
    L_b9:
        if (v3 < 1) break;
        v5 = v3;
        v3 = v3 - 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148967fd0))); return;
}

void sub_140342a20(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v5, v8, v9, v12, v18, v23, v24;
    void *v3, *v4, *v10, *v13, *v14, *v17, *v19, *v20;
    uint64_t v6, v15, v16, v21, v22;
    struct s_140342a20_32 *v7;
    struct s_140342a20_33 *v11;
    uint8_t local_58[24];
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
    *(uint32_u *)&local_58[4] = 0;
    v1 = (uint32_t)sub_140342c40();
    __chkstk();
    *(ptr_u *)&local_58[8] = ((char *)((void *)local_58)) - ((((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_58 = v1;
    sub_140342c50(((struct s_1400095e0_32 *)(local_58)));
    v2 = *(uint32_u *)&local_58[4];
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&local_58[8];
    v4 = v3;
    for (;;) {
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (struct s_140342a20_33 *)sub_145162130(*(uint32_u *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32 + 156));
                        if (v11 != NULL) {
                            v12 = *(uint32_u *)&g_148968004;
                            if (__builtin_expect(!!(v12 != 0), 1)) {
                                v13 = *(ptr_u *)&g_148968008;
                                v14 = v13;
                                v15 = (uint64_t)v12 << 2;
                                do {
                                    if (*(uint32_u *)v14 != v5) goto continue_140342b48;
                                    if ((uint32_t)(~((uint64_t)v14 - (uint64_t)v13) >> 2) != 0) goto L_b14;
                                    break;
                                continue_140342b48:
                                    v14 = ((char *)(v14)) + 4;
                                    v15 = v15 - 4;
                                } while (v15 != 0);
                            }
                            if (__builtin_expect(!!(v12 == *(uint32_u *)&g_148968000), 0)) {
                                *(ptr_u *)&local_58[16] = v11;
                                sub_140d25920(((struct s_140003fc0_0 *)(&g_148968000)), (v12 < 2 ? 1 : v12 >> 1) + v12);
                                v16 = *(uint32_u *)&g_148968004;
                                v11 = ((struct s_1400012a0_0 *)(*(ptr_u *)&local_58[16]));
                            } else {
                                v16 = v12;
                            }
                            v17 = *(ptr_u *)&g_148968008;
                            *(uint32_u *)&g_148968004 = v16 + 1;
                            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 2)) = v5;
                        L_b14:
                            if (__builtin_expect(!!((v11->f0x59_8 & 2) == 0), 0)) {
                                v18 = *(uint32_u *)&g_148968014;
                                if (v18 != 0) {
                                    v19 = *(ptr_u *)&g_148968018;
                                    v20 = v19;
                                    v21 = (uint64_t)v18 << 2;
                                    while (*(uint32_u *)v20 != v5) {
                                        if (v21 == 4) goto L_b16;
                                        v20 = ((char *)(v20)) + 4;
                                        v21 = v21 - 4;
                                    }
                                    v22 = (uint64_t)v20 - (uint64_t)v19;
                                    if ((uint32_t)(v22 >> 2) != -1) {
                                        v23 = v18 - 1;
                                        if (v23 == (uint32_t)(v22 >> 2)) {
                                            v24 = v22 >> 2;
                                        } else {
                                            *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)(v22 >> 2) << 2)) = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2));
                                            v24 = v23;
                                        }
                                        *(uint32_u *)&g_148968014 = v24;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b16:
        v4 = ((char *)(v4)) + 4;
        if ((uint64_t)v4 == (uint64_t)v3 + ((uint64_t)v2 << 2)) break;
    }
    return;
}

int32_t sub_140342c40(void)
{
    return (int32_t)*(int16_u *)&g_1489681f0;
}

void sub_140342c50(struct s_140342d20_2 *a1)
{
    uint64_t v1, v3, v6;
    void *v2, *v4, *v10;
    uint32_t v5, v8, v9;
    struct s_140342c50_32 *v7;

    v1 = (uint64_t)*(int16_u *)&g_1489681f0 & 0xffffffff;
    if (v1 == 0) {
        *(uint16_u *)&g_1489681f0 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1489681e8;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_140342d20(((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32)), *(uint32_u *)(((char *)(v4)) + 4), a1);
        }
    continue_b8:
        v3 = v3 + 8;
    } while (v1 << 3 != v3);
    *(uint16_u *)&g_1489681f0 = 0;
    return;
}

void sub_140342d20(struct s_140342d20_0 *a1, uint32_t a2, struct s_140342d20_2 *a3)
{
    struct s_140342d20_32 *v1;
    int16_t v2;
    uint32_t v3, v9, v11, v12;
    int64_t v4;
    void *v5, *v10;
    uint64_t v6;
    uint8_t v7;
    struct s_140342d20_33 *v8;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140342d20_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x56_16 = 0xffff;
    if (a1->f0x30_8 != 2 && v1->f0x4c_32 == a2) {
        return;
    }
    v1->f0x4c_32 = a2;
    if (a1->f0x30_8 == 4) {
        v2 = v1->f0x54_16;
        if (v2 >= 0) {
            v3 = v1->f0x2c_32;
            if (v3 == 0) {
                v4 = (uint16_t)v2;
            } else {
                v5 = (void *)v1->f0x30_64;
                v6 = 0;
                do {
                    sub_140784650(((struct s_140784650_0 *)(*(uint64_u *)(((char *)(v5)) + v6))));
                    v6 = v6 + 8;
                } while ((uint64_t)v3 << 3 != v6);
                v4 = v1->f0x54_16;
            }
            sub_1453c2720(v4);
            v1->f0x54_16 = 0xffff;
        }
    }
    if (a3 == NULL) {
        sub_1435c9e90(a1); return;
    }
    v7 = a1->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = (void *)a3->f0x8_64;
    v11 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v12 = a3->f0x4_32;
    a3->f0x4_32 = v12 + 1;
    *(uint32_u *)(((char *)(v10)) + ((uint64_t)v12 << 2)) = v11;
    return;
}

void sub_140342e30(void)
{
    uint128_t v1;
    uint64_t v2, v14, v16, v21, v23, v28, v30, v35, v37, v43;
    struct s_140342e30_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v18, v20, v22, v24, v25, v27, v29, v31,
        v32, v34, v36, v38, v40, v42, v44;
    void *v12, *v19, *v26, *v33, *v39, *v41;
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    sub_144f8c5c0(&local_68);
    v1 = local_68;
    *(ptr_u *)&local_98[16] = (void *)&g_14895e248;
    *(ptr_u *)&local_98[24] = (void *)&g_14895e2a8;
    v2 = 0;
    do {
        v3 = ((struct s_140342e30_32 *)(*(ptr_u *)(local_c8 + v2 + 64)));
        v4 = v3->f0x4_32;
        v5 = v4 + 3;
        v6 = v5 & 0xfffffffc;
        v7 = v4;
        v8 = v6;
        v9 = v4 - v6;
        while (v7 != v8) {
            v10 = v3->f0x4_32;
            if (__builtin_expect(!!(v10 == v3->f0x0_32), 1)) {
                v11 = v10 + (uint64_t)(v10 > 1 ? v10 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v11;
                v12 = (void *)sub_144d9c140(16, (uint64_t)(v11 & 0xfffffffc) << 2);
                v13 = v3->f0x4_32;
                if (v13 != 0) {
                    memcpy(v12, ((void *)(v3->f0x8_64)), (uint64_t)v13 << 2);
                }
                v14 = v3->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v15 = *(uint64_u *)&local_c8[40];
                v3->f0x8_64 = (uint64_t)v12;
                v3->f0x0_32 = v15 & 0xfffffffc;
                v16 = v3->f0x4_32;
            } else {
                v16 = v10;
                v12 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = v16 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v16 << 2)) = 0;
            v17 = v3->f0x14_32;
            if (v17 == v3->f0x10_32) {
                v18 = v17 + (uint64_t)(v17 > 1 ? v17 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v18;
                v19 = (void *)sub_144d9c140(16, (uint64_t)(v18 & 0xfffffffc) << 2);
                v20 = v3->f0x14_32;
                if (v20 != 0) {
                    memcpy(v19, ((void *)(v3->f0x18_64)), (uint64_t)v20 << 2);
                }
                v21 = v3->f0x18_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v22 = *(uint64_u *)&local_c8[40];
                v3->f0x18_64 = (uint64_t)v19;
                v3->f0x10_32 = v22 & 0xfffffffc;
                v23 = v3->f0x14_32;
            } else {
                v23 = v17;
                v19 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = v23 + 1;
            *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v23 << 2)) = 0;
            v24 = v3->f0x24_32;
            if (v24 == v3->f0x20_32) {
                v25 = v24 + (uint64_t)(v24 > 1 ? v24 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v25;
                v26 = (void *)sub_144d9c140(16, (uint64_t)(v25 & 0xfffffffc) << 2);
                v27 = v3->f0x24_32;
                if (v27 != 0) {
                    memcpy(v26, ((void *)(v3->f0x28_64)), (uint64_t)v27 << 2);
                }
                v28 = v3->f0x28_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v29 = *(uint64_u *)&local_c8[40];
                v3->f0x28_64 = (uint64_t)v26;
                v3->f0x20_32 = v29 & 0xfffffffc;
                v30 = v3->f0x24_32;
            } else {
                v30 = v24;
                v26 = (void *)v3->f0x28_64;
            }
            v3->f0x24_32 = v30 + 1;
            *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v30 << 2)) = 0;
            v31 = v3->f0x34_32;
            if (v31 == v3->f0x30_32) {
                v32 = v31 + (uint64_t)(v31 > 1 ? v31 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v32;
                v33 = (void *)sub_144d9c140(16, (uint64_t)(v32 & 0xfffffffc) << 2);
                v34 = v3->f0x34_32;
                if (v34 != 0) {
                    memcpy(v33, ((void *)(v3->f0x38_64)), (uint64_t)v34 << 2);
                }
                v35 = v3->f0x38_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                v36 = *(uint64_u *)&local_c8[40];
                v3->f0x38_64 = (uint64_t)v33;
                v3->f0x30_32 = v36 & 0xfffffffc;
                v37 = v3->f0x34_32;
            } else {
                v37 = v31;
                v33 = (void *)v3->f0x38_64;
            }
            v3->f0x34_32 = v37 + 1;
            *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v37 << 2)) = 0xbf800000;
            v7 = v9;
            v8 = 0xffffffff;
            v9 = v9 + 1;
        }
        v38 = *(uint32_u *)&g_148967fc0;
        if (((*(uint32_u *)&g_148967fc4 < v6) & (v38 < v6)) != 0) {
            v39 = (void *)sub_144d9c140(16, (uint64_t)v6 << 2);
            v40 = *(uint32_u *)&g_148967fc4;
            v41 = *(ptr_u *)&g_148967fc8;
            if (v40 != 0) {
                memcpy(v39, v41, (uint64_t)v40 << 2);
            }
            if (v41 != NULL) {
                sub_144d9c130(((uint64_t)(v41)));
            }
            *(ptr_u *)&g_148967fc8 = v39;
            *(uint32_u *)&g_148967fc0 = v6;
            v42 = v6;
        } else {
            v39 = *(ptr_u *)&g_148967fc8;
            v42 = v38;
        }
        *(uint32_u *)&g_148967fc4 = v6;
        local_78 = v1;
        v43 = sub_1451f9ae0(((struct s_140005a50_0 *)(&local_78)), v5 >> 2, v4, v39, ((uint64_t)(v3)));
        if (__builtin_expect(!!(v6 < (uint32_t)v43 && v42 < (uint32_t)v43), 0)) {
            sub_142034390((uint32_t)v43);
            v43 = (uint32_t)v43;
        }
        *(uint32_u *)&g_148967fc4 = v43;
        if (v3->f0x4_32 < v4 && v3->f0x0_32 < v4) {
            sub_142033640(v3, v4);
        }
        v3->f0x4_32 = v4;
        if (v3->f0x14_32 < v4) {
            if (v3->f0x10_32 < v4) {
                sub_142033640(((struct s_140342e30_32 *)(((char *)((void *)v3)) + 16)), v4);
            }
        }
        v3->f0x14_32 = v4;
        if (v3->f0x24_32 < v4) {
            if (v3->f0x20_32 < v4) {
                sub_142033640(((struct s_140342e30_32 *)(((char *)((void *)v3)) + 32)), v4);
            }
        }
        v3->f0x24_32 = v4;
        if (v3->f0x34_32 >= v4) goto continue_b19;
        if (v3->f0x30_32 < v4) {
            sub_142033640(((struct s_140342e30_32 *)(((char *)((void *)v3)) + 48)), v4);
        }
    continue_b19:
        v3->f0x34_32 = v4;
        v44 = *(uint32_u *)&g_148967fc4;
        *(uint64_u *)local_98 = *(uint64_u *)&g_148967fc8;
        *(uint32_u *)&local_98[8] = v44;
        sub_1451f9bf0(((struct s_140004ce0_1 *)(local_98)), v3);
        sub_1403432a0(((void *)(*(uint64_u *)&g_148967fc8)), *(uint32_u *)&g_148967fc4, ((struct s_140165300_0 *)(v3)));
        v2 = v2 + 8;
    } while (v2 != 16);
    return;
}

void sub_1403432a0(void *a1, uint32_t a2, struct s_1403432a0_2 *a3)
{
    uint64_t v1, v3, v6, v18, v23;
    uint32_t v2, v4, v5, v8, v9, v15, v16, v17, v20, v21;
    struct s_1403432a0_32 *v7;
    void *v10, *v11, *v19, *v22;
    struct s_1403432a0_33 *v12;
    uint8_t v13;
    struct s_1403432a0_34 *v14;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(((char *)(a1)) + v1);
        v3 = a3->f0x50_64 + ((uint64_t)(v2 >> 5) << 2);
        v4 = *(uint32_u *)v3;
        if ((v4 >> (v2 & 0x1f)) & 1) goto continue_b16;
        *(uint32_u *)v3 = v4 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        v5 = *(uint32_u *)(a3->f0x48_64 + ((uint64_t)v2 << 2));
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b16;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_b16;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b16;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b16;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b16;
        v11 = ((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32;
        v12 = (struct s_1403432a0_33 *)sub_145162130(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 != NULL) {
            v12->f0x59_8 = v12->f0x59_8 | 2;
        }
        v13 = *(uint8_t *)(((char *)(v11)) + 48);
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        v17 = *(uint32_u *)&g_148968004;
        if (__builtin_expect(!!(v17 != *(uint32_u *)&g_148968000), 0)) {
            v18 = v17;
            v19 = *(ptr_u *)&g_148968008;
        } else {
            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = *(uint32_u *)&g_148968004;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v22 = *(ptr_u *)&g_148968008;
                local_48 = (uint64_t)v19;
                memcpy(v19, v22, (uint64_t)v21 << 2);
            }
            v23 = *(uint64_u *)&g_148968008;
            if (__builtin_expect(!!(v23 != 0), 1)) {
                local_48 = (uint64_t)v19;
                sub_144d9c130(v23);
            }
            *(ptr_u *)&g_148968008 = v19;
            *(uint32_u *)&g_148968000 = v20;
            v18 = *(uint32_u *)&g_148968004;
        }
        *(uint32_u *)&g_148968004 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v15 | (((uint32_t)v13 & 0x1f) << 17) | ((v16 << 5) & 0xffc00000);
    continue_b16:
        v1 = v1 + 4;
    } while ((uint64_t)a2 << 2 != v1);
    return;
}
