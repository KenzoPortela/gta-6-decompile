#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cecef0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146543050 *sub_143cecef0(void)
{
    struct class_146543050 *v1;

    v1 = (struct class_146543050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146543050;
    }
    return v1;
}
