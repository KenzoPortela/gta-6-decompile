#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbe0d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318c30 *sub_141fbe0d0(void)
{
    struct class_146318c30 *v1;

    v1 = (struct class_146318c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146318c30;
        v1->f0x10_8 = 0;
    }
    return v1;
}
