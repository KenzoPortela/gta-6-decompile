#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166a90.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"

void sub_144166a90(struct s_144166a90_0 *a1)
{
    struct class_146719da0 *v1;

    v1 = (struct class_146719da0 *)a1->f0x280_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x280_64 = 0;
    return;
}
