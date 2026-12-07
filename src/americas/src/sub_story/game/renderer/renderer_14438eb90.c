#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eb90.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_14497a110.h"
#include "americas/src/sub_story/game/scene/scene_144e46be0.h"
#include "americas/src/sub_story/game/physics/physics_145077ac0.h"

void sub_14438eb90(void *a1, struct s_14438eb90_1 *a2, void *a3)
{
    struct s_1401ef860_0 *v1;
    struct s_145077b10_1 *v2;
    struct s_14438eb90_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_98[48];

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    v1 = (struct s_1401ef860_0 *)a2->f0x2b8_64;
    if (v1 != NULL) {
        v2 = (struct s_145077b10_1 *)sub_1401ef860(v1, &g_1465e4000);
        if (v2 != NULL) {
            v3 = (struct s_14438eb90_32 *)sub_14497a110(a2->f0x1c_32, a2->f0x20_64, v2);
            if (v3 != NULL) {
                v4 = *(uint128_t *)a3;
                sub_144e46be0(v3->f0x28_64, local_98);
                v5 = *(uint128_t *)local_98;
                v6 = *(uint128_t *)&local_98[16];
                v7 = *(uint128_t *)&local_98[32];
                v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
                v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
                v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v12 = rsqrtps(v11);
                v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
                v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
                v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
                v16 = v_fadd32x4(v13, v15);
                v17 = v_fsub32x4(v13, v15);
                v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
                v19 = *(uint32_u *)&local_98[40];
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
                v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
                v23 = (uint32_t)v18;
                v24 = *(uint32_u *)local_98;
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = *(uint32_u *)&local_98[20];
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
                v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
                v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
                v32 = v_fmuladd32x4(v31, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
                v33 = v_fadd32x4(v32, v32);
                *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 3, 3, 7, 7), v4), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
            }
        }
    }
    return;
}
