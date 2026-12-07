#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414312c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"

void sub_1414312c0(struct s_1414312c0_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_144a39340_1 *v4;
    uint8_t local_30[28];

    v1 = a1->f0xb30_8;
    v2 = a5;
    v3 = a1->f0x938_32;
    *(uint32_u *)&local_30[16] = 0;
    *(uint32_u *)&local_30[24] = 0;
    *(uint64_u *)&local_30[8] = a1->f0x10_64;
    *(uint32_u *)local_30 = a1->f0xb14_32;
    *(uint8_t *)&local_30[16] = v3 != 0 ? 0 : ((v1 & 0x20) != 0 ? 0 : (uint32_t)((v1 & 0x40) == 0));
    *(uint8_t *)&local_30[17] = a2;
    *(uint8_t *)&local_30[18] = (v1 >> 5) & 1;
    *(uint32_u *)&local_30[20] = a4;
    sub_141431370(a1->f0xa70_64, local_30, v2);
    if (a3 != 0) {
        v4 = (struct s_144a39340_1 *)a1->f0x10_64;
        if (v4 != NULL) {
            sub_144a39340(a1, v4, 1, 1); return;
        }
    }
    return;
}
