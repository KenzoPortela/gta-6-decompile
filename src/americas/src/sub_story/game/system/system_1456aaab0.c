#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aaab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

__regs_t sub_1456aaab0(struct s_1456aaab0_0 *a1, struct s_1456aaab0_1 *a2, void *a3, void *a4)
{
    uint128_t xmm0;
    uint16_t v1, v4, v6;
    uint32_t v2, v3, v5, v7, v11, v12;
    struct s_1456aaab0_32 *v8;
    void *v9;
    uint64_t v10;

    v1 = *(uint16_u *)a3;
    v2 = a2->f0x4_32;
    if ((int32_t)v2 < v1) {
        return __regs(  v1,   xmm0);
    }
    v3 = v1;
    v4 = v1;
    v5 = 2;
    v6 = v1;
    v7 = 0;
    while (v2 != v3) {
        v8 = *(ptr_u *)(a2->f0x8_64 + ((uint64_t)v4 << 3));
        if (*(uint32_u *)a4 != v8->f0x2c_32) break;
        v9 = (void *)v8->f0x8_64;
        v10 = VCALL(v9, 21)(v9,   &xmm0);
        if (__builtin_expect(!!(v5 != (uint32_t)v10), 0)) {
            sub_1456aab90((uint64_t)v5 * 80 + a1->f0x8_64, v6, (uint16_t)v7);
            v11 = *(uint16_u *)a3;
            v7 = 0;
            v5 = v10;
            v6 = v11;
        } else {
            v11 = *(uint16_u *)a3;
        }
        v12 = v11 + 1;
        *(uint16_u *)a3 = v12;
        if (v2 < (uint16_t)v12) {
            return __regs(  v12,   xmm0);
        }
        v3 = (uint16_t)v12;
        v4 = v12;
        v7 = v7 + 1;
    }
    return __tailcall(sub_1456aab90((uint64_t)v5 * 80 + a1->f0x8_64, v6, (uint16_t)v7));
}

void sub_1456aab90(struct s_14505cac0_0 *a1, uint16_t a2, uint16_t a3)
{
    sub_14505cac0(a1, a2, a3); return;
}
