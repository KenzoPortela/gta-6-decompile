#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422ecc30.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"

uint64_t class_1461b16e0__vf6(uint64_t a1, int32_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint64_t v1, v4;
    struct s_1422ecc30_32 *v2;
    uint32_t v3;
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70;

    if (a2 < 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1422ecc30_32 *)a6;
        v3 = (rbx & 0xffffffffffffff00) | a5;
        local_70 = 0;
        sub_14375d050(&local_70, (uint32_t)a2);
        *(uint32_u *)local_78 = 0;
        *(uint16_u *)&local_78[4] = 0xff01;
        v4 = (uint32_t)sub_14100beb0(&local_70);
        *(uint32_u *)local_80 = v2->f0x0_32;
        *(uint8_t *)&local_80[4] = v2->f0x4_8;
        *(uint8_t *)&local_80[5] = v2->f0x5_8;
        v1 = sub_140592930(a3, a4, v3, local_80, &local_70, v4, 11, local_78);
    }
    return v1;
}
