#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1790.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_1420a1790(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1420a1790_32 *v1;
    struct s_1420a1790_33 *v2;
    uint32_t v3;
    struct s_1420a1790_34 *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a3 > 2), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = (struct s_1420a1790_32 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = (struct s_1420a1790_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 103);
    if (v2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = v2->f0x5c_32;
    if (v3 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = (struct s_1420a1790_34 *)v2->f0x60_64;
    v5 = v3;
    while (v4->f0x0_32 != a3) {
        if (v5 == 1) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v4 = (void *)v4 + 24;
        v5 = v5 - 1;
    }
    if (__builtin_expect(!!((int32_t)a4 >= 0 && v4->f0xc_32 > a4), 1)) {
        *(uint128_t *)a1 = *(uint128_t *)(v4->f0x10_64 + (uint64_t)a4 * 48 + 16);
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}
