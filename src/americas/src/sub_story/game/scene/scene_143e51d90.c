#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e51d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd90 *sub_143e51d90(void)
{
    struct class_14655cd90 *v1;

    v1 = (struct class_14655cd90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14655cd90;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
