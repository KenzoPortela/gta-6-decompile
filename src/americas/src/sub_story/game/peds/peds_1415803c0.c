#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415803c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"

int32_t sub_1415803c0(struct s_1415803c0_0 *a1)
{
    uint32_t v1, v7, v9, v10, v12, v14, v15, v16, v18, v19, v20;
    uint64_t v2, v3, v4, v5, v6, v8, v11, v17;
    void *v13;

    v1 = a1->f0x8_32;
    v2 = sub_1403d28b0(v1);
    v3 = sub_140311770(v1);
    v4 = sub_140311780(v1);
    v5 = sub_140311790(v1);
    v6 = sub_1403117a0(v1);
    v7 = (uint32_t)sub_141109610(v1);
    v8 = ((uint64_t)((uint32_t)v4 != 0) << 2) + 12;
    if (__builtin_expect(!!((uint32_t)v2 == 2), 1)) {
        v8 = (uint32_t)v8 + 4;
    } else if ((uint32_t)v2 == 1) {
        v8 = (uint32_t)v8 + 8;
    }
    v9 = (uint32_t)v5 == 0 ? (uint32_t)v8 : (uint32_t)(v8 + 4);
    v10 = (uint32_t)v6 == 0 ? v9 : v9 + 4;
    v11 = ((uint32_t)v3 == 0 ? v10 : v10 + 4) + ((uint64_t)v7 << 2);
    v12 = ((((v7 << 1) | 7) + 1) >> 1) + (uint32_t)v11;
    if (v7 == 0) {
        return v12;
    }
    v13 = (void *)a1 + v11;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v13 + (v15 & 0xfffffffc)) >> ((uint8_t)v14 & 0x18);
        v17 = sub_140311760(v16);
        v18 = (uint32_t)sub_140311770(v16);
        v19 = (uint32_t)v17 == 0 ? v12 : v12 + 4;
        if (__builtin_expect(!!(v18 == 1), 1)) {
            v12 = v19 + 8;
        } else if (v18 == 2) {
            v12 = v19 + 4;
        } else {
            v12 = v19;
        }
        v20 = v15 + 1;
        v14 = v14 + 8;
        v15 = v20;
    } while (v7 != v15);
    return v12;
}
