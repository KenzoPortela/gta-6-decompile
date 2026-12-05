#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410eb570.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140079270.h"
#include "unsorted/140080df0.h"
#include "unsorted/140113b30.h"
#include "unsorted/140114490.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402a55c0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041dea0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/1410ed660.h"
#include "unsorted/141985e70.h"
#include "unsorted/1434288e0.h"
#include "unsorted/1434289e0.h"
#include "unsorted/143428ad0.h"
#include "unsorted/143428b80.h"
#include "unsorted/143428bf0.h"
#include "unsorted/143428c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eea5f0.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f474a0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fc0620.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/14519f120.h"
#include "unsorted/145203960.h"
#include "unsorted/145252a20.h"
#include "unsorted/14525f2c0.h"
#include "unsorted/14525f310.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"
#include "unsorted/145478af0.h"
#include "unsorted/14573bef0.h"
#include "unsorted/14573bff0.h"

int32_t class_1465f6400::class_1464029b0__vf3_off1(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if (!v1) {
        v2 = this->f0x1a0_32;
        if (__builtin_expect(!!(v2 != 20 && this->f0x8_32 != 0), 0)) {
            if (__builtin_expect(!!(v2 != this->f0x19c_32), 1)) {
                this->sub_1410ed660(v2);
                this->f0x1a0_32 = 20;
                return 0;
            }
            this->f0x1a0_32 = 20;
        }
    }
    if (a2 == 0) {
        if (v1) {
            return 0;
        }
        this->sub_1410ec5a0();
        return 0;
    }
    if (v1) {
        return 0;
    }
    this->sub_1410eb5e0();
    return 0;
}

void class_1465f6400::sub_1410eb5e0()
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = this->f0x8_32;
    v2 = v1 - 1;
    if (*(uint8_t *)(((char *)(sub_1410eb710(v2))) + 24) == 1) {
        v3 = *(uint32_u *)(sub_140d48a40(this->f0xf4_32) + ((int64_t)v1 << 2) + 300);
    } else {
        v3 = v2;
    }
    this->sub_1410eb790();
    if (v3 > 19) {
        this->sub_1410ec440(); return;
    }
    switch ((uint64_t)v3) {
    case 0:
        this->sub_1410ec4c0(); return;
    case 1:
        this->sub_14573bff0(); return;
    case 2:
        this->sub_14573bef0(); return;
    case 3:
        this->sub_1434289e0(); return;
    case 4:
        this->sub_1410eb880(); return;
    case 5:
        this->sub_1410eb740(); return;
    case 6: case 7: case 12: case 14: case 15: case 17:
        break;
    case 8:
        this->sub_1410ec020(); return;
    case 9:
        this->sub_143428c20(); return;
    case 10:
        this->sub_1410ec3f0(); return;
    case 11:
        this->sub_1434288e0(); return;
    case 13: case 16:
        this->sub_143428ad0(); return;
    case 18:
        this->sub_143428bf0(); return;
    case 19:
        this->sub_143428b80(); return;
    default:
        __unreachable();
    }
    this->sub_1410ec440(); return;
}

void *sub_1410eb710(int32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_1487604e0 + ((uint64_t)(uint32_t)(a1 < 0 ? 0 : (*(uint16_u *)&g_1487604d8 > a1 ? a1 : 0)) << 3));
}

void class_1465f6400::sub_1410eb740()
{
    if ((uint8_t)this->sub_1410eba20() == 0) {
        if (this->f0x10_f32 > 0.5f) {
            if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402ab0)), 1) != 0) {
                return;
            }
        }
        this->sub_1410ebc30(); return;
    }
    return;
}

uint64_t class_1465f6400::sub_1410eb790()
{
    struct s_1410eb790_32 *v1;
    struct s_1410eb790_33 *v2;
    struct s_1410eb790_34 *v3;
    uint32_t v4, v10;
    uint64_t v5, v8, v9, v11;
    uint16_t v6;
    void *v7;
    uint8_t v12;

    v1 = (struct s_1410eb790_32 *)sub_14525f310(this->f0xf4_32, this->f0x19c_32);
    v2 = (struct s_1410eb790_33 *)v1->f0xc0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v3->f0x8_32 + 156);
    v1 = (struct s_1410eb790_32 *)sub_144f3aef0(v4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v5 = sub_144eb1320(v4);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        return v5;
    }
    v6 = v2->f0x60_16;
    if (__builtin_expect(!!(v6 == 0), 1)) {
        return v5;
    }
    v7 = (void *)v2->f0x58_64;
    v8 = 0;
    for (;;) {
        v9 = sub_1450e52e0(((char *)((void *)v1)) + 16, *(uint32_u *)(((char *)(v7)) + v8));
        v10 = this->f0x1b0_32;
        if ((((uint32_t)v9 == v10) | ((uint32_t)v9 == 0)) == 0) break;
        v8 = v8 + 4;
        if ((uint32_t)v6 << 2 == v8) {
            return v9;
        }
    }
    v11 = sub_144dc06c0(v10);
    v12 = (uint32_t)v11 < 4001;
    if ((v12 & (v10 != 0)) == 0) {
        this->f0x1bc_8 = this->f0x1bc_8 | 0x80;
    }
    this->f0x1b0_32 = v9;
    return (v11 & 0xffffffffffffff00) | v12;
}

