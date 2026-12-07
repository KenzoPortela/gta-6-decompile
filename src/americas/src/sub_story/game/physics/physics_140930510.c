#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140930510.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_140930510(struct s_140930510_0 *a1)
{
    void *v1;

    if (a1->f0x0_32 != 0) {
        return;
    }
    sub_144ec6720();
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_144ec6670(); return;
}
