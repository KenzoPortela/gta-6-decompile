#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e47d80.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d750.h"
#include "americas/src/sub_story/game/task/ai_1443ec510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661dfb0 *sub_145e47d80(void)
{
    struct class_14661dfb0 *v1;

    v1 = (struct class_14661dfb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661dfb0;
    }
    return v1;
}