void class_1465f6400::sub_1410eb880()
{
    float v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_1410eb880_32 *v6;
    uint8_t local_38[32];

    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) != 0) {
        return;
    }
    v1 = this->f0x10_f32;
    if (__builtin_expect(!!((this->f0x18a_8 & 0x40) != 0), 0)) {
        v2 = this->f0x1ac_32;
        if (v1 > (float)(int64_t)(uint64_t)v2) {
            v3 = v2 + 1;
            this->f0x1ac_32 = v3;
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            if (v3 > f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.0030517578f)) {
                this->sub_1410ed660(5);
            }
        }
    }
    if (__builtin_expect(!!(v1 > 0.5f), 1)) {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)local_38 = *(v256_u *)&g_146402a90;
        if (__builtin_expect(!!(sub_144dd7510(*(uint32_u *)(v6->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v6->f0x8_32 + 156)) != 0), 0)) {
            *(uint32_u *)local_38 = 5;
            *(uint64_u *)&local_38[8] = 0x800f3;
        }
        if ((uint8_t)this->sub_1410eb9d0(local_38, 2) != 0) {
            return;
        }
    }
    this->sub_1410ebc30(); return;
}

int8_t class_1465f6400::sub_1410eb9d0(void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint8_t v5;

    v1 = this->f0x188_64;
    if (__builtin_expect(!!(v1 << 31 != 0), 0)) {
        v2 = ((char *)(a2)) + 8;
        v3 = a3;
        for (;;) {
            if (__builtin_expect(!!((*(uint64_u *)v2 & v1) != 0), 0)) {
                v4 = *(uint32_u *)(((char *)(v2)) - 8);
                if (this->f0x8_32 - 1 != v4) {
                    this->sub_1410ed660(v4);
                    v5 = 1;
                    break;
                }
            }
            if (v3 == 1) {
                v5 = 0;
                break;
            }
            v2 = ((char *)(v2)) + 16;
            v3 = v3 - 1;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int32_t class_1465f6400::sub_1410eba20()
{
    uint64_t rbx;
    struct s_1410eba20_32 *v1;
    void *v2, *v7;
    struct s_140079270_0 *v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v2)) + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) {
            this->f0x180_f32 = this->f0x180_f32 + this->f0x18_f32;
        }
    }
    v4 = this->sub_1410ebb10();
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if (__builtin_expect(!!((uint8_t)this->sub_1410ebb60() == 0), 0)) {
        if ((*(uint8_t *)(sub_14525f310(this->f0xf4_32, this->f0x19c_32) + 249) & 1) == 0) {
            local_28 = 0;
            local_30 = 0;
            v6 = sub_1410ebbc0(((struct s_140001440_32 *)(v2)), &local_30, &local_28);
            v7 = (void *)local_30;
            v5 = ((uint64_t)&local_30 & 0xffffffffffffff00) | ((v7 != v2) & ((v7 != NULL) & (local_28 != 0)) & ((uint32_t)v6 > 1));
        } else {
            v5 = 0;
        }
    }
    return v5;
}

int32_t class_1465f6400::sub_1410ebb10()
{
    struct s_1410ebb10_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = sub_144eb1320(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        this->sub_1410ed660(10);
        v2 = (uint32_t)v2;
    }
    return v2;
}

int8_t class_1465f6400::sub_1410ebb60()
{
    struct s_1410ebb60_32 *v1;
    struct s_1410ebb60_33 *v2;
    uint8_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1410ebb60_33 *)sub_144db7b80(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x14_8 & 4) != 0), 0)) {
        this->sub_1410ed660(9);
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1410ebbc0(struct s_1410ebbc0_0 *a1, void *a2, void *a3)
{
    struct s_1410ebbc0_32 *v1;
    struct s_1410ec060_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1410ebbc0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1410ec060_0 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 207, 1);
            if (v2 != NULL) {
                return sub_1410ec060(v2, a2, a3);
            }
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    return 0;
}

