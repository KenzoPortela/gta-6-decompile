#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/audio/audio_140932000.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_14451a3d0(uint8_t a1, uint32_t a2)
{
    struct s_14451a3d0_32 *v1;
    struct s_14451a3d0_33 *v2;
    struct s_14451a3d0_34 *v3;
    struct s_14361eaf0_0 *v4;

    v1 = (struct s_14451a3d0_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14451a3d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14451a3d0_34 *)v2->f0x10c0_64;
        if (v3 != NULL) {
            v4 = (struct s_14361eaf0_0 *)v3->f0x10_64;
            if (v4 != NULL) {
                sub_140932000(v4, a2 != 0 ? a2 : 0xb013a); return;
            }
        }
    }
    return;
}
