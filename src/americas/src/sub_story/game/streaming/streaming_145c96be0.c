#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96be0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68cb0.h"
#include "americas/src/sub_story/game/control/control_14224b530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619ab60 *sub_145c96be0(void)
{
    struct class_14619ab60 *v1;

    v1 = (struct class_14619ab60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619ab60;
        v1->f0x8_32 = 0;
    }
    return v1;
}
