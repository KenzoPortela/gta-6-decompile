#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde1d0.h"
#include "americas/src/sub_story/game/scene/onScreenPOILinkage.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4a4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319a00 *sub_145cde1d0(void)
{
    struct class_146319a00 *v1;

    v1 = (struct class_146319a00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319a00;
        v1->f0x8_32 = 0;
    }
    return v1;
}