void class_1465f6400::sub_1410ebc30()
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v7, v9, v37, v40;
    struct s_1410ebc30_32 *v2;
    void *v5, *v6, *v20, *v25;
    struct s_140079270_0 *v8;
    uint64_t v10, v17, v18, v21, v35, v38, v39;
    float v11, v14, v15, v16, v19, v22, v23, v24, v26, v27, v28, v29, v30, v31, v34;
    struct s_1410ebc30_33 *v12;
    int16_t v13;
    uint128_t v32, v33;
    uint8_t v36;
    uint8_t local_1c4[4];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[258];

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    local_1c0 = (uint64_t)v6;
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(v7);
    if (v8 == NULL) {
        *(uint32_u *)local_1c4 = 0;
        v9 = v1;
    } else {
        v10 = sub_144eea730(v8, 1, 0);
        v9 = this->f0xf4_32;
        *(uint32_u *)local_1c4 = v10;
    }
    v11 = this->f0xec_f32;
    v12 = (struct s_1410ebc30_33 *)sub_14525f310(v9, this->f0x19c_32);
    v13 = v12->f0x8_16;
    if (v13 == 0) {
        return;
    }
    v14 = this->f0x10_f32;
    v15 = this->f0x18_f32;
    v16 = v14 - v15;
    v17 = 0;
    v18 = 0;
    do {
        if (v17 >= this->f0x128_16) goto continue_b26;
        v19 = this->f0x160_f32;
        v20 = (void *)this->f0x120_64;
        v21 = v12->f0x0_64 + v18;
        v22 = *(float_u *)(v21 + 16);
        v23 = *(float_u *)(v21 + 20);
        if (!(v19 >= v22) || !(v23 >= v19)) {
            if (__builtin_expect(!!(v22 > v19), 0)) {
                v24 = v22 - v19;
            } else if (!(v19 > v23)) {
                v24 = 0.0f;
            } else {
                v24 = v19 - v22;
            }
            if (!(*(float_u *)(v21 + 24) > v24)) {
                *(uint32_u *)(((char *)(v20)) + (v17 << 2)) = 0;
            }
        } else {
            v25 = ((char *)(v20)) + (v17 << 2);
            v26 = *(float_u *)v25;
            if (*(uint8_t *)local_1c4 != 0) {
                v27 = v26;
            } else {
                v28 = v26 + v15;
                *(float_u *)v25 = v28;
                v27 = v28;
            }
            v29 = *(float_u *)(v21 + 28);
            if (!(v27 > f32_fma(v11, *(float_u *)(v21 + 32) - v29, v29))) goto continue_b26;
            if (*(uint64_u *)v21 != 0) {
                v30 = *(float_u *)(v21 + 8);
                v31 = f32_fma(1.0f - this->f0xe8_f32, *(float_u *)(v21 + 12) - v30, v30);
                if (!(v16 > v31)) goto continue_b26;
                if (!(0.0f >= v31)) {
                    v32 = (uint128_t)as_u32(1.0f / v31);
                    v33 = v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v16), 0, 4, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
                    v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
                    if (!f32_lessgreater(as_f32((uint32_t)v33), v34) && !f32_unordered(as_f32((uint32_t)v33), v34)) goto continue_b26;
                }
                v35 = local_1c0;
                *(uint16_u *)local_1b0 = 0;
                *(uint8_t *)&local_1b0[2] = 1;
                *(uint16_u *)&local_1b0[72] = 0;
                *(v256_u *)&local_1b0[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1b0[112] = 0;
                *(v256_u *)&local_1b0[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_1b0, 0, ((void *)(v35)));
                sub_144ed0120(local_1b0, 1, sub_144f200a0(this->f0x58_32));
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v21)), ((struct s_1400704c0_1 *)(local_1b0))) == 0) {
                    rdi = (uint64_t)local_1b0;
                    goto continue_b26;
                }
                rdi = (uint64_t)local_1b0;
            }
            v36 = this->f0x1bc_8;
            if ((v36 & 0x20) != 0) {
                rdi = 0;
            } else if (*(uint8_t *)(v21 + 52) == 1) {
                this->f0x1bc_8 = v36 | 0x20;
                rdi = (rdi & 0xffffffffffffff00) | 1;
            } else {
                rdi = 0;
            }
            if (*(uint8_t *)(v21 + 52) == 0) {
                v37 = *(uint32_u *)(v21 + 48);
                if (v37 != 20 && v37 != this->f0x19c_32) {
                    this->sub_1410ed660(v37);
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                }
            }
            v38 = *(uint64_u *)(v21 + 40);
            local_1b8 = v38;
            if (v38 != 0) {
                v39 = sub_144f3aef0(*(uint32_u *)(local_1c0 + 156));
                if (v39 != 0) {
                    sub_145478af0(((void *)(v39 + 16)), *(uint32_u *)local_1b8, *(uint32_u *)&g_14abbef40);
                }
            }
            if ((uint8_t)rdi != 0) {
                v40 = *(uint32_u *)(v21 + 56);
                this->f0x1bd_8 = this->f0x1bd_8 | 1;
                this->f0x194_32 = v40;
                return;
            }
        }
    continue_b26:
        v17 = v17 + 1;
        v18 = v18 + 64;
    } while (v13 != v17);
    return;
}

void class_1465f6400::sub_1410ec020()
{
    if ((uint8_t)this->sub_1410eba20() == 0) {
        if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402ac0)), 1) == 0) {
            this->sub_1410ebc30(); return;
        }
    }
    return;
}

int32_t sub_1410ec060(struct s_1410ec060_0 *a1, void *a2, void *a3)
{
    struct s_1410ec060_32 *v1;
    uint32_t v2, v9;
    struct s_144f02e30_0 *v3;
    struct s_1410ec160_0 *v4;
    struct s_1410ec190_1 *v5, *v8;
    struct s_1406b8d70_0 *v6;
    struct s_1410ec060_34 *v7;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = (struct s_1410ec060_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1410ec160_0 *)sub_144f02e30(v3, 0);
        if (v4 != NULL) {
            v5 = (struct s_1410ec190_1 *)sub_144f02e90(((struct s_144f02e90_0 *)(v4)));
            *(ptr_u *)a2 = v5;
            if (__builtin_expect(!!((uint8_t)sub_1410ec190(a1, v5) == 0), 0)) {
                *(uint64_u *)a2 = 0;
                return 0;
            }
            *(ptr_u *)a3 = v4;
            return sub_1410ec160(v4);
        }
    }
    v6 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v6))) + 66) != 1) {
        return 0;
    }
    v7 = (struct s_1410ec060_34 *)sub_144fc0920(v2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1410ec190_1 *)sub_140113b30(v7->f0x14_32, ((void *)(v7->f0x18_64)));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        *(ptr_u *)a2 = v8;
        if (__builtin_expect(!!((uint8_t)sub_1410ec190(a1, v8) != 0), 0)) {
            *(uint64_u *)a3 = 0;
            v9 = 2;
        } else {
            *(uint64_u *)a2 = 0;
            v9 = 0;
        }
    }
    return v9;
}

int32_t sub_1410ec160(struct s_1410ec160_0 *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fd148)));
    v1 = a1->f0x12d8_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd148)));
    return v1;
}

