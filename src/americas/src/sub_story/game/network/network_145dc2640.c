#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dc2640.h"
#include "americas/src/sub_story/game/camera/camera_143e525f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cd00 *sub_145dc2640(void)
{
    struct class_14655cd00 *v1;

    v1 = (struct class_14655cd00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655cd00;
        v1->f0x8_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
    }
    return v1;
}
