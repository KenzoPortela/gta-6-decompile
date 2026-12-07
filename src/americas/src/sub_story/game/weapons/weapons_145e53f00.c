#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e53f00.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

int8_t sub_145e53f00(uint32_t a1)
{
    uint64_t v1;
    struct s_145e53f00_32 *v2;
    uint32_t v3;
    uint8_t local_a;
    uint8_t local_9;

    v1 = sub_140ae4920(a1, &local_a, &local_9);
    if (local_9 != 1) {
        return 0;
    }
    if (local_a != 0) {
        v2 = *(ptr_u *)&g_149e24f60;
    } else {
        v2 = *(ptr_u *)&g_149e24f58;
    }
    if (v2 != NULL) {
        v3 = ~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)((uint32_t)v1 & 0x1ffff) << 2)) & v2->f0x30_32;
        if (v3 == 0) {
            if (v2->f0x0_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
