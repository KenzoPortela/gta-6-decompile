#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6380.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e1760 *sub_1430c6380(void)
{
    struct class_1466e1760 *v1;

    v1 = (struct class_1466e1760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1466e1760;
        v1->f0x10_64 = 0;
    }
    return v1;
}
