#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14154bb60.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_14154bb60(struct s_14154bb60_0 *a1, struct s_1451d2260_0 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v9, v11, v15;
    uint32_t v5, v6, v12, v13;
    void *v8, *v10, *v14;
    uint32_t local_48;
    uint32_t local_44;

    sub_1451d2260(a2, (void *)a1 + 8, 8);
    sub_1451d2260(a2, (void *)a1 + 16, 4);
    sub_1451d2260(a2, (void *)a1 + 20, 4);
    v1 = a1->f0x8_64;
    v2 = sub_14039d760(v1);
    v3 = sub_1403d28b0(v1);
    v4 = sub_140311780(v1);
    v5 = (uint32_t)sub_140311790(v1);
    local_48 = v5;
    v6 = (uint32_t)sub_1403117a0(v1);
    local_44 = v6;
    v7 = sub_14039d770(v1);
    v8 = (void *)a1 + 24;
    if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
        v9 = v7;
    } else {
        v9 = sub_1451d2260(a2, v8, 4);
        v8 = (void *)a1 + 28;
    }
    if ((uint32_t)v2 != 0) {
        v9 = sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    if ((uint32_t)v3 == 2) {
        v10 = v8;
        v11 = 4;
        v9 = sub_1451d2260(a2, v10, 4);
        v12 = v5;
        v8 = v8 + v11;
        v13 = v6;
    } else if ((uint32_t)v3 == 1) {
        sub_1451d2260(a2, v8, 4);
        v14 = v8 + 4;
        v15 = 8;
        v9 = sub_1451d2260(a2, v14, 4);
        v12 = v5;
        v8 = v8 + v15;
        v13 = v6;
    } else {
        v12 = v5;
        v13 = v6;
    }
    if (v12 != 0) {
        v9 = sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    if (v13 != 0) {
        v9 = sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    if ((uint32_t)v7 != 0) {
        v9 = sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    if ((v1 >> 26) & 1 && ((uint32_t)v1 & 0x18000000) != 0) {
        return sub_1451d2260(a2, v8, 4);
    }
    return v9;
}
