#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142645bc0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

struct class_14665a240 *sub_142645bc0(void)
{
    struct class_14665a240 *v1;

    v1 = (struct class_14665a240 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_14665a240_vtbl *)((void *)&g_14665a240));
        v1->f0xd0_32 = 0;
    }
    return v1;
}
