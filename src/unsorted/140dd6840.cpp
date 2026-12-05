#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd6840.h"
#include "unsorted/140001000.h"
#include "unsorted/1400709f0.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/140936a60.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void sub_140dd6840(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v18, v19, v20, v24, v26, v28;
    uint128_t v4, v5, v6, v7, v15, v16;
    v256_t v9, v10, v11, v12, v13, v14;
    int32_t v17;
    int64_t v21, v22;
    void *v23;
    struct class_14655f058 *v25, *v27;
    uint32_t local_80;
    uint8_t local_7c[36];

    *(uint64_u *)&local_7c[28] = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = (uint32_t)a3 >> 4;
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208);
    if ((uint32_t)a3 < 16) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = u128(0x300000002, 0x100000000);
        v7 = u128(0x700000006, 0x500000004);
        v8 = (v1 + 7) & 0xfffffff8;
        do {
            v9 = concat256_128(v7, v6);
            v10 = v_add32x8(v9, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v11 = concat256_128(v5, v4);
            v12 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), v9), v11);
            v4 = trunc128_256(v12);
            v5 = extract128_256(v12, 128);
            v6 = trunc128_256(v10);
            v7 = extract128_256(v10, 128);
            v8 = v8 - 8;
        } while (v8 != 0);
        v13 = zext256_32(v1 - 1);
        v14 = v_select32x8(v_eq32x8(v9, v_umin32x8(v9, v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0))), v12, v11);
        v15 = trunc128_256(v14) | extract128_256(v14, 128);
        v16 = v15 | v_shuffle32x4(v15, v15, 2, 3, 6, 7);
        v3 = v16 | v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    }
    local_80 = a3;
    v17 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 1032);
    *(uint64_u *)&local_7c[20] = v2;
    v18 = v2 << 9;
    v19 = (uint64_t)a1 + v18 + 1040;
    *(uint64_u *)&local_7c[12] = v19;
    v20 = 0;
    v21 = v17;
    for (;;) {
        v22 = (int32_t)v20;
        if (v21 > v22) {
            v23 = (void *)(v19 + (v22 << 3));
            do {
                if (__builtin_expect(!!((uint8_t)sub_140dd6a60(((struct s_140936bd0_0 *)(*(uint64_u *)v23)), v3, v1, local_7c) != 0), 0)) {
                    sub_140dd6ae0(((struct s_1400f8e20_33 *)(*(uint64_u *)&local_7c[28])), *(uint64_u *)v23, *(uint32_u *)local_7c, local_80); return;
                }
                v22 = v22 + 1;
                v23 = ((char *)(v23)) + 8;
            } while (v22 < v21);
            v20 = (uint32_t)v22;
        }
        if (v21 == 64) {
            __trap("bp");
        }
        *(uint64_u *)&local_7c[4] = v20;
        v24 = v18 + ((uint64_t)a1 + 1040) + ((int64_t)(int32_t)v20 << 3);
        if (*(uint64_u *)v24 != 0) goto continue_b16;
        v25 = (struct class_14655f058 *)sub_144f97130(4128);
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            v26 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v26 == 0 ? 0 : v26;
            if (-v26 != 0) goto continue_b16;
        } else {
            ((struct class_14655f058 *)(v25))->ctor();
            v27 = ((struct class_14655f058 *)(*(ptr_u *)v24));
            *(uint64_u *)v24 = v27 == NULL ? (uint64_t)v25 : (uint64_t)v27;
            if (-(uint64_t)v27 != 0) {
                v25->vt->vf0_deleting_dtor(v25, 1);
                goto continue_b16;
            }
        }
        v28 = (uint64_t)a1 + (*(uint64_u *)&local_7c[20] << 2) + 1032;
        *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
        sub_140dd6af0(((struct s_140dd6af0_0 *)(*(uint64_u *)v24)));
    continue_b16:
        v20 = *(uint64_u *)&local_7c[4];
        v21 = v21 + 1;
        v19 = *(uint64_u *)&local_7c[12];
    }
}

int32_t sub_140dd6a60(struct s_140dd6a60_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    int32_t v1, v4, v5, v6, v9;
    uint64_t v2, v3, v8;
    bool v7;

    v1 = a1->f0x1018_32;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a2 << ((uint8_t)v2 & 0x1f);
        v5 = v4 & (uint32_t)v3;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a1->f0x1018_32;
            v7 = (uint32_t)v3 == v6;
            a1->f0x1018_32 = v7 ? v4 | (uint32_t)v3 : v6;
            if ((uint32_t)v3 == v6) {
                *(uint32_u *)a4 = (uint32_t)v2 << 4;
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            v3 = v7 ? v3 : (uint64_t)v6;
        } else {
            v8 = a3;
            for (;;) {
                if ((int32_t)v8 < 1) break;
                v9 = v2 + v8;
                if (v5 >> ((uint8_t)(v9 - 1) & 0x1f) != 0) {
                    v2 = v9;
                    break;
                }
                v8 = (uint32_t)v8 - 1;
            }
        }
        if ((uint32_t)v2 > 32 - a3) {
            return 0;
        }
    } while ((uint32_t)v3 != -1);
    return 0;
}

struct s_140dd6ae0_0 *sub_140dd6ae0(struct s_140dd6ae0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    return a1;
}

void sub_140dd6af0(struct s_140dd6af0_0 *a1)
{
    sub_1400709f0(((char *)((void *)a1)) + 8, 4096, 4098);
    a1->f0x1010_8 = 1;
    return;
}

struct class_14655f058 *class_14655f058::ctor()
{
    ((struct class_14655f048 *)((struct class_14655f048 *)this))->ctor();
    this->vt = ((struct class_14655f058_vtbl *)((void *)&g_14655f058));
    this->f0x1018_32 = 0;
    return this;
}

struct class_14655f048 *class_14655f048::ctor()
{
    this->vt = ((struct class_14655f048_vtbl *)((void *)&g_14655f048));
    this->f0x1010_8 = 0;
    this->f0x1008_32 = 512;
    memset(((char *)((void *)this)) + 8, 0, 4096);
    return this;
}
