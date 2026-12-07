#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207e610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_146533e40__vf4(void)
{
    struct s_14207e610_32 *v1;
    struct s_14207e610_33 *v2;
    struct s_14207e610_34 *v3;
    uint128_t v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_14207e610_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14207e610_34 *)v2->f0x1078_64;
            if (v3 != NULL) {
                v4 = v3->f0x15c_32;
                v5 = (uint32_t)(v_fcmp_une32x4(v4, 0xbf800000) & v_fcmp_ole32x4(0, v4));
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
