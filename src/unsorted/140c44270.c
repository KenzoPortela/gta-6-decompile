#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c44270.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006170.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140069d60.h"
#include "unsorted/140080ae0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1403495d0.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/1406251a0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140b5bec0.h"
#include "unsorted/1412359e0.h"
#include "unsorted/14133c410.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e52860.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbfe40.h"
#include "unsorted/144fc0450.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144fe0ba0.h"
#include "unsorted/144fe4680.h"
#include "unsorted/1451d0260.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454b9f30.h"

void sub_140c44270(struct s_140c44270_0 *a1)
{
    int16_t v1;
    struct s_140c44270_32 *v2;
    uint64_t v3, v9, v20, v21;
    struct s_140c44270_33 *v4;
    uint32_t v5, v8, v11, v12, v14, v16, v17, v18, v19, v23, v24, v25;
    void *v6, *v7;
    struct s_140c44270_34 *v10;
    struct s_140c44270_35 *v13;
    struct s_140c44270_36 *v15;
    struct s_140c44270_37 *v22;
    int32_t v26;

    v1 = a1->f0x2d8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140c44270_32 *)sub_144ef6310(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140c44270_33 *)sub_144fce000(v2->f0x14_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = sub_140c44570(v4->f0x88_32);
        }
    }
    if (v1 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (void *)a1 + 784 + (int64_t)(int32_t)v5 * 160;
        v7 = v6 + 24;
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12 && v10->f0x0_64 != 0) {
                        v13 = *(ptr_u *)v6;
                        if (v13 != NULL) {
                            v14 = v13->f0xc_32;
                            if (v14 != 0x1ffff) {
                                v15 = *(ptr_u *)&g_149e407e0;
                                v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                                if ((v14 ^ v16) <= 0x1ffff && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) goto L_140c443be;
                            }
                            if ((v13->f0x18_8 & 1) == 0 || v13->f0x10_32 == 0x1ffff) goto L_b31;
                            if (v13->f0x14_32 == 0x1ffff) goto L_b31;
                        L_140c443be:
                            if ((uint8_t)sub_140c444d0(a1, v6) != 0) {
                                v18 = 0;
                                *(uint32_u *)(v6 + 104) = v18;
                            } else if (v3 != 0) {
                                v19 = *(uint32_u *)v7;
                                v20 = (uint64_t)v19 & 0x1ffff;
                                if (v20 == 0x1ffff) {
                                    v21 = 0;
                                } else {
                                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                                    if (v22 == NULL) {
                                        v21 = 0;
                                    } else {
                                        v23 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                                        v24 = v22->f0x30_32;
                                        v21 = (((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v24) ^ v24)) != 0 ? 0 : v22->f0x8_32 * (uint32_t)v20 + v22->f0x0_64;
                                    }
                                }
                                if (v3 == v21) {
                                    v25 = *(uint32_u *)&g_14abbef40 + 0x2710;
                                    *(uint32_u *)(v6 + 104) = v25;
                                }
                            }
                            if (*(uint32_u *)(v6 + 104) > *(uint32_u *)&g_14abbef40) goto continue_b25;
                        }
                    }
                }
            }
        }
    L_b31:
        sub_140c445f0(a1, v5);
        sub_140c44910(a1, v5);
        v5 = v5 - 1;
    continue_b25:
        v26 = v5 + 1;
        v5 = v26;
    } while ((int32_t)v5 < (int16_t)a1->f0x2d8_16);
    return;
}

