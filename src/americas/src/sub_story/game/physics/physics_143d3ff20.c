#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d3ff20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_143d3ff20(struct s_143d3ff20_0 *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a1->f0x0_64;
    if (v1 == a2) {
        *(uint8_t *)a1->f0x8_64 = 1;
    } else {
        v2 = (void *)a1->f0x10_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    return v1 != a2;
}
