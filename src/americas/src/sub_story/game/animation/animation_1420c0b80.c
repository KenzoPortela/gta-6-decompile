#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141712fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8060 *sub_1420c0b80(void)
{
    struct class_1465d8060 *v1;

    v1 = (struct class_1465d8060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d8060;
        sub_141712fe0((void *)v1 + 8);
    }
    return v1;
}
