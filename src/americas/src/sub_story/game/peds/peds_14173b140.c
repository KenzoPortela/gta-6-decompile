#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14173b140.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"

int32_t sub_14173b140(struct s_14173b140_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1, v5, v7, v11, v15, v17, v19, v20, v21, v23;
    uint64_t v2, v3, v4, v6, v10, v13, v18, v22;
    void *v8, *v9, *v12, *v16;
    bool v14;
    uint32_t local_44;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = a1->f0x8_32;
    v2 = sub_1403d28b0(v1);
    v3 = sub_140311770(v1);
    v4 = sub_140311780(v1);
    v5 = (uint32_t)sub_140311790(v1);
    local_44 = v5;
    v6 = sub_1403117a0(v1);
    v7 = (uint32_t)sub_141109610(v1);
    v8 = (void *)a1 + 12;
    if ((uint32_t)v4 != 0) {
        sub_1451d2260(a2, v8, 4);
        v8 = (void *)a1 + 16;
    }
    if ((uint32_t)v2 == 2) {
        v9 = v8;
        v10 = 4;
        sub_1451d2260(a2, v9, 4);
        v11 = v5;
        v8 = v8 + v10;
    } else if ((uint32_t)v2 == 1) {
        sub_1451d2260(a2, v8, 4);
        v12 = v8 + 4;
        v13 = 8;
        sub_1451d2260(a2, v12, 4);
        v11 = v5;
        v8 = v8 + v13;
    } else {
        v11 = v5;
    }
    if (v11 != 0) {
        sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    if ((uint32_t)v6 != 0) {
        sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    if ((uint32_t)v3 != 0) {
        sub_1451d2260(a2, v8, 4);
        v8 = v8 + 4;
    }
    v14 = v7 == 0;
    if (!v14) {
        v15 = v7;
        do {
            sub_1451d2260(a2, v8, 4);
            v8 = v8 + 4;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v16 = v8;
    v17 = (((v7 << 1) | 7) + 1) >> 3;
    do {
        v18 = sub_1451d2260(a2, v16, 4);
        v16 = v16 + 4;
        v17 = v17 - 1;
    } while (v17 != 0);
    if (v14) {
        return v18;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(uint32_u *)(v8 + (v19 & 0xfffffffc)) >> ((uint8_t)v20 & 0x18);
        v22 = sub_140311760(v21);
        v18 = sub_140311770(v21);
        if ((uint32_t)v22 != 0) {
            sub_1451d2260(a2, v16, 4);
            v18 = (uint32_t)v18;
            v16 = v16 + 4;
        }
        if ((uint32_t)v18 == 1) {
            sub_1451d2260(a2, v16, 4);
            v18 = sub_1451d2260(a2, v16 + 4, 4);
            v16 = v16 + 8;
        } else if ((uint32_t)v18 == 2) {
            v18 = sub_1451d2260(a2, v16, 4);
            v16 = v16 + 4;
        }
        v23 = v19 + 1;
        v19 = v23;
        v20 = v20 + 8;
    } while (v7 != v19);
    return v18;
}
