#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439bef40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

struct s_142f51810_0 *sub_1439bef40(struct s_1439bef40_0 *a1)
{
    struct s_142f51810_0 *v1;

    v1 = (struct s_142f51810_0 *)sub_140dc6230(a1->f0x0_64, a1->f0x8_64, 0);
    if (v1 == NULL) {
        return v1;
    }
    return sub_142f51810(v1, a1->f0x8_64, a1->f0x0_64);
}
