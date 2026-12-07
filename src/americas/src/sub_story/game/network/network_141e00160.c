#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e00160.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_141279930.h"
#include "americas/src/sub_story/game/network/network_142ad99f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"
#include "americas/src/sub_story/game/network/network_145a4d970.h"
#include "americas/src/sub_story/game/network/network_145d16b30.h"

void sub_141e00160(void)
{
    struct s_141e00160_32 *v1;
    struct s_141e00160_33 *v2;
    uint32_t v3, v5, v10, v12;
    uint64_t v4, v8, v11, v15;
    struct s_141e00160_34 *v6;
    void *v7;
    struct s_141e00160_35 *v9;
    struct s_141e00160_36 *v13, *v14;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint8_t *)&g_149e40d54 != 0) {
        return;
    }
    v1 = (struct s_141e00160_32 *)sub_144f97130(48);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_145767de0(v1);
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 31) = 0;
        v1->f0x2f_8 = 0;
    }
    v2 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&g_149e40d38 = v1;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000264;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = (void *)v2 + 96;
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(v7 + v4 + 336) == 612) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_58);
    if (v6->f0x94_32 != -1) {
        if ((uint8_t)sub_145a4d970(*(uint64_u *)&g_14abcd240, v6, *(uint64_u *)&g_149e40d38) != 0) {
            *(uint8_t *)&g_149e40d54 = 1;
            sub_145d16b30(); return;
        }
    }
    v9 = *(ptr_u *)&g_149e40d38;
    if (v9 == NULL) {
        *(uint64_u *)&g_149e40d38 = 0;
        return;
    }
    sub_142ada490((void *)v9 + 32);
    v10 = v9->f0x10_32;
    if (v10 != 0) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(ptr_u *)(v9->f0x8_64 + (v11 << 3));
            if (v13 == NULL) goto continue_b14;
            do {
                v14 = (struct s_141e00160_36 *)v13->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 16);
                v13 = v14;
            } while (v13 != NULL);
            v12 = v9->f0x10_32;
        continue_b14:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    v15 = v9->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
    *(uint64_u *)&g_149e40d38 = 0;
    return;
}
