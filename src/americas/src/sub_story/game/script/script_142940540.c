#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142940540.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142940540(struct s_142940540_0 *a1)
{
    struct s_142940540_32 *v1;
    uint64_t v2;

    v1 = (struct s_142940540_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x12_16 != 0) {
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    a1->f0x38_64 = 0;
    return;
}
