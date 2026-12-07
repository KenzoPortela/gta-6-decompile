#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288d250.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbf98 *sub_14288d250(void)
{
    struct class_1462fbf98 *v1;

    v1 = (struct class_1462fbf98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1462fbf98;
        v1->f0x8_64 = 0;
    }
    return v1;
}
