#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306320 *sub_141fb6e80(void)
{
    struct class_146306320 *v1;

    v1 = (struct class_146306320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146305770 *)((struct class_146305770 *)v1))->ctor();
        v1->vt = ((struct class_146306320_vtbl *)((void *)&g_146306320));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
