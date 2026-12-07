#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1436795d0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143665650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464860d0 *sub_1436795d0(void)
{
    struct class_1464860d0 *v1;

    v1 = (struct class_1464860d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_1464860d0_vtbl *)((void *)&g_1464860d0));
    }
    return v1;
}
