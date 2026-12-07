#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5afc0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638b370 *sub_142e5afc0(void)
{
    struct class_14638b370 *v1;

    v1 = (struct class_14638b370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_14638b370;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
