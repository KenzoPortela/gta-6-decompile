#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14112e020.h"
#include "americas/src/sub_story/game/physics/physics_140c03ea0.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14112e020(struct s_14112e020_0 *a1)
{
    struct s_142653160_0 *v1;

    v1 = (struct s_142653160_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_142653160(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 144);
    }
    a1->f0x8_64 = 0;
    return;
}
