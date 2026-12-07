#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddad80.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145200eb0.h"
#include "americas/src/sub_story/game/scene/scene_145200ec0.h"

void sub_145ddad80(struct s_145ddad80_0 *a1)
{
    struct s_145200ec0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_145200ec0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_145200eb0(v1);
            v1 = (void *)v1 + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (struct s_145200ec0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
