#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d20360.h"
#include "americas/src/sub_story/game/task/ai_141fe7420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ae820 *sub_145d20360(void)
{
    struct class_1463ae820 *v1;

    v1 = (struct class_1463ae820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463ae820;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
