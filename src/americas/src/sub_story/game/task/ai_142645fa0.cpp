#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142645fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

struct class_14665a390 *sub_142645fa0(void)
{
    struct class_14665a390 *v1;

    v1 = (struct class_14665a390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_14665a390_vtbl *)((void *)&g_14665a390));
    }
    return v1;
}
