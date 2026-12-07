#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142762850.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"

int32_t sub_142762850(void *a1)
{
    uint16_t v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12;
    void *v3, *v6;
    uint64_t v4, v5;
    uint32_t v13;

    v1 = *(uint16_u *)&g_14999ee88;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)a1;
        v3 = *(ptr_u *)&g_14999ee80;
        v4 = (uint32_t)v1 << 7;
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if ((*(uint8_t *)(v6 + 120) & 1) != 0 && (v7 = *(uint128_t *)(v6 + 32), v8 = v_fsub32x4(v7, v2), v9 = v_fadd32x4(v7, v2), v10 = v_fmul32x4(v9, v9), v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) break;
            v5 = v5 + 128;
            if (v4 == v5) {
                return 0;
            }
        }
        v13 = 1;
    } else {
        v13 = 0;
    }
    return v13;
}
