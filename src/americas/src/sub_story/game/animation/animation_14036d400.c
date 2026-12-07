#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036d400.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1406864e0.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"

void sub_14036d400(struct s_14036d400_0 *a1, void *a2)
{
    struct s_14036d400_32 *v1, *v5;
    uint32_t v2;
    uint8_t v3;
    struct s_14036d400_33 *v4;
    uint128_t v6, v8;
    float v7, v9;
    uint64_t v10;

    v1 = (struct s_14036d400_32 *)a1->f0x40_64;
    v2 = v1->f0x34_32;
    if (__builtin_expect(!!((v2 & 0x280000) == 0x80000), 1)) {
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    if ((v2 & 0x300001) != 0) {
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    if (a1->f0x80_8 != 0) {
        v3 = 0;
        *(uint8_t *)a2 = v3;
        return;
    }
    v4 = (struct s_14036d400_33 *)sub_145365270(v1->f0x18_64);
    v5 = (struct s_14036d400_32 *)a1->f0x40_64;
    __unknown("unlifted vcvtph2ps",   v5->f0xea_16,   &v6);
    if (!(0.0f > as_f32((uint32_t)v6))) {
        v7 = as_f32((uint32_t)v6);
    } else {
        v7 = as_f32((uint32_t)v6 ^ 0x80000000);
    }
    if (v4 == NULL) {
        if (0.005f > v7) {
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return;
        }
    } else if (0.005f > v7) {
        __unknown("unlifted vcvtph2ps",   v4->f0xea_16,   &v8);
        if (!(0.0f > as_f32((uint32_t)v8))) {
            v9 = as_f32((uint32_t)v8);
        } else {
            v9 = as_f32((uint32_t)v8 ^ 0x80000000);
        }
        if (__builtin_expect(!!(0.005f > v9), 0)) {
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return;
        }
    }
    if (((uint8_t)sub_1450879e0(a1->f0x7e_8) != 3 || a1->f0x60_32 == 0) && (v5->f0x37_8 & 1) != 0) {
        v10 = sub_1406864e0(v5->f0x106_8);
        v3 = v10 != 0;
    } else {
        v3 = 0;
    }
    *(uint8_t *)a2 = v3;
    return;
}
