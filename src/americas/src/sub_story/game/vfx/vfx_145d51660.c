#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51660.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4810.h"
#include "americas/src/sub_story/game/network/network_1433065a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f50b0 *sub_145d51660(void)
{
    struct class_1463f50b0 *v1;

    v1 = (struct class_1463f50b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->vt = (void *)&g_1463f50b0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
