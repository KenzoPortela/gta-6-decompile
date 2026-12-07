#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044da70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14044da70(void *a1, float a2)
{
    uint32_t v1;
    uint128_t v2, v3, v7, v8, v9;
    struct s_14044da70_32 *v4;
    int64_t v5, v6;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_1477b1180;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a1;
    v3 = (uint128_t)as_u32(a2 * a2);
    v4 = (struct s_14044da70_32 *)&g_1477b10c0;
    v5 = 0;
    for (;;) {
        if (__builtin_expect(!!((uint8_t)sub_14044db50(v4) != 0), 0)) {
            v6 = sub_14044db80(v4->f0x10_32, v4->f0x20_64);
            if ((uint8_t)v6 == 0) {
                local_78 = v2;
                sub_144dc3790(&local_78, &local_68);
                v7 = v_fsub32x4(*(uint128_t *)v4, local_68);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 1;
                }
            }
        }
        v5 = v5 + 1;
        v4 = (void *)v4 + 48;
        if (v5 >= v1) break;
    }
    return 0;
}

int8_t sub_14044db50(struct s_14044db50_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1));
    if (__builtin_expect(!!((~(uint8_t)v1 & 7) == 0), 0)) {
        v2 = 0;
    } else if (a1->f0x10_32 != 0) {
        v2 = 1;
    } else {
        v2 = a1->f0x20_64 != 0;
    }
    return v2;
}

int32_t sub_14044db80(uint32_t a1, uint64_t a2)
{
    return a1 != 0 ? (uint32_t)(*(uint32_u *)&g_14abbef40 > a1) : (uint32_t)(a2 == 0);
}
