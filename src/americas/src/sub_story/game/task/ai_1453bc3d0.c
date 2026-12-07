#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void *sub_1453bc3d0(struct s_1453bc3d0_0 *a1)
{
    struct s_1453bc3d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1453bc3d0_32 *)sub_144eaa5c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x1ff0_64;
        }
    }
    return NULL;
}
