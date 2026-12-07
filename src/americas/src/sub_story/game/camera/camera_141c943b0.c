#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c943b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/camera/camera_141c95580.h"
#include "americas/src/sub_story/game/scene/scene_144a25c20.h"

void sub_141c943b0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141c94900_0 *v3;
    void *v4, *v14, *v15;
    float v5, v17;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v16;
    uint128_t local_68;

    v1 = 30;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) - 208;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b2;
        v4 = a1 + (v1 << 2);
        if (*(uint32_u *)v4 != 0) goto continue_b2;
        if ((uint8_t)sub_141c94900(v3) != 0) {
            v5 = *(float_u *)(*(uint64_u *)(a1 + 16) + 24);
            sub_141c95580(*(uint64_u *)v2, &local_68);
            v6 = local_68;
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = *(uint128_t *)a2;
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v6)));
            v11 = (uint128_t)as_u32(v5 * v5);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) == 0) goto continue_b2;
        }
        *(uint32_u *)v4 = a3;
        v14 = v4 - 24;
        if (*(uint32_u *)v14 != 0) {
            v15 = a1 + 16;
            ((void (*)(FD_ANYARGS))sub_144a25c20)(*(uint32_u *)(*(uint64_u *)v15 + 16), (uint32_t)(v1 - 30), a3, a1 + 96,   &v16);
            v17 = 1.0f - as_f32((uint32_t)v16);
            *(uint32_u *)v4 = *(uint32_u *)v4 - (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)v15 + 16) * 1000.0f * as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17))));
        }
        *(uint32_u *)v14 = 0;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 36);
    return;
}
