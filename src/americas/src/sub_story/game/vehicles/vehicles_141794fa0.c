#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141794fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_141794fa0(uint64_t a1, struct s_141794fa0_1 *a2)
{
    struct s_141794fa0_32 *v1;
    struct s_141794fa0_33 *v2;
    uint32_t v3;
    uint32_t local_18;
    uint8_t local_14[12];

    v1 = (struct s_141794fa0_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_141794fa0_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            sub_141795000(v2->f0x10_64, &local_18);
            v3 = local_18;
            if (v3 != 0) {
                sub_1401807d0(local_14, 0xbac2b791, v3, 0);
                sub_141795010(local_14, 1);
            }
        }
    }
    return;
}
