#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144783260.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_144783260(struct s_144783260_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    v3 = sub_1403d28b0(v1);
    v4 = sub_140311760(v1);
    if ((uint32_t)v4 == 2) {
        v5 = 20;
    } else {
        if ((uint32_t)v4 != 1) {
            if ((uint32_t)v3 == 0) {
                return v4;
            }
            return sub_1451d2260(a2, v2, 4);
        }
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
        v5 = 24;
    }
    v4 = sub_1451d2260(a2, v2, 4);
    v2 = (void *)a1 + v5;
    if ((uint32_t)v3 == 0) {
        return v4;
    }
    return sub_1451d2260(a2, v2, 4);
}
