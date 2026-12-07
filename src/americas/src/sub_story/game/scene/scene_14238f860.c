#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f860.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

int32_t sub_14238f860(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14238f860_32 *v1;
    uint32_t v2;

    v1 = (struct s_14238f860_32 *)sub_1409a68c0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}
