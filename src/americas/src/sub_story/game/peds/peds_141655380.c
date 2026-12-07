#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141655380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"

void *sub_141655380(struct s_141655380_0 *a1)
{
    struct s_141655380_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141655380_32 *)sub_1404dd490(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x40_64;
        }
    }
    return NULL;
}
