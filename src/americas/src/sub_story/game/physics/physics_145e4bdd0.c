#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e4bdd0.h"
#include "americas/src/sub_story/game/network/network_141b3ccf0.h"
#include "americas/src/sub_story/game/network/network_144409d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466112d0 *sub_145e4bdd0(void)
{
    struct class_1466112d0 *v1;

    v1 = (struct class_1466112d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466112d0;
    }
    return v1;
}
