#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421381a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/audio/audio_1416db100.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_1421381a0(struct class_1466cbc60 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v61, v72, v75, v76;
    struct s_1421381a0_32 *v2;
    void *v4, *v9, *v12, *v16, *v62;
    uint128_t v6, v10, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v57, v59, v64, v66, v67, v68, v69, v70, v71, v73, v74;
    struct class_14655f2f0 *v17;
    float v55, v56, v58;
    struct s_1421381a0_33 *v60;
    struct s_1416db100_0 *v63;
    struct class_14655f2f0 *v65;
    uint8_t local_248[48];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = a1->f0x254_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_14213826b;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = (void *)a1 + ((uint64_t)(a2 != 0) << 2);
                v17 = (struct class_14655f2f0 *)sub_1403854c0(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, v16 + 600);
                if (v17 == NULL) {
                    return 0;
                }
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[20] = 0x3f800000;
                *(uint32_u *)&local_108[40] = 0x3f800000;
                sub_140e569f0(v17, 0.0, 1.0f, local_108, 1);
                v18 = *(uint128_t *)&local_108[32];
                v19 = *(uint128_t *)&local_108[16];
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
                v25 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
                v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                v27 = (uint32_t)v24;
                v28 = v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v25, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
                v34 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v26));
                v35 = v_shuffle32x4(v33, v33, 2, 2, 6, 6);
                v36 = rcpps(v35);
                v37 = v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36));
                v38 = (uint32_t)v34;
                v39 = v_fmuladd32x4(v_fneg32x4(v33), v33, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v40 = rsqrtps(v39);
                v41 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v42 = v_fcmp_ugt32x4(v_fadd32x4(v41, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v41, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
                v43 = v_select32x4(v42, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39), v24, 1, 3), v_shuffle64x2(v24, v33, 1, 2), 2, 0, 6, 4), v_fmul32x4(v37, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
                v44 = v_select32x4(v42, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v33, 1, 3), v33, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37));
                v45 = rcpps(v43);
                v46 = v43 ^ u128(0x8000000080000000, 0x8000000080000000);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v44);
                v48 = rcpps(v47);
                v49 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v50 = v_select32x4(v49, v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v47);
                v51 = v_fmul32x4(v50, v50);
                v52 = v_fmul32x4(v51, v51);
                v53 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v49, v50)));
                v54 = v42 & v_select32x4(v_fcmp_oeq32x4(v43, v46), v_select32x4(v_fcmp_olt32x4(0, v44), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v43, v46), v_fadd32x4(v53, v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v53));
                v55 = as_f32((uint32_t)v_shuffle32x4(v54, v54, 2, 3, 4, 5));
                v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v57 = fmodf(v56 + v55, 6.2831855f);
                v58 = as_f32((uint32_t)v57) - v56;
                v59 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v59 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v59)) > 1.0471976f) {
                    return 0;
                }
                v60 = (struct s_1421381a0_33 *)a1->f0x10_64;
                *(ptr_u *)&local_248[40] = v17;
                v61 = ~a2;
                v62 = (void *)sub_144fa1020(v60->f0x9c_32);
                sub_145225c60(v62, local_218, 4);
                sub_145225c60(v62, local_208, 5);
                *(uint32_u *)&local_218[8] = 0;
                *(uint32_u *)&local_208[8] = 0;
                v63 = (struct s_1416db100_0 *)class_1462e6510__vf22((struct class_1462e6510 *)v60);
                v64 = *(uint32_u *)(v16 + 648);
                v65 = *(ptr_u *)&local_248[40];
                sub_1416db100(v63, v65, __noarg, 0x3ec3bb37, local_1c8);
                sub_1416d9920(a1, local_148, v64);
                v66 = *(uint32_u *)&local_1c8[48];
                v67 = *(uint32_u *)&local_1c8[52];
                v68 = *(uint32_u *)&local_1c8[56];
                *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
                *(uint32_u *)&local_1c8[56] = 0;
                sub_1416db100(v63, v65, __noarg, 0xafce3373, local_188);
                sub_1416d9920(a1, local_148, v64);
                v69 = *(uint32_u *)&local_188[48];
                v70 = *(uint32_u *)&local_188[52];
                v71 = *(uint32_u *)&local_188[56];
                v72 = v61 & 1;
                v73 = *(uint128_t *)(local_248 + (v72 << 4) + 48);
                *(uint128_t *)&local_188[48] = v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_t *)local_148, *(uint128_u *)&local_148[48])));
                *(uint32_u *)&local_188[56] = 0;
                v74 = *(uint128_t *)(local_248 + ((uint64_t)a2 << 6) + 176);
                local_1e8 = *(uint128_t *)(local_248 + (v72 << 6) + 176);
                local_1d8 = v73;
                local_1f8 = v74;
                v75 = (uint32_t)sub_1416db020(&local_1d8, &local_1e8, &local_1f8);
                return v75;
            continue_14213826b:
                v76 = (v13 - 1) & v13;
                v13 = v76;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
