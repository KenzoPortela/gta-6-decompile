#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429885c0.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

void sub_1429885c0(struct s_1429885c0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v13, v15, v19, v21, v25;
    uint32_t v3, v12, v14, v17, v18, v20, v23, v24, v26;
    uint8_t v4;
    void *v11, *v16, *v22;
    uint8_t local_78[16];
    uint8_t local_68[28];

    v1 = (a2 & 0xffffffffffffff00) | a5;
    v2 = a9;
    v3 = a6;
    v4 = a7;
    a1->f0x10_32 = a4;
    ((__regs_t (*)(FD_ANYARGS))sub_142988820)(a4, v1,   &v5);
    a1->f0x58_8 = v4;
    sub_14501f4a0(local_68, (uint8_t)v5, (uint16_t)a2, (uint16_t)a3, v3, 0, 255, 1, 1);
    v6 = *(uint64_u *)local_68;
    a1->f0x6_64 = *(uint64_u *)&local_68[6];
    a1->f0x0_64 = v6;
    if (v4 == 0) {
        v7 = a8;
        *(uint128_t *)local_68 = 0;
        *(uint128_u *)local_78 = 0;
        v8 = sub_145204e60(0, a1, 1, 2, v7, 264, 0, local_68, *(uint64_u *)local_78, __unset(stack_50));
    } else {
        v8 = 0;
    }
    v9 = a10;
    v10 = a11;
    a1->f0x18_64 = v8;
    a1->f0x20_64 = v2;
    a1->f0x28_64 = v9;
    v11 = (void *)a12;
    a1->f0x30_64 = v10;
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)v11;
    *(uint32_u *)local_68 = 2;
    *(uint32_u *)&local_68[16] = 4095;
    *(uint64_u *)&local_68[20] = 0;
    *(uint64_u *)&local_68[8] = 1;
    v12 = 0;
    do {
        *(uint32_u *)&local_68[4] = v12;
        if (a1->f0x58_8 == 0) {
            v13 = sub_140f7d260(a1->f0x18_64, local_68, 0);
            v14 = a1->f0x4c_32;
            if (v14 != a1->f0x48_32) {
                v15 = v14;
                v16 = (void *)a1->f0x50_64;
            } else {
                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                v18 = a1->f0x4c_32;
                if (v18 != 0) {
                    memcpy(v16, a1->f0x50_64, (uint64_t)v18 << 3);
                }
                v19 = a1->f0x50_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0x50_64 = (uint64_t)v16;
                a1->f0x48_32 = v17;
                v15 = a1->f0x4c_32;
            }
            a1->f0x4c_32 = v15 + 1;
            *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v13;
        } else {
            v20 = a1->f0x4c_32;
            if (v20 != a1->f0x48_32) {
                v21 = v20;
                v22 = (void *)a1->f0x50_64;
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v22 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
                v24 = a1->f0x4c_32;
                if (v24 != 0) {
                    memcpy(v22, a1->f0x50_64, (uint64_t)v24 << 3);
                }
                v25 = a1->f0x50_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a1->f0x50_64 = (uint64_t)v22;
                a1->f0x48_32 = v23;
                v21 = a1->f0x4c_32;
            }
            a1->f0x4c_32 = v21 + 1;
            *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = 0;
        }
        v26 = v12 + 1;
        v12 = v26;
    } while (v3 != v12);
    return;
}

__regs_t sub_142988820(uint32_t a1)
{
    uint64_t rdx;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3;

    v1 = a1;
    v2 = (uint32_t)rdx;
    v3 = *(int32_u *)(g_146751d78 + (v1 << 2)) + (uint64_t)g_146751d78;
    switch (v1) {
    case 0:
        return __regs(  (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)rdx + 71),   xmm0);
    case 1:
        return __regs(  (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)rdx + 77),   xmm0);
    case 2:
        return __regs(  (v2 & 0xffffffffffffff00) | 83,   xmm0);
    case 3:
        return __regs(  (v2 & 0xffffffffffffff00) | ((uint8_t)rdx | 0x62),   xmm0);
    default:
        __indirect_jump(__undef64(),   v2,   v3,   rdx,   g_146751d78,   r9,   r10,   r11);
    }
}
