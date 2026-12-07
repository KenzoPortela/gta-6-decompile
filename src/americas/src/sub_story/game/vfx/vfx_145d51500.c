#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51500.h"
#include "americas/src/sub_story/game/network/network_1420131e0.h"
#include "americas/src/sub_story/game/network/network_143306290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5150 *sub_145d51500(void)
{
    struct class_1463f5150 *v1;

    v1 = (struct class_1463f5150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463f5150;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
