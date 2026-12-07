#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238eb90.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"

int32_t class_1461cbf00__vf2(uint64_t a1, void *a2, void *a3, struct s_14127ac00_0 *a4)
{
    uint32_t v1;
    struct s_14238ec50_0 *v2;
    uint8_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[6];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 12))(a3)   != 0) {
        v1 = 1;
    } else {
        sub_142383400(&local_44);
        v2 = (struct s_14238ec50_0 *)VCALL(a2, 1)(a2, &local_44);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            local_44 = (uint8_t)sub_14238ec50(v2);
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)local_40 = 0;
            *(uint16_u *)&local_38[4] = 0xff00;
            *(uint16_u *)&local_40[4] = 0xff00;
            v1 = (uint32_t)sub_14100c3a0(a4, VCALL(a3, 11)(a3), 0, local_40, &local_44, 1, 0, local_38);
        }
    }
    return v1;
}

int8_t sub_14238ec50(struct s_14238ec50_0 *a1)
{
    uint64_t v1;

    v1 = sub_142383270(a1->f0x10_64, a1->f0x1c_32);
    return ~(uint8_t)v1 & (a1->f0x30_64 == 0);
}
