#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eab460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/network/network_142372030.h"

int32_t sub_145eab460(int32_t a1)
{
    uint8_t v1;
    uint16_t v2, v7;
    uint32_t v3, v4;
    struct s_145eab460_32 *v5;
    uint64_t v6, v9, v11;
    void *v8, *v10;

    v1 = *(uint8_t *)(g_14ab45f24 + a1);
    if (*(uint8_t *)&g_14ab4613c != 1) {
        return (uint64_t)v1;
    }
    v2 = *(uint16_u *)&g_14ab46130;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_14ab46138;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)v1 * 56);
    v5 = *(ptr_u *)&g_14ab46128;
    v6 = v2;
    while (v5->f0x0_32 != v3) {
        if (v6 == 1) {
            return (uint64_t)v1;
        }
        v5 = (void *)v5 + 24;
        v6 = v6 - 1;
    }
    v7 = v5->f0x10_16;
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = (void *)v5->f0x8_64;
    v9 = 0;
    for (;;) {
        v10 = v8 + (v9 << 3);
        if (*(uint32_u *)v10 == v4) break;
        v9 = v9 + 1;
        if (v7 == v9) {
            return (uint64_t)v1;
        }
    }
    v11 = sub_141cd5210(*(uint32_u *)(v10 + 4));
    if ((uint32_t)v11 != -1) {
        return v11;
    }
    return (uint64_t)v1;
}
