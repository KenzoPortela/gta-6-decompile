#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f345b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14068ddf0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"

int32_t sub_142f345b0(struct s_142f345b0_0 *a1, struct class_1463936e0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v7, v10;
    struct s_142f345b0_32 *v4;
    v256_t v5, v6;
    void *v8, *v9;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8;
    uint8_t local_e8[146];
    uint8_t local_48[10];

    if ((uint8_t)sub_1409aa590(a2, local_138, &local_158) == 0) {
        return 0xffffffff;
    }
    v1 = a2->f0x10_64;
    local_148 = local_158;
    if ((uint8_t)sub_1409aa270(a1->f0x8a6_8, local_138, &local_148, v1) == 0) {
        v2 = a1->f0x8a6_8;
        if ((((v2 & 2) == 0) & (v2 ^ 1)) != 0) {
            v3 = 0xffffffff;
        } else {
            sub_1409aa410(a1);
            v3 = 0xffffffff;
        }
    } else {
        sub_14068de80(local_e8, 0x3fffff, 4);
        *(uint64_u *)local_48 = 0;
        *(uint16_u *)&local_48[8] = 1;
        ((void (*)(FD_ANYARGS))sub_14068ddf0)(&local_f8, 255, 4);
        local_f8 = 27;
        v4 = (struct s_142f345b0_32 *)sub_144e929d0(a2->f0x40_32);
        v5 = *(v256_u *)local_138;
        v6 = *(v256_u *)&local_138[32];
        *(uint64_u *)&local_e8[80] = v4->f0x60_64;
        *(uint32_u *)&local_e8[96] = 26;
        *(v256_u *)&local_e8[32] = v6;
        *(v256_u *)local_e8 = v5;
        *(uint8_t *)&local_e8[64] = 1;
        *(uint8_t *)&local_e8[145] = *(uint8_t *)&local_e8[145] | 1;
        v7 = a1->f0x6f4_32;
        v8 = (void *)a1 + ((uint64_t)v7 << 3);
        v9 = v8 + 1784;
        a1->f0x6f4_32 = v7 + 1;
        sub_142f2c6b0(v9);
        v10 = (uint32_t)sub_143b20510((void *)a1 + 1912, &local_f8);
        if (v10 == -1) {
            v3 = 0xffffffff;
        } else {
            *(uint8_t *)(v8 + 1788) = a2->f0x50_8;
            *(uint32_u *)v9 = v10;
            *(uint8_t *)(v8 + 1789) = a2->f0x51_8;
            v3 = v10;
        }
        sub_14501e9e0(local_48);
    }
    return v3;
}
