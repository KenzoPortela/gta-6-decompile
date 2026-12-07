#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144fb2310.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14010afa0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_144fb2390.h"

void sub_144fb2310(struct s_144fb2310_0 *a1, uint128_t a2, struct s_14010afa0_1 *a3)
{
    void *v1;

    v1 = (void *)a1 + 1080;
    if ((uint8_t)sub_144fb2390(a1) != 0) {
        sub_14010afa0(v1, a3, a2, a1);
        a1->f0x408_32 = *(uint32_u *)&g_14abbef44;
        a1->f0x414_32 = 0;
        return;
    }
    sub_14010ae60(v1, a2, a1); return;
}
