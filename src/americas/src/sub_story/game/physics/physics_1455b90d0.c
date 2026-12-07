#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b90d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

int32_t sub_1455b90d0(struct class_1463c2af0 *a1)
{
    struct s_1455b90d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455b90d0_32 *)a1->f0x290_64;
    if ((a1->f0x424_8 & 2) != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x310_32;
    }
    return v1->f0x162_8 != 0 ? v2 : 0;
}
