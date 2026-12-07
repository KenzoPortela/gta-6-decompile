#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145edc0d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145edc0c0.h"

int32_t sub_145edc0d0(void *a1, struct s_145edc0d0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v13, v14, v15;
    void *v2, *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint32_t v11;
    struct s_145edc0d0_32 *v12;
    uint128_t local_38;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 != 0) {
        v1 = a6;
        v2 = (void *)a5;
        if (v2 == NULL) {
            v3 = ((fn_t)v1)(a2, a2);
        } else if (v1 != (uint64_t)sub_145edc0c0) {
            v3 = ((fn_t)v1)(v2, a2);
        } else {
            v3 = sub_144f1fc80(a2->f0x4c_16, *(uint32_u *)v2);
        }
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    v4 = *(ptr_u *)a1;
    sub_144f92060(a2, &local_38);
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(v5, local_38);
    v7 = v_fmul32x4(v5, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v10, v_shuffle32x4(v7, v7, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v11 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v11;
    }
    v12 = (struct s_145edc0d0_32 *)a7;
    v13 = v12->f0x0_64;
    v14 = v12->f0x8_64;
    if (v13 == 0) {
        v15 = ((fn_t)v14)(a2, v10, 0.0);
    } else {
        v15 = ((fn_t)v14)(v13, a2, 0.0);
    }
    if ((uint8_t)v15 == 0) {
        return v11;
    }
    return 0;
}
