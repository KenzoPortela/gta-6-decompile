#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b4f50 *sub_1441c5da0(void)
{
    struct class_1465b4f50 *v1;

    v1 = (struct class_1465b4f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_8 = 0;
        v1->vt = (void *)&g_1465b4f50;
    }
    return v1;
}
