#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144602490.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14664ff90 *sub_144602490(void)
{
    struct class_14664ff90 *v1;

    v1 = (struct class_14664ff90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146647b40 *)((struct class_146647b40 *)v1))->ctor();
        v1->vt = ((struct class_14664ff90_vtbl *)((void *)&g_14664ff90));
    }
    return v1;
}
