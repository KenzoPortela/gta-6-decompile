#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142646020.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

struct class_14665a300 *sub_142646020(void)
{
    struct class_14665a300 *v1;

    v1 = (struct class_14665a300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_14665a300_vtbl *)((void *)&g_14665a300));
    }
    return v1;
}
