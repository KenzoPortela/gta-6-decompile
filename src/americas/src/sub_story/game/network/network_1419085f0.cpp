#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419085f0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

uint64_t class_1462b4ca0::vf13(void *a2, void *a3)
{
    struct s_1419085f0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1419085f0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        v2 = 0;
    } else {
        if (v1->f0x8_64 == 0) {
            v3 = (void *)v1->f0x0_64;
            return VCALL(v3, 13)(v3, a2, a3);
        }
        v1 = (struct s_1419085f0_32 *)this->vt->vf12(this, &local_38, &local_48);
        v4 = local_38;
        v5 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        v6 = v_fsub32x4(local_48, v4);
        v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
        *(uint128_t *)a2 = v_fmuladd32x4(v7, v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v2 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), v7);
    }
    *(uint128_t *)a3 = v2;
    return (uint64_t)v1;
}
