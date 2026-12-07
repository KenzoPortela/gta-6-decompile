#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145720ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/task/ai_140ed58d0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

void sub_145720ec0(struct s_145720ec0_0 *a1)
{
    void *v1, *v2, *v29, *v30, *v31;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v32, v33, v39;
    struct s_145720ec0_32 *v28;
    uint8_t v34;
    struct s_145720ec0_33 *v35;
    uint32_t v36;
    v256_t v37, v38;
    uint128_t local_178;
    uint8_t local_168[269];

    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x20_64 + 16;
    *(uint128_t *)v1 = *(uint128_t *)v3;
    v4 = *(uint128_t *)(v2 + 16);
    v5 = *(uint128_t *)v3;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v12, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v11, 0x3f800000)));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v12));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_fmuladd32x4(v_fneg32x4(v21), v12, v_fmul32x4(v20, v11));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    sub_140abd370(a1->f0x48_64, &local_178);
    v28 = (struct s_145720ec0_32 *)sub_144eb9b00();
    v29 = (void *)a1->f0x40_64;
    v30 = (void *)a1->f0x60_64;
    v31 = (void *)a1->f0x50_64;
    v32 = *(uint128_t *)(a1->f0x38_64 + 2672);
    v33 = *(uint128_t *)(v29 + 544);
    v34 = ((int32_t)v28->f0x20_32 > 0) | ((v28->f0x24_8 & 2) >> 1);
    v35 = (struct s_145720ec0_33 *)a1->f0x30_64;
    v36 = v35->f0x1f0_32;
    *(uint128_t *)local_168 = v27;
    *(uint128_t *)&local_168[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21)), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_168[32] = v_shuffle32x4(v19, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_168[48] = v5;
    v37 = *(v256_u *)((void *)v35 + 48);
    *(v256_u *)&local_168[64] = *(v256_u *)((void *)v35 + 16);
    *(v256_u *)&local_168[96] = v37;
    v38 = *(v256_u *)(v31 + 48);
    *(v256_u *)&local_168[128] = *(v256_u *)(v31 + 16);
    *(v256_u *)&local_168[160] = v38;
    *(uint128_t *)&local_168[192] = v32;
    *(uint128_t *)&local_168[208] = *(uint128_t *)(v29 + 16);
    v39 = local_178;
    *(uint128_t *)&local_168[224] = v33;
    *(uint128_t *)&local_168[240] = v39;
    *(uint16_u *)&local_168[256] = *(uint16_u *)v30;
    *(uint32_u *)&local_168[260] = 0;
    *(uint32_u *)&local_168[264] = v36;
    *(uint8_t *)&local_168[268] = v34;
    sub_145721160(a1->f0x68_64, local_168, v1);
    return;
}

void sub_145721160(struct s_145721160_0 *a1, struct s_140ed6610_1 *a2, struct s_140ed5900_1 *a3)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (VCALL(v1, 4)(v1)   == 0) {
        return;
    }
    sub_140ed58d0(a1, a3);
    sub_140ed5ec0(a1, a2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}
