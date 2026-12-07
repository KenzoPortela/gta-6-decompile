#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d723f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/system/system_145a4d8d0.h"

void sub_141d723f0(void)
{
    void *v1, *v7;
    struct s_141d723f0_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v8;
    struct s_141d723f0_33 *v6;
    struct s_142513d70_0 *v9;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint64_u *)&g_147c332e8 != 0) {
        return;
    }
    v1 = (void *)sub_144f97130(16);
    if (v1 != NULL) {
        sub_145741480(v1);
    }
    v2 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&g_147c332e8 = v1;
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
    *(uint64_u *)&local_58[16] = 0xffffffff000002a8;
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
        if (*(uint32_u *)(v7 + v4 + 336) == 680) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_58);
    if (v6->f0x94_32 != -1) {
        if ((uint8_t)sub_145a4d8d0(*(uint64_u *)&g_14abcd240, v6, *(uint64_u *)&g_147c332e8) != 0) {
            return;
        }
    }
    v9 = *(ptr_u *)&g_147c332e8;
    if (v9 != NULL) {
        sub_142513d70(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
    }
    *(uint64_u *)&g_147c332e8 = 0;
    return;
}
