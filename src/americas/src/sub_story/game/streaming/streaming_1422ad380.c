#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad380.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/audio/audio_145ea8790.h"

int8_t sub_1422ad380(uint64_t a1, uint32_t a2, uint32_t a3, struct s_1422ad380_3 *a4)
{
    struct s_1422ad380_32 *v1, *v8;
    uint128_t v2, v3, v5, v7, v11;
    uint16_t v4;
    void *v6;
    uint32_t v9, v12;
    uint64_t v10;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1422ad380_32 *)sub_14034b7c0(a2, a3);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    VCALL(v1, 9)(v1, &local_58, &local_68);
    v2 = local_58;
    v3 = local_68;
    v4 = v1->f0x10_16;
    if (a4->f0xa_16 >= v4) {
        if (v4 == 0) {
            return v1 != NULL;
        }
    } else {
        sub_145ea8790(a4, v4, a4->f0x8_16);
    }
    v5 = v_fsub32x4(v3, v2);
    v6 = (void *)a4->f0x0_64;
    v7 = rcpps(v5);
    v8 = (struct s_1422ad380_32 *)v1->f0x8_64;
    v9 = a4->f0x8_16;
    v10 = v4;
    do {
        v11 = v_fadd32x4(v_fmuladd32x4(v5, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fneg32x4(v2)), *(uint128_u *)v8);
        v12 = v9 + 1;
        a4->f0x8_16 = v12;
        *(uint64_u *)(v6 + ((uint64_t)(uint16_t)v9 << 3)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v11);
        v8 = (void *)v8 + 16;
        v9 = v12;
        v10 = v10 - 1;
    } while (v10 != 0);
    return v1 != NULL;
}
