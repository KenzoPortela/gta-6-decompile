#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f6cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/text/text_140b5c790.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_141df6f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf30.h"

void sub_145cb6730(struct s_145cb6730_0 *a1)
{
    uint32_t v1, v11;
    uint64_t v2, v5, v6, v7, v9;
    void *v3, *v4;
    v256_t v8;
    struct s_145cb6730_32 *v10;
    uint8_t local_40[37];

    v1 = a1->f0x4_32;
    *(uint32_u *)&g_14983c110 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 6;
    v3 = (void *)sub_144f97130(v2);
    *(ptr_u *)&g_14983c100 = v3;
    memset(v3, 0, v2);
    v4 = (void *)sub_144f97130(v2);
    *(ptr_u *)&g_14983c108 = v4;
    memset(v4, 0, v2);
    v5 = 0;
    v6 = 0;
    do {
        v5 = v5 + 1;
        v7 = a1->f0x8_64 + v6;
        v8 = *(v256_u *)v7;
        v9 = *(uint64_u *)&g_14983c100 + v6;
        *(v256_u *)(v9 + 32) = *(v256_u *)(v7 + 32);
        *(v256_u *)v9 = v8;
        v6 = v6 + 64;
    } while (v5 < a1->f0x4_32);
    memcpy(*(uint64_u *)&g_14983c108, *(uint64_u *)&g_14983c100, (uint64_t)*(uint32_u *)&g_14983c110 << 6);
    v10 = (struct s_145cb6730_32 *)sub_1456bdf30(0x5fb1cbcf, 0);
    if (v10 != NULL) {
        *(uint16_u *)&g_14983c0f0 = (uint16_t)sub_141df6f80(v10->f0x0_8, v10->f0x10_32);
    }
    v11 = *(uint32_u *)&g_14983c110;
    *(uint64_u *)local_40 = *(uint64_u *)&g_14983c108;
    *(uint64_u *)&local_40[8] = (uint64_t)v11 << 6;
    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[29] = 0;
    *(uint64_u *)&g_14983c0f8 = sub_140ad0ad0(v11, 64, 0, local_40, 264, 0, 45, 0, 0);
    *(uint16_u *)&g_14983c114 = 0;
    return;
}
