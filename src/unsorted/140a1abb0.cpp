#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1abb0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140c5cec0.h"
#include "unsorted/144892980.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145210360.h"
#include "unsorted/145227760.h"

void class_146711e40::vf41(struct s_14023f840_40 *a2, uint32_t a3)
{
    struct s_140a1abb0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint128_t v5, v7, v8, v9;
    struct s_140a1abb0_34 *v6;
    uint64_t local_40;

    if ((uint32_t)((a2->f0x497_8 & 0x40) == 0) + 1 != a3) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v1 = (struct s_140a1abb0_32 *)local_40;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 6)(v1);
    if ((this->f0x88_8 & 0x20) != 0) {
        if ((uint8_t)sub_140a1aea0() != 0) {
            return;
        }
        if (((uint32_t)v2 & 0xfffffffe) == 20) {
            if ((uint8_t)sub_140a1aeb0(((struct s_14023f840_40 *)(v1->f0x48_64)), v1->f0x1b8_32) != 0) {
                return;
            }
        }
    }
    v3 = (uint32_t)VCALL(v1, 6)(v1);
    if (v3 != 20) {
        if (v3 == 21) {
            sub_1448931a0(((struct s_1448931a0_0 *)(v1)));
        }
    } else {
        v4 = ((char *)((void *)v1)) + 448;
        sub_140a1ad40(((struct s_140a1ad40_0 *)(v1)), 1);
        if (a3 == 2) {
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v1->f0x1c8_64 + 328),   &v5);
            v6 = (struct s_140a1abb0_34 *)sub_140c5d260(v4);
            v6->f0x138_32 = v5;
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v1->f0x1c8_64 + 548),   &v7);
            v6->f0x214_32 = v7;
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v1->f0x1c8_64 + 556),   &v8);
            v6->f0x21c_32 = v8;
            ((uint64_t (*)(FD_ANYARGS))sub_140a1ad80)(this, *(uint32_u *)(v1->f0x1c8_64 + 560),   &v9);
            v6->f0x220_32 = v9;
        }
        sub_140a1ad60(((struct s_140a1ad60_0 *)(v4)), this->f0x40_32);
    }
    return;
}

int32_t sub_140a1ad30(void)
{
    return 20;
}

int8_t sub_140a1ad40(struct s_140a1ad40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x4d8_8 & 0xfe) | a2;
    a1->f0x4d8_8 = v1;
    return v1;
}

void sub_140a1ad60(struct s_140a1ad60_0 *a1, float a2)
{
    if ((a1->f0x318_8 & 4) == 0) {
        a1->f0x380_32 = as_u32(a2);
    }
    return;
}

uint64_t sub_140a1ad80(struct class_146711e40 *a1, float a2)
{
    struct s_140a1ad80_32 *v1, *v10;
    float v2, v3, v11;
    uint128_t v4, v5, v6, v7, v8, v9, v13, v14;
    int64_t v12;
    uint32_t local_58;
    uint32_t local_50;

    v1 = (struct s_140a1ad80_32 *)a1->f0x8_64;
    v2 = a1->f0x40_f32;
    v3 = v1->f0x38_f32;
    if (!(v3 > 1e-6f) || !(v3 > v2)) {
        if (v1->f0x3c_f32 > 1e-6f) {
            v4 = sub_145100b40(((struct class_146707380 *)(a1)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
            v1 = (struct s_140a1ad80_32 *)a1->f0x8_64;
            if (v2 > as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + v1->f0x3c_f32)) {
                v6 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
                v8 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v9);
                v10 = (struct s_140a1ad80_32 *)a1->f0x8_64;
                v11 = as_f32((uint32_t)v9) + v10->f0x3c_f32;
                v12 = v10->f0x44_32;
                local_58 = as_u32(a2);
                local_50 = 0;
                v13 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v11), 0, 32);
                v14 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
                ((float (*)(FD_ANYARGS))sub_145210d50)(v12, v2, v13, v14, local_58, local_50,   &v1);
                return (uint64_t)v1;
            }
        }
        return (uint64_t)v1;
    }
    v12 = v1->f0x40_32;
    local_50 = as_u32(a2);
    local_58 = 0;
    v13 = 0;
    v14 = (uint128_t)as_u32(v3);
    ((float (*)(FD_ANYARGS))sub_145210d50)(v12, v2, v13, v14, local_58, local_50,   &v1);
    return (uint64_t)v1;
}

int8_t sub_140a1aea0(void)
{
    return *(uint8_t *)&g_148002ee8;
}

int8_t sub_140a1aeb0(struct s_140a1aeb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_145228e90(a1->f0x497_8);
        v1 = (uint32_t)v2 == a2;
    }
    return v1;
}
