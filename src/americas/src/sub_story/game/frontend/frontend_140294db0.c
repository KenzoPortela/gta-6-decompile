#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140294db0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"

void sub_140294db0(struct s_140294db0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4;
    struct s_140294db0_32 *v2;
    void *v3, *v5;
    uint8_t v6;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint64_u *)local_28 = a1->f0x48_64;
    *(uint64_u *)&local_28[8] = a1->f0x68_64;
    *(uint64_u *)local_38 = a1->f0x38_64;
    *(uint64_u *)&local_38[8] = a1->f0x58_64;
    *(uint64_u *)local_48 = a1->f0x40_64;
    *(uint64_u *)&local_48[8] = a1->f0x60_64;
    sub_140294f80(a1, a2, local_28, local_38, local_48);
    VCALL(a2, 53)(a2, a1->f0x30_64, 1);
    VCALL(a2, 53)(a2, a1->f0x50_64, 1);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c82136, a1->f0x30_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c82138, a1->f0x50_64);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        VCALL(a2, 62)(a2, a1->f0x88_64, 5);
        VCALL(a2, 62)(a2, a1->f0x78_64, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82146, a1->f0x78_64);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8214a, a1->f0x88_64);
        v1 = 4;
    } else {
        VCALL(a2, 62)(a2, a3, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8214a, a3);
        v1 = 3;
    }
    v2 = *(ptr_u *)&g_147c82128;
    v3 = (void *)v2->f0xc60_64;
    v4 = a1->f0x10_32 >> 4;
    v5 = (void *)v2->f0xc70_64;
    v6 = *(uint8_t *)(v5 + (uint64_t)(((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147c82130 << 2)) >> 15) & 0x1ff) + v1) * 24 + 5);
    VCALL(a2, 12)(a2, *(uint64_u *)(v3 + ((uint64_t)v6 << 3)), v3, v5);
    VCALL(a2, 44)(a2, v4, v4, 1); return;
}

void sub_140294f80(struct s_140294f80_0 *a1, void *a2, struct s_140294f80_2 *a3, struct s_140294f80_3 *a4, uint64_t a5)
{
    struct s_140294f80_34 *v1;
    uint32_t v2, v6;
    struct s_140294f80_32 *v3;
    void *v4, *v8;
    uint64_t v5, v9;
    struct s_140294f80_33 *v7;

    v1 = (struct s_140294f80_34 *)a5;
    v2 = a1->f0x14_32;
    VCALL(a2, 53)(a2, a1->f0x20_64, 1);
    VCALL(a2, 62)(a2, a3->f0x0_64, 5);
    VCALL(a2, 62)(a2, a3->f0x8_64, 5);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c8213a, a1->f0x20_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82140, a3->f0x0_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82142, a3->f0x8_64);
    v3 = *(ptr_u *)&g_147c82128;
    v4 = (void *)v3->f0xc68_64;
    v5 = *(uint8_t *)(v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v4 + ((uint64_t)*(uint8_t *)&g_147c82130 << 2)) >> 15) & 0x1ff) * 24 + 29);
    VCALL(a2, 12)(a2, *(uint64_u *)(v3->f0xc60_64 + (v5 << 3)), v4);
    VCALL(a2, 44)(a2, 1, v2, 1);
    v6 = a1->f0x10_32;
    VCALL(a2, 53)(a2, a4->f0x0_64, 1);
    VCALL(a2, 53)(a2, a4->f0x8_64, 1);
    VCALL(a2, 62)(a2, v1->f0x0_64, 5);
    VCALL(a2, 62)(a2, v1->f0x8_64, 5);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c82132, a4->f0x0_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c82134, a4->f0x8_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82144, v1->f0x0_64);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82146, v1->f0x8_64);
    v7 = *(ptr_u *)&g_147c82128;
    v8 = (void *)v7->f0xc68_64;
    v9 = *(uint8_t *)(v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v8 + ((uint64_t)*(uint8_t *)&g_147c82130 << 2)) >> 15) & 0x1ff) * 24 + 53);
    VCALL(a2, 12)(a2, *(uint64_u *)(v7->f0xc60_64 + (v9 << 3)), v8);
    VCALL(a2, 44)(a2, v6, 1, 1); return;
}
