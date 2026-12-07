#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96b90.h"
#include "americas/src/sub_story/game/control/control_14224a950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619afd0 *sub_145c96b90(void)
{
    struct class_14619afd0 *v1;

    v1 = (struct class_14619afd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14619afd0;
    }
    return v1;
}
