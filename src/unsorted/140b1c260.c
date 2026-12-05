#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1c260.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140051960.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140194da0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1405cb8f0.h"
#include "unsorted/1408dbc10.h"
#include "unsorted/140b1c870.h"
#include "unsorted/140c91500.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3f430.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145050850.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1451540e0.h"
#include "unsorted/1454739b0.h"
#include "unsorted/1454739e0.h"

uint64_t sub_140b1c260(struct s_140b1c260_0 *a1, struct s_140b1c260_1 *a2, struct s_140b1c260_2 *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1, v20;
    uint64_t v2, v18, v23, v24;
    struct s_140b1c260_32 *v3, *v4, *v7;
    void *v5, *v22;
    uint8_t v6, v8;
    struct s_140b1c260_35 *v9;
    uint128_t v10, v11, v12, v15, v16;
    float v13, v14, v17;
    struct s_140b1c260_38 *v19;
    struct s_140b1c260_37 *v21;
    uint32_t local_9c;
    uint8_t local_98[17];
    uint128_t local_78;

    if (*(uint8_t *)&g_149e42252 != 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    local_9c = v1;
    *(uint32_u *)a4 = 0;
    v2 = sub_144f3a1d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
        v4 = NULL;
    } else {
        v5 = (void *)(v2 + 5136);
        v3 = (struct s_140b1c260_32 *)sub_1454739b0(v5, 0);
        v4 = (struct s_140b1c260_32 *)sub_1454739b0(v5, 1);
    }
    v6 = 1;
    v7 = v3 != NULL ? v3 : v4;
    if (a3 != NULL && v7 != NULL) {
        if (a3->f0x20_32 == *(uint32_u *)(*(uint64_u *)(v7->f0x28_64 + 40) + 32)) {
            v8 = a5;
            if (((uint8_t)sub_140b1c660(a2, v7) & v8) == 1) {
                v6 = a1->f0x174_32 == 2;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x180_64 != 0), 0)) {
        class_1462e6510__vf39((struct class_1462e6510 *)a2, local_98);
        v9 = (struct s_140b1c260_35 *)a1->f0x180_64;
        VCALL(v9, 39)(v9, &local_78);
        v10 = v_fsub32x4(*(uint128_t *)local_98, local_78);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    } else {
        v15 = 0x41c80000;
    }
    if (v7 != NULL) {
        v16 = sub_140b1c620(v7);
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0x3f0000003f800000;
        *(uint8_t *)&local_98[16] = 0;
        if (((v7 == NULL) | v6) != 0) {
            v17 = as_f32((uint32_t)v16);
            v18 = (uint64_t)&local_98[4];
        } else {
            sub_140b1c870(v7, a2, a1->f0x180_64, v15, local_98);
            v17 = as_f32((uint32_t)v16);
            v18 = (uint64_t)&local_98[4];
        }
    } else {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0x3f0000003f800000;
        v17 = 1.0f;
        v18 = (uint64_t)&local_98[4];
    }
    if (((uint8_t)sub_140b1c5d0(a1, 6, &local_9c) | v6) == 0) {
        local_9c = as_u32(as_f32((uint32_t)v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v17), 0, 32), insert128(0x3f800000, as_u32(1.0f / v17), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) * *(float_u *)&local_98[4]);
    }
    v19 = (struct s_140b1c260_38 *)sub_140b1c5d0(a1, 7, a4);
    if (__builtin_expect(!!((v6 | (uint8_t)(uint64_t)v19) != 0), 1)) {
        return (uint64_t)v19;
    }
    v20 = a2->f0x9c_32;
    if (a1->f0x174_32 == 1) {
        v21 = (struct s_140b1c260_37 *)sub_14504fd60(v20);
        if (v21 != NULL) {
            v22 = (void *)sub_1405cbb50(v21->f0x70_64, v21->f0x78_64);
            if (v22 != NULL) {
                v19 = (struct s_140b1c260_38 *)VCALL(v22, 24)(v22);
                if ((uint8_t)(uint64_t)v19 != 0) {
                    return (uint64_t)v19;
                }
            }
        }
        v19 = (struct s_140b1c260_38 *)a3->f0x10_64;
        if ((v19->f0x35b_8 & 0x20) == 0) {
            *(uint32_u *)a4 = *(uint32_u *)v18;
            return (uint64_t)v19;
        }
        v23 = a2->f0x9c_32;
    } else {
        v23 = v20;
    }
    v19 = (struct s_140b1c260_38 *)sub_144d9f7c0(v23);
    if (v19 == NULL) {
        v24 = 0;
    } else {
        v24 = *(uint64_u *)((void *)v19 + 7784);
    }
    v18 = v24 == 0 ? a4 : v24;
    *(uint32_u *)a4 = *(uint32_u *)v18;
    return (uint64_t)v19;
}

