#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14434dd20.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9320 *sub_14434dd20(void)
{
    struct class_1465e9320 *v1;

    v1 = (struct class_1465e9320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9320_vtbl *)((void *)&g_1465e9320));
    }
    return v1;
}
