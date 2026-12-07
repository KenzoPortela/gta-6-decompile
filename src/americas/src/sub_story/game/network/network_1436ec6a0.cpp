#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/network/network_1436ec5e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464a8b10::vf50(void *a2)
{
    struct s_1436ec6a0_32 *v1;
    uint32_t v2;
    struct s_1436ec6a0_33 *v3;

    v1 = (struct s_1436ec6a0_32 *)this->f0xee0_64;
    if (v1 == NULL) {
        v2 = 33;
    } else {
        if ((int32_t)v1->f0x1f0_32 >= 0) {
            v3 = (struct s_1436ec6a0_33 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
            if (v3 == NULL || v3->f0x30_8 != 4) {
                return 703;
            }
            if ((v3->f0xee_8 & 1) == 0) {
                if ((uint8_t)sub_140d0dbf0(v3) == 0) {
                    return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
                }
                v1 = (struct s_1436ec6a0_32 *)this->f0xee0_64;
            }
            sub_142de0040(v1, 0, 0);
            sub_1436ec5e0(this);
            return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf50(a2);
        }
        if ((uint32_t)sub_144dc06c0(this->f0xee8_32) < 251) {
            v2 = 807;
        } else {
            this->f0xee8_32 = *(uint32_u *)&g_14abbef40;
            sub_142de0040(v1, 0, 1);
            v2 = 807;
        }
    }
    return v2;
}
