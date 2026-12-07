#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14134f990.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/text/text_14134fa20.h"
#include "americas/src/sub_story/game/animation/animation_14134fa30.h"
#include "americas/src/sub_story/game/physics/physics_1416bd150.h"
#include "americas/src/sub_story/game/physics/physics_1457b6a00.h"

void sub_14134f990(struct s_14134f990_0 *a1, struct s_14134f990_1 *a2, void *a3)
{
    struct s_14134f990_32 *v1;
    uint64_t v2, v3;
    uint8_t local_2c[4];

    v1 = (struct s_14134f990_32 *)a2->f0xb0_64;
    sub_14134fa20(local_2c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_2c)   != 0) {
        v2 = v1->f0x28_64;
        if (v2 != 0) {
            v3 = sub_1416bd550(a1->f0x490_32, a1->f0x498_64, v2);
            if ((uint32_t)v3 != -1) {
                sub_1457b6a00((void *)a1 + 1168, (uint32_t)v3);
            }
        }
    }
    sub_14134fa30(a2, a3);
    return;
}
