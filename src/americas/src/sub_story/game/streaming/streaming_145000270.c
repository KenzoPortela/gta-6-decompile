#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145000270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145000690.h"

void sub_145000270(struct s_145000270_0 *a1, struct s_145000270_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v20, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint64_t v14, v15, v16, v19, v21;
    void *v17, *v18;
    v256_t v22;
    uint8_t local_118[80];

    if (a4 == NULL) {
        return;
    }
    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a4 + 112);
    v3 = *(uint128_t *)(a4 + 64);
    v4 = *(uint128_t *)(a4 + 80);
    v5 = *(uint128_t *)(a4 + 96);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = (uint32_t)v1;
    v8 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 2, 2, 2, 2), v_fmuladd32x4(v4, v_shuffle32x4(v1, v1, 1, 1, 1, 1), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2))));
    v9 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v8));
    *(uint128_t *)&local_118[64] = v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3);
    v14 = 0;
    v15 = 0;
    do {
        v16 = a1->f0x8_64 + v14;
        v17 = *(ptr_u *)v16;
        if (v17 == NULL || *(uint32_u *)(v16 + 8) == -1) goto continue_b3;
        v18 = (void *)sub_144e8f430(v17 + 16, *(uint32_u *)&g_14999e6cc);
        if (v18 != NULL) {
            v19 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            v20 = ((uint128_t)v19 << 64) | v19;
            v21 = a2->f0x8_64 + (v14 << 2);
            v22 = *(v256_u *)(v21 + 32);
            v23 = v_shuffle32x4(*(uint128_t *)&local_118[64], v20, 0, 1, 2, 4);
            *(v256_u *)local_118 = *(v256_u *)v21;
            *(v256_u *)&local_118[32] = v22;
            v24 = *(uint128_t *)local_118;
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
            v30 = rcpps(v29);
            v31 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_118[48]);
            v32 = v_select32x4(v_fcmp_oeq32x4(v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30));
            v33 = v_fmul32x4(v32, *(uint128_u *)&local_118[16]);
            v34 = v_fmul32x4(v32, v24);
            v35 = v_fmul32x4(v32, *(uint128_u *)&local_118[32]);
            v36 = (uint32_t)v34;
            v37 = (uint32_t)v33;
            *(uint128_t *)local_118 = v_fmuladd32x4(v9, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v3)));
            v38 = (uint32_t)v35;
            v39 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v29);
            *(uint128_t *)&local_118[16] = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v3))), v39, 0, 1, 2, 4);
            v40 = (uint32_t)v31;
            *(uint128_t *)&local_118[32] = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v3))), v39, 0, 1, 2, 6);
            v41 = v_fmuladd32x4(v9, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v23)));
            v42 = v_shuffle32x4(v41, v20, 0, 1, 2, 4);
            v43 = v_fround_rtz32x4(v_fmul32x4(v12, v42));
            v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            v45 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23), 0, 1, 2, 7);
            v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v45);
            sub_145000640(v18, a1->f0x8_64 + v14, local_118);
        }
    continue_b3:
        v15 = v15 + 1;
        v14 = v14 + 16;
    } while (v15 < a1->f0x4_32);
    return;
}

void sub_145000640(void *a1, struct s_145000640_1 *a2, struct s_144f14830_1 *a3)
{
    sub_140004b40(&g_14999e698);
    sub_145000690(a1 + 8, a2->f0x8_32, a3);
    sub_144d9dab0(&g_14999e698); return;
}
