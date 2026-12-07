#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686540.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1406864f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/network/network_1455c4530.h"

void sub_140686540(struct s_140686540_0 *a1, void *a2)
{
    uint128_t xmm0;
    struct s_140686540_32 *v1, *v5;
    uint32_t v2;
    uint8_t v3;
    struct s_140686540_33 *v4;
    uint128_t v6, v8;
    float v7;
    uint64_t v9;

    v1 = (struct s_140686540_32 *)a1->f0x40_64;
    v2 = v1->f0x34_32;
    if ((((v2 & 0x300001) != 0) | ((v2 & 0x280000) == 0x80000)) != 0) {
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1455c4530(insert128(xmm0, v1->f0xf0_16, 0, 16), a1->f0x80_8) != 0), 0)) {
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    v4 = (struct s_140686540_33 *)sub_145365270(v1->f0x18_64);
    v5 = (struct s_140686540_32 *)a1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v5->f0xea_16,   &v6);
    if (!(0.0f > as_f32((uint32_t)v6))) {
        v7 = as_f32((uint32_t)v6);
    } else {
        v7 = as_f32((uint32_t)v6 ^ 0x80000000);
    }
    if (v4 != NULL) {
        if (!(v7 >= 0.995f)) goto L_1406865f8;
        __unknown("unlifted vcvtph2ps",   v4->f0xea_16,   &v8);
        if (!(0.0f > as_f32((uint32_t)v8))) {
            v7 = as_f32((uint32_t)v8);
        } else {
            v7 = as_f32((uint32_t)v8 ^ 0x80000000);
        }
    }
    if (v7 >= 0.995f) {
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
L_1406865f8:
    if ((int8_t)v5->f0x36_8 < 0) {
        v9 = sub_1406864f0(v5->f0x105_8);
        v3 = v9 != 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    v3 = 0;
    *(uint8_t *)a2 = v3;
    return;
}
