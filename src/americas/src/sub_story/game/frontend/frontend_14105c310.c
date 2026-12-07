#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c3c0.h"
#include "americas/src/sub_story/game/peds/peds_143997fc0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int8_t sub_14105c310(struct s_14105c310_0 *a1, struct s_14105c310_1 *a2)
{
    uint32_t v1, v5, v6;
    struct s_14105c380_0 *v2;
    uint64_t v3, v4;

    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_14105c380_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = sub_14105c380(v2, v1);
        v4 = 24;
        v5 = v1;
    } else {
        v6 = a2->f0xc_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            return 0;
        }
        v2 = (struct s_14105c380_0 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = sub_14105c380(v2, v6);
        v4 = 16;
        v5 = v6;
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        return 1;
    }
    return sub_14105c3c0(v2, v5, *(uint32_u *)((void *)a2 + v4));
}

int8_t sub_14105c380(struct s_14105c380_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_14105c380_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_14105c380_32 *)sub_1450a16e0(a1->f0x9c_32);
        v3 = sub_143997fc0(v2->f0x2c4_32, v2->f0x2c8_64, a2);
        v1 = v3 != 0;
    }
    return v1;
}
