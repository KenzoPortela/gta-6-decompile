#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140062f80.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_14668b200 *sub_140062f80(struct class_14668b200 *a1, uint32_t a2)
{
    ((struct class_14668b200 *)(a1))->dtor();
    if (a2 != 0) {
        sub_140018ce0(a1);
    }
    return a1;
}
