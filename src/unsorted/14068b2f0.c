#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068b2f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140096e60.h"
#include "unsorted/140275110.h"
#include "unsorted/140a0f600.h"
#include "unsorted/142061850.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f60150.h"
#include "unsorted/14544c9f0.h"

void *sub_14068b2f0(struct s_14068b2f0_0 *a1, uint32_t a2, uint32_t a3, struct s_14068b2f0_3 *a4)
{
    uint32_t v1, v3, v5, v6, v7, v11, v19, v28, v29, v34, v37, v38;
    uint64_t v2, v8, v10, v13, v14, v15, v22, v32, v35;
    struct s_14068b2f0_32 *v4;
    void *v9, *v12, *v20, *v21, *v30, *v33, *v36, *v39;
    struct s_14068b2f0_33 *v16;
    uint8_t v17, v23, v24, v25, v26, v27;
    uint16_t v18;
    struct s_14068b2f0_34 *v31;
    uint8_t local_158[80];
    uint8_t local_108[64];
    uint8_t local_c8[8];

    *(uint64_u *)local_c8 = 16;
    if ((uint8_t)sub_144f60150(a1->f0x848_64) == 0) {
        return NULL;
    }
    *(uint32_u *)&local_158[60] = (uint32_t)sub_1435ab3b0(a3);
    *(ptr_u *)&local_158[72] = local_108;
    *(uint64_u *)&local_158[64] = 16;
    v1 = a4->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a4->f0x10_64 + (v2 << 3));
            if (v4 == NULL || v4->f0x80_32 != a2) goto continue_b5;
            v5 = *(uint32_u *)&local_158[68];
            if (v5 == *(uint32_u *)&local_158[64]) {
                v6 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                if (v6 < 17) {
                    v7 = v5;
                    v8 = (uint64_t)local_108;
                } else {
                    v8 = sub_144d9c140(4, (uint64_t)v6 << 2);
                    v7 = *(uint32_u *)&local_158[68];
                }
                v9 = *(ptr_u *)&local_158[72];
                if (v7 != 0) {
                    memcpy(v8, v9, (uint64_t)v7 << 2);
                    v9 = *(ptr_u *)&local_158[72];
                }
                if (((v9 == NULL) | ((void *)local_108 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint64_u *)&local_158[72] = v8;
                *(uint32_u *)&local_158[64] = v6;
                v10 = *(uint32_u *)&local_158[68];
            } else {
                v10 = v5;
                v8 = *(uint64_u *)&local_158[72];
            }
            *(uint32_u *)&local_158[68] = v10 + 1;
            *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v10 << 2)) = v2;
            v3 = a4->f0xc_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
        v11 = *(uint32_u *)&local_158[68];
        v12 = *(ptr_u *)&local_158[72];
        if (v11 != 0) {
            v13 = 0;
            v14 = __clobbered_r8;
            do {
                v15 = (uint64_t)*(uint32_u *)(v12 + v13) << 3;
                v16 = *(ptr_u *)(a4->f0x10_64 + v15);
                v17 = v16->f0x96_8;
                v14 = (v14 & 0xffffffffffffff00) | v17;
                if ((uint8_t)(v14 - 4) < 3) goto continue_b44;
                if (((v16->f0x6e_8 & 1) != 0 || v16->f0x6d_8 < 240 || (v16->f0x6c_8 & 0xf) != 4) && ((v16->f0x4e_8 & 1) != 0 || v16->f0x4d_8 < 240 || (v16->f0x4c_8 & 0xf) != 4) && ((v16->f0x2e_8 & 1) != 0 || v16->f0x2d_8 < 240 || (v16->f0x2c_8 & 0xf) != 4)) goto continue_b44;
                v18 = v16->f0x94_16;
                if ((v18 >> 8) & 1) goto continue_b44;
                if (((uint8_t)v18 & 2) == 0) {
                    v19 = *(uint32_u *)&local_158[60];
                } else {
                    v19 = 7;
                }
                v20 = (void *)sub_1435ab460(a1, ((uint8_t)v18 & 4) != 0 ? 4 : v19, v17, a2, a3, v16->f0x84_32, a4);
                if (v20 == NULL) {
                    v14 = __clobbered_r8;
                    goto continue_b44;
                }
                v21 = *(ptr_u *)(a4->f0x10_64 + v15);
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    if ((*(uint8_t *)(v21 + 46) & 1) != 0) {
                        v23 = __clobbered_r8;
                    } else {
                        v24 = *(uint8_t *)(v21 + 45);
                        v23 = v24;
                        if (v24 >= 240) {
                            if ((*(uint8_t *)(v21 + 44) & 0xf) == 4) {
                                v22 = (uint32_t)((int32_t)((uint32_t)v23 << 28) >> 28);
                                goto L_b43;
                            }
                        }
                    }
                    if ((*(uint8_t *)(v21 + 78) & 1) == 0) {
                        v25 = *(uint8_t *)(v21 + 77);
                        v23 = v25;
                        if (v25 >= 240) {
                            if ((*(uint8_t *)(v21 + 76) & 0xf) == 4) {
                                v22 = (uint32_t)((int32_t)((uint32_t)v23 << 28) >> 28);
                                goto L_b43;
                            }
                        }
                    }
                    if ((*(uint8_t *)(v21 + 110) & 1) != 0) {
                        v22 = 0;
                    } else {
                        v26 = *(uint8_t *)(v21 + 109);
                        if (v26 < 240 || (*(uint8_t *)(v21 + 108) & 0xf) != 4) {
                            v22 = 0;
                        } else {
                            v27 = v26;
                            v22 = (uint32_t)((int32_t)((uint32_t)v27 << 28) >> 28);
                        }
                    }
                }
            L_b43:
                VCALL(v20, 21)(v20, v22);
                v28 = *(uint32_u *)&local_c8[4];
                *(uint32_u *)&local_c8[4] = v28 + 1;
                *(ptr_u *)(local_158 + ((uint64_t)v28 << 3) + 152) = v20;
                v14 = __clobbered_r8;
            continue_b44:
                v13 = v13 + 4;
            } while ((uint64_t)v11 << 2 != v13);
            v12 = *(ptr_u *)&local_158[72];
        }
        *(uint32_u *)&local_158[68] = 0;
        if ((void *)local_108 != v12 && v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    v29 = *(uint32_u *)&local_c8[4];
    if (v29 == 0) {
        return NULL;
    }
    v30 = (void *)a1 + 2880;
    v31 = (struct s_14068b2f0_34 *)sub_1438a37a0(v30, 192);
    if (v31 == NULL) {
        v32 = 0;
        do {
            v33 = *(ptr_u *)(local_158 + v32 + 152);
            if (v33 != NULL) {
                VCALL(v33, 0)(v33, 1);
            }
            v32 = v32 + 8;
        } while ((uint64_t)v29 << 3 != v32);
        if (*(uint8_t *)&g_146b4e14e != 0) {
            a1->f0xb17_8 = a1->f0xb17_8 | 4;
        }
    } else {
        sub_1438a3d70(v31, v30);
        if ((uint8_t)sub_142061850(v31, local_c8) != 0) {
            v34 = a1->f0x854_32;
            if (v34 != a1->f0x850_32) {
                v35 = v34;
                v36 = (void *)a1->f0x858_64;
            } else {
                v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
                if (v37 < 49) {
                    v38 = v34;
                    v36 = (void *)a1 + 2144;
                } else {
                    v36 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
                    v38 = a1->f0x854_32;
                }
                if (v38 != 0) {
                    memcpy(v36, a1->f0x858_64, (uint64_t)v38 << 3);
                }
                v39 = (void *)a1->f0x858_64;
                if (((v39 == NULL) | ((uint64_t)a1 + 2144 == (uint64_t)v39)) == 0) {
                    sub_144d9c130(v39);
                }
                a1->f0x858_64 = (uint64_t)v36;
                a1->f0x850_32 = v37;
                v35 = a1->f0x854_32;
            }
            a1->f0x854_32 = v35 + 1;
            *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = v31;
            return (void *)v31;
        }
        sub_140a0f600(v31);
        sub_14544c9f0(v31->f0xb8_64, v31, 192);
    }
    return NULL;
}
