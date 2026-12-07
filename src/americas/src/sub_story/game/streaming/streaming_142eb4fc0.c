#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb4fc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466220f0 *sub_142eb4fc0(void)
{
    struct class_1466220f0 *v1;

    v1 = (struct class_1466220f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466220f0;
        v1->f0x20_32 = 0;
        v1->f0x8_64 = 0xe4df46d500000000;
        v1->f0x10_8 = 0;
    }
    return v1;
}
