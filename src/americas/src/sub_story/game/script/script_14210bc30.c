#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210bc30.h"
#include "americas/src/sub_story/game/peds/peds_1404b8070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_14210bc30(struct class_1466652d0 *a1, uint32_t a2)
{
    struct s_14210bc30_32 *v1;

    v1 = (struct s_14210bc30_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        a1->f0x384_32 = v1->f0x61c_32;
    }
    return;
}
