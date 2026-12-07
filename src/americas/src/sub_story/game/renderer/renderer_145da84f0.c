#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da84f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534930 *sub_145da84f0(void)
{
    struct class_146534930 *v1;

    v1 = (struct class_146534930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534930;
    }
    return v1;
}
