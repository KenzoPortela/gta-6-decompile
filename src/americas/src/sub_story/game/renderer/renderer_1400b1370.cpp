#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa5a0.h"

void sub_1400b1370(struct class_1461fb5e0 *a1, void *a2, void *a3)
{
    struct s_1400b1370_33 *v1;
    uint32_t v2;
    uint32_t local_44;
    uint8_t local_40[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_5();
    if (a3 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_14505b690(((struct class_1465eac40 *)(local_40)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
        if ((uint8_t)sub_1451fa5a0(((struct s_1400b0a80_32 *)(a1->f0x20_64))) == 0) {
            v1 = ((struct s_1400b1370_33 *)(*(ptr_u *)&local_40[8]));
        } else {
            v1 = ((struct s_1400b1370_33 *)(*(ptr_u *)&local_40[8]));
            v2 = v1->f0x34_32;
            sub_140019da0(v2, &local_44);
            if (local_44 != 0) {
                sub_140019da0(v2, a2);
                return;
            }
        }
        sub_140019da0(v1->f0x30_32, a2);
    }
    return;
}
