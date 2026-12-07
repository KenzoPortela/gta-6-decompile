#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51540.h"
#include "americas/src/sub_story/game/network/network_141df04b0.h"
#include "americas/src/sub_story/game/network/network_143306330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f5130 *sub_145d51540(void)
{
    struct class_1463f5130 *v1;

    v1 = (struct class_1463f5130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463f5130;
    }
    return v1;
}
