#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238ea60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_14238ea10.h"

int32_t class_1461cbf30::vf2(void *a2, void *a3, struct s_14127ac00_0 *a4)
{
    struct s_14238ea60_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[6];

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 12))(a3)   != 0) {
        return 1;
    }
    sub_142383400(&local_44);
    v1 = (struct s_14238ea60_32 *)VCALL(a2, 1)(a2, &local_44);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (uint8_t)sub_142383270(((void *)(v1->f0x10_64)), v1->f0x1c_32);
        local_44 = v3;
        if (this->f0x10_8 == 1) {
            local_44 = v3 ^ 1;
        }
        *(uint32_u *)local_38 = 0;
        *(uint32_u *)local_40 = 0;
        *(uint16_u *)&local_38[4] = 0xff00;
        *(uint16_u *)&local_40[4] = 0xff00;
        v2 = (uint32_t)sub_14100c3a0(a4, VCALL(a3, 11)(a3), 0, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(&local_44)), 1, 0, ((uint64_t)(local_38)));
    }
    return v2;
}
