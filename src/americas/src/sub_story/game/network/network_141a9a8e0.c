#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a9a8e0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_141a9a8e0(struct s_141a9a8f0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_141a9a8f0(a1, a2);
}

int32_t sub_141a9a8f0(struct s_141a9a8f0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 16;
    if ((uint32_t)sub_140311760(v1) == 2) {
        sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 20;
    }
    if ((uint32_t)sub_1403d28b0(v1) != 0) {
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    v3 = sub_140311770(v1);
    if (__builtin_expect(!!((uint32_t)v3 != 2), 0)) {
        if ((uint32_t)v3 != 1) {
            return v3;
        }
        sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    return sub_1451d2260(a2, v2, 4);
}
