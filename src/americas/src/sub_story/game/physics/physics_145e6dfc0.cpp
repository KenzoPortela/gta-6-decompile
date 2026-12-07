#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6dfc0.h"
#include "americas/src/sub_story/game/script/script_14154c6e0.h"
#include "americas/src/sub_story/game/script/script_14154c750.h"
#include "americas/src/sub_story/game/system/system_144789820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146679dd0 *sub_145e6dfc0(void)
{
    struct class_146679dd0 *v1;

    v1 = (struct class_146679dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146675ce0 *)((struct class_146675ce0 *)v1))->ctor();
        v1->vt = ((struct class_146679dd0_vtbl *)((void *)&g_146679dd0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
