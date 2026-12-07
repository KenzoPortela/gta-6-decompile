#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde510.h"
#include "americas/src/sub_story/game/control/control_14224b1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4be50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463191a0 *sub_145cde510(void)
{
    struct class_1463191a0 *v1;

    v1 = (struct class_1463191a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0xbf800000;
        v1->f0x14_16 = 0;
        v1->f0x18_64 = 0xe21d2ebd00000000;
        v1->f0x20_32 = 0x3f000000;
        v1->f0x24_8 = 0;
        v1->vt = (void *)&g_1463191a0;
    }
    return v1;
}
