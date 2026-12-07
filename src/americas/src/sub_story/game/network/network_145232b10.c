#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145232b10.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"

void *sub_145232b10(struct s_145232b10_0 *a1, void *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_145232b40(a1->f0x18_32, a2);
        if (v1 != NULL) {
            return v1;
        }
    }
    *(uint32_u *)a2 = 0;
    return NULL;
}
