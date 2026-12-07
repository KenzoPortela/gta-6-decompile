#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde470.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319320 *sub_145cde470(void)
{
    struct class_146319320 *v1;

    v1 = (struct class_146319320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319320;
        *(uint64_u *)((void *)v1 + 8) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 16) = 0x3f8000003f800000;
    }
    return v1;
}
