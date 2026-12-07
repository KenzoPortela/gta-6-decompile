#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc5f30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_14548c0a0.h"

int8_t sub_140bc5f30(struct s_140bc5f30_0 *a1)
{
    struct s_140bc5f30_32 *v1;

    sub_14548c0a0(a1->f0x5f0_64);
    v1 = (struct s_140bc5f30_32 *)a1->f0x5f0_64;
    if (v1 != NULL) {
        if (v1->f0x234_32 != 0) {
            return 1;
        }
    }
    return 0;
}
