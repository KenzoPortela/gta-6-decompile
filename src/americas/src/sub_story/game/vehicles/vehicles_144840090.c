#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144840090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44100.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_144840090(struct s_144840090_0 *a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v5;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_14ab73c28;
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < 0x13bf0656) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x13bf0656) {
                    sub_1451e3fc0(&local_34, v1, v6);
                    v3 = local_34;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    a1->f0x0_32 = v3;
    a1->f0x4_32 = 0xffffffff;
    return;
}
