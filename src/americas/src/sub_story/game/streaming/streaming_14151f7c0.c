#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151f7c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/audio/audio_14151fa40.h"
#include "americas/src/sub_story/game/audio/audio_14151fb60.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_14151f7c0(struct s_14151f7c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    int64_t v1;
    uint128_t v2, v4, v6, v8, v9, v11, v12, v13, v14, v15, v16;
    void *v3;
    struct s_14151f7c0_32 *v5;
    struct s_144ec0a70_0 *v7;
    struct s_14151f7c0_33 *v10;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a3;
    v2 = *(uint128_t *)a5;
    v3 = (void *)sub_1450fb340(a1->f0x270_32);
    if (v3 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint32_u *)&g_1499a3c6c;
    v5 = (struct s_14151f7c0_32 *)sub_14151fa40(a1, a3);
    v6 = *(uint128_t *)a2;
    if (a3 != -1) {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_f8 = 0x3f800000;
        *(uint32_u *)&local_f8[20] = 0x3f800000;
        *(uint32_u *)&local_f8[40] = 0x3f800000;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   == 0), 0)) {
            v7 = (struct s_144ec0a70_0 *)VCALL(v3, 21)(v3);
        } else {
            v7 = (struct s_144ec0a70_0 *)v5->f0x1a0_64;
        }
        if (v7 == NULL) {
            v8 = 0;
        } else {
            sub_144ec0a70(v7, a3, local_f8);
            v8 = *(uint128_t *)&local_f8[48];
        }
        v9 = (uint32_t)v6;
        v6 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)local_f8, v8)));
    }
    v10 = (struct s_14151f7c0_33 *)a1->f0x230_64;
    if (v10 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v11 = v_select32x4(v_fcmp_ole32x4(0, v2), v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    do {
        if (v10->f0x78_32 != 0) goto continue_b13;
        if ((uint64_t)v5 != sub_14151fa30(v10->f0xc0_64, v10->f0x110_32)) goto continue_b13;
        sub_140ddbe80(v10, &local_98, 0);
        v12 = v_fsub32x4(v6, local_98);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_fmul32x4(v11, v11)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        v15 = v10->f0x1c_32;
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v15, v15, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v1 = 0;
        } else {
            v16 = *(uint128_t *)a4;
            local_b8 = v6;
            sub_14151fb60(v10, &local_a8, &local_b8, 0);
            if ((v_fcmp_uge32x4(local_a8, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v1 = 0;
        }
    continue_b13:
        v10 = (struct s_14151f7c0_33 *)v10->f0x0_64;
    } while (v10 != NULL);
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14151fa30(struct s_14151fa40_0 *a1, int32_t a2)
{
    if (a1 != NULL) {
        return sub_14151fa40(a1, (uint32_t)a2);
    }
    return 0;
}
