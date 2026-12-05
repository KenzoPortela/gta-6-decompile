#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb32a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040480.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400beae0.h"
#include "unsorted/140101150.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140341430.h"
#include "unsorted/140417e10.h"
#include "unsorted/140494be0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140fb3c60.h"
#include "unsorted/1412e5b40.h"
#include "unsorted/141a289f0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/145430620.h"
#include "unsorted/1454ba4b0.h"

void sub_140fb32a0(struct s_140fb32a0_0 *a1, struct s_140fb32a0_1 *a2, uint8_t a3)
{
    struct s_145430620_1 *v1;
    struct s_145430620_2 *v2;
    struct s_140d24360_0 *v3;
    void *v4, *v13, *v18, *v27, *v36, *v37, *v39, *v48, *v57, *v66, *v72, *v78;
    struct class_1464d5d70 *v5;
    struct s_141a289f0_2 *v6;
    struct s_140fb32a0_34 *v7;
    uint64_t v8, v9, v10, v12, v22, v23, v24, v26, v33, v43, v44, v45, v47;
    bool v11, v25, v46;
    uint32_t v14, v16, v28, v30, v31, v34, v35, v49, v51, v52, v54, v55, v56, v58, v59, v60, v61, v63,
        v64, v65, v67, v69, v70, v71, v73, v75, v76, v77;
    struct s_140fb32a0_35 *v15;
    struct s_140d24360_0 *v17;
    struct class_1464d5850 *v19;
    struct s_141a289f0_2 *v20;
    struct s_140fb32a0_36 *v21;
    struct s_140fb32a0_37 *v29;
    struct s_140fb32a0_38 *v32;
    struct s_140d24360_0 *v38;
    struct class_1464d5330 *v40;
    struct s_141a289f0_2 *v41;
    struct s_140fb32a0_32 *v42;
    struct s_140fb32a0_33 *v50;
    struct s_140fb32a0_40 *v53;
    struct s_140fb32a0_41 *v62;
    struct s_140fb32a0_42 *v68;
    struct s_140fb32a0_39 *v74;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[64];

    if (a3 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140fb3af0() == 0), 1)) {
            v1 = (struct s_145430620_1 *)a1->f0x8_64;
            if (v1 == NULL) {
                return;
            }
            v2 = (struct s_145430620_2 *)a2->f0x0_64;
            if (v2 == NULL) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            sub_145430620(((struct s_145430620_0 *)(local_68)), v1, v2, 0xffffffff, 0);
            if ((uint8_t)sub_140fb3a20(a1, ((void *)(a2->f0x0_64))) != 0) {
                if (sub_140417e10(0xf0a64772) != 0) {
                    v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v4 = ((char *)((void *)v3)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v4)));
                    local_69 = 0;
                    local_6a = 0;
                    v5 = (struct class_1464d5d70 *)sub_140d22bb0(((struct s_140040480_0 *)(v3)), 0xf0a64772, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
                    if (local_6a == 1) {
                        v6 = (struct s_141a289f0_2 *)sub_140417e10(0xf0a64772);
                        if (v6 == NULL) {
                            v5 = NULL;
                        } else {
                            if ((uint8_t)sub_140d229d0() == 0) {
                                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                v8 = v7->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v8 == 0x1fffe) break;
                                    v9 = (uint64_t)(uint32_t)v8 << 2;
                                    v10 = v7->f0x20_64;
                                    v11 = v8 == v10;
                                    v7->f0x20_64 = v11 ? (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000) : v10;
                                    if (v8 == v10) {
                                        v7->f0x10_32 = v7->f0x10_32 + 1;
                                        v12 = v7->f0x28_64 + v9;
                                        *(uint32_u *)v12 = *(uint32_u *)v12 | v7->f0x30_32;
                                        v13 = (void *)v7->f0x0_64;
                                        if (v13 == NULL) break;
                                        v5 = ((struct class_1464d5d70 *)(((char *)(v13)) + v7->f0x8_32 * (uint32_t)v8));
                                        if (v7->f0x18_64 != 0) {
                                            sub_14004c030(v7, v5);
                                        }
                                        ((struct class_1464d5d70 *)(v5))->ctor(0xf0a64772, v6, ((struct s_1404e9720_34 *)(local_68)));
                                        goto L_b29;
                                    }
                                    v8 = v11 ? v8 : v10;
                                }
                                __trap("bp");
                            }
                            v5 = NULL;
                        }
                    }
                L_b29:
                    if (v5 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
                        v14 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v3, ((struct class_1464de9c0 *)(v5)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
                        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v16 = (uint32_t)(((uint64_t)v5 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    }
                    a2->f0x8_32 = v14;
                }
                if (sub_140417e10(0x23b7ea1b) != 0) {
                    v17 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v18 = ((char *)((void *)v17)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v18)));
                    local_69 = 0;
                    local_6a = 0;
                    v19 = (struct class_1464d5850 *)sub_140d22bb0(((struct s_140040480_0 *)(v17)), 0x23b7ea1b, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
                    if (local_6a == 1) {
                        v20 = (struct s_141a289f0_2 *)sub_140417e10(0x23b7ea1b);
                        if (v20 == NULL) {
                            v19 = NULL;
                        } else {
                            if ((uint8_t)sub_140d229d0() == 0) {
                                v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                v22 = v21->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v22 == 0x1fffe) break;
                                    v23 = (uint64_t)(uint32_t)v22 << 2;
                                    v24 = v21->f0x20_64;
                                    v25 = v22 == v24;
                                    v21->f0x20_64 = v25 ? (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000) : v24;
                                    if (v22 == v24) {
                                        v21->f0x10_32 = v21->f0x10_32 + 1;
                                        v26 = v21->f0x28_64 + v23;
                                        *(uint32_u *)v26 = *(uint32_u *)v26 | v21->f0x30_32;
                                        v27 = (void *)v21->f0x0_64;
                                        if (v27 == NULL) break;
                                        v19 = ((struct class_1464d5850 *)(((char *)(v27)) + v21->f0x8_32 * (uint32_t)v22));
                                        if (v21->f0x18_64 != 0) {
                                            sub_14004c030(v21, v19);
                                        }
                                        ((struct class_1464d5850 *)(v19))->ctor(v20, ((struct s_1404e9720_34 *)(local_68)));
                                        goto L_b51;
                                    }
                                    v22 = v25 ? v22 : v24;
                                }
                                __trap("bp");
                            }
                            v19 = NULL;
                        }
                    }
                L_b51:
                    if (v19 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
                        v28 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v17, ((struct class_1464de9c0 *)(v19)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
                        v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v30 = (uint32_t)(((uint64_t)v19 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                        v28 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                    }
                    a2->f0xc_32 = v28;
                }
                v31 = a2->f0x10_32;
                if (v31 == 0x1ffff) {
                    return;
                }
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v33 = v31 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + (v33 << 2));
                if ((v31 ^ v34) > 0x1ffff || (v35 = v32->f0x30_32, (v34 & v35) != v35)) {
                    return;
                }
                v36 = (void *)v32->f0x0_64;
                if (v36 == NULL) {
                    return;
                }
                v37 = ((char *)((void *)a2)) + 16;
            } else {
                if (sub_140417e10(0xcc00fea3) != 0) {
                    v38 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v39 = ((char *)((void *)v38)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v39)));
                    local_69 = 0;
                    local_6a = 0;
                    v40 = (struct class_1464d5330 *)sub_140d22bb0(((struct s_140040480_0 *)(v38)), 0xcc00fea3, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
                    if (local_6a == 1) {
                        v41 = (struct s_141a289f0_2 *)sub_140417e10(0xcc00fea3);
                        if (v41 == NULL) {
                            v40 = NULL;
                        } else {
                            if ((uint8_t)sub_140d229d0() == 0) {
                                v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                v43 = v42->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v43 == 0x1fffe) break;
                                    v44 = (uint64_t)(uint32_t)v43 << 2;
                                    v45 = v42->f0x20_64;
                                    v46 = v43 == v45;
                                    v42->f0x20_64 = v46 ? (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000) : v45;
                                    if (v43 == v45) {
                                        v42->f0x10_32 = v42->f0x10_32 + 1;
                                        v47 = v42->f0x28_64 + v44;
                                        *(uint32_u *)v47 = *(uint32_u *)v47 | v42->f0x30_32;
                                        v48 = (void *)v42->f0x0_64;
                                        if (v48 == NULL) break;
                                        v40 = ((struct class_1464d5330 *)(((char *)(v48)) + v42->f0x8_32 * (uint32_t)v43));
                                        if (v42->f0x18_64 != 0) {
                                            sub_14004c030(v42, v40);
                                        }
                                        ((struct class_1464d5330 *)(v40))->ctor(v41, ((struct s_1404e9720_34 *)(local_68)));
                                        goto L_b16;
                                    }
                                    v43 = v46 ? v43 : v45;
                                }
                                __trap("bp");
                            }
                            v40 = NULL;
                        }
                    }
                L_b16:
                    if (__builtin_expect(!!(v40 == NULL), 1)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
                        v49 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v38, ((struct class_1464de9c0 *)(v40)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
                        v50 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v51 = (uint32_t)(((uint64_t)v40 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                        v49 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                    }
                    a2->f0x10_32 = v49;
                }
                v52 = a2->f0x8_32;
                if (v52 != 0x1ffff) {
                    v53 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v54 = v52 & 0x1ffff;
                    v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
                    if ((v52 ^ v55) <= 0x1ffff && (v56 = v53->f0x30_32, (v55 & v56) == v56)) {
                        v57 = (void *)v53->f0x0_64;
                        if (v57 != NULL) {
                            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v57)) + v54 * v53->f0x8_32)), 0);
                            a2->f0x8_32 = 0x1ffff;
                        }
                    }
                }
                v58 = a2->f0xc_32;
                if (v58 == 0x1ffff) {
                    return;
                }
                v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v33 = v58 & 0x1ffff;
                v59 = *(uint32_u *)(v32->f0x28_64 + (v33 << 2));
                if ((v58 ^ v59) > 0x1ffff || (v60 = v32->f0x30_32, (v59 & v60) != v60)) {
                    return;
                }
                v36 = (void *)v32->f0x0_64;
                if (v36 == NULL) {
                    return;
                }
                v37 = ((char *)((void *)a2)) + 12;
            }
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v36)) + (uint32_t)v33 * v32->f0x8_32)), 0);
            *(uint32_u *)v37 = 0x1ffff;
            return;
        }
    }
    v61 = a2->f0x8_32;
    if (__builtin_expect(!!(v61 != 0x1ffff), 0)) {
        v62 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v63 = v61 & 0x1ffff;
        v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
        if ((v61 ^ v64) <= 0x1ffff && (v65 = v62->f0x30_32, (v64 & v65) == v65)) {
            v66 = (void *)v62->f0x0_64;
            if (v66 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v66)) + v63 * v62->f0x8_32)), 0);
                a2->f0x8_32 = 0x1ffff;
            }
        }
    }
    v67 = a2->f0xc_32;
    if (__builtin_expect(!!(v67 != 0x1ffff), 0)) {
        v68 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v69 = v67 & 0x1ffff;
        v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
        if ((v67 ^ v70) <= 0x1ffff && (v71 = v68->f0x30_32, (v70 & v71) == v71)) {
            v72 = (void *)v68->f0x0_64;
            if (v72 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v72)) + v69 * v68->f0x8_32)), 0);
                a2->f0xc_32 = 0x1ffff;
            }
        }
    }
    v73 = a2->f0x10_32;
    if (v73 == 0x1ffff) {
        return;
    }
    v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v75 = v73 & 0x1ffff;
    v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
    if (__builtin_expect(!!((v73 ^ v76) > 0x1ffff || (v77 = v74->f0x30_32, (v76 & v77) != v77)), 1)) {
        return;
    }
    v78 = (void *)v74->f0x0_64;
    if (v78 == NULL) {
        return;
    }
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v78)) + v75 * v74->f0x8_32)), 0);
    a2->f0x10_32 = 0x1ffff;
    return;
}

