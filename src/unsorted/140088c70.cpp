#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140088c70.h"
#include "unsorted/140008c80.h"
#include "unsorted/140072420.h"
#include "unsorted/140299090.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144e372a0.h"
#include "unsorted/144f046d0.h"

void class_146677140::vf1(struct s_140088c80_2 *a2, void *a3)
{
    this->sub_140088f30(a2, a3); return;
}

uint64_t sub_140088c80(struct class_146675ad0 *a1, struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4)
{
    uint64_t r15;
    uint64_t rax;
    struct s_140088c80_32 *v1;
    uint64_t v2, v4, v8, v9, v11, v14, v15, v16;
    uint32_t v3, v5, v6, v7, v13, v17;
    struct s_140088c80_33 *v10;
    void *v12;
    float v18, v19;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[34];

    v1 = (struct s_140088c80_32 *)((rax & 0xffffffffffffff00) | 1);
    a2->f0x0_8 = 1;
    a2->f0x4_32 = 0x3f800000;
    *(uint8_t *)a4 = 1;
    if (a3->f0x1c_8 != 26) {
        return (uint64_t)v1;
    }
    if (a3->f0x18_32 != 0x687ad00d) {
        return (uint64_t)v1;
    }
    sub_144f046d0(*(uint64_u *)a3->f0x8_64, a3->f0x10_32, &local_78, local_64, ((uint64_t)(local_68)), ((uint64_t)(&local_7c)), ((uint64_t)(local_6c)));
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), ((void *)(v2 + 24)), 26, 0x687ad00d);
        v3 = local_7c;
        v4 = local_78;
        while (*(uint8_t *)&local_60[33] == 0) {
            v1 = ((struct s_140088c80_32 *)(*(ptr_u *)&local_60[8]));
            if (v1->f0xf_8 == 26) {
                r15 = v1->f0x10_32;
            }
            if ((uint32_t)r15 == v3 && v1->f0x28_64 == v4) {
                return (uint64_t)v1;
            }
            sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
        }
    }
    sub_140008c80(((struct s_1400525e0_35 *)(local_78)), ((struct s_140008c80_1 *)(local_60)));
    v1 = (struct s_140088c80_32 *)a1->f0x30_64;
    v5 = a1->f0x28_32 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)v5 * 9;
    v9 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (v9 == v8) {
        return (uint64_t)v1;
    }
    v10 = ((struct s_140072420_39 *)(*(ptr_u *)&local_60[8]));
    v11 = v9 + 16;
    for (;;) {
        v12 = ((char *)((void *)v1)) + v11;
        v13 = *(uint32_u *)v12;
        if (v10 != NULL) {
            v14 = v10->f0x8_64;
            v15 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)((v14 != 1 ? v14 + (uint64_t)&v10->f0x8_64 : 0) + v16) == v13) goto break_140088e8d;
                    v16 = v16 + 4;
                } while (v15 << 2 != v16);
            }
        }
        if (v13 == 0x2c7fd7de) break;
        if (v6 == v5) {
            v17 = v5;
            goto continue_b32;
        }
        v17 = v6 + 1;
        for (;;) {
            if (v17 >= v5) {
                if (v17 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)((void *)v1)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto continue_b32;
            v17 = v17 + 1;
        }
        v17 = v5;
    continue_b32:
        v11 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 16;
        if (v11 == v8 + 16) {
            return (uint64_t)v1;
        }
        v6 = v17;
    }
break_140088e8d:
    v18 = *(float_u *)(((char *)(v12)) + 4);
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v18)), 0, 32)));
    a2->f0x4_f32 = v19;
    a2->f0x0_8 = v19 > 1.1920929e-7f;
    return (uint64_t)v12;
}

void *sub_140088ee0(struct s_140088f00_0 *a1)
{
    return (uint8_t)sub_140088f00(a1) != 0 ? (void *)a1 : NULL;
}

int8_t sub_140088f00(struct s_140088f00_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140299090(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x4_8 == 33;
    }
    return v2;
}

int8_t class_146677140::sub_140088f30(struct s_140088c80_2 *a2, void *a3)
{
    uint64_t v1;
    uint32_t local_38;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint64_t local_28;
    uint8_t local_20[8];

    if (a2->f0x1c_8 == 26) {
        if (a2->f0x18_32 == this->f0x10_32) {
            sub_144f046d0(*(uint64_u *)a2->f0x8_64, a2->f0x10_32, local_20, local_2c, ((uint64_t)(local_30)), ((uint64_t)(local_34)), ((uint64_t)(&local_38)));
            if (local_38 == this->f0x14_32) {
                sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_28)));
                v1 = local_28;
                *(uint64_u *)a3 = v1;
                return 1;
            }
        }
    }
    return 0;
}
