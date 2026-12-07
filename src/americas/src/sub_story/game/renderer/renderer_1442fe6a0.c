#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442fe6a0.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d4c30 *sub_1442fe6a0(void)
{
    struct class_1465d4c30 *v1;

    v1 = (struct class_1465d4c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d4c30;
    }
    return v1;
}
