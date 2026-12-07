#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40e40.h"
#include "americas/src/sub_story/game/network/network_1458c8c50.h"

uint64_t sub_14585e610(struct s_14585e6c0_0 *a1)
{
    return sub_14585e6c0(a1);
}

uint64_t sub_14585e620(struct s_14585e8f0_0 *a1)
{
    return sub_14585e8f0(a1);
}

uint64_t sub_14585e630(struct s_14585e630_0 *a1)
{
    void *v1, *v2;

    if ((uint8_t)sub_1419db220(a1) == 0) {
        return 0;
    }
    v1 = (void *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), 0);
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 23)(v1, v2, 0);
}

int32_t sub_14585e670(struct s_142a28cd0_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_1458c8c50(a1, ((struct s_140196350_32 *)(&local_28))) != 0), 0)) {
        local_18 = local_28;
        local_20 = *(uint64_u *)a2;
        v1 = sub_142a28cd0(a1, ((struct s_140005030_32 *)(&local_20)), ((struct s_140008a30_3 *)(&local_18)));
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_14585e6c0(struct s_14585e6c0_0 *a1)
{
    uint128_t xmm1;
    float v1, v6;
    uint128_t v2, v3, v4;
    uint64_t v5, v8;
    void *v7;

    v1 = a1->f0x10_f32;
    ((float (*)(FD_ANYARGS))sub_14585e7c0)(a1->f0x8_64,   &v2);
    ((float (*)(FD_ANYARGS))sub_14585e790)(a1->f0x0_64,   &v3);
    ((__regs_t (*)(FD_ANYARGS))sub_14585e850)(a1->f0x0_64, xmm1, insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), 0.0f)), 0, 32),   &v4);
    a1->f0x10_32 = v4;
    v5 = sub_14585e7f0(a1);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        v6 = v1 - a1->f0x10_f32;
        return (v5 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
    }
    v7 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = VCALL(v7, 65)(v7);
    }
    v5 = sub_142a28bd0(a1, 0, v8, v4);
    a1->f0x20_64 = v5;
    v6 = v1 - a1->f0x10_f32;
    return (v5 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
}

float sub_14585e790(struct s_140591260_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[12];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140591260(a1, ((struct s_140007b80_0 *)(local_18)));
        v1 = *(uint32_u *)&local_18[8];
    }
    return as_f32(v1);
}

float sub_14585e7c0(void *a1)
{
    uint32_t v1;
    uint8_t local_18[12];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        VCALL(a1, 66)(a1, local_18);
        v1 = *(uint32_u *)&local_18[8];
    }
    return as_f32(v1);
}

uint64_t sub_14585e7f0(struct s_14585e7f0_0 *a1)
{
    uint128_t v1, v2;
    void *v3;

    v1 = sub_14585e790(((struct s_14050c330_0 *)(a1->f0x0_64)));
    v2 = sub_14585e7c0(((void *)(a1->f0x8_64)));
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f && as_f32((uint32_t)v2) > as_f32((uint32_t)v1)), 0)) {
        v3 = (void *)a1->f0x8_64;
        if (v3 != NULL) {
            return VCALL(v3, 63)(v3, 0.0);
        }
    }
    return 0;
}

__regs_t sub_14585e850(void *a1)
{
    uint128_t xmm2;
    uint128_t xmm1;
    uint64_t rax;
    uint128_t v1, v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return __regs(  rax,   0);
    }
    rax = VCALL(a1, 108)(a1);
    if ((uint8_t)rax != 0) {
        v1 = insert128(xmm2, as_u32(f32_max_x86(as_f32((uint32_t)xmm2), 0.0f)), 0, 32);
        v2 = 0;
    } else {
        v3 = xmm2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v1 = 0;
        v2 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), 0.0f)), 0, 32);
    }
    return __regs(  rax,   v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(as_f32((uint32_t)xmm1) < as_f32((uint32_t)v2)), 0, 32), v2, insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)xmm1))), 0, 32)));
}

int8_t class_146311fe0::vf108()
{
    struct s_14585e8c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14585e8c0_32 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else if (v1->f0x20_32 != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x2d_8;
    }
    return v2;
}

uint64_t sub_14585e8f0(struct s_14585e8f0_0 *a1)
{
    uint128_t xmm1;
    float v1, v6;
    uint128_t v2, v3, v4;
    uint64_t v5, v8;
    void *v7;

    v1 = a1->f0x14_f32;
    ((float (*)(FD_ANYARGS))sub_14585e9f0)(a1->f0x8_64,   &v2);
    ((float (*)(FD_ANYARGS))sub_14585e9c0)(a1->f0x0_64,   &v3);
    ((__regs_t (*)(FD_ANYARGS))sub_14585ea80)(a1->f0x0_64, xmm1, insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2) - as_f32((uint32_t)v3), 0.0f)), 0, 32),   &v4);
    a1->f0x14_32 = v4;
    v5 = sub_14585ea20(a1);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        v6 = v1 - a1->f0x14_f32;
        return (v5 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
    }
    v7 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = VCALL(v7, 64)(v7);
    }
    v5 = sub_142a28bd0(a1, 1, v8, v4);
    a1->f0x18_64 = v5;
    v6 = v1 - a1->f0x14_f32;
    return (v5 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6));
}

float sub_14585e9c0(struct s_140591260_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_140591260(a1, ((struct s_140007b80_0 *)(local_18)));
        v1 = *(uint32_u *)&local_18[12];
    }
    return as_f32(v1);
}

float sub_14585e9f0(void *a1)
{
    uint32_t v1;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        VCALL(a1, 66)(a1, local_18);
        v1 = *(uint32_u *)&local_18[12];
    }
    return as_f32(v1);
}

uint64_t sub_14585ea20(struct s_14585ea20_0 *a1)
{
    uint128_t v1, v2;
    void *v3;

    v1 = sub_14585e9c0(((struct s_14050c330_0 *)(a1->f0x0_64)));
    v2 = sub_14585e9f0(((void *)(a1->f0x8_64)));
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f && as_f32((uint32_t)v2) > as_f32((uint32_t)v1)), 0)) {
        v3 = (void *)a1->f0x8_64;
        if (v3 != NULL) {
            return VCALL(v3, 62)(v3, 0.0);
        }
    }
    return 0;
}

__regs_t sub_14585ea80(void *a1)
{
    uint128_t xmm2;
    uint128_t xmm1;
    uint64_t rax;
    uint128_t v1, v2, v3;

    if (a1 == NULL) {
        return __regs(  rax,   0);
    }
    rax = VCALL(a1, 109)(a1);
    if ((uint8_t)rax == 0) {
        v1 = xmm2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = 0;
        v3 = insert128(v1, as_u32(f32_min_x86(as_f32((uint32_t)v1), 0.0f)), 0, 32);
    } else {
        v2 = insert128(xmm2, as_u32(f32_max_x86(as_f32((uint32_t)xmm2), 0.0f)), 0, 32);
        v3 = 0;
    }
    return __regs(  rax,   v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(as_f32((uint32_t)xmm1) < as_f32((uint32_t)v3)), 0, 32), v3, insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)xmm1))), 0, 32)));
}
