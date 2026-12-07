#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96c10.h"
#include "americas/src/sub_story/game/control/control_14224b780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619aaa0 *sub_145c96c10(void)
{
    struct class_14619aaa0 *v1;

    v1 = (struct class_14619aaa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619aaa0;
    }
    return v1;
}