int32_t sub_1410ec190(struct s_1410ec190_0 *a1, struct s_1410ec190_1 *a2)
{
    uint64_t r14;
    uint64_t rbp;
    struct s_1410ec190_32 *v1, *v7;
    uint32_t v2, v3, v5, v10, v11;
    struct s_1410ec190_33 *v4;
    struct s_1410ec190_34 *v6;
    struct s_1410ec190_35 *v8;
    uint8_t v9, v14;
    struct s_1410ec190_36 *v12;
    struct s_1410ec190_37 *v13;

    v1 = (struct s_1410ec190_32 *)a1->f0x10_64;
    if ((void *)v1 == a2) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    L_b23:
        return v2;
    }
    if (a1->f0x480_8 != 1) {
        return 0;
    }
    v3 = a1->f0x224_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    if (v4->f0x0_64 == 0) {
        return 0;
    }
    v6 = (struct s_1410ec190_34 *)sub_14525f2c0(a1, v1);
    v7 = (struct s_1410ec190_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14041e210(v7) != 0), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        if ((v6->f0xf8_32 & 0x100) != 0) {
            return 0;
        }
    } else if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d48a00(v7->f0x9c_32) != 0) {
        return 0;
    }
    v8 = (struct s_1410ec190_35 *)sub_1410ec380(v7);
    if (v8 != NULL) {
        v9 = v8->f0x424_8;
        if (__builtin_expect(!!((uint8_t)sub_1410ec3c0((uint16_t)v8->f0x1a4_32, (uint32_t)((rbp & 0xffffffffffffff00) | v9)) == 0 && (((v9 & 2) >> 1) & v9) != 0), 1)) {
            return 0;
        }
    }
    v10 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v11 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v11, 0) != 0) {
        return 0;
    }
    v12 = (struct s_1410ec190_36 *)sub_144da10f0(v11);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return 0;
    }
    if (sub_1405fe450(((struct s_14019bd30_0 *)(v12->f0x650_64))) != 0) {
        return 0;
    }
    v13 = (struct s_1410ec190_37 *)sub_145252a20(v11);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return 0;
    }
    v14 = v13->f0x90_8;
    if (__builtin_expect(!!((v14 & 1) != 0), 1)) {
        if ((~v14 & 0x28) == 0) {
            return 0;
        }
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 128))) & 7) == 7) {
            return 0;
        }
        return 1;
    }
    if (!(a1->f0xd8_f32 > 2.0f)) {
        v2 = 1;
        goto L_b23;
    }
    if ((v6->f0xf9_8 & 1) == 0) {
        v2 = 1;
        goto L_b23;
    }
    return 0;
}

uint64_t sub_1410ec380(struct s_1410ec390_0 *a1)
{
    if (a1 != NULL) {
        return ((uint64_t)(sub_1410ec390(a1)));
    }
    return 0;
}

void *sub_1410ec390(struct s_1410ec390_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = sub_1403fbe30(a1->f0x9c_32);
        v1 = (void *)(v2 == 0 ? v2 : v2 + 944);
    }
    return v1;
}

int8_t sub_1410ec3c0(uint16_t a1, uint64_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1 >> 13) & 1), 0)) {
        v1 = 1;
    } else {
        if ((a1 >> 14) & 1) {
            if (((uint8_t)a2 & 1) != 0) {
                return ((uint8_t)a2 & 4) >> 2;
            }
        }
        v1 = 0;
    }
    return v1;
}

void class_1465f6400::sub_1410ec3f0()
{
    struct s_1410ec3f0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144eb1320(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156)) == 0) {
        this->sub_1410ed660(5); return;
    }
    this->sub_1410ebc30(); return;
}

void class_1465f6400::sub_1410ec440()
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(!(this->f0x10_f32 > 0.5f) || (this->f0x18a_8 & 2) == 0), 1)) {
        this->sub_1410ebc30(); return;
    }
    v1 = this->f0x8_32;
    if (v1 == 13) {
        v2 = 17;
    } else {
        if (__builtin_expect(!!(v1 != 18), 0)) {
            this->sub_1410ebc30(); return;
        }
        if (as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > 0.8f) {
            this->f0x1bc_8 = this->f0x1bc_8 | 0x20;
            this->sub_1410ebc30(); return;
        }
        v2 = 11;
    }
    this->sub_1410ed660(v2);
    this->sub_1410ebc30(); return;
}

void class_1465f6400::sub_1410ec4c0()
{
    v256_t v1;
    struct s_1410ec4c0_32 *v2;
    uint8_t local_48[64];

    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) != 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x10_f32 > 0.5f), 0)) {
        v1 = *(v256_u *)&g_146402a00;
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)&local_48[32] = *(v256_u *)&g_146402a20;
        *(v256_u *)local_48 = v1;
        if (__builtin_expect(!!(sub_144dd7510(*(uint32_u *)(v2->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v2->f0x8_32 + 156)) != 0), 0)) {
            *(uint32_u *)local_48 = 5;
            *(uint64_u *)&local_48[8] = 0x800f2;
            *(uint32_u *)&local_48[16] = 4;
            *(uint64_u *)&local_48[24] = 0x3e418a04;
        }
        if (__builtin_expect(!!((uint8_t)this->sub_1410eb9d0(local_48, 4) != 0), 0)) {
            return;
        }
    }
    this->sub_1410ebc30(); return;
}

