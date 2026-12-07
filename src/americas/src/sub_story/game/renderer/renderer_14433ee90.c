#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

uint128_t sub_14433ee90(struct s_140d61400_0 *a1, struct s_14433ee90_1 *a2)
{
    uint128_t v1, v4, v5, v6, v8;
    uint16_t v2;
    void *v3;
    float v7;
    uint128_t local_38;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x1d78_16;
        v3 = (void *)a2->f0x1d70_64;
        if (*(uint16_u *)(sub_144f46ef0(v3, v2) + 8) == 0) {
            v1 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)sub_144f46ef0(v3, v2) + 80);
            sub_140d61370(&local_38, a1);
            ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a1,   &v5);
            v6 = v_fsub32x4(v4, local_38);
            v7 = as_f32((uint32_t)v5) + as_f32((uint32_t)v5);
            v8 = v_fmul32x4(v6, v6);
            v1 = ~insert128(v5, (uint32_t)-(int32_t)(v7 * v7 < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0, 32) & v_shuffle64x2(v6, v6, 1, 2);
        }
    }
    return v1;
}
