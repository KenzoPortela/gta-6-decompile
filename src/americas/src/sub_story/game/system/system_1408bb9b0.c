#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bb9b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

struct class_146696f80 *sub_1408bb9b0(struct class_146696f80 *a1, uint32_t a2)
{
    a1->vt = (void *)&g_146696f80;
    sub_144e2aa90((void *)a1 + 16);
    if (a2 != 0) {
        sub_1404c30c0(a1, 0x3b50);
    }
    return a1;
}
