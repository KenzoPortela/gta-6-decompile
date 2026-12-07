#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe30.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"

int8_t sub_142f9fe30(void *a1)
{
    struct s_142f9fe30_32 *v1;

    v1 = (struct s_142f9fe30_32 *)sub_142f91360(a1);
    if (v1 != NULL) {
        if ((v1->f0x3bc_8 & 0x10) != 0) {
            return 1;
        }
    }
    return 0;
}
