#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144601110.h"
#include "americas/src/sub_story/game/weapons/weapons_141c72590.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145858300.h"

struct class_14664ffd0 *sub_144601110(void)
{
    struct class_14664ffd0 *v1;

    v1 = (struct class_14664ffd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
    if (v1 != NULL) {
        ((struct class_146647100 *)((struct class_146647100 *)v1))->ctor();
        v1->vt = ((struct class_14664ffd0_vtbl *)((void *)&g_14664ffd0));
    }
    return v1;
}
