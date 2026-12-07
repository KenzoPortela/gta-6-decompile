#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d5e10 *sub_145e083f0(void)
{
    struct class_1465d5e10 *v1;

    v1 = (struct class_1465d5e10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465d5e10;
    }
    return v1;
}