int8_t sub_140fb3a20(struct s_140fb3a20_0 *a1, void *a2)
{
    uint32_t v1, v4, v8, v9, v10;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_140fb3a20_32 *v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x1b4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 448;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(((char *)(v2)) + 176);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v10 = ((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9);
                v6 = v10 != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (__builtin_expect(!!(v6 == (uint64_t)a2), 1)) {
            return *(uint32_u *)(((char *)(v2)) + 180) == 1;
        }
        v2 = ((char *)(v2)) + 192;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}

int32_t sub_140fb3af0(void)
{
    uint64_t v1, v4, v7, v9;
    struct s_140040480_0 *v2;
    uint8_t v3, v6, v10;
    struct s_140040480_0 *v5;
    struct s_140040480_0 *v8;
    uint32_t v11;

    v1 = sub_140fb3bc0(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772);
    v2 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)v1 != 0) {
        v3 = 1;
    } else {
        v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v2)), 0xf0a64772);
    }
    v4 = sub_140fb3bc0(v2, 0x3d2c2c78);
    v5 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)v4 != 0) {
        v6 = 1;
    } else {
        v6 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v5)), 0x3d2c2c78);
    }
    v7 = sub_140fb3bc0(v5, 0xb9f6d487);
    v8 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)v7 != 0) {
        v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    } else {
        v9 = (uint32_t)sub_140494be0(((struct s_140494be0_0 *)(v8)), 0xb9f6d487);
    }
    if ((uint8_t)sub_140fb3bc0(v8, 0xe2a02fc1) != 0) {
        v10 = 1;
    } else {
        v10 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe2a02fc1);
    }
    if (__builtin_expect(!!((v3 | v6) != 0), 0)) {
        v11 = (v9 & 0xffffffffffffff00) | 1;
    } else {
        v11 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v10);
    }
    return v11;
}

int8_t sub_140fb3bc0(struct s_140040480_0 *a1, uint32_t a2)
{
    struct s_140fb3bc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fb3bc0_32 *)sub_140040480(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x2b8_32;
        if (v2 != 0) {
            return v2 == *(uint32_u *)&g_14abbef44;
        }
    }
    return 0;
}

struct class_1464d5330 *class_1464d5330::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->ctor(0xcc00fea3, a2, a3);
    this->vt = ((struct class_1464d5330_vtbl *)((void *)&g_1464d5330));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2480)));
    return this;
}

struct class_1464d5850 *class_1464d5850::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->ctor(0x23b7ea1b, a2, a3);
    this->vt = ((struct class_1464d5850_vtbl *)((void *)&g_1464d5850));
    return this;
}
