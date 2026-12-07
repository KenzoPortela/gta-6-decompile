#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b31e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"

struct s_1412b31e0_0 *sub_1412b31e0(struct s_1412b31e0_0 *a1, void *a2, struct s_1412b31e0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_1412b31e0_32 *v3;

    v1 = a5;
    v2 = (void *)a6;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = (uint64_t)a3;
    a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
    a1->f0x20_64 = a4;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v3->f0x18_32 = v3->f0x18_32 + 1;
    }
    a1->f0x28_64 = (uint64_t)v3;
    sub_140df07b0(a1, v1);
    return a1;
}
