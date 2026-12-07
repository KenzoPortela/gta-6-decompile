#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d02c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141746d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447d02c0(struct s_1447d02c0_0 *a1)
{
    struct s_141746d70_0 *v1;
    uint8_t v2;

    v1 = (struct s_141746d70_0 *)a1->f0xf8_64;
    if (v1 != NULL) {
        v2 = a1->f0x100_8;
        sub_141746d70(v1);
        if ((v2 & 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        }
        a1->f0xf8_64 = 0;
        a1->f0x100_8 = a1->f0x100_8 & 0xf7;
    }
    return;
}