void class_1465f6400::sub_1410ec5a0()
{
    struct s_1410ec5a0_32 *v1;
    uint64_t v2, v3, v4, v9, v10, v11, v16, v17, v18, v22, v23, v24, v28, v29, v30, v34, v35, v36, v41,
        v42, v43, v47, v48, v49, v53, v54, v55, v59, v60, v61, v65, v66, v67, v71, v72, v73, v77, v78,
        v79, v83, v84, v85, v89, v90, v91, v95, v96, v97, v101, v102, v103, v107, v108, v109, v113, v114,
        v115, v119, v120, v121, v125, v126, v127, v131, v132, v133, v137, v138, v139, v143, v144, v145;
    void *v5, *v6, *v14, *v20, *v26, *v32, *v39, *v45, *v51, *v57, *v63, *v69, *v75, *v81, *v87, *v93,
        *v99, *v105, *v111, *v117, *v123, *v129, *v135, *v141;
    struct s_1410ec5a0_34 *v7;
    uint16_t v8, v15, v21, v27, v33, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106, v112,
        v118, v124, v130, v136, v142;
    uint8_t v12;
    struct s_14542dfb0_0 *v13;
    struct s_14542dfb0_0 *v19;
    struct s_14542dfb0_0 *v25;
    struct s_14542dfb0_0 *v31;
    bool v37;
    struct s_14542dfb0_0 *v38;
    struct s_14542dfb0_0 *v44;
    struct s_14542dfb0_0 *v50;
    struct s_14542dfb0_0 *v56;
    struct s_14542dfb0_0 *v62;
    struct s_14542dfb0_0 *v68;
    struct s_14542dfb0_0 *v74;
    struct s_14542dfb0_0 *v80;
    struct s_14542dfb0_0 *v86;
    struct s_14542dfb0_0 *v92;
    struct s_14542dfb0_0 *v98;
    struct s_14542dfb0_0 *v104;
    struct s_14542dfb0_0 *v110;
    struct s_14542dfb0_0 *v116;
    struct s_14542dfb0_0 *v122;
    struct s_14542dfb0_0 *v128;
    struct s_14542dfb0_0 *v134;
    struct s_14542dfb0_0 *v140;
    uint64_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32;
    local_48 = v2;
    v3 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 612));
    v4 = sub_144e72530(*(uint32_u *)(v2 + 156));
    v5 = ((char *)((void *)this)) + 248;
    v6 = ((char *)((void *)this)) + 32;
    if (this->f0x110_64 != 0) {
        v7 = (struct s_1410ec5a0_34 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v7 != NULL) {
            v8 = this->f0x108_16;
            if (v8 != 0) {
                v9 = 0;
                do {
                    sub_1453b5fd0(v7->f0x1790_32, ((void *)(v7->f0x1798_64)), *(uint32_u *)(this->f0x100_64 + (v9 << 2)), this->f0x110_64);
                    v9 = v9 + 1;
                } while (v8 != v9);
            }
        }
    }
    this->f0x108_16 = 0;
    this->f0x118_64 = v2;
    this->f0x110_64 = (uint64_t)v6;
    if (this->f0x10a_16 <= 32) {
        v10 = this->f0x100_64;
        v11 = sub_144d9c140(4, 132);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x10a_16 = 33;
        this->f0x100_64 = v11;
        v6 = (void *)this->f0x110_64;
    }
    v12 = (uint8_t)v3 | (uint8_t)v4;
    if (__builtin_expect(!!(v12 == 1 && v6 != NULL), 0)) {
        v13 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v13 != NULL) {
            v14 = (void *)this->f0x100_64;
            v15 = this->f0x108_16;
            if (v15 != 0) {
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v16) == 260) goto L_b14;
                    v16 = v16 + 4;
                } while ((uint64_t)v15 << 2 != v16);
            }
            if (__builtin_expect(!!(v15 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v15 + 16, v15);
                v17 = this->f0x108_16;
                v14 = (void *)this->f0x100_64;
                v18 = v17;
            } else {
                v17 = v15;
                v18 = v15;
            }
            this->f0x108_16 = (uint32_t)v17 + 1;
            *(uint32_u *)(((char *)(v14)) + (v18 << 2)) = 260;
            sub_1453b9a10(v13, 260, this->f0x110_64);
        }
    L_b14:
        if (__builtin_expect(!!(this->f0x110_64 != 0), 1)) {
            v19 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v19 != NULL) {
                v20 = (void *)this->f0x100_64;
                v21 = this->f0x108_16;
                if (v21 != 0) {
                    v22 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v20)) + v22) == 259) goto L_b23;
                        v22 = v22 + 4;
                    } while ((uint64_t)v21 << 2 != v22);
                }
                if (__builtin_expect(!!(v21 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v21 + 16, v21);
                    v23 = this->f0x108_16;
                    v20 = (void *)this->f0x100_64;
                    v24 = v23;
                } else {
                    v23 = v21;
                    v24 = v21;
                }
                this->f0x108_16 = (uint32_t)v23 + 1;
                *(uint32_u *)(((char *)(v20)) + (v24 << 2)) = 259;
                sub_1453b9a10(v19, 259, this->f0x110_64);
            }
        L_b23:
            if (this->f0x110_64 != 0) {
                v25 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v25 != NULL) {
                    v26 = (void *)this->f0x100_64;
                    v27 = this->f0x108_16;
                    if (v27 != 0) {
                        v28 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v26)) + v28) == 165) goto L_b32;
                            v28 = v28 + 4;
                        } while ((uint64_t)v27 << 2 != v28);
                    }
                    if (__builtin_expect(!!(v27 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v27 + 16, v27);
                        v29 = this->f0x108_16;
                        v26 = (void *)this->f0x100_64;
                        v30 = v29;
                    } else {
                        v29 = v27;
                        v30 = v27;
                    }
                    this->f0x108_16 = (uint32_t)v29 + 1;
                    *(uint32_u *)(((char *)(v26)) + (v30 << 2)) = 165;
                    sub_1453b9a10(v25, 165, this->f0x110_64);
                }
            L_b32:
                if (this->f0x110_64 != 0) {
                    v31 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                    if (v31 != NULL) {
                        v32 = (void *)this->f0x100_64;
                        v33 = this->f0x108_16;
                        if (v33 != 0) {
                            v34 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v32)) + v34) == 32) goto L_b41;
                                v34 = v34 + 4;
                            } while ((uint64_t)v33 << 2 != v34);
                        }
                        if (__builtin_expect(!!(v33 == this->f0x10a_16), 0)) {
                            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v33 + 16, v33);
                            v35 = this->f0x108_16;
                            v32 = (void *)this->f0x100_64;
                            v36 = v35;
                        } else {
                            v35 = v33;
                            v36 = v33;
                        }
                        this->f0x108_16 = (uint32_t)v35 + 1;
                        *(uint32_u *)(((char *)(v32)) + (v36 << 2)) = 32;
                        sub_1453b9a10(v31, 32, this->f0x110_64);
                    }
                }
            }
        }
    }
