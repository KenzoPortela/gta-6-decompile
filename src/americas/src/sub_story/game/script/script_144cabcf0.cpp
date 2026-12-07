#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabcf0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671daa0 *sub_144cabcf0(void)
{
    struct class_14671daa0 *v1;

    v1 = (struct class_14671daa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671daa0_vtbl *)((void *)&g_14671daa0));
    }
    return v1;
}
