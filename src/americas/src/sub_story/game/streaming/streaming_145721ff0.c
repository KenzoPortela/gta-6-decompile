#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145721ff0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d1fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145721ff0(uint32_t a1)
{
    struct s_145721ff0_32 *v1, *v5;
    uint32_t v2;
    struct s_145721ff0_33 *v3, *v6;
    uint64_t v4, v7, v8, v9;

    v1 = (struct s_145721ff0_32 *)sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14752899c;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1475289a0;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_1423d1fc0(v5, v6);
                v8 = v6->f0x10_64;
                v5->f0x15_64 = v6->f0x15_64;
                v5->f0x10_64 = v8;
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        do {
            sub_1423cdc80(v3);
            v3 = (void *)v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v9 = *(uint64_u *)&g_1475289a0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_1475289a0 = v1;
    *(uint32_u *)&g_147528998 = a1;
    return;
}
