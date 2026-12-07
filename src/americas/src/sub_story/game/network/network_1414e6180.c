#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e6180.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

int8_t sub_1414e6180(struct s_1414e6180_0 *a1, struct s_1402be610_1 *a2, uint64_t a3)
{
    void *v1, *v9;
    uint64_t v2, v4, v6, v7;
    struct s_145189ef0_0 *v3;
    struct class_14663bde0 *v5;
    struct s_145189ef0_0 *v8;
    uint8_t v10, v11, v12;

    sub_1402be610(a1, a2, a3);
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 1) {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            sub_145189ef0(v3);
        }
        if (a1->f0x10_64 >= 2) {
            v4 = a1->f0x0_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14abcc310;
                v5->vt->vf12__purecall(v5, v4);
                a1->f0x0_64 = 0;
            }
            a1->f0x10_64 = 0;
        }
        v6 = 0;
    } else {
        v7 = a3 << 4;
        v8 = *(ptr_u *)(v1 + v7);
        if (v8 != NULL) {
            sub_145189ef0(v8);
            v1 = (void *)a1->f0x0_64;
            v2 = a1->f0x8_64;
        }
        v9 = v1 + v7;
        memmove(v9, v9 + 16, (~a3 + v2) << 4);
        v6 = a1->f0x8_64 - 1;
    }
    a1->f0x8_64 = v6;
    a1->f0x20_64 = 0;
    a1->f0x28_16 = a1->f0x28_16 + 1;
    v10 = a1->f0x2a_8;
    if ((v10 & 2) == 0) {
        v11 = v10;
    } else {
        v12 = v10 | 1;
        a1->f0x2a_8 = v12;
        v11 = v12;
    }
    return v11;
}
