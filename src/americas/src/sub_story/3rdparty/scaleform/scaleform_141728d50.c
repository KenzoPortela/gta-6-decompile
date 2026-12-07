#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728d50.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_141728d50(struct s_141728d60_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_141728d60(a1, a2);
}

int32_t sub_141728d60(struct s_141728d60_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    void *v2, *v9, *v11;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v12;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    sub_1451d2260(a2, (void *)a1 + 12, 4);
    sub_1451d2260(a2, (void *)a1 + 16, 4);
    v1 = a1->f0x8_32;
    v2 = (void *)a1 + 20;
    v3 = sub_140311760(v1);
    v4 = sub_140311780(v1);
    v5 = sub_140311790(v1);
    v6 = sub_1403117a0(v1);
    v7 = sub_1403117e0(v1);
    if ((uint32_t)v4 == 0) {
        v8 = v7;
    } else {
        v8 = sub_1451d2260(a2, v2, 4);
        v2 = (void *)a1 + 24;
    }
    if ((uint32_t)v3 == 1) {
        sub_1451d2260(a2, v2, 4);
        v9 = v2 + 4;
        v10 = 8;
        v8 = sub_1451d2260(a2, v9, 4);
        v2 = v2 + v10;
    } else if ((uint32_t)v3 == 2) {
        v11 = v2;
        v12 = 4;
        v8 = sub_1451d2260(a2, v11, 4);
        v2 = v2 + v12;
    }
    if ((uint32_t)v5 != 0) {
        v8 = sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    if ((uint32_t)v6 != 0) {
        v8 = sub_1451d2260(a2, v2, 4);
        v2 = v2 + 4;
    }
    if ((uint32_t)v7 == 0) {
        return v8;
    }
    return sub_1451d2260(a2, v2, 4);
}
