#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455751e0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14094ca00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/audio/audio_144e93bd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"

void sub_1455751e0(struct s_1455751e0_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v12;
    uint128_t v4, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    void *v5;
    uint64_t v6, v9;
    uint8_t local_130[24];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    if (a1->f0x11b_8 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14840d918;
    if ((uint32_t)sub_144ee01b0() - 1 > v1) {
        sub_144f2b0e0(&local_108);
        v2 = *(uint16_u *)&g_14840d918;
        *(uint16_u *)&g_14840d91c = v2;
        v3 = *(uint32_u *)&g_148406494;
        *(uint16_u *)&g_14840d918 = (uint32_t)v2 + 1;
        if (v3 != 0) {
            v4 = local_108;
            v5 = (void *)&g_1484064a0;
            v6 = 0;
            do {
                sub_144f578c0(v5, &local_118);
                v7 = *(uint128_t *)v5;
                v8 = *(uint128_t *)(v5 + 16);
                *(uint64_u *)local_130 = 0;
                v9 = *(uint64_u *)&local_130[8];
                *(uint64_u *)&local_130[16] = 0xffffffffff000000;
                v10 = v_fsub32x4(v7, v8);
                v11 = v_fsub32x4(v8, *(uint128_u *)(v5 + 32));
                *(uint64_u *)&local_130[8] = ((uint32_t)a1->f0x11b_8 << 17) + (v9 & 0xc000000000000000) + 56;
                v12 = *(uint16_u *)&g_14840d91c;
                v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = rcpps(v24);
                v30 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = rcpps(v31);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v10);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v11);
                v35 = v_fmul32x4(v33, 0);
                v36 = v_fmuladd32x4(0, v20, v_fmuladd32x4(0, v33, local_118));
                *(uint128_t *)local_f8 = v_fmuladd32x4(v34, 0, v_fmuladd32x4(v20, 0, v_fmul32x4(v33, v24)));
                *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v34, 0, v_fmuladd32x4(v20, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v35));
                *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v34, v31, v_fmuladd32x4(v20, 0, v35));
                *(uint128_t *)&local_f8[48] = v_fsub32x4(v_fmuladd32x4(0, v34, v36), v4);
                sub_144e93bd0(a1, local_130, &g_14840db40, local_f8, v12, 6, 8, 0, 0, 0, 0, 0, 0);
                v6 = v6 + 1;
                v5 = v5 + 64;
            } while (v6 < *(uint32_u *)&g_148406494);
        }
    }
    return;
}