L_b41:
    v37 = (uint8_t)v3 == 0;
    if (!v37) {
        if (this->f0x110_64 == 0) goto L_b87;
        v38 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v38 == NULL) {
            if (this->f0x110_64 != 0) goto L_b52;
            goto L_b87;
        }
        v39 = (void *)this->f0x100_64;
        v40 = this->f0x108_16;
        if (v40 != 0) {
            v41 = 0;
            do {
                if (*(uint32_u *)(((char *)(v39)) + v41) == 35) goto L_b51;
                v41 = v41 + 4;
            } while ((uint64_t)v40 << 2 != v41);
        }
        if (__builtin_expect(!!(v40 == this->f0x10a_16), 0)) {
            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v40 + 16, v40);
            v42 = this->f0x108_16;
            v39 = (void *)this->f0x100_64;
            v43 = v42;
        } else {
            v42 = v40;
            v43 = v40;
        }
        this->f0x108_16 = (uint32_t)v42 + 1;
        *(uint32_u *)(((char *)(v39)) + (v43 << 2)) = 35;
        sub_1453b9a10(v38, 35, this->f0x110_64);
    }
L_b51:
    if ((v12 & (this->f0x110_64 != 0)) != 0) {
    L_b52:
        v44 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v44 != NULL) {
            v45 = (void *)this->f0x100_64;
            v46 = this->f0x108_16;
            if (v46 != 0) {
                v47 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v45)) + v47) == 39) goto L_b60;
                    v47 = v47 + 4;
                } while ((uint64_t)v46 << 2 != v47);
            }
            if (__builtin_expect(!!(v46 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v46 + 16, v46);
                v48 = this->f0x108_16;
                v45 = (void *)this->f0x100_64;
                v49 = v48;
            } else {
                v48 = v46;
                v49 = v46;
            }
            this->f0x108_16 = (uint32_t)v48 + 1;
            *(uint32_u *)(((char *)(v45)) + (v49 << 2)) = 39;
            sub_1453b9a10(v44, 39, this->f0x110_64);
        }
    L_b60:
        if (this->f0x110_64 != 0) {
            v50 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v50 != NULL) {
                v51 = (void *)this->f0x100_64;
                v52 = this->f0x108_16;
                if (v52 != 0) {
                    v53 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v51)) + v53) == 160) goto L_b69;
                        v53 = v53 + 4;
                    } while ((uint64_t)v52 << 2 != v53);
                }
                if (__builtin_expect(!!(v52 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v52 + 16, v52);
                    v54 = this->f0x108_16;
                    v51 = (void *)this->f0x100_64;
                    v55 = v54;
                } else {
                    v54 = v52;
                    v55 = v52;
                }
                this->f0x108_16 = (uint32_t)v54 + 1;
                *(uint32_u *)(((char *)(v51)) + (v55 << 2)) = 160;
                sub_1453b9a10(v50, 160, this->f0x110_64);
            }
        L_b69:
            if (this->f0x110_64 != 0) {
                v56 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v56 != NULL) {
                    v57 = (void *)this->f0x100_64;
                    v58 = this->f0x108_16;
                    if (v58 != 0) {
                        v59 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v57)) + v59) == 161) goto L_b78;
                            v59 = v59 + 4;
                        } while ((uint64_t)v58 << 2 != v59);
                    }
                    if (__builtin_expect(!!(v58 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v58 + 16, v58);
                        v60 = this->f0x108_16;
                        v57 = (void *)this->f0x100_64;
                        v61 = v60;
                    } else {
                        v60 = v58;
                        v61 = v58;
                    }
                    this->f0x108_16 = (uint32_t)v60 + 1;
                    *(uint32_u *)(((char *)(v57)) + (v61 << 2)) = 161;
                    sub_1453b9a10(v56, 161, this->f0x110_64);
                }
            L_b78:
                if (this->f0x110_64 != 0) {
                    v62 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                    if (v62 != NULL) {
                        v63 = (void *)this->f0x100_64;
                        v64 = this->f0x108_16;
                        if (v64 != 0) {
                            v65 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v63)) + v65) == 102) goto L_b87;
                                v65 = v65 + 4;
                            } while ((uint64_t)v64 << 2 != v65);
                        }
                        if (__builtin_expect(!!(v64 == this->f0x10a_16), 0)) {
                            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v64 + 16, v64);
                            v66 = this->f0x108_16;
                            v63 = (void *)this->f0x100_64;
                            v67 = v66;
                        } else {
                            v66 = v64;
                            v67 = v64;
                        }
                        this->f0x108_16 = (uint32_t)v66 + 1;
                        *(uint32_u *)(((char *)(v63)) + (v67 << 2)) = 102;
                        sub_1453b9a10(v62, 102, this->f0x110_64);
                    }
                }
            }
        }
    }
