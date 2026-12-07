#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143679d40.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/network/network_143675100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464868f0 *sub_143679d40(void)
{
    struct class_1464868f0 *v1;

    v1 = (struct class_1464868f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_1464868f0_vtbl *)((void *)&g_1464868f0));
    }
    return v1;
}
