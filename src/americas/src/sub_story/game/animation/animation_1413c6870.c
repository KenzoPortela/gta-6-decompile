#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1413c6870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"

float sub_1413c6870(struct s_1413c6870_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t local_14;

    if (*(uint8_t *)&g_14a4a0133 != 1) {
        v1 = (void *)&g_14a4a01ac;
    } else if (a1 == NULL) {
        v1 = (void *)&g_14a4a01ac;
    } else {
        sub_140c29de0(&local_14, a1->f0x9c_32);
        v2 = sub_140c29e20(local_14);
        if (v2 == 0) {
            v1 = (void *)&g_14a4a01ac;
        } else {
            v3 = *(ptr_u *)v2;
            v1 = (void *)(v3 != NULL ? (uint64_t)v3 + 60 : (uint64_t)&g_14a4a01ac);
        }
    }
    return *(float_u *)v1;
}
