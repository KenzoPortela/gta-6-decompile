#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443f4ce0.h"
#include "americas/src/sub_story/game/network/network_141a6e170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fdb30 *sub_1443f4ce0(void)
{
    struct class_1465fdb30 *v1;

    v1 = (struct class_1465fdb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465fdb30;
    }
    return v1;
}
