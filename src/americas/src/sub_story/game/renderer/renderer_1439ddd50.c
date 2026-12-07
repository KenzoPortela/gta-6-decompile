#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddd50.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"

int32_t sub_1439ddd50(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v5, v8, v10, v14;
    uint64_t v3, v4, v9, v12, v13;
    uint8_t v6;
    void *v7;
    uint128_t v11, v15, v16, v17, v18, v19, v20;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab3cbf8;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14ab3cc00;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + (v4 << 4));
    v6 = v5 != 0;
    if (((v5 == a1) | (v5 == 0)) == 0) {
        v7 = (void *)(v3 + 16);
        do {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v7 - v3) >> 4) & v2;
            v8 = *(uint32_u *)(v3 + (v4 << 4));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 == 0) {
        return 0;
    }
    v9 = *(uint64_u *)(v3 + (v4 << 4) + 8);
    if (v9 == 0) {
        return 0;
    }
    v10 = *(uint32_u *)&g_14a226be4;
    if (v10 == 0) {
        return 0;
    }
    v11 = *(uint128_t *)a2;
    v12 = (uint64_t)v10 * 656;
    v13 = 0;
    v14 = 0;
    do {
        v15 = v_shuffle32x4(*(uint128_t *)(g_14a226c60 + v13), (uint128_t)as_u32(f32_max_x86(*(float_u *)(g_14a226ca0 + v13), *(float_u *)(g_14a226ca4 + v13)) * 0.5f), 0, 1, 2, 4);
        v16 = v_fsub32x4(v11, v15);
        v17 = v_fadd32x4(v15, v11);
        v18 = v_fmul32x4(v17, v17);
        v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = v14 + (*(uint64_u *)(g_14a226bf8 + v13) == v9);
        }
        v13 = v13 + 656;
    } while (v12 != v13);
    return v14;
}
