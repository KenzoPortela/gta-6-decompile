#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207e670.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t class_146533e00__vf4(uint64_t a1, struct s_14207e670_1 *a2)
{
    struct s_14207e670_32 *v1;
    uint64_t v2;

    v1 = (struct s_14207e670_32 *)a2->f0x20_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_144dd7510(v1->f0x9c_32);
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}
