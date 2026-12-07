#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d608b0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141d608b0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_141d608b0_34 *v7;
    uint32_t v8;
    uint64_t local_3060;
    uint64_t local_3058;
    uint8_t local_3050[8];
    uint8_t local_3048[8];
    uint8_t local_3040[16];
    uint8_t local_3030[12272];

    __chkstk();
    sub_144fc9930(&local_3060, 0);
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v2 = 0;
    for (;;) {
        v3 = *(uint64_u *)v1;
        *(uint64_u *)local_3048 = 512;
        sub_143e1f820(v3, local_3048);
        if (*(uint32_u *)&local_3048[4] == 0) break;
        v4 = *(uint64_u *)v1;
        local_3058 = 1;
        sub_140070a30(local_3050, &local_3058, 24, 0);
        v5 = *(uint32_u *)&local_3048[4];
        sub_143e1fcb0(v4, local_3040, (v5 << 3) + (v5 << 4), local_3050, 0);
        if (*(uint32_u *)&local_3048[4] == 0) goto continue_b7;
        v4 = (uint64_t)local_3030;
        v6 = 0;
        do {
            ((fn_t)*(uint64_u *)(v4 - 8))(*(uint64_u *)(v4 - 16), *(uint64_u *)v4);
            v7 = *(ptr_u *)v4;
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x340_32, 0xffffffff);
            }
            v6 = v6 + 1;
            v4 = v4 + 24;
        } while (v6 < *(uint32_u *)&local_3048[4]);
    continue_b7:
        sub_143e20150(*(uint64_u *)v1, local_3040);
        v2 = (v4 & 0xffffffffffffff00) | 1;
    }
    sub_144fd9d80(local_3060);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
