#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_141e36aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e36c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/vfx/vfx_14522cf00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_145c3f9d0(void *a1, struct s_145c3f9d0_1 *a2, uint64_t a3)
{
    void *v1, *v8, *v49, *v55;
    struct s_145c3f9d0_32 *v2;
    struct s_145c3f9d0_33 *v3;
    float v4, v5;
    uint64_t v6, v57;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v50, v51, v52, v53, v54, v56;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint8_t local_2a8[64];
    uint8_t local_248[16];
    uint8_t local_230[28];
    uint8_t local_1f8[263];
    uint8_t local_e8[16];

    ((struct class_14671b038 *)((struct class_14671b038 *)local_2a8))->ctor();
    v1 = ((char *)((void *)a2)) + 80;
    *(ptr_u *)local_2a8 = (void *)&g_14671dde8;
    *(uint128_t *)local_248 = 0;
    sub_1403805c0(((struct s_1403805c0_0 *)(v1)), &local_2b4);
    if ((uint32_t)sub_141e36c40(a2, local_2b4, a3, ((uint64_t)(local_2a8)), 0, 0, 1) == 1) {
        if (9999999000.0f > *(float_u *)&local_2a8[24]) {
            sub_145227d10(((struct s_1403805c0_0 *)(v1)), local_230);
            v2 = ((struct s_14003d350_40 *)(*(ptr_u *)local_230));
            if (v2 != NULL) {
                v3 = (struct s_145c3f9d0_33 *)sub_1450fb340(v2->f0x110_32);
                if (v3 != NULL) {
                    ((struct class_14671ce60 *)((struct class_14671ce60 *)local_230))->ctor();
                    sub_1403805c0(((struct s_1403805c0_0 *)(v1)), &local_2b8);
                    sub_1453588a0(((struct class_1463cda20 *)(a2->f0x48_64)), &local_2b0);
                    if ((uint8_t)sub_141e36aa0(((struct class_1463cd830 *)(local_2b0)), a3, local_2b8, ((uint64_t)(local_230)))   != 0 && (*(uint8_t *)&local_1f8[262] & 1) == 0) {
                        v4 = *(float_u *)&local_230[24];
                        v5 = *(float_u *)&local_2a8[24];
                        *(float_u *)&local_2a8[24] = v5 + as_f32((uint32_t)sub_14522cf00(v3->f0x9c_32, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4), u128(0x3f8000003f800000, 0x3f8000003f800000))));
                    }
                    *(ptr_u *)local_230 = (void *)&g_14671ce60;
                    sub_1406ed890(((struct s_140003fc0_0 *)(local_e8)));
                    v6 = *(uint64_u *)&local_e8[8];
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                    *(uint32_u *)local_e8 = 0;
                    *(uint64_u *)&local_e8[8] = 0;
                    *(ptr_u *)local_230 = (void *)&g_14671ce40;
                    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_1f8))->dtor();
                }
            }
            v7 = *(uint128_t *)&local_2a8[48];
            v8 = ((char *)(a1)) + 32;
            v9 = *(uint128_t *)v8;
            v10 = v_fmul32x4(v7, v7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7);
            v15 = v_fadd32x4(v14, v14);
            v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v17 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
            v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v18, v15, v_fmul32x4(v19, v17));
            v22 = v_fmuladd32x4(v_fneg32x4(v17), v20, v_fmul32x4(v16, v15));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v16, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v24 = v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            v25 = v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v26 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
            v27 = *(uint128_u *)&local_2a8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            v28 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v24), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v24), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v25), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v25), 0, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v26), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v26), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v40 = *(uint128_t *)a1;
            v41 = v_shuffle32x4(v_fmul32x4(v24, 0x3f800000), 0, 0, 1, 2, 7);
            v42 = v_shuffle32x4(v_fmul32x4(v25, 0x3f800000), 0, 0, 1, 2, 7);
            v43 = v_shuffle32x4(v_fmul32x4(v26, 0x3f800000), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v45 = v_shuffle32x4(v_fmul32x4(v24, v27), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v47 = v_shuffle32x4(v_fmul32x4(v25, v27), 0, 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmul32x4(v26, v27), 0, 0, 1, 2, 7);
            v49 = ((char *)(a1)) + 16;
            v50 = *(uint128_t *)v49;
            v51 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v52 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v55 = ((char *)(a1)) + 48;
            v56 = v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)), v_fmuladd32x4(v50, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v_fmuladd32x4(v40, v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)), *(uint128_u *)v55)));
            *(uint128_t *)a1 = v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v_fmuladd32x4(v50, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), v_fmul32x4(v40, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))));
            *(uint128_t *)v49 = v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v_fmuladd32x4(v50, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v40)));
            *(uint128_t *)v8 = v_fmuladd32x4(v9, v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fmuladd32x4(v50, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v40)));
            *(uint128_t *)v55 = v56;
        }
    }
    *(ptr_u *)local_2a8 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_248)));
    v57 = *(uint64_u *)&local_248[8];
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    return;
}
