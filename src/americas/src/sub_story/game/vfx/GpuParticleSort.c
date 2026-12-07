#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/GpuParticleSort.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"

void sub_141af3ba0(void)
{
    uint64_t v1, v4;
    int32_t v2;
    uint32_t v3;

    *(uint64_u *)g_14a924b70 = sub_141adcc20("GpuParticleUpdate", 0);
    *(uint64_u *)&g_14a924b78 = sub_141adcc20("GpuParticleCollision", 0);
    *(uint64_u *)&g_14a924b80 = sub_141adcc20("GpuParticleEmit", 0);
    *(uint64_u *)g_14a924b88 = sub_141adcc20("GpuParticleSort", 0);
    v1 = 4;
    do {
        v2 = *(uint32_u *)(g_1466d0d8c + v1);
        v3 = *(uint32_u *)(g_1466d0d90 + v1);
        v4 = v1 << 1;
        *(uint64_u *)(g_14a924b88 + v4) = *(uint64_u *)(g_14a924b70 + ((int64_t)v2 << 3));
        *(uint8_t *)(g_14a924b90 + v4) = (uint8_t)sub_1415de1d0((uint32_t)v2, v3);
        v1 = v1 + 8;
    } while (v1 != 244);
    return;
}
