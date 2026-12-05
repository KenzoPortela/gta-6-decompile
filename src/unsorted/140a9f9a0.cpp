#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a9f9a0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1400fb700.h"
#include "unsorted/14038e180.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1437cfbc0.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144d9fa60.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f66340.h"
#include "unsorted/145145d00.h"
#include "unsorted/1454d3420.h"
#include "unsorted/1456a68b0.h"

void sub_140a9f9a0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_140a9fab0_1 *v2;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    struct s_140a9fab0_0 *v12;
    uint8_t local_60[20];
    uint8_t local_4c[20];

    v1 = sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140a9fab0_1 *)sub_140a9fb90(*(uint32_u *)(*(uint64_u *)v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v4 = (void *)(v1 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 == 30) {
        v6 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v6 != 30) {
            v7 = v6;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v7 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v7 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v7 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v7 = v11;
                    }
                }
            }
        }
    } else {
        v7 = v5;
    }
    v12 = ((struct s_1403c1960_37 *)(*(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160)));
    if (v12 != NULL) {
        *(uint64_u *)local_4c = 0;
        *(uint64_u *)&local_4c[8] = 0x8000000000000000;
        *(uint32_u *)&local_4c[16] = 0x3f800000;
        sub_140a9fab0(v12, v2, 0, ((struct s_140003340_34 *)(local_4c)));
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 0x8000000000000000;
        *(uint32_u *)&local_60[16] = 0x3f800000;
        sub_140a9fab0(v12, v2, 1, ((struct s_140003340_34 *)(local_60)));
    }
    return;
}

void sub_140a9fab0(struct s_140a9fab0_0 *a1, struct s_140a9fab0_1 *a2, uint8_t a3, struct s_140a9fab0_3 *a4)
{
    uint32_t v1;
    void *v2;
    uint8_t local_28[20];

    v1 = a1->f0x18_32;
    *(uint32_u *)&local_28[16] = a4->f0x10_32;
    *(uint128_t *)local_28 = *(uint128_u *)a4;
    sub_144e4df30(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)(a3 == 0 ? v1 : ~v1 & 1) * 48 + 32)), a2->f0x40_32, ((struct s_1400525e0_35 *)(a2)), ((struct s_140003340_34 *)(local_28)));
    v2 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 10)(v2, a2); return;
}

void class_14651e490::vf10(struct s_1400525e0_35 *a2)
{
    struct s_1403b58e0_0 *v1;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf10(a2);
    if (a2->f0x40_32 == 0x11f0c2d9) {
        v1 = (struct s_1403b58e0_0 *)sub_144f664d0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_1403b58e0(v1, a2); return;
        }
    }
    return;
}

void *sub_140a9fb90(uint32_t a1)
{
    void *v1, *v3, *v12;
    uint64_t v2;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1451470c0_0 *v11;
    struct s_140a9feb0_0 *v13;
    uint64_t local_18;

    local_18 = 0;
    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) goto L_140a9fc2b;
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
    if (v11 != NULL) {
        sub_1451470c0(v11, 0xe2623a6, &local_18);
        v12 = (void *)local_18;
        if (v12 != NULL) {
            return v12;
        }
    }
L_140a9fc2b:
    v13 = (struct s_140a9feb0_0 *)sub_144f124c0(v1, 0);
    if (v13 != NULL) {
        return ((void *)(sub_140a9feb0(v13)));
    }
    return NULL;
}

void class_14650f240::vf10(struct s_1400525e0_35 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v22;
    uint8_t v2;
    struct s_140a9fc50_32 *v3;
    void *v10, *v14, *v24;
    uint128_t v11, v15;
    uint64_t v20, v23, v25;
    float v26, v27, v28, v29, v30, v31;
    uint32_t local_54;
    uint8_t local_50[17];

    if (a2->f0x40_32 != 0xf301e135) {
        return;
    }
    v1 = this->f0x134_32 | this->f0x114_32;
    v2 = ((int32_t)this->f0x180_32 > 0) | ((int32_t)this->f0x150_32 > 0);
    if (((v1 != 0) | v2) != 1) {
        return;
    }
    v3 = (struct s_140a9fc50_32 *)sub_144d9e2f0(a2, 0xadcaccd6);
    if (v3 == NULL || v3->f0x4_8 != 12) {
        return;
    }
    v4 = v3->f0x8_32;
    v5 = *(uint32_u *)&g_14abbef44;
    local_54 = v4;
    v6 = this->f0x188_32;
    if (v6 != 0) {
        v7 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)this->f0x190_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v6 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v4) goto continue_140a9fd52;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto break_b14;
                    v20 = v18 & 0xf;
                    *(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + (v20 << 3) + 20) = v5;
                    goto L_b20;
                continue_140a9fd52:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b14:
    sub_1454d3420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 392)), ((struct s_1400155c0_1 *)(local_50)), &local_54);
    v22 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v23 = v22 >> 4;
        v24 = *(ptr_u *)local_50;
        v25 = v22 & 0xf;
    } else {
        v24 = *(ptr_u *)local_50;
        v25 = v22 & 0xf;
        v23 = v22 >> 4;
        *(uint32_u *)(((char *)(v24)) + v23 * 144 + (v25 << 3) + 16) = v4;
    }
    *(uint32_u *)(((char *)(v24)) + v23 * 144 + (v25 << 3) + 20) = v5;
    if (v1 != 0) {
        sub_1400fb700(this, v4, 1);
    }
    if (v2 != 0) {
        v26 = a2->f0x48_f32;
        v27 = a2->f0x4c_f32;
        v28 = v27 - v26;
        sub_1456a68b0(this, 2, v4, (__clobbered_r9 & 0xffffffffffffff00) | 1, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v26 <= v27), (uint128_t)as_u32(v28 + 1.0f), (uint128_t)as_u32(v28)));
        v20 = __clobbered_r9;
    } else {
        v20 = __clobbered_r9;
    }
L_b20:
    if (v1 != 0) {
        sub_1437d2be0(this, v4);
        v20 = __clobbered_r9;
    }
    if (v2 != 0) {
        v29 = a2->f0x48_f32;
        v30 = a2->f0x4c_f32;
        v31 = v30 - v29;
        sub_1456a68b0(this, 0, v4, (v20 & 0xffffffffffffff00) | 1, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v29 <= v30), (uint128_t)as_u32(v31 + 1.0f), (uint128_t)as_u32(v31)));
    }
    return;
}

uint64_t sub_140a9feb0(struct s_140a9feb0_0 *a1)
{
    float v1, v4;
    uint64_t v2;
    struct s_140a9feb0_32 *v3;
    uint8_t local_50[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_50)), ((char *)((void *)a1)) + (~a1->f0x78_32 & 1) * 48 + 128, 26, 0xe2623a6);
    if (*(uint8_t *)&local_50[33] == 0) {
        v1 = 0.0f;
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140a9feb0_32 *)(*(ptr_u *)&local_50[8]));
            if (v3->f0xf_8 != 26) {
                v4 = 1.0f;
            } else {
                v4 = as_f32(v3->f0x20_32);
            }
            if (v4 > v1) {
                v1 = v4;
                v2 = v3->f0x28_64;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_50)));
            if (*(uint8_t *)&local_50[33] == 1) {
                return v2;
            }
        }
    }
    return 0;
}
