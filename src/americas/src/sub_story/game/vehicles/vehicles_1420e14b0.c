#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e14b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338a50.h"

int8_t class_1466183d0__vf4(uint64_t a1, struct s_1420e14b0_1 *a2)
{
    void *v1;
    struct s_145338a50_0 *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_145338a50_0 *)VCALL(v1, 57)(v1);
        v3 = sub_14060d3d0(v2, VCALL(v1, 131)(v1));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
