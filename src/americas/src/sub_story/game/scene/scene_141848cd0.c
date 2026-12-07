#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"

int8_t sub_141848cd0(struct s_141848cd0_0 *a1, void *a2)
{
    uint8_t v1, v5, v6;
    struct s_141848cd0_32 *v2;
    struct s_141848cd0_34 *v3;
    uint32_t v4;
    uint8_t local_30[16];

    v1 = a1->f0x8_8;
    if (v1 == 1) {
        v2 = (struct s_141848cd0_32 *)a1->f0x10_64;
        sub_1417f52e0(local_30, 1126, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1417f52d0(v2, local_30);
        v3 = *(ptr_u *)&local_30[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        v5 = a1->f0x8_8;
    } else {
        v5 = v1;
    }
    v6 = v5 ^ 1;
    *(uint8_t *)a2 = v6;
    return v6;
}
