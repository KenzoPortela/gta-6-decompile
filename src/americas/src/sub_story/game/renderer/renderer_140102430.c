#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_140102430(void *a1, struct s_140102430_1 *a2, float a3)
{
    float v1, v5;
    uint128_t v2, v3;
    uint32_t v4;
    struct s_140102430_32 *v6;
    uint64_t v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144fa4300(a2) == 0) {
        v1 = a3 * a3;
        VCALL(a2, 39)(a2, &local_38);
        local_58 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_58, &local_48);
        v2 = v_fsub32x4(local_38, local_48);
        v3 = v_fmul32x4(v2, v2);
        return v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    }
    v4 = a2->f0x464_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = a3 * a3;
    v6 = (void *)a2 + 1136;
    v7 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6);
    do {
        v8 = sub_145311e80(v6);
        if ((uint8_t)v8 != 0 && v5 > v6->f0x4c_f32) {
            return 1;
        }
        v6 = (void *)v6 + 96;
        v7 = v7 - 96;
    } while (v7 != 0);
    return 0;
}
