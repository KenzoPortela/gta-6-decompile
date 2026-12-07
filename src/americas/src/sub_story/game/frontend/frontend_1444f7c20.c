#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f7c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/frontend/frontend_141a85900.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1cb0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f7c20(struct s_1444f7c20_0 *a1, struct s_1444f7c20_1 *a2)
{
    uint64_t v1, v2;
    struct s_1444f7c20_32 *v3;
    struct s_1444f7c20_33 *v4, *v8;
    float v5, v6, v7, v10;
    uint128_t v9, v11;
    uint8_t v12;
    void *v13, *v14, *v15, *v16;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f7c20_32 *)sub_14526e340(local_48);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1444f7c20_33 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a2->f0x0_f32;
    if (v5 > 0.0f && v5 > v4->f0xd8_f32) {
        return 0;
    }
    v6 = a2->f0x4_f32;
    if (v6 > 0.0f) {
        if (v4->f0xd8_f32 > v6) {
            return 0;
        }
    }
    v7 = a2->f0x8_f32;
    if (!(v7 > 0.0f)) {
        v8 = NULL;
    } else {
        ((void (*)(FD_ANYARGS))sub_141a85900)(v4,   &v9);
        if (v7 > as_f32((uint32_t)v9)) {
            return 0;
        }
        v8 = v4;
    }
    v10 = a2->f0xc_f32;
    if (v10 > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_141a85900)(v4,   &v11);
        if (as_f32((uint32_t)v11) > v10) {
            return 0;
        }
        v8 = v4;
    }
    v12 = a2->f0x10_32;
    if ((v12 & 2) != 0) {
        v13 = (void *)v4->f0x3f0_64;
        if (v13 == NULL || (*(uint8_t *)(v13 + 58) & 8) == 0) {
            return 0;
        }
    }
    if ((v12 & 4) != 0) {
        v14 = (void *)v4->f0x3f0_64;
        if (v14 == NULL || (*(uint8_t *)(v14 + 59) & 1) == 0) {
            return 0;
        }
    }
    if ((v12 & 8) != 0) {
        v15 = (void *)v4->f0x3f0_64;
        if (v15 == NULL || (*(uint8_t *)(v15 + 58) & 0x10) == 0) {
            return 0;
        }
    }
    if ((v12 & 0x10) != 0) {
        if ((uint8_t)sub_1409cca30(v4->f0x1e0_64, v4->f0x3f0_64) == 0) {
            return 0;
        }
        v8 = v4;
    }
    if ((v12 & 0x20) != 0) {
        v16 = (void *)v4->f0x3f0_64;
        if (v16 == NULL || (*(uint8_t *)(v16 + 63) & 4) == 0) {
            return 0;
        }
    }
    return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
}
