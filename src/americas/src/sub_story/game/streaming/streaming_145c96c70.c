#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96c70.h"
#include "americas/src/sub_story/game/control/control_14224b980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619a940 *sub_145c96c70(void)
{
    struct class_14619a940 *v1;

    v1 = (struct class_14619a940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619a940;
        v1->f0x8_32 = 0;
    }
    return v1;
}