void *sub_140b1c590(struct s_1400b2e40_0 *a1, int32_t a2)
{
    void *v1;
    uint8_t local_48[16];

    v1 = (void *)sub_144f3f430(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint64_u *)local_48 = 7;
        VCALL(v1, 39)(v1, local_48);
        if (*(uint32_u *)&local_48[4] != 0) {
            return *(ptr_u *)&local_48[8];
        }
    }
    return NULL;
}

int8_t sub_140b1c5d0(void *a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!((uint8_t)sub_1454739e0(a1 + 288, a2, a3) != 0), 0)) {
        return 1;
    }
    return sub_1454739e0(a1 + 208, a2, a3);
}

float sub_140b1c620(struct s_140b1c620_0 *a1)
{
    float v1;
    uint128_t v2;
    uint32_t v3;

    v1 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 608);
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(a1,   &v2);
        v3 = as_u32(as_f32((uint32_t)v2) * v1);
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

int32_t sub_140b1c660(struct s_140b1c660_0 *a1, struct s_140b1c660_1 *a2)
{
    uint64_t rdi;
    struct s_140b1c660_32 *v1;
    struct s_140b1c7f0_0 *v2;
    void *v3;
    uint32_t v4, v7, v9;
    struct s_140b1c660_35 *v5;
    struct s_140b1c660_36 *v6;
    struct s_140b1c850_0 *v8;
    struct s_140b1c660_33 *v10;
    int32_t v11;
    uint64_t v12;
    struct s_140b1c660_34 *v13;

    v1 = (struct s_140b1c660_32 *)a2->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1c7f0_0 *)v1->f0x28_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b1c7f0(v2) != 0), 0)) {
        v3 = (void *)a2->f0x348_64;
        if (v3 != NULL) {
            VCALL(v3, 11)(v3);
        }
        if ((int8_t)a2->f0x11c9_8 >= 0) goto L_b16;
    }
    if (__builtin_expect(!!(a2->f0x1058_8 == 4), 0)) {
    L_b16:
        v4 = a1->f0x9c_32;
        v5 = (struct s_140b1c660_35 *)sub_144d9f7c0(v4);
        if (v5 != NULL) {
            v6 = (struct s_140b1c660_36 *)v5->f0x1e68_64;
            if (v6 != NULL && v6->f0x10_8 != 0) {
                v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                goto L_b4;
            }
        }
        v8 = (struct s_140b1c850_0 *)sub_140c91bb0(v4);
        if (v8 == NULL) {
            v7 = 0;
        } else if ((uint8_t)sub_140b1c850(v8) != 0) {
            v7 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            v7 = 0;
        }
    } else {
        v7 = (rdi & 0xffffffffffffff00) | 1;
    }
L_b4:
    v9 = a1->f0x9c_32;
    v10 = (struct s_140b1c660_33 *)sub_144da10f0(v9);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1451540e0(v9, 1) != 0), 0)) {
            v7 = 0;
        } else if ((v10->f0x3c2_8 & 0x10) != 0) {
            v11 = v10->f0x3b8_32;
            if (v11 >= 1) {
                v12 = 0;
                while ((uint32_t)*(uint16_u *)((void *)v10 + (v12 << 2) + 850) << 16 != 0x1540000) {
                    v12 = v12 + 1;
                    if ((uint64_t)v11 == v12) goto L_b7;
                }
                v7 = 0;
            }
        }
    }
L_b7:
    v13 = (struct s_140b1c660_34 *)sub_144da6540(v9);
    if (v13 == NULL || v13->f0x1e0_8 <= 1) {
        v7 = 0;
    }
    if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) == 0) {
        if ((uint8_t)sub_140b1c810(a2->f0x754_32, a2->f0x758_64) == 0) {
            return v7;
        }
    }
    return 0;
}

int8_t sub_140b1c7f0(struct s_140b1c7f0_0 *a1)
{
    struct s_140b1c7f0_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_140b1c7f0_32 *)a1->f0x10_64;
        if ((v1->f0x358_8 & 0xc) != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140b1c810(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_145050850(a1, a2, 0x2fd10230);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140194da0(*(uint8_t *)(v1 + 48));
        if ((uint8_t)v2 != 0) {
            return *(uint8_t *)(v1 + 49);
        }
    }
    return 0;
}

int8_t sub_140b1c850(struct s_140b1c850_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 > *(uint32_u *)&g_14909955c + a1->f0x68_32 && a1->f0x21_8 == 0), 1)) {
        v1 = a1->f0x22_8;
    }
    return v1;
}
