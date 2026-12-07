#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccecc0.h"
#include "americas/src/sub_story/game/task/ai_1408e8fc0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146361ef0 *sub_142ccecc0(void)
{
    struct class_146361ef0 *v1;

    v1 = (struct class_146361ef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        sub_1408e8fc0((void *)v1 + 40);
        v1->vt = (void *)&g_146361ef0;
    }
    return v1;
}
