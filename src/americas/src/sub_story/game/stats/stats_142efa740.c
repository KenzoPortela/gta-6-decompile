#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efa740.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/stats/stats_142efa620.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/script/script_145b6c320.h"

void sub_142efa740(struct s_142efa740_0 *a1)
{
    struct s_142efa740_33 *v1;
    uint64_t v2;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_142efa740_33 *)sub_1454bc500(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 != NULL) {
        v1->f0x2b8_16 = ((uint32_t)a1->f0x8_8 << 10) | ((uint32_t)v1->f0x2b8_16 & 0xfffffbff);
        sub_140ac0a80(v1, a1->f0x4_32);
        if (a1->f0x0_8 == 1) {
            v2 = a1->f0xc_64;
            *(ptr_u *)local_30 = &local_38;
            local_38 = v2;
            *(ptr_u *)&local_30[8] = (void *)sub_142efa620;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_145b6c320(v1, local_30, 1);
        }
        sub_140ac0b10(v1, 0, 0, 0);
    }
    return;
}
