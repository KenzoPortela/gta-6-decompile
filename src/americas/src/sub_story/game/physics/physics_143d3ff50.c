#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143d3ff50.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_143d3ff50(struct s_143d3ff50_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)a1->f0x8_64;
    if (v2 == v3) {
        *(uint64_u *)a1->f0x10_64 = a2;
    } else {
        *(uint32_u *)v1 = v2 + 1;
    }
    return v2 != v3;
}
