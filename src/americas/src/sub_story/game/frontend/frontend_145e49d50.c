#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0530.h"
#include "americas/src/sub_story/game/task/ai_1443fbd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146617c10 *sub_145e49d50(void)
{
    struct class_146617c10 *v1;

    v1 = (struct class_146617c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146617c10;
    }
    return v1;
}
