#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144601260.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27620.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

struct class_14664ffb0 *sub_144601260(void)
{
    struct class_14664ffb0 *v1;

    v1 = (struct class_14664ffb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)v1))->ctor();
        v1->vt = ((struct class_14664ffb0_vtbl *)((void *)&g_14664ffb0));
    }
    return v1;
}
