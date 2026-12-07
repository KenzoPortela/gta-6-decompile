#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a491d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319ae0 *sub_145cde1a0(void)
{
    struct class_146319ae0 *v1;

    v1 = (struct class_146319ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319ae0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
