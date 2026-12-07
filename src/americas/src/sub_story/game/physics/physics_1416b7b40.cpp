#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306360 *sub_1416b7b40(void)
{
    struct class_146306360 *v1;

    v1 = (struct class_146306360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146305770 *)((struct class_146305770 *)v1))->ctor();
        v1->vt = ((struct class_146306360_vtbl *)((void *)&g_146306360));
    }
    return v1;
}
