#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3e870.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"
#include "americas/src/sub_story/game/network/network_1445fe310.h"

uint64_t class_146749bb0::vf12(struct s_14041fc70_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    struct s_144d3e870_33 *v2;
    struct s_144d3e870_35 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (*(uint32_u *)a3 == 0) {
        v1 = ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->vf12(a2, a3, ((void *)(a4)), 0, a6);
    } else {
        v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1066, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        v1 = sub_1445fe310(v2, local_20);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v1 = ((uint64_t)(sub_140d0a190(v3, __noarg)));
        }
    }
    return v1;
}
