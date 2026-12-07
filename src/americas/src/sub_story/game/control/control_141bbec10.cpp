#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3110.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141bbec10_0 *sub_141bbec10(struct s_141bbec10_0 *a1, void *a2, struct s_141bbec10_2 *a3, void *a4)
{
    uint32_t v1, v4;
    struct s_1450caf90_0 *v2;
    void *v3, *v5, *v6, *v9;
    uint64_t v7, v8, v10, v11;
    uint32_t local_4c;

    sub_1406d3150(((struct s_1406d3150_0 *)(a1)));
    sub_1406d3110(((struct s_14012a810_0 *)(((char *)((void *)a1)) + 1600)));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&a1->f0x680_64))->ctor();
    a1->f0x680_64 = (uint64_t)&g_1466e4b68;
    *(uint128_t *)(((char *)((void *)a1)) + 1712) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1728) = *(uint128_t *)(((char *)((void *)a3)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 1744) = 0;
    a1->f0x6e0_32 = a3->f0x60_32;
    a1->f0x6e4_32 = a3->f0x64_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1768) = 0;
    a1->f0x6f8_64 = 0;
    a1->f0x700_32 = 0xffffff;
    *(uint128_u *)&a1->f0x6f8_64 = *(uint128_u *)(((char *)((void *)a3)) + 120);
    v1 = a3->f0x98_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1800) = 0;
    a1->f0x718_32 = v1;
    *(uint128_t *)(((char *)((void *)a1)) + 1824) = 0;
    a1->f0x730_8 = a3->f0xb0_8;
    *(uint128_u *)(((char *)((void *)a1)) + 1848) = 0;
    a1->f0x748_8 = a3->f0xc8_8;
    *(uint128_t *)(((char *)((void *)a1)) + 1872) = 0;
    a1->f0x760_32 = a3->f0xe0_32;
    v2 = (struct s_1450caf90_0 *)a3->f0xf0_64;
    a1->f0x770_64 = (uint64_t)v2;
    if (v2 != NULL) {
        a1->f0x768_16 = (uint16_t)sub_1450caf90(v2, ((char *)((void *)a1)) + 1904);
    }
    v3 = ((char *)((void *)a1)) + 1912;
    *(uint128_u *)v3 = 0;
    v4 = a3->f0xfc_32;
    if (v4 != 0) {
        v5 = (void *)a3->f0x100_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(v3)), v4);
        v6 = (void *)a1->f0x780_64;
        v7 = (uint64_t)v4 << 2;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            if (v9 != NULL) {
                *(uint32_u *)v9 = *(uint32_u *)(((char *)(v5)) + v8);
            }
            v8 = v8 + 4;
        } while (v7 != v8);
        a1->f0x77c_32 = v4;
    }
    a1->f0x790_8 = a3->f0x110_8;
    a1->f0x788_64 = a3->f0x108_64;
    sub_140450170(((struct s_140450170_0 *)(((char *)((void *)a1)) + 1952)));
    sub_140450170(((struct s_140450170_0 *)(((char *)((void *)a1)) + 2052)));
    a1->f0x890_64 = (uint64_t)a2;
    a1->f0x8a0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v11 = *(uint64_u *)v10;
    if (v11 == 0) {
        a1->f0x8b4_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x8b8_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x8c0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x8c4_32 = 0;
    }
    a1->f0x8c8_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(uint64_u *)v10;
    }
    if (v11 == 0) {
        a1->f0x8cc_32 = 0;
    }
    a1->f0x8d0_32 = 0;
    a1->f0x8dc_32 = 0;
    local_4c = *(uint32_u *)a4;
    sub_1406d3250(a1, &local_4c);
    return a1;
}
