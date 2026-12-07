#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3090.h"
#include "americas/src/sub_story/game/task/ai_140fd0c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146356b00 *sub_141fd3090(void)
{
    struct class_146356b00 *v1;

    v1 = (struct class_146356b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356b00;
        v1->f0x14_32 = 0;
    }
    return v1;
}
