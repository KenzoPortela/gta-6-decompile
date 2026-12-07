#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e1fe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_140e1fe20(struct s_140e1fe20_0 *a1)
{
    uint64_t rsi;
    struct s_140e1fe20_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_140e1fe20_33 *v4;

    v1 = (struct s_140e1fe20_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v1 = (struct s_140e1fe20_32 *)a1->f0x70_64;
    }
    v2 = sub_140e1fea0(a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = (struct s_140e1fe20_33 *)sub_1406c11e0(a1);
    if (v1 == NULL) {
        if (v4 != NULL) {
            return v3;
        }
        return 0;
    }
    if (a1->f0x30_64 == 0 || a1->f0x38_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(a1->f0x40_32) != 0) {
            if (v4 != NULL) {
                return v3;
            }
            return 0;
        }
    }
    if (v4 == NULL || v4->f0x10_32 == v1->f0x20_32) {
        v3 = 0;
    }
    return v3;
}

int8_t sub_140e1fea0(struct s_140e1fea0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v7;
    struct s_140e1fea0_32 *v6;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            if (v2 != a1->f0x10_64) goto L_b8;
            if (v1 != a1->f0x8_64) goto L_b8;
            return 1;
        }
    }
    if ((uint8_t)sub_144fc2ca0(a1->f0x40_32) != 0 && (a1->f0x8_64 == 0 || a1->f0x10_64 == 0)) {
        v3 = sub_144fc2ca0(a1->f0x18_32);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            return 1;
        }
    }
L_b8:
    v4 = a1->f0x40_32;
    v5 = sub_144fc2ca0(v4);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        if (__builtin_expect(!!(v4 == a1->f0x18_32), 1)) {
            return 1;
        }
    }
    v6 = (struct s_140e1fea0_32 *)a1->f0x0_64;
    if (v6 != NULL) {
        v7 = v6->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_140e1ff50(v7, (void *)a1 + 48) != 0), 0)) {
            return sub_140e1ff50(v7, (void *)a1 + 8);
        }
    }
    return 0;
}
