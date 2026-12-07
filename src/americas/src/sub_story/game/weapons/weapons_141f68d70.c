#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68d70.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619a890 *sub_141f68d70(void)
{
    struct class_14619a890 *v1;

    v1 = (struct class_14619a890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619a890;
    }
    return v1;
}
