#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9be40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_14627aff0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_141f9be40_32 *v1;
    int32_t v2;
    uint64_t v3;

    if ((uint8_t)sub_144ef6160(a2) != 0 || ((a2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v1 = (struct s_141f9be40_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x192_8 & 4) == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = v1->f0x188_32;
    if (v2 < 1) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 290) << 16 == 0x1920000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
    }
    return 68;
}
