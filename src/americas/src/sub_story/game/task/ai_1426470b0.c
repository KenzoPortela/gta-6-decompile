#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426470b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146674770 *sub_1426470b0(void)
{
    struct class_146674770 *v1;

    v1 = (struct class_146674770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146674770;
        v1->f0x8_8 = 0;
        v1->f0x10_8 = 0;
    }
    return v1;
}
