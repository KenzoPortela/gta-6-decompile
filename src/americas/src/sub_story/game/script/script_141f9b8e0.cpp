#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbbe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/script/script_140aed170.h"
#include "americas/src/sub_story/game/script/script_140aed2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int32_t class_14628e5e0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_144ef6160_0 *v1;
    struct s_141f9b8e0_32 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = (struct s_144ef6160_0 *)sub_140aed2d0(((struct class_14625ec90 *)(this)));
    if (((v1 == NULL) | ((uint8_t)sub_144ef6160(a2) ^ 1)) == 0) {
        if ((uint8_t)sub_144ef6160(v1) != 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
    }
    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 >= 5) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v2 = (struct s_141f9b8e0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 == NULL || (v2->f0x192_8 & 4) == 0) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v3 = v2->f0x188_32;
    if (v3 < 1) {
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 290) << 16 == 0x1920000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
    }
    return 68;
}
