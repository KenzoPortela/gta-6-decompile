#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e03d0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1458e03d0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_149165334;
    if (v1 != *(uint32_u *)&g_149165330) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458e0450)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_149165334;
    }
    v4 = *(ptr_u *)&g_149165338;
    *(uint32_u *)&g_149165334 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 92;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 8) = 0;
        *(uint64_u *)(v5 + 24) = 0;
        *(uint64_u *)(v5 + 48) = 0;
        *(uint32_u *)(v5 + 56) = 0;
        *(uint128_u *)(v5 + 64) = 0;
        *(uint64_u *)(v5 + 80) = 0;
    }
    return v5;
}

void sub_1458e0450(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a1 * 92);
    v2 = *(uint32_u *)&g_149165334;
    v3 = *(ptr_u *)&g_149165338;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 * 92);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149165338 = v1;
    *(uint32_u *)&g_149165330 = a1;
    return;
}
