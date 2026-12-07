#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"

void *sub_14436af10(struct s_14436af10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_1404b0740(a1);
        v1 = (void *)a1->f0x20_64;
    }
    return v1;
}
