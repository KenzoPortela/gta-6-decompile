#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbd30 *sub_142885b80(void)
{
    struct class_1462fbd30 *v1;

    v1 = (struct class_1462fbd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1040, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fbd30;
        memset((void *)v1 + 8, 0, 1028);
    }
    return v1;
}
