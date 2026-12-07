#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ba3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_1436946a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int32_t class_1464a24f0::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1;
    struct s_1436ba3a0_32 *v2, *v3;
    struct s_1453d8250_0 *v4;
    uint8_t local_11;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436ba3a0_32 *)a2->f0x38_64;
    if ((uint8_t)sub_140bc9570(v2->f0x9c_32) == 0) {
        if ((uint8_t)sub_140bc95a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2) == 0) {
            return 162;
        }
        v2 = (struct s_1436ba3a0_32 *)a2->f0x38_64;
    }
    local_11 = 0;
    if ((uint8_t)sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2, &local_11) == 0) {
        return 162;
    }
    v3 = (struct s_1436ba3a0_32 *)a2->f0x38_64;
    if (v3 == NULL) {
        v1 = 1;
    } else {
        v4 = (struct s_1453d8250_0 *)sub_144eda820(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_1453d8250(v4, 0, 0, 1) != 0) {
                return 170;
            }
        }
        v1 = 1;
    }
    return v1;
}