int8_t sub_140c444d0(struct s_140c44620_0 *a1, struct s_140c444d0_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v7;
    struct s_140c444d0_33 *v3;
    struct s_140c444d0_32 *v4;

    v1 = a2->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140c444d0_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if (v3->f0x30_8 == 3) {
        v7 = sub_140c44620(a1, v3, (a2->f0x8b_8 & 2) >> 1);
        if ((uint8_t)v7 == 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_140c44570(uint32_t a1)
{
    struct s_140c44570_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140c44570_33 *v4;

    v1 = (struct s_140c44570_32 *)sub_144fcdfb0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2a78_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void sub_140c445f0(struct s_140b5c310_0 *a1, int32_t a2)
{
    sub_14133c8d0((void *)a1 + (int64_t)a2 * 160 + 784);
    sub_140b5c310(a1); return;
}

int32_t sub_140c44620(struct s_140c44620_0 *a1, struct s_140c44620_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2, v5, v6, v8, v17, v19;
    struct s_140625430_0 *v3;
    struct s_140c44620_32 *v4;
    uint64_t v7, v14, v15;
    float v9, v12;
    uint8_t v10;
    struct s_140c44620_33 *v11;
    struct s_144fe0ba0_0 *v13;
    struct s_141235c50_1 *v16;
    struct s_140c44620_34 *v18;
    struct s_140c44620_35 *v20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140625430_0 *)sub_144fa1860(v2);
    v4 = (struct s_140c44620_32 *)sub_144edb7b0(v2);
    if (a3 == 0) {
        v5 = a2->f0x9c_32;
        if (sub_144db7b80(v5) == 0) {
            v6 = v5;
        } else {
            if ((uint8_t)sub_144db7b20(v5) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144eb1320(v5) != 0) {
                if ((uint8_t)sub_144e238f0(v5) == 0) {
                    return 0;
                }
            }
            if ((uint8_t)sub_144e3fa30(v5) == 0) {
                v6 = v5;
            } else {
                if (v4 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_140006170(v4->f0x15f4_32) == 0) {
                    return 0;
                }
                v6 = v5;
            }
        }
    } else {
        v7 = sub_140c44900((uint8_t)a1->f0x10_32);
        v8 = a2->f0x9c_32;
        if ((uint8_t)v7 == 0) {
            v6 = v8;
        } else {
            if ((uint8_t)sub_144db7b20(v8) == 0) {
                if ((uint8_t)sub_144eb1320(v8) == 0) {
                    v6 = v8;
                    goto L_b5;
                }
            }
            if (v4 == NULL) {
                v9 = 0.0f;
            } else {
                if ((uint8_t)sub_140006170(v4->f0x15f4_32) != 0) {
                    v6 = v8;
                    goto L_b5;
                }
                v9 = v4->f0x1710_f32;
            }
            v10 = (uint8_t)sub_144e52860(v8);
            v11 = (struct s_140c44620_33 *)sub_1451d0260(a1, a2);
            if (v11 == NULL) {
                v12 = 0.0f;
            } else {
                v12 = v11->f0x94_f32;
            }
            if ((!(0.0f >= v9) & v10) == 0 && v12 >= v9) {
                return 0;
            }
            v6 = v8;
        }
    }
L_b5:
    v13 = (struct s_144fe0ba0_0 *)sub_144f02de0(v2);
    if (v13 != NULL) {
        if ((uint8_t)sub_144fe0ba0(v13, v6) != 0) {
            return 0;
        }
    }
    v14 = sub_144fc0450(v1);
    v15 = sub_144fc00c0(a2);
    if (v14 != 0) {
        if ((uint32_t)v15 <= 299 && *(uint8_t *)(v14 + (uint32_t)v15 + 20) == 3) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fe0120(v1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v16 = (struct s_141235c50_1 *)sub_144fe4680(a2);
    if (v16 != NULL) {
        if ((uint8_t)sub_141235c50(v1, v16, 1, __noarg) != 0) {
            return 0;
        }
    }
    if (v4 == NULL) {
        return sub_140625430(v3, a2);
    }
    v17 = v4->f0x1040_32;
    if (v17 != 0) {
        v18 = (struct s_140c44620_34 *)sub_1454b9f30(a2->f0x9c_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_1401e8110(v18->f0x20_32, v18->f0x30_64, v17) != 0) {
                return 0;
            }
        }
    }
    v19 = v4->f0x1058_32;
    if (v19 != 0) {
        v20 = (struct s_140c44620_35 *)sub_1454b9f30(a2->f0x9c_32);
        if (v20 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1401e8110(v20->f0x20_32, v20->f0x30_64, v19) == 0) {
            return 0;
        }
    }
    return sub_140625430(v3, a2);
}

int8_t sub_140c44900(uint8_t a1)
{
    return (a1 & 0x1b) == 0;
}

void sub_140c44910(struct s_140c44910_0 *a1, int32_t a2)
{
    int16_t v1, v4, v6;
    uint32_t v2, v5;
    uint64_t v3;
    void *v7, *v8;
    v256_t v9;

    v1 = a1->f0x2d8_16;
    v2 = (int16_t)a1->f0x2d4_16;
    v3 = (int64_t)v1 - 1;
    if (v2 != (uint32_t)a2) {
        v4 = v2;
    } else {
        a1->f0x2d4_16 = 0xffff;
        v4 = 0xffff;
    }
    v5 = (int16_t)a1->f0x2d6_16;
    if (v5 == (uint32_t)a2) {
        a1->f0x2d6_16 = 0xffff;
        v6 = 0xffff;
    } else {
        v6 = v5;
    }
    if ((uint32_t)v3 == (uint32_t)a2) {
        a1->f0x2d8_16 = v1 - 1;
        return;
    }
    if ((uint32_t)v3 == (uint32_t)v4) {
        a1->f0x2d4_16 = a2;
    }
    if ((uint32_t)v3 == (uint32_t)v6) {
        a1->f0x2d6_16 = a2;
    }
    v7 = (void *)a1 + v3 * 160;
    v8 = (void *)a1 + (int64_t)a2 * 160;
    sub_1452a3c20(v8 + 784, *(uint64_u *)(v7 + 784));
    sub_1453c60b0(v8 + 792, v7 + 792);
    *(v256_u *)(v8 + 816) = *(v256_u *)(v7 + 816);
    *(uint32_u *)(v8 + 848) = *(uint32_u *)(v7 + 848);
    sub_144fdb1c0(v8 + 856, *(uint64_u *)(v7 + 864));
    *(uint32_u *)(v8 + 936) = *(uint32_u *)(v7 + 936);
    v9 = *(v256_u *)(v7 + 872);
    *(v256_u *)(v8 + 904) = *(v256_u *)(v7 + 904);
    *(v256_u *)(v8 + 872) = v9;
    sub_140c445f0(a1, (uint32_t)v3);
    a1->f0x2d8_16 = v1 - 1;
    return;
}
