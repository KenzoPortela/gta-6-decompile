#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2ed0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1458d2ed0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_149165324;
    if (v1 != *(uint32_u *)&g_149165320) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458d2f30)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149165324;
    }
    v4 = *(ptr_u *)&g_149165328;
    *(uint32_u *)&g_149165324 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 72;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 8) = 0;
        *(uint64_u *)(v5 + 24) = 0;
    }
    return v5;
}

void sub_1458d2f30(uint32_t a1)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 3) + (v1 << 6));
    v3 = *(uint32_u *)&g_149165324;
    v4 = *(ptr_u *)&g_149165328;
    if (v3 != 0) {
        memcpy(v2, v4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6));
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_149165328 = v2;
    *(uint32_u *)&g_149165320 = a1;
    return;
}
