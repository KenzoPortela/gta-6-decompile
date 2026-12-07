#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d1030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146335e80 *sub_1456d1030(void)
{
    struct class_146335e80 *v1;

    v1 = (struct class_146335e80 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146335e80;
    }
    return v1;
}
