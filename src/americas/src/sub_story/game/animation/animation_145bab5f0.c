#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab5f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/renderer/renderer_144365620.h"
#include "americas/src/sub_story/game/animation/animation_1449118e0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_145bab790.h"
#include "americas/src/sub_story/game/animation/animation_145bab7c0.h"
#include "americas/src/sub_story/game/animation/animation_145bab7f0.h"
#include "americas/src/sub_story/game/animation/animation_145bab840.h"

void sub_145bab5f0(struct s_145bab5f0_0 *a1, struct class_146696f80 *a2, uint32_t a3, struct class_1465e25e0 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1;
    uint64_t v2, v3, v5;
    uint32_t v4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x58_32 == 3) {
        return;
    }
    v1 = as_f32(a6);
    if (a7 != 0) {
        local_68 = *(uint128_t *)((void *)a1 + 48);
        local_78 = 0;
        v2 = a1->f0x50_64;
        sub_1451e9330(a2, a3, local_b0, 0);
        sub_1451e9320(*(uint64_u *)&local_b0[8], &local_b8);
        sub_144365620(a4, local_b8, v2, &local_78, &local_68, 0x461c4000, 0x43480000);
    } else {
        local_88 = *(uint128_t *)((void *)a1 + 48);
        local_98 = 0;
        v3 = a1->f0x50_64;
        sub_1451e9330(a2, a3, local_b0, 0);
        sub_1451e9320(*(uint64_u *)&local_b0[8], &local_c0);
        sub_145bab840(a4, local_c0, v3, &local_98, &local_88);
    }
    v4 = a5;
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_145bab7c0(a4->f0x28_32, 1);
    sub_145bab790(a4->f0x28_32);
    if (v1 >= 0.0f) {
        sub_145bab7f0(a4->f0x28_32, v5);
    }
    a1->f0x58_32 = 3;
    a1->f0x74_32 = v4;
    a1->f0x70_32 = 0xbf800000;
    a1->f0x78_8 = 0;
    a1->f0x68_64 = 0xffffffff00000000;
    return;
}
