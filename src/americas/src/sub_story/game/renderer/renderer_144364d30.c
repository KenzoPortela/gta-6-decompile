#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144364d30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1418728e0.h"

void sub_144364d30(struct s_144364d30_0 *a1, void *a2, void *a3, uint128_t a4)
{
    void *v1, *v3, *v15;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42;
    struct s_141343060_0 *v4, *v16;
    struct s_141343060_2 *v5, *v17;
    struct s_1415764d0_1 *v6;
    struct s_1415764d0_3 *v7, *v40;
    struct s_144364d30_32 *v30;
    struct s_144364d30_33 *v31;
    uint8_t local_1a8[16];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1415d4170(a1->f0x38_64, &local_d8);
    v1 = (void *)a1 + 24;
    v2 = local_d8;
    v3 = (void *)a1->f0x10_64;
    v4 = (struct s_141343060_0 *)a1->f0x0_64;
    v5 = (struct s_141343060_2 *)a1->f0x8_64;
    v6 = (struct s_1415764d0_1 *)a1->f0x28_64;
    v7 = (struct s_1415764d0_3 *)a1->f0x50_64;
    *(uint128_u *)local_1a8 = *(uint128_u *)v1;
    sub_141343060(v4, a2, v5, v3, *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8]);
    sub_1415764d0(&local_188, v6, 5, v7);
    v8 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    sub_1415764d0(&local_188, v6, 4, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    sub_1415764d0(&local_188, v6, 2, v7);
    v12 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    sub_1415764d0(&local_188, v6, 3, v7);
    v14 = v_fmul32x4(v2, local_188);
    v15 = (void *)a1->f0x10_64;
    v16 = (struct s_141343060_0 *)a1->f0x0_64;
    v17 = (struct s_141343060_2 *)a1->f0x8_64;
    v18 = (uint32_t)a4;
    *(uint128_u *)local_1a8 = *(uint128_u *)v1;
    v19 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    sub_141343060(v16, a3, v17, v15, *(uint64_u *)local_1a8, *(uint64_u *)&local_1a8[8]);
    sub_1415764d0(&local_188, v6, 5, v7);
    v21 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    sub_1415764d0(&local_188, v6, 4, v7);
    v23 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    sub_1415764d0(&local_188, v6, 2, v7);
    v25 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    sub_1415764d0(&local_188, v6, 3, v7);
    v27 = v_shuffle32x4(v_fmul32x4(v2, local_188), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fsub32x4(v_fadd32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))));
    if ((v_fcmp_uge32x4(0, v29) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_e8 = *(uint128_t *)((void *)a1 + 96);
        v30 = (struct s_144364d30_32 *)a1->f0x30_64;
        VCALL(v30, 9)(v30, &local_f8);
        v31 = (struct s_144364d30_33 *)a1->f0x48_64;
        v32 = local_f8;
        v33 = *(uint128_t *)v31;
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v35 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
        v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v34));
        v37 = v_fadd32x4(v36, v36);
        v38 = v31->f0xc_32;
        local_108 = *(uint128_t *)(a1->f0x50_64 + 16);
        v39 = *(uint128_t *)((void *)v31 + 16);
        local_118 = *(uint128_t *)(a1->f0x40_64 + 16);
        local_168 = v39;
        local_178 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32), v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v34)));
        sub_1413417e0(&local_118, &local_168, &local_108, &local_178, &local_e8);
        sub_1415d4170(a1->f0x38_64, &local_128);
        v40 = (struct s_1415764d0_3 *)a1->f0x50_64;
        v41 = v_fmuladd32x4(local_128, v29, *(uint128_u *)((void *)v40 + 16));
        v42 = *(uint128_t *)v40;
        local_148 = 0;
        local_138 = u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77);
        local_188 = v42;
        local_158 = v41;
        sub_1418728e0(a1->f0x30_64, &local_158, &local_148, &local_e8, &local_188, &local_138, a3);
    }
    return;
}
