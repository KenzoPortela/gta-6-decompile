#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142026f30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

void sub_142026f30(struct s_142026f30_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    void *v1, *v14, *v24, *v30, *v34, *v41;
    uint64_t v2, v3, v4, v25, v29, v31, v33, v36, v40;
    uint128_t v5, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v26, v35, v37;
    uint32_t v6, v27, v28, v38, v39;
    struct s_144fb8950_0 *v7;
    struct s_142026f30_35 *v8;
    struct s_142026f30_33 *v11;
    uint8_t v23, v32, v42;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 < 1) {
        return;
    }
    v1 = (void *)a5;
    v2 = (uint32_t)(a2 < 65 ? a2 : 65);
    if (a6 != 0) {
        v3 = v2 << 2;
        v4 = 0;
        for (;;) {
            v5 = *(uint128_t *)(a3 + (v4 << 2));
            v6 = *(uint32_u *)(a6 + 156);
            v7 = (struct s_144fb8950_0 *)sub_144fab120(v6);
            if (v7 != NULL) {
                if (a7 != 0) goto L_1420270fc;
                if ((uint8_t)sub_144eadaa0(v7) != 0) {
                    v8 = (struct s_142026f30_35 *)sub_1443b7930(v6);
                    if (v8 == NULL) {
                        local_78 = *(uint128_t *)(a6 + 112);
                        sub_144dc3790(&local_78, &local_98);
                        v5 = v_shuffle32x4(v5, local_98, 0, 1, 6, 3);
                        goto L_b8;
                    }
                    v9 = sub_1443b67f0(v6);
                    v10 = (uint128_t)as_u32(v8->f0x1c0_f32 - f32_min_x86(v8->f0x1c4_f32, as_f32((uint32_t)v9)));
                    goto L_b7;
                }
            } else if (a7 != 0) goto L_1420270fc;
            if ((*(uint8_t *)(a4 + (v4 << 1) + 1) & 0x40) == 0) {
                v11 = (struct s_142026f30_33 *)sub_144e63d10(v6);
                v12 = v_shuffle64x2(v5, v5, 1, 2);
                v10 = insert128(v12, as_u32(as_f32((uint32_t)v12) + *(float_u *)(v11->f0x928_64 + 40)), 0, 32);
            L_b7:
                v5 = v_shuffle32x4(v5, v10, 0, 1, 4, 3);
                goto L_b8;
            L_1420270fc:
                local_88 = *(uint128_t *)(a6 + 112);
                sub_144dc3790(&local_88, &local_98);
                v13 = local_98;
                if (a8 != 0) {
                    v14 = (void *)a8;
                    v15 = *(uint128_t *)(v14 + 112);
                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v17 = v_fadd32x4(v13, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v16, v16, 1, 3)), 0x4200000042000000, v_fneg32x4(v15)));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(v14 + 64)), 0, 0, 1, 2, 7);
                    v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(v14 + 80)), 0, 0, 1, 2, 7);
                    v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)(v14 + 96)), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
                    v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
                }
                v5 = v_shuffle32x4(v5, v13, 0, 1, 6, 3);
            }
        L_b8:
            v23 = a1->f0x965_8;
            if (v23 <= 64) {
                v24 = v1 + (v4 << 3);
                v25 = *(uint64_u *)(a4 + (v4 << 1));
                v26 = atan2f((uint128_t)*(uint32_u *)(v24 + 144) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v24 + 148));
                v27 = *(uint32_u *)(v24 + 160);
                v28 = *(uint32_u *)(v24 + 164);
                *(uint128_t *)((void *)a1 + ((uint32_t)v23 << 4)) = v5;
                *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x965_8 << 3) + 1040) = v25;
                v29 = a1->f0x965_8;
                v30 = (void *)a1 + (v29 << 2);
                *(uint32_u *)(v30 + 1560) = v26;
                *(uint32_u *)(v30 + 1820) = v27;
                *(uint32_u *)(v30 + 2080) = v28;
                *(uint8_t *)((void *)a1 + v29 + 2340) = 0;
                a1->f0x965_8 = a1->f0x965_8 + 1;
                a1->f0x966_16 = a1->f0x966_16 | (uint16_t)v25;
            }
            v4 = v4 + 4;
            if (v3 == v4) {
                return;
            }
        }
    }
    v31 = v2 << 2;
    v32 = a1->f0x965_8;
    v33 = 0;
    do {
        if (v32 <= 64) {
            v34 = v1 + (v33 << 3);
            v35 = *(uint128_t *)(a3 + (v33 << 2));
            v36 = *(uint64_u *)(a4 + (v33 << 1));
            v37 = atan2f((uint128_t)*(uint32_u *)(v34 + 144) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)(v34 + 148));
            v38 = *(uint32_u *)(v34 + 160);
            v39 = *(uint32_u *)(v34 + 164);
            *(uint128_t *)((void *)a1 + ((uint32_t)v32 << 4)) = v35;
            *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x965_8 << 3) + 1040) = v36;
            v40 = a1->f0x965_8;
            v41 = (void *)a1 + (v40 << 2);
            *(uint32_u *)(v41 + 1560) = v37;
            *(uint32_u *)(v41 + 1820) = v38;
            *(uint32_u *)(v41 + 2080) = v39;
            *(uint8_t *)((void *)a1 + v40 + 2340) = 0;
            v42 = a1->f0x965_8 + 1;
            a1->f0x965_8 = v42;
            a1->f0x966_16 = a1->f0x966_16 | (uint16_t)v36;
            v32 = v42;
        }
        v33 = v33 + 4;
    } while (v31 != v33);
    return;
}
