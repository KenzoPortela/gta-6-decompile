#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4fe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec2f0.h"
#include "americas/src/sub_story/game/task/ai_144427b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466037d0 *sub_145e4fe40(void)
{
    struct class_1466037d0 *v1;

    v1 = (struct class_1466037d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466037d0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
