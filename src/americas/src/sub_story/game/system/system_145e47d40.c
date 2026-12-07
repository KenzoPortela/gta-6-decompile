#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e47d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14109f2b0.h"
#include "americas/src/sub_story/game/task/ai_1443ec4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661e010 *sub_145e47d40(void)
{
    struct class_14661e010 *v1;

    v1 = (struct class_14661e010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661e010;
    }
    return v1;
}
