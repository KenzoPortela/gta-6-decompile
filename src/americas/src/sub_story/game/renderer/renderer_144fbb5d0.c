#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb5d0.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"

void sub_144fbb5d0(struct s_144fbb5d0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4a_16;
    if (v1 == 0) {
        v2 = (void *)&g_1499a6ba8;
        *(ptr_u *)a2 = v2;
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = v1;
    while (*(uint32_u *)v2 != a3) {
        if (v3 == 1) {
            v2 = (void *)&g_1499a6ba8;
            *(ptr_u *)a2 = v2;
            return;
        }
        v2 = v2 + 24;
        v3 = v3 - 1;
    }
    *(ptr_u *)a2 = v2;
    return;
}
