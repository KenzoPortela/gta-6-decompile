#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"

int32_t sub_1456fa4d0(void)
{
    struct s_1456fa4d0_32 *v1;
    uint32_t v2;
    struct s_1456fa4d0_33 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144f874e0(v2) != 0) {
        return sub_144ead8e0(v1, 0);
    }
    v3 = (struct s_1456fa4d0_33 *)sub_144dd1230(v2);
    if (v3 != NULL) {
        return (uint32_t)(1.0f == v3->f0x44_f32);
    }
    return 0;
}
