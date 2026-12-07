#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6abb0.h"
#include "americas/src/sub_story/game/network/network_1418747f0.h"
#include "americas/src/sub_story/game/script/script_1419cd260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bd0c0 *sub_141f6abb0(void)
{
    struct class_1461bd0c0 *v1;

    v1 = (struct class_1461bd0c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1461bd0c0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
