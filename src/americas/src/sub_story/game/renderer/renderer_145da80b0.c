#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da80b0.h"
#include "americas/src/sub_story/game/peds/peds_143b98e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534f30 *sub_145da80b0(void)
{
    struct class_146534f30 *v1;

    v1 = (struct class_146534f30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 2;
        v1->vt = (void *)&g_146534f30;
    }
    return v1;
}
