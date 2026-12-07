#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c88360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_141c88360(struct class_146721db0 *a1, struct s_141c88360_1 *a2, struct s_141c88360_2 *a3)
{
    void *v1, *v14, *v20, *v27, *v33, *v35;
    float v2, v43;
    uint64_t v3, v7, v8, v13, v21;
    struct s_1453d8fb0_0 *v4;
    uint128_t v5, v16, v18, v23, v25, v29, v31, v34;
    uint32_t v6;
    uint16_t v9, v17, v24, v30;
    struct s_141c88360_32 *v10;
    struct s_141c88360_33 *v11;
    int32_t v12, v40, v41;
    int16_t v15, v19, v22, v26, v28, v32;
    struct s_141c88360_35 *v36, *v37;
    struct s_141c88360_36 *v38, *v39, *v42;
    uint8_t local_6f;
    uint8_t local_6e[22];

    a1->f0x460_f32 = a2->f0x1c_f32 + 1.0f;
    a1->f0x410_64 = 0x3dcccccdbdcccccd;
    *(uint64_u *)&a1->f0x450_32 = 0;
    *(uint64_u *)((void *)a1 + 1112) = 0x3f8000003f800000;
    if ((a1->f0x470_8 & 0x20) == 0) {
        return;
    }
    v1 = (void *)a3->f0x40_64;
    v2 = a2->f0x1c_f32 + 1.0f;
    *(uint8_t *)local_6e = 0;
    local_6f = 0;
    v3 = a1->f0x8_64;
    *(uint64_u *)&local_6e[6] = v3;
    v4 = *(ptr_u *)&local_6e[6];
    v5 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v6 = (v3 & 0xffffffffffffff00) | 1;
    v7 = 0;
    v8 = (uint64_t)local_6e;
    do {
        *(uint32_u *)&local_6e[2] = v6;
        v9 = *(uint16_u *)(g_146721e90 + (v7 << 1));
        v10 = (struct s_141c88360_32 *)sub_1453d8fb0(v4, v9);
        *(uint64_u *)&local_6e[14] = sub_1453d8fb0(v4, (uint64_t)v9 + 4);
        v11 = (struct s_141c88360_33 *)sub_1453d8fb0(v4, (uint16_t)((uint32_t)v9 + 12));
        if ((v11->f0x12_8 & 0x20) == 0) {
            v11 = (struct s_141c88360_33 *)sub_1453d8fb0(*(uint64_u *)&local_6e[6], (uint64_t)v9 + 8);
        }
        v12 = v11->f0x18_32;
        if (v12 < 0) goto continue_b11;
        v13 = (int32_t)v10->f0x18_32;
        v14 = (void *)a3->f0x38_64;
        v15 = *(uint16_u *)(v1 + (v13 << 1));
        v16 = *(uint128_t *)(v14 + (v13 << 6) + 48);
        if (v15 >= 0) {
            v17 = v15;
            do {
                v18 = (uint32_t)v16;
                v19 = *(uint16_u *)(v1 + ((uint64_t)v17 << 1));
                v20 = v14 + ((uint32_t)v17 << 6);
                v16 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)(v20 + 32), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)(v20 + 16), v_fmuladd32x4(*(uint128_t *)v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(v20 + 48))));
                v17 = v19;
            } while ((int16_t)v17 > -1);
        }
        v21 = *(int32_u *)(*(uint64_u *)&local_6e[14] + 32);
        v22 = *(uint16_u *)(v1 + (v21 << 1));
        v23 = *(uint128_t *)(v14 + (v21 << 6) + 48);
        if (v22 >= 0) {
            v24 = v22;
            do {
                v25 = (uint32_t)v23;
                v26 = *(uint16_u *)(v1 + ((uint64_t)v24 << 1));
                v27 = v14 + ((uint32_t)v24 << 6);
                v23 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)(v27 + 32), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)(v27 + 16), v_fmuladd32x4(*(uint128_t *)v27, v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(v27 + 48))));
                v24 = v26;
            } while ((int16_t)v24 > -1);
        }
        v28 = *(uint16_u *)(v1 + ((int64_t)v12 << 1));
        v29 = *(uint128_t *)(v14 + ((int64_t)v12 << 6) + 48);
        if (v28 >= 0) {
            v30 = v28;
            do {
                v31 = (uint32_t)v29;
                v32 = *(uint16_u *)(v1 + ((uint64_t)v30 << 1));
                v33 = v14 + ((uint32_t)v30 << 6);
                v29 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), *(uint128_u *)(v33 + 32), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), *(uint128_u *)(v33 + 16), v_fmuladd32x4(*(uint128_t *)v33, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(v33 + 48))));
                v30 = v32;
            } while ((int16_t)v30 > -1);
        }
        v34 = v_fmul32x4(v29, v5);
        v35 = (void *)a1 + (v7 << 2);
        *(uint32_u *)(v35 + 1104) = (uint32_t)(v_fsub32x4(v_fmul32x4(v23, v5), v34) >> 64);
        *(uint32_u *)(v35 + 1112) = (uint32_t)(v_fsub32x4(v_fmul32x4(v16, v5), v34) >> 64);
        *(uint8_t *)v8 = 1;
    continue_b11:
        v6 = 0;
        v7 = 1;
        v8 = (uint64_t)&local_6f;
    } while ((*(uint8_t *)&local_6e[2] & 1) != 0);
    if (*(uint8_t *)local_6e == 0 && local_6f == 1) {
        a1->f0x450_32 = a1->f0x454_32;
    }
    v36 = (struct s_141c88360_35 *)sub_145247300(sub_144f12500(*(uint32_u *)(a1->f0x440_64 + 156)));
    v37 = *(ptr_u *)&g_14abbef18;
    if (v37 == v36) {
        v38 = (struct s_141c88360_36 *)v36->f0x58_64;
        v39 = v38 != NULL ? v38 : (struct s_141c88360_36 *)&g_14abbe2f0;
    } else {
        v39 = (struct s_141c88360_36 *)v36->f0x58_64;
        if (v39 == NULL) {
            v40 = v36->f0x88_32;
            v41 = 0;
            for (;;) {
                if (v41 < v40) {
                    v36 = (struct s_141c88360_35 *)v36->f0x80_64;
                    if (v36 != NULL) {
                        v39 = (struct s_141c88360_36 *)v36->f0x58_64;
                        v41 = v41 + 1;
                        if (v39 != NULL) break;
                        continue;
                    }
                }
                v42 = (struct s_141c88360_36 *)v37->f0x58_64;
                v39 = v42 != NULL ? v42 : (struct s_141c88360_36 *)&g_14abbe2f0;
                break;
            }
        }
    }
    v43 = a1->f0x458_f32;
    a1->f0x410_f32 = v43 * v39->f0x0_f32;
    a1->f0x414_f32 = v43 * v39->f0x4_f32;
    return;
}