L_b87:
    if (((this->f0x110_64 != 0) & (uint8_t)v4) == 1) {
        v68 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v68 != NULL) {
            v69 = (void *)this->f0x100_64;
            v70 = this->f0x108_16;
            if (v70 != 0) {
                v71 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v69)) + v71) == 15) goto L_b185;
                    v71 = v71 + 4;
                } while ((uint64_t)v70 << 2 != v71);
            }
            if (__builtin_expect(!!(v70 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v70 + 16, v70);
                v72 = this->f0x108_16;
                v69 = (void *)this->f0x100_64;
                v73 = v72;
            } else {
                v72 = v70;
                v73 = v70;
            }
            this->f0x108_16 = (uint32_t)v72 + 1;
            *(uint32_u *)(((char *)(v69)) + (v73 << 2)) = 15;
            sub_1453b9a10(v68, 15, this->f0x110_64);
        }
    L_b185:
        if (this->f0x110_64 != 0) {
            v74 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v74 != NULL) {
                v75 = (void *)this->f0x100_64;
                v76 = this->f0x108_16;
                if (v76 != 0) {
                    v77 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v75)) + v77) == 14) goto L_b194;
                        v77 = v77 + 4;
                    } while ((uint64_t)v76 << 2 != v77);
                }
                if (__builtin_expect(!!(v76 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v76 + 16, v76);
                    v78 = this->f0x108_16;
                    v75 = (void *)this->f0x100_64;
                    v79 = v78;
                } else {
                    v78 = v76;
                    v79 = v76;
                }
                this->f0x108_16 = (uint32_t)v78 + 1;
                *(uint32_u *)(((char *)(v75)) + (v79 << 2)) = 14;
                sub_1453b9a10(v74, 14, this->f0x110_64);
            }
        L_b194:
            if (this->f0x110_64 != 0) {
                v80 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v80 != NULL) {
                    v81 = (void *)this->f0x100_64;
                    v82 = this->f0x108_16;
                    if (v82 != 0) {
                        v83 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v81)) + v83) == 16) goto L_b88;
                            v83 = v83 + 4;
                        } while ((uint64_t)v82 << 2 != v83);
                    }
                    if (__builtin_expect(!!(v82 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v82 + 16, v82);
                        v84 = this->f0x108_16;
                        v81 = (void *)this->f0x100_64;
                        v85 = v84;
                    } else {
                        v84 = v82;
                        v85 = v82;
                    }
                    this->f0x108_16 = (uint32_t)v84 + 1;
                    *(uint32_u *)(((char *)(v81)) + (v85 << 2)) = 16;
                    sub_1453b9a10(v80, 16, this->f0x110_64);
                }
            }
        }
    }
L_b88:
    if (((this->f0x110_64 != 0) & (uint8_t)v3) == 1) {
        v86 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v86 != NULL) {
            v87 = (void *)this->f0x100_64;
            v88 = this->f0x108_16;
            if (v88 != 0) {
                v89 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v87)) + v89) == 253) goto L_b97;
                    v89 = v89 + 4;
                } while ((uint64_t)v88 << 2 != v89);
            }
            if (__builtin_expect(!!(v88 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v88 + 16, v88);
                v90 = this->f0x108_16;
                v87 = (void *)this->f0x100_64;
                v91 = v90;
            } else {
                v90 = v88;
                v91 = v88;
            }
            this->f0x108_16 = (uint32_t)v90 + 1;
            *(uint32_u *)(((char *)(v87)) + (v91 << 2)) = 253;
            sub_1453b9a10(v86, 253, this->f0x110_64);
        }
    L_b97:
        if (this->f0x110_64 != 0) {
            v92 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v92 != NULL) {
                v93 = (void *)this->f0x100_64;
                v94 = this->f0x108_16;
                if (v94 != 0) {
                    v95 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v93)) + v95) == 131) goto L_b106;
                        v95 = v95 + 4;
                    } while ((uint64_t)v94 << 2 != v95);
                }
                if (__builtin_expect(!!(v94 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v94 + 16, v94);
                    v96 = this->f0x108_16;
                    v93 = (void *)this->f0x100_64;
                    v97 = v96;
                } else {
                    v96 = v94;
                    v97 = v94;
                }
                this->f0x108_16 = (uint32_t)v96 + 1;
                *(uint32_u *)(((char *)(v93)) + (v97 << 2)) = 131;
                sub_1453b9a10(v92, 131, this->f0x110_64);
            }
        L_b106:
            if (this->f0x110_64 != 0) {
                v98 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v98 != NULL) {
                    v99 = (void *)this->f0x100_64;
                    v100 = this->f0x108_16;
                    if (v100 != 0) {
                        v101 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v99)) + v101) == 127) goto L_b115;
                            v101 = v101 + 4;
                        } while ((uint64_t)v100 << 2 != v101);
                    }
                    if (__builtin_expect(!!(v100 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v100 + 16, v100);
                        v102 = this->f0x108_16;
                        v99 = (void *)this->f0x100_64;
                        v103 = v102;
                    } else {
                        v102 = v100;
                        v103 = v100;
                    }
                    this->f0x108_16 = (uint32_t)v102 + 1;
                    *(uint32_u *)(((char *)(v99)) + (v103 << 2)) = 127;
                    sub_1453b9a10(v98, 127, this->f0x110_64);
                }
            L_b115:
                if (this->f0x110_64 != 0) {
                    v104 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                    if (v104 != NULL) {
                        v105 = (void *)this->f0x100_64;
                        v106 = this->f0x108_16;
                        if (v106 != 0) {
                            v107 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v105)) + v107) == 129) goto L_b124;
                                v107 = v107 + 4;
                            } while ((uint64_t)v106 << 2 != v107);
                        }
                        if (__builtin_expect(!!(v106 == this->f0x10a_16), 0)) {
                            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v106 + 16, v106);
                            v108 = this->f0x108_16;
                            v105 = (void *)this->f0x100_64;
                            v109 = v108;
                        } else {
                            v108 = v106;
                            v109 = v106;
                        }
                        this->f0x108_16 = (uint32_t)v108 + 1;
                        *(uint32_u *)(((char *)(v105)) + (v109 << 2)) = 129;
                        sub_1453b9a10(v104, 129, this->f0x110_64);
                    }
                L_b124:
                    if (this->f0x110_64 != 0) {
                        v110 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                        if (v110 != NULL) {
                            v111 = (void *)this->f0x100_64;
                            v112 = this->f0x108_16;
                            if (v112 != 0) {
                                v113 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v111)) + v113) == 137) goto L_b133;
                                    v113 = v113 + 4;
                                } while ((uint64_t)v112 << 2 != v113);
                            }
                            if (__builtin_expect(!!(v112 == this->f0x10a_16), 0)) {
                                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v112 + 16, v112);
                                v114 = this->f0x108_16;
                                v111 = (void *)this->f0x100_64;
                                v115 = v114;
                            } else {
                                v114 = v112;
                                v115 = v112;
                            }
                            this->f0x108_16 = (uint32_t)v114 + 1;
                            *(uint32_u *)(((char *)(v111)) + (v115 << 2)) = 137;
                            sub_1453b9a10(v110, 137, this->f0x110_64);
                        }
                    }
                }
            }
        }
    }
