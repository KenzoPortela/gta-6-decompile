#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146385f90 *class_1463854a0::vf1(void *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    struct class_146385f90 *v2;

    v1 = a5;
    v2 = (struct class_146385f90 *)sub_144f97130(0xe1d0);
    if (v2 != NULL) {
        ((struct class_1463854c0 *)((struct class_1463854c0 *)v2))->ctor(*(uint32_u *)a2, a3, ((struct class_146385460 *)(this)), a4, v1);
        v2->vt = ((struct class_146385f90_vtbl *)((void *)&g_146385f90));
    }
    return v2;
}
