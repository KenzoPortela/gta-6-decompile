#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc640.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/network/network_1451c3cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/system/system_14544fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"

uint64_t class_1463dea90::vf17()
{
    void *v1, *v4, *v16;
    uint32_t v2, v11, v13;
    uint128_t v3, v5, v6, v7, v8;
    uint64_t v9, v15;
    struct s_140a2d3a0_32 *v10;
    uint8_t v12;
    float v14;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    sub_14544fa40();
    v1 = ((char *)((void *)this)) + 32;
    memcpy(((char *)((void *)this)) + 1968, v1, 1840);
    v2 = *(uint32_u *)&g_149188500;
    this->f0x1d40_8 = ((v2 & *(uint32_u *)&g_149188518) | (*(uint32_u *)&g_149188514 & v2)) != 0;
    sub_145457460(&local_b8);
    v3 = *(uint128_t *)&g_1497df8a0;
    v4 = ((char *)((void *)this)) + 3808;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_68 = 0x3f800000;
    *(uint32_u *)&local_68[20] = 0x3f800000;
    *(uint32_u *)&local_68[40] = 0x3f800000;
    *(uint128_t *)&local_68[48] = v3;
    memcpy(v4, v1, 1840);
    sub_14513f9b0(((struct s_140031a00_35 *)(v4)), local_68);
    if (*(uint8_t *)&g_1497df730 == 1) {
        if ((uint8_t)sub_1451c3cf0() == 0) {
            v5 = local_b8;
            v6 = v_fsub32x4(*(uint128_t *)&g_1497df740, v5);
            v7 = v_fsub32x4(*(uint128_t *)&g_1497df750, v5);
            sub_145432060(((struct s_140031a00_35 *)(v4)), v6, v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3), (uint32_t)(v6 >> 32), 0xc3fa0000, 0x43fa0000);
            v8 = v_shuffle64x2(*(uint128_u *)&g_1497df778, v_add32x4((uint128_t)*(uint64_u *)&g_1497df780, u128(0x300000003, 0x300000003)), 0, 2);
            *(uint128_t *)local_a8 = v_sitof32x4(v_ashr32x4(v_add32x4(v8, v_lshr32x4(v_ashr32x4(v8, 31), 30)), 2));
            v9 = (uint64_t)local_a8;
            goto L_b2;
        }
    }
    v10 = ((struct s_140a2d3a0_32 *)(*(ptr_u *)&g_149589078));
    v11 = *(uint16_u *)(v10->f0x8_64 + 56);
    v12 = v10->f0x12_8 >> 1;
    *(uint64_u *)local_a8 = 0;
    v13 = v11 >> (v12 & 0xf);
    v14 = (float)(int32_t)(v13 + (v13 == 0));
    *(float_u *)&local_a8[8] = v14;
    *(float_u *)&local_a8[12] = v14;
    v9 = (uint64_t)local_a8;
L_b2:
    *(uint64_u *)(v9 + 16) = 0x3f80000000000000;
    v15 = sub_1451d1b40(((struct s_140031a00_35 *)(v4)), ((struct s_140001830_35 *)(v9)));
    if (*(uint8_t *)&g_1497df630 == 1) {
        v16 = ((char *)((void *)this)) + 5648;
        memcpy(v16, v4, 1840);
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        v15 = sub_14513f9b0(((struct s_140031a00_35 *)(v16)), local_a8);
    }
    return v15;
}
