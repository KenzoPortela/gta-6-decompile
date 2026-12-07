#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde7a0.h"
#include "americas/src/sub_story/game/network/network_142a4f620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318a50 *sub_145cde7a0(void)
{
    struct class_146318a50 *v1;

    v1 = (struct class_146318a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = (void *)&g_146318a50;
        v1->f0x10_8 = 0;
    }
    return v1;
}
