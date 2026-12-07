#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1435f2b80.h"
#include "americas/src/sub_story/game/animation/animation_1435f2310.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void *sub_1435f2b80(void *a1)
{
    void *v1, *v5;
    uint128_t v2, v6, v7, v8, v9;
    uint32_t v3;
    uint64_t v4;
    uint8_t v10;

    v1 = (void *)&g_14a184ca4;
    v2 = 0x7f7fffff;
    v3 = 0xffffffff;
    v4 = 0;
    do {
        if ((*(uint8_t *)sub_144da2350(v1) & 1) == 0) goto continue_b6;
        v5 = v1 - 132;
        if (*(uint16_u *)v5 == 0xffff || *(uint16_u *)v5 == 0xffff) goto continue_b6;
        v6 = v_fsub32x4(*(uint128_t *)(v1 - 100), *(uint128_u *)a1);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v9, 0x451c4000) & (uint32_t)v_fcmp_olt32x4(v9, v2)) & 1;
        v3 = v10 != 0 ? (uint32_t)v4 : (uint32_t)v3;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v2 = v9;
        }
    continue_b6:
        v4 = v4 + 1;
        v1 = v1 + 3184;
    } while (v4 != 128);
    return (void *)(uint64_t)(v3 != -1 ? (int64_t)v3 * 3184 + 5538070592 : 0);
}
