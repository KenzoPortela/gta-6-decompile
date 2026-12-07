#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449118e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_144365f40.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b7a0.h"
#include "americas/src/sub_story/game/animation/animation_145bab790.h"
#include "americas/src/sub_story/game/animation/animation_145bab7c0.h"
#include "americas/src/sub_story/game/animation/animation_145bab7f0.h"

void sub_1449118e0(struct s_1449118e0_0 *a1, struct class_146696f80 *a2, uint32_t a3, struct class_1465e27c0 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1;
    uint128_t v2, v5;
    uint64_t v3, v4, v6, v7, v9;
    uint32_t v8;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[48];

    if (a1->f0x58_32 == 3) {
        return;
    }
    v1 = as_f32(a6);
    if (a7 == 0) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        v2 = *(uint128_t *)((void *)a1 + 48);
        v3 = a1->f0x50_64;
        sub_1451e9330(a2, a3, local_110, 0);
        sub_1451e9320(*(uint64_u *)&local_110[8], &local_120);
        v4 = local_120;
        local_98 = v2;
        local_88 = 0;
        sub_144365f40(a4, v4, v3, &local_88, &local_98, local_78, a1, 0x3f000000, 0x3c23d70a, 0x3f000000, 0x3c23d70a);
    } else {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        v5 = *(uint128_t *)((void *)a1 + 48);
        v6 = a1->f0x50_64;
        sub_1451e9330(a2, a3, local_110, 0);
        sub_1451e9320(*(uint64_u *)&local_110[8], &local_118);
        v7 = local_118;
        local_b8 = v5;
        local_a8 = 0;
        local_c8 = u128(0x461c4000461c4000, 0x461c4000461c4000);
        local_d8 = u128(0x4348000043480000, 0x4348000043480000);
        local_e8 = u128(0x461c4000461c4000, 0x461c4000461c4000);
        local_f8 = u128(0x4348000043480000, 0x4348000043480000);
        sub_145a8b7a0(a4, v7, v6, &local_a8, &local_b8, local_78, a1, &local_c8, &local_d8, &local_e8, &local_f8);
    }
    v8 = a5;
    v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145bab7c0(a4->f0x28_32, 1);
    sub_145bab790(a4->f0x28_32);
    if (v1 >= 0.0f) {
        sub_145bab7f0(a4->f0x28_32, v9);
    }
    a1->f0x58_32 = 3;
    a1->f0x74_32 = v8;
    a1->f0x70_32 = 0xbf800000;
    a1->f0x78_8 = 0;
    a1->f0x68_64 = 0xffffffff00000000;
    return;
}
