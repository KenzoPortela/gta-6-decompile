#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f9720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_1406f9770.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

int32_t class_1464cb930::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1406f9770_1 *v1;
    uint64_t v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = sub_1406f9770(((struct s_140001440_32 *)(sub_144f200a0(this->f0x58_32))), v1);
    if ((uint8_t)v2 != 0) {
        a2->f0x171_8 = 0;
    }
    return v2;
}
