#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14290b3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14290b3f0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    struct class_146194cc0 *v6;

    v1 = *(ptr_u *)&g_147b984a8;
    v2 = *(uint32_u *)&g_147b984a4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147b984a4 = v5;
            v4 = v5;
        }
        v3 = v3 + 8;
    }
    if (*(uint32_u *)&g_147b984a0 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_147b984a8 = 0;
        *(uint32_u *)&g_147b984a0 = 0;
    }
    if (*(uint64_u *)&g_147b984b8 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v6->vt->vf28(v6, &g_147b984b0);
        *(uint128_u *)&g_147b984b0 = 0;
    }
    return;
}
