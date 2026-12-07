#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442daa60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d6df0 *sub_1442daa60(void)
{
    struct class_1465d6df0 *v1;

    v1 = (struct class_1465d6df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1465d6df0;
        v1->f0x10_64 = 0;
    }
    return v1;
}
