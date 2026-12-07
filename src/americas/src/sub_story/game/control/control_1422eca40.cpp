#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422eca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/control/control_1422ec990.h"
#include "americas/src/sub_story/game/control/control_1422ec9f0.h"

uint64_t class_1461b1720::vf2(void *a2, void *a3, struct s_14127ac00_0 *a4)
{
    struct s_1422eca40_32 *v1;
    uint64_t v2, v5, v7;
    struct s_1422eca40_33 *v3;
    void *v4;
    uint32_t v6;
    uint32_t local_44;
    uint8_t local_40[8];
    uint8_t local_38[6];

    v1 = (struct s_1422eca40_32 *)sub_1422ec990(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1422eca40_33 *)v1->f0xf8_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = *(ptr_u *)v3->f0x8_64;
            if (v4 == NULL) {
                v2 = 1;
            } else {
                v5 = VCALL(v4, 1)(v4, *(uint32_u *)&g_1498d534c);
                if (v5 == 0) {
                    v2 = 1;
                } else {
                    v6 = *(uint32_u *)(v5 + ((uint64_t)(this->f0x10_8 != 0) << 2));
                    *(uint32_u *)local_38 = 9;
                    *(uint16_u *)&local_38[4] = 1;
                    local_44 = v6;
                    VCALL(a3, 13)(a3, local_40);
                    v7 = VCALL(a3, 12)(a3);
                    v2 = sub_140592930(a4, VCALL(a3, 5)(a3), (uint32_t)v7, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(&local_44)), 4, 11, ((uint64_t)(local_38)));
                }
            }
        }
    }
    return v2;
}
