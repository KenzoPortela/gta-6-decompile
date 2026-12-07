#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459c36e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_140b1ad60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141901100.h"
#include "americas/src/sub_story/game/script/script_1419cb3a0.h"
#include "americas/src/sub_story/game/stats/stats_141cac980.h"
#include "americas/src/sub_story/game/stats/stats_141caca90.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_1459c36e0(struct class_146663950 *a1)
{
    struct s_1459c36e0_32 *v1;
    uint32_t v2;
    struct s_1459c36e0_33 *v3;
    void *v4;
    struct s_1459c36e0_34 *v5;
    struct s_1459c36e0_35 *v6;
    uint32_t local_28;
    uint8_t local_24[4];

    a1->f0x32c_32 = 0;
    a1->f0x330_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_1459c36e0_32 *)a1->f0x10_64;
    sub_1414b6fc0(a1);
    sub_141caca90(a1);
    sub_1451ba480(a1, 4);
    v2 = a1->f0x318_32;
    v3 = (struct s_1459c36e0_33 *)sub_145305070(sub_1450fb340(a1->f0x140_32), v2);
    if (v3 != NULL && (v3->f0x32_8 & 4) != 0) {
        sub_1438580e0(local_24, v1->f0x9c_32);
        v4 = (void *)a1 + 1272;
        sub_140426f90(v4, local_24);
        sub_144ea5460(local_24);
        sub_145297970(v4, 7);
    }
    v5 = (struct s_1459c36e0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_140b1ad60(v5->f0x730_32, v5->f0x738_64, &local_28, 2);
        if (local_28 == 0x2e74c622) {
            if ((uint32_t)sub_1412549e0(v1->f0x9c_32) == 0) {
                v6 = (struct s_1459c36e0_35 *)sub_1411d14d0(a1->f0x140_32);
                if (v6 != NULL && v6->f0xfa_8 == 0) {
                    sub_1402d99f0(v1->f0x9c_32, 2);
                    sub_141901100(v1->f0x9c_32, 2);
                }
            }
        }
    }
    if ((a1->f0x4c2_8 & 0x40) == 0) {
        sub_1414b7ca0(a1, v1);
    } else {
        sub_1419cb570(v1);
    }
    if ((uint8_t)sub_141cac980(a1) != 0) {
        sub_1405625b0(v1->f0x9c_32, 1.0f, 1);
    }
    return;
}
