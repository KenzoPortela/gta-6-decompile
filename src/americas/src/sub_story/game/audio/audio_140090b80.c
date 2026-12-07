#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1b3a0.h"

void sub_140090b80(void)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v8, v9, v12, v16;
    int32_t v5;
    void *v6, *v10, *v13;
    int64_t v7;
    struct s_140090b80_32 *v11;
    uint64_t v14, v15;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)&g_14a15dff0;
    sub_144f1b3a0(&local_28, &local_18);
    v1 = v_fsub32x4(local_28, *(uint128_u *)&g_147f0dcb0);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f)) {
        return;
    }
    v4 = *(uint32_u *)&g_14a951cfc;
    v5 = v4 - 1;
    *(uint128_t *)&g_147f0dcb0 = local_28;
    if (v5 < 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14a951d00;
    v7 = (uint32_t)v5;
    v8 = v4;
    v9 = v4;
    for (;;) {
        v10 = v6 + (v7 << 3);
        v11 = *(ptr_u *)v10;
        if (!(v11->f0x100_f32 > 1000000.0f)) goto continue_b5;
        v12 = *(uint32_u *)&g_14a951ccc;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_14a951cd0;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                if (*(uint64_u *)(v13 + v15) == (uint64_t)v11) goto continue_b5;
                v15 = v15 + 8;
            } while (v14 != v15);
        }
        if (v8 != v9) {
            *(uint64_u *)v10 = *(uint64_u *)(v6 + ((uint64_t)(v8 - 1) << 3));
            v8 = *(uint32_u *)&g_14a951cfc;
            v6 = *(ptr_u *)&g_14a951d00;
        }
        v16 = v8 - 1;
        *(uint32_u *)&g_14a951cfc = v16;
        v8 = v16;
    continue_b5:
        if (v7 > 0) {
            v9 = v7;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    return;
}
