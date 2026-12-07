#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d9a3e0.h"
#include "americas/src/sub_story/game/control/control_1412166a0.h"
#include "americas/src/sub_story/game/peds/peds_143984ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651fd10 *sub_145d9a3e0(void)
{
    struct class_14651fd10 *v1;

    v1 = (struct class_14651fd10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14651fd10;
        v1->f0x8_32 = 0;
    }
    return v1;
}
