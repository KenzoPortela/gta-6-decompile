#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426459a0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/peds/peds_142645a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145544830.h"

struct class_14665a2d0 *sub_1426459a0(void)
{
    struct class_14665a2d0 *v1;

    v1 = (struct class_14665a2d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 16);
    if (v1 != NULL) {
        ((struct class_146659760 *)((struct class_146659760 *)v1))->ctor();
        v1->vt = ((struct class_14665a2d0_vtbl *)((void *)&g_14665a2d0));
        v1->f0xc8_32 = 0;
        sub_142645a40(((struct s_14036c0e0_0 *)(((char *)((void *)v1)) + 208)));
    }
    return v1;
}
