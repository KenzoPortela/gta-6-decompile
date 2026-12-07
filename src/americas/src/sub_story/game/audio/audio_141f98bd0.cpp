#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f98bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/system/system_140512e50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146287e90::vf86(struct s_1400016d0_33 *a2)
{
    struct s_141f98bd0_32 *v1;
    struct s_141f98bd0_33 *v2;
    struct s_141f98bd0_34 *v3;

    v1 = (struct s_141f98bd0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = (struct s_141f98bd0_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 7) < 2) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = (struct s_141f98bd0_34 *)v2->f0x20_64;
    if ((uint8_t)sub_140512e50(v3->f0x60_64) == 0) {
        if ((uint8_t)sub_144e67ff0(v3) == 0) {
            if ((uint8_t)sub_144e68010(v2) != 0) {
                return 503;
            }
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}
