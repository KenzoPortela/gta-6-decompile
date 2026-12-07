#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ea70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"

void sub_14203ea70(struct s_14203ea70_0 *a1)
{
    struct s_14203ea70_32 *v1;

    v1 = (struct s_14203ea70_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (sub_14020cc20(v1->f0x28_64) != 0) {
            VCALL(v1, 0)(v1); return;
        }
    }
    return;
}
