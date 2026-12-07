#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006a150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"

int32_t sub_14006a150(struct s_14006a150_0 *a1, struct s_14006a150_1 *a2)
{
    struct s_14006a150_32 *v1;
    uint32_t v2;
    struct s_14006a150_33 *v3, *v7;
    void *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17;
    float v15;
    uint8_t local_160[4];
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = (struct s_14006a150_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14006a150_33 *)v1->f0x700_64;
        v4 = (void *)a2 + 112;
        v5 = v3->f0x15f4_32;
        local_118 = *(uint128_t *)v4;
        sub_144dc3790(&local_118, local_d8);
        *(uint16_u *)&local_d8[48] = 0;
        *(uint64_u *)&local_d8[52] = 0xffffffffffffffff;
        *(uint64_u *)&local_d8[60] = 0;
        *(uint8_t *)&local_d8[32] = 0;
        *(uint128_t *)&local_d8[16] = 0;
        *(v256_u *)&local_d8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_d8[44] = 0;
        *(uint16_u *)&local_d8[33] = 0;
        *(uint64_u *)&local_d8[36] = v_add32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0x8ffffffff);
        sub_14000bae0(v3, &local_e8, local_d8);
        v6 = local_e8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, u128(0x3f800000, 0x0))) & 7) == 0) {
            v2 = 0;
        } else {
            sub_144fe3370(a1, &local_14c, local_150, 1);
            v7 = (struct s_14006a150_33 *)v1->f0x700_64;
            v8 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
            v9 = v_shuffle32x4(v_shuffle32x4(v8, v6 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v6, 0, 1, 6, 5);
            v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 19))(v7, v8);
            v11 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)&local_d8[80]);
            sub_144fe3300(a2, &local_154, &local_158);
            VCALL(a2, 142)(a2, &local_f8, 0);
            v12 = local_154;
            v13 = local_158;
            v14 = local_f8;
            local_138 = v6;
            local_128 = v14;
            sub_144dc7ae0(v12, v13, &local_128, &local_138, &local_15c, local_160);
            v15 = f32_fma(as_f32(local_14c), 0.5f, as_f32(local_15c));
            local_148 = *(uint128_t *)v4;
            sub_144dc3790(&local_148, &local_108);
            v16 = v_fsub32x4(v11, local_108);
            v17 = v_fmul32x4(v16, v16);
            v2 = ((uint64_t)&local_14c & 0xffffffffffffff00) | (uint8_t)(v15 * v15 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))));
        }
    }
    return v2;
}
