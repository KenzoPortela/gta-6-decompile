#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d707e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488c20 *sub_145d707e0(void)
{
    struct class_146488c20 *v1;

    v1 = (struct class_146488c20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146488c20;
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
