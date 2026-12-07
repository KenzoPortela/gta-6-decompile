#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142009030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410348d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034900.h"
#include "americas/src/sub_story/game/control/control_141395650.h"
#include "americas/src/sub_story/game/control/control_141395680.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_142009030(struct s_142009030_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v6;
    struct s_142009030_32 *v3;
    uint16_t v4;
    struct s_142009030_33 *v5;
    void *v7;
    struct class_1463da658 *v8;

    if (a3 == 0) {
        return;
    }
    v1 = (uint32_t)a3 << 3;
    v2 = 0;
    do {
        v3 = (struct s_142009030_32 *)a1->f0x28_64;
        v4 = v3->f0x8_16;
        v5 = ((struct s_14002b5a0_0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v4 == v3->f0xa_16) {
            sub_1456cf170(v3, (uint64_t)v4 + 16, v4);
            v6 = v3->f0x8_16;
        } else {
            v6 = v4;
        }
        v7 = (void *)v3->f0x0_64;
        v3->f0x8_16 = v6 + 1;
        if (v5 == NULL || v5->f0x10_32 - 3 >= 2) {
            v8 = (struct class_1463da658 *)sub_144f97130(24);
            ((struct class_1463da658 *)(v8))->ctor();
        } else {
            v8 = (struct class_1463da658 *)sub_144f97130(80);
            ((struct class_1463da668 *)((struct class_1463da668 *)v8))->ctor();
        }
        v2 = v2 + 8;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v8;
        v8->f0x10_32 = v5->f0x10_32;
        v8->f0x8_64 = v5->f0x8_64;
    } while (v1 != v2);
    return;
}
