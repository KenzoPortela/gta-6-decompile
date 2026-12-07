#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0f00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141ff0f00_16 *sub_141ff0f00(void)
{
    struct s_141ff0f00_16 *v1;
    uint64_t v2;

    v1 = (struct s_141ff0f00_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(108, 4);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_1407cc710((void *)v1 + v2);
            v2 = v2 + 8;
        } while (v2 != 104);
        v1->f0x68_32 = 0;
    }
    return v1;
}