L_b133:
    if (((uint8_t)v4 & (this->f0x110_64 != 0)) == 1) {
        v116 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v116 != NULL) {
            v117 = (void *)this->f0x100_64;
            v118 = this->f0x108_16;
            if (v118 != 0) {
                v119 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v117)) + v119) == 20) goto L_b134;
                    v119 = v119 + 4;
                } while ((uint64_t)v118 << 2 != v119);
            }
            if (__builtin_expect(!!(v118 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v118 + 16, v118);
                v120 = this->f0x108_16;
                v117 = (void *)this->f0x100_64;
                v121 = v120;
            } else {
                v120 = v118;
                v121 = v118;
            }
            this->f0x108_16 = (uint32_t)v120 + 1;
            *(uint32_u *)(((char *)(v117)) + (v121 << 2)) = 20;
            sub_1453b9a10(v116, 20, this->f0x110_64);
        }
    }
L_b134:
    if (!v37) {
        if (this->f0x110_64 == 0) {
            this->sub_1410ed660(this->f0x198_32); return;
        }
        v122 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (__builtin_expect(!!(v122 != NULL), 0)) {
            v123 = (void *)this->f0x100_64;
            v124 = this->f0x108_16;
            if (v124 != 0) {
                v125 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v123)) + v125) == 47) goto L_b144;
                    v125 = v125 + 4;
                } while ((uint64_t)v124 << 2 != v125);
            }
            if (__builtin_expect(!!(v124 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v124 + 16, v124);
                v126 = this->f0x108_16;
                v123 = (void *)this->f0x100_64;
                v127 = v126;
            } else {
                v126 = v124;
                v127 = v124;
            }
            this->f0x108_16 = (uint32_t)v126 + 1;
            *(uint32_u *)(((char *)(v123)) + (v127 << 2)) = 47;
            sub_1453b9a10(v122, 47, this->f0x110_64);
        }
    L_b144:
        if (this->f0x110_64 != 0) {
            v128 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v128 != NULL) {
                v129 = (void *)this->f0x100_64;
                v130 = this->f0x108_16;
                if (v130 != 0) {
                    v131 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v129)) + v131) == 271) goto L_b153;
                        v131 = v131 + 4;
                    } while ((uint64_t)v130 << 2 != v131);
                }
                if (__builtin_expect(!!(v130 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v130 + 16, v130);
                    v132 = this->f0x108_16;
                    v129 = (void *)this->f0x100_64;
                    v133 = v132;
                } else {
                    v132 = v130;
                    v133 = v130;
                }
                this->f0x108_16 = (uint32_t)v132 + 1;
                *(uint32_u *)(((char *)(v129)) + (v133 << 2)) = 271;
                sub_1453b9a10(v128, 271, this->f0x110_64);
            }
        }
    }
L_b153:
    if ((v12 & (this->f0x110_64 != 0)) != 1) {
        this->sub_1410ed660(this->f0x198_32); return;
    }
    v134 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
    if (v134 != NULL) {
        v135 = (void *)this->f0x100_64;
        v136 = this->f0x108_16;
        if (v136 != 0) {
            v137 = 0;
            do {
                if (*(uint32_u *)(((char *)(v135)) + v137) == 489) goto L_b162;
                v137 = v137 + 4;
            } while ((uint64_t)v136 << 2 != v137);
        }
        if (__builtin_expect(!!(v136 == this->f0x10a_16), 0)) {
            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v136 + 16, v136);
            v138 = this->f0x108_16;
            v135 = (void *)this->f0x100_64;
            v139 = v138;
        } else {
            v138 = v136;
            v139 = v136;
        }
        this->f0x108_16 = (uint32_t)v138 + 1;
        *(uint32_u *)(((char *)(v135)) + (v139 << 2)) = 489;
        sub_1453b9a10(v134, 489, this->f0x110_64);
    }
L_b162:
    if (this->f0x110_64 == 0) {
        this->sub_1410ed660(this->f0x198_32); return;
    }
    v140 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
    if (v140 == NULL) {
        this->sub_1410ed660(this->f0x198_32); return;
    }
    v141 = (void *)this->f0x100_64;
    v142 = this->f0x108_16;
    if (v142 != 0) {
        v143 = 0;
        do {
            if (*(uint32_u *)(((char *)(v141)) + v143) == 548) {
                this->sub_1410ed660(this->f0x198_32); return;
            }
            v143 = v143 + 4;
        } while ((uint64_t)v142 << 2 != v143);
    }
    if (__builtin_expect(!!(v142 == this->f0x10a_16), 0)) {
        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v142 + 16, v142);
        v144 = this->f0x108_16;
        v141 = (void *)this->f0x100_64;
        v145 = v144;
    } else {
        v144 = v142;
        v145 = v142;
    }
    this->f0x108_16 = (uint32_t)v144 + 1;
    *(uint32_u *)(((char *)(v141)) + (v145 << 2)) = 548;
    sub_1453b9a10(v140, 548, this->f0x110_64);
    this->sub_1410ed660(this->f0x198_32); return;
}
