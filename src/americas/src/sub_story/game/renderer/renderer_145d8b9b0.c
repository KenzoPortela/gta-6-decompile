#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8b9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464f0150 *sub_145d8b9b0(void)
{
    struct class_1464f0150 *v1;

    v1 = (struct class_1464f0150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1464f0150;
    }
    return v1;
}
