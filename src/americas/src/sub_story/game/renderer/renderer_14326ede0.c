#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ede0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_141c80d30.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd6d0.h"
#include "americas/src/sub_story/game/network/network_145a55a60.h"

void sub_14326ede0(void)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v6, v10;
    uint8_t v3;
    struct s_14326ede0_32 *v4;
    uint32_t v5, v7;
    struct s_14326ede0_33 *v8;
    void *v9;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)g_148420bb4 == 0) {
        *(uint8_t *)g_148420bb4 = 1;
        v2 = 0xffffffffffffffe4;
        v3 = 160;
        do {
            *(uint8_t *)(g_148420bd1 + v2) = *(uint8_t *)(g_148420bb4 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    sub_1458fd6d0(v1);
    v4 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000225;
    v5 = v4->f0x4_32 + 1;
    v6 = 0xffffffffffffff40;
    for (;;) {
        v7 = v5 - 1;
        if (v5 == 1) {
            v8 = (void *)v4 + 96;
            break;
        }
        v9 = (void *)v4->f0x8_64;
        v10 = v6 + 192;
        if (*(uint32_u *)(v9 + v6 + 336) == 549) {
            v8 = v9 + v10;
            break;
        }
        v5 = v7;
        v6 = v10;
    }
    sub_1403c9020(local_58);
    if (v8->f0x94_32 != -1) {
        sub_145a55a60(*(uint64_u *)&g_14abcd240, v8);
    }
    sub_141c80d30(); return;
}
