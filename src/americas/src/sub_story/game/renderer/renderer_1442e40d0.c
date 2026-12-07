#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e40d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d6d50 *sub_1442e40d0(void)
{
    struct class_1465d6d50 *v1;

    v1 = (struct class_1465d6d50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d6d50;
    }
    return v1;
}
