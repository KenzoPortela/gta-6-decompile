#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6e000.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/script/script_14154c750.h"
#include "americas/src/sub_story/game/system/system_1447898e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146679db0 *sub_145e6e000(void)
{
    struct class_146679db0 *v1;

    v1 = (struct class_146679db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)v1))->ctor();
        v1->vt = ((struct class_146679db0_vtbl *)((void *)&g_146679db0));
        v1->f0x10_64 = 0;
    }
    return v1;
}
