#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93930.h"
#include "americas/src/sub_story/game/system/system_1417c7e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143789210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465096a0 *sub_145d93930(void)
{
    struct class_1465096a0 *v1;

    v1 = (struct class_1465096a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146509660 *)((struct class_146509660 *)v1))->ctor();
        v1->vt = ((struct class_1465096a0_vtbl *)((void *)&g_1465096a0));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
