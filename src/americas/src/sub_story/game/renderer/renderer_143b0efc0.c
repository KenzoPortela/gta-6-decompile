#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0efc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/system/system_143ae1340.h"
#include "americas/src/sub_story/game/system/system_143ae1390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4df40.h"

void sub_143b0efc0(void)
{
    uint64_t v1, v4, v8, v10, v11;
    struct s_143b0efc0_32 *v2;
    uint32_t v3, v5;
    struct s_143b0efc0_33 *v6;
    void *v7;
    struct s_143b0efc0_34 *v9;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint64_u *)&g_1492516a8 != 0) {
        return;
    }
    v1 = sub_144f97130(32);
    if (v1 != 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = *(ptr_u *)&g_14abcd238;
    *(uint64_u *)&g_1492516a8 = v1;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000026e;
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
        if (*(uint32_u *)(v7 + v4 + 336) == 622) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_58);
    if (v6->f0x94_32 != -1) {
        if ((uint8_t)sub_145a4df40(*(uint64_u *)&g_14abcd240, v6, *(uint64_u *)&g_1492516a8) != 0) {
            return;
        }
    }
    v9 = *(ptr_u *)&g_1492516a8;
    if (v9 == NULL) {
        *(uint64_u *)&g_1492516a8 = 0;
        return;
    }
    sub_140cb9ac0((void *)v9 + 16);
    v10 = v9->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v9->f0x18_64 = 0;
    sub_143ae1390(v9);
    v11 = v9->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
    *(uint64_u *)&g_1492516a8 = 0;
    return;
}
