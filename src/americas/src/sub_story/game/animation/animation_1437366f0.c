#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437366f0.h"
#include "americas/src/sub_story/game/peds/peds_141a79310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eded0 *sub_1437366f0(void)
{
    struct class_1464eded0 *v1;

    v1 = (struct class_1464eded0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eded0;
    }
    return v1;
}
