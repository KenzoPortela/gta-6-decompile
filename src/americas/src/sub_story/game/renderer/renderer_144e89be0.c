#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_144e89be0(uint32_t a1)
{
    uint32_t v1, v2, v7, v8, v10;
    uint64_t v3, v4, v9;
    uint16_t v5;
    struct s_144e89be0_32 *v6;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    v3 = v2;
    v4 = *(uint64_u *)&g_1477accc8 + (v3 << 1);
    v5 = atomic_add16(v4, 0xffff);
    if (__builtin_expect(!!(v5 == 1), 0)) {
        v6 = (struct s_144e89be0_32 *)sub_144e929d0(a1);
        v7 = v6->f0x60_64 % *(uint32_u *)&g_1476d5cd4;
        v8 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        v9 = *(uint64_u *)&g_1477accd8 + ((uint64_t)(v7 >> 5) << 2);
        v10 = atomic_or32(v9, v8);
        *(uint8_t *)&g_1477accd0 = 1;
        v3 = v8;
    }
    return v3;
}
