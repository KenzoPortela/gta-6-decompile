#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b33be0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t class_1463ce850__vf44(uint64_t a1, void *a2)
{
    struct s_145b33be0_32 *v1;

    v1 = (struct s_145b33be0_32 *)sub_140bc6fa0(a2);
    if (v1->f0x30_8 == 3) {
        v1 = (struct s_145b33be0_32 *)sub_144e63d10(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = *(ptr_u *)((void *)v1 + 2344);
        }
    }
    return (uint64_t)v1;
}
