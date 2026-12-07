#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b61fc0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"

void sub_142b61fc0(struct class_146330040 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2e0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x2e0_64 = 0;
    }
    return;
}
