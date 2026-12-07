#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b81180.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/stats/stats_142098860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b81180(void)
{
    sub_145b81220();
    *(uint64_u *)&g_14aad5d28 = 0;
    sub_145347870(((struct s_1408a0000_0 *)(&g_14aad5d30)));
    *(uint32_u *)&g_14aad5d58 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(&g_14aad5d60)));
    *(v256_u *)&g_14aad5d88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad5da8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad5dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aad5df0 = 127;
    *(uint64_u *)&g_14aad5de8 = 0xffffffff00000000;
    *(uint32_u *)&g_14aad5df8 = 0;
    *(uint32_u *)&g_14aad5e04 = 1000;
    *(uint32_u *)&g_14aad5d5c = 257;
    ((void (*)(FD_ANYARGS))sub_145b812d0)(96); return;
}

void sub_145b81220(void)
{
    *(v256_u *)&g_14aad4640 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad4620 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad4600 = v256(0, 0, 0, 0);
    sub_145b812a0(&g_14aad4660);
    *(uint32_u *)&g_14aad4b00 = 0;
    *(uint128_u *)&g_14aad4b08 = 0;
    *(uint32_u *)&g_14aad5d18 = 0xffffffff;
    *(uint8_t *)&g_14aad4b18 = 0;
    *(uint8_t *)&g_14aad5318 = 0;
    *(uint8_t *)&g_14aad5b18 = 0;
    *(uint32_u *)&g_14aad5d24 = 0;
    *(uint64_u *)&g_14aad5d1c = 0;
    return;
}

void *sub_145b812a0(void *a1)
{
    *(uint8_t *)a1 = 0;
    *(uint8_t *)(((char *)(a1)) + 64) = 0;
    *(uint8_t *)(((char *)(a1)) + 128) = 0;
    *(uint8_t *)(((char *)(a1)) + 640) = 0;
    *(uint128_u *)(((char *)(a1)) + 1152) = 0;
    *(uint128_u *)(((char *)(a1)) + 1164) = 0;
    return a1;
}

void sub_145b812d0(void)
{
    uint128_t v1, v2;

    if (*(int32_u *)&g_147134dc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147134dc0);
        if (*(uint32_u *)&g_147134dc0 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147134d88))->ctor(0x6d5268b);
            *(ptr_u *)&g_147134d88 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147134db8 = 1;
            ((struct class_146719cd0 *)((struct class_146719cd0 *)&g_147134d88))->vf0();
            atexit(sub_1422071d0);
            sub_1455db934(&g_147134dc0);
        }
    }
    v1 = v_slt8x16(v_shl16x8((uint128_t)*(uint32_u *)&g_14aad5d5c, 7) & u128(0x8080808080808080, 0x8080808080808080), 0) & 0x20100802;
    v2 = v1 | v_lshr32x4(v1, 16);
    *(uint8_t *)&g_14aad5d27 = (uint8_t)(v2 | v_lshr16x8(v2, 8)) | ((*(uint8_t *)&g_14aad5d27 & 0xc1) | (*(uint8_t *)&g_147134db8 << 2));
    return;
}
