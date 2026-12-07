#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd8910.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_141fd8910(struct s_141fd8910_0 *a1)
{
    struct s_141fd8910_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_141fd8910_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x56c_8 = v1->f0x56c_8 - 1;
        }
    }
    return;
}
