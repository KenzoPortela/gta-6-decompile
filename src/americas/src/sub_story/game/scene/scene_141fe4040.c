#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe4040.h"
#include "americas/src/sub_story/game/system/system_1408b3120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393950 *sub_141fe4040(void)
{
    struct class_146393950 *v1;

    v1 = (struct class_146393950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146393950;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
