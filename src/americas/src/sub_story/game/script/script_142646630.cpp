#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142646630.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/script/script_141f93900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466598d0 *sub_142646630(void)
{
    struct class_1466598d0 *v1;

    v1 = (struct class_1466598d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(352, 16);
    if (v1 != NULL) {
        ((struct class_146659900 *)((struct class_146659900 *)v1))->ctor();
        v1->vt = ((struct class_1466598d0_vtbl *)((void *)&g_1466598d0));
    }
    return v1;
}
