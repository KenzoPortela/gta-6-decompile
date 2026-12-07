#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141642390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141785370.h"
#include "americas/src/sub_story/game/renderer/renderer_1457939a0.h"

void sub_141642390(struct s_14167eb70_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6, uint64_t a7)
{
    uint16_t v1, v2;
    uint8_t local_e0[200];

    v1 = a6;
    v2 = a5;
    sub_141642410(((struct class_1461f6018 *)(local_e0)), a2, a3, a4, a7);
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        sub_1457939b0(((struct s_1400f3720_67 *)(local_e0)), (uint8_t)((uint32_t)v1 >> 8));
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
        sub_1457939a0(((struct s_140adf960_34 *)(local_e0)), (uint8_t)(((uint32_t)v2 >> 8) & 1));
    }
    sub_141642440(a1, ((struct s_141642440_1 *)(local_e0)));
    return;
}

struct class_1461f6018 *sub_141642410(struct class_1461f6018 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1461f6018 *)(a1))->ctor(a2, a3, a4, a5, 2);
    return a1;
}

void sub_141642440(struct s_14167eb70_0 *a1, struct s_141642440_1 *a2)
{
    uint32_t v1;
    uint128_t local_28;

    v1 = a2->f0x58_32;
    local_28 = a2->f0x5c_32;
    sub_141785370(((struct class_1461f5e90 *)(a1)), a2, ((struct s_141785470_0 *)(sub_14167eb70(a1, v1, &local_28)))); return;
}

struct class_1461f6018 *class_1461f6018::ctor(uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141642480_34 *v3;
    uint32_t v4, v6, v8;
    struct s_141642480_32 *v5;
    struct s_141642480_33 *v7;

    v1 = a6;
    v2 = a5;
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461f6018_vtbl *)((void *)&g_1461f6018));
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0x1ffff;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x40_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0x1ffff;
    if (a4 != 0) {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        this->f0x58_32 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0x1ffff;
    if (v2 != 0) {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)((v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        this->f0x70_32 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = a2;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_8 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_8 = v1;
    this->f0xc0_8 = this->f0xc0_8 & 0xfe;
    return this;
}
