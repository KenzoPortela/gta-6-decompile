#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144dd4340.h"
#include "americas/src/sub_story/game/audio/audio_140013e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc890.h"
#include "americas/src/sub_story/game/scene/scene_144dd4820.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"

void sub_144dd4340(void *a1, struct s_144dd4340_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    uint128_t v1, v2, v15, v21, v24, v25, v29, v30, v33, v34, v44, v47, v48;
    void *v3;
    struct s_144dd4340_32 *v4;
    uint16_t v5, v6, v28, v36;
    uint64_t v7, v9, v11, v17, v22, v23, v27, v37, v39;
    uint32_t v8, v16, v18, v19, v31, v32, v38, v40, v42, v43, v45, v46, v49;
    uint8_t v10, v12;
    bool v13;
    float v14, v20, v41;
    int16_t v26, v35;
    uint8_t local_11c[20];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)&g_148981fa0;
    v2 = *(uint128_t *)&g_148981f90;
    *(ptr_u *)&local_11c[12] = (void *)a2 + ((uint64_t)a3 << 4);
    v3 = a1 + 16;
    do {
        v4 = (struct s_144dd4340_32 *)a2->f0x0_64;
        v5 = a2->f0xc_16;
        v6 = v4->f0x130_16;
        v7 = v4->f0x0_64 + (uint64_t)v5 * 12;
        v8 = *(uint32_u *)(v7 + 8);
        v9 = *(uint64_u *)v7;
        *(uint64_u *)(v3 - 16) = v9;
        *(uint32_u *)(v3 - 8) = v8;
        v10 = a2->f0xf_8;
        v11 = ((uint32_t)v10 & 1) << 4;
        v12 = v10 & 1;
        v13 = v12 == 0;
        if (v13) {
            v14 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7));
            if (v12 != 0) {
                v15 = v1;
            } else {
                v15 = v2;
            }
        } else {
            v14 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
            if (v13) {
                v15 = v2;
            } else {
                v15 = v1;
            }
        }
        v16 = a2->f0x8_32;
        v17 = (uint64_t)v5 << 2;
        v18 = *(uint32_u *)(v4->f0x10_64 + v17);
        if (v16 != 0) {
            v19 = v16;
        } else {
            v19 = v18;
        }
        v20 = (float)(int32_t)(uint32_t)a2->f0xe_8;
        *(uint32_u *)(v3 - 4) = (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmuladd32x4(v_sitof32x4(v_zext8to32x4(v19)), v_fmul32x4(v15, u128(0x3b8080813b808081, 0x3b8080813b808081)), *(uint128_u *)(g_148981fb0 + v11)), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400) | (v18 & 0xff000000);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(0x3b808081, as_u32(0.003921569f * v20 * v14 * *(float_u *)(v4->f0x20_64 + v17)), 0, 32), 4, 1, 2, 3),   &v21);
        v22 = ((int8_t (*)(FD_ANYARGS))sub_144dd4820)(0);
        v23 = (uint64_t)v5 << 1;
        v24 = *(uint16_u *)(v4->f0x50_64 + v23);
        __unknown("unlifted vcvtph2ps",   v24,   &v25);
        if ((v10 & 4) != 0) {
            v26 = *(uint16_u *)(v4->f0x80_64 + v23);
            if (v26 < 0) {
                v27 = (uint32_t)v5 << 1;
                v28 = *(uint16_u *)(v4->f0x60_64 + v27);
                sub_140013e00(local_11c, (uint32_t)1 << ((uint8_t)(v28 >> 8) & 0x1f), (uint32_t)1 << ((uint8_t)v28 & 0x1f), v25, *(uint16_u *)(v4->f0x70_64 + v27));
                v29 = *(uint32_u *)local_11c;
                v30 = *(uint32_u *)&local_11c[4];
                v31 = v6;
                v32 = (uint16_t)v26;
                goto continue_b3;
            }
            v32 = 0xffff;
        } else {
            v33 = v_shuffle32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 1, 6, 4), (uint128_t)v8, 0, 1, 4, 3);
            __unknown("unlifted vcvtph2ps",   v24,   &v34);
            if (as_f32((uint32_t)v34) > 0.0f) {
                *(uint32_u *)&local_11c[8] = v6;
                v35 = *(uint16_u *)(v4->f0x80_64 + v23);
                v36 = *(uint16_u *)(v4->f0x70_64 + v23);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v4->f0x60_64 + v23),   &v30);
                __unknown("unlifted vcvtph2ps",   v36,   &v29);
                if (v35 < 0) {
                    v31 = *(uint32_u *)&local_11c[8];
                    v32 = (uint16_t)v35;
                    goto continue_b3;
                }
                v37 = sub_144dd4830();
                v32 = (rbx & 0xffffffffffff0000) | 0xffff;
                if (v12 != 0 && v4->f0xb8_16 > v5) {
                    v38 = *(uint32_u *)(v4->f0xb0_64 + v17);
                    v37 = (uint16_t)v38 != 0xffff ? v38 >> 16 : (uint32_t)v37;
                    v32 = (uint16_t)v38 == 0xffff ? 0xffff : v38;
                }
                if ((uint8_t)v22 != 0) {
                    local_108 = v33;
                    v39 = sub_1435a5c00(&local_108);
                    v40 = (uint32_t)sub_144dd4840();
                    if ((uint8_t)v39 == 0) {
                        v41 = 1.0f;
                        v42 = v29;
                        v43 = v30;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v44);
                        v41 = as_f32((uint32_t)v44);
                        v42 = 0;
                        v43 = 0x40400000;
                        v1 = *(uint128_t *)&g_148981fa0;
                        v2 = *(uint128_t *)&g_148981f90;
                    }
                } else {
                    v40 = (uint32_t)sub_144dd4840();
                    v41 = 1.0f;
                    v42 = v29;
                    v43 = v30;
                }
                sub_144dd4860(local_11c, (uint32_t)v37, (uint16_t)v35, 0, v43, v41 * as_f32((uint32_t)v25), v42, v40, 0);
                v29 = *(uint32_u *)local_11c;
                v30 = *(uint32_u *)&local_11c[4];
                v31 = *(uint32_u *)&local_11c[8];
                goto continue_b3;
            }
            v32 = (rbx & 0xffffffffffff0000) | 0xffff;
            if ((uint8_t)v22 != 0) {
                local_f8 = v33;
                if ((uint8_t)sub_1435a5c00(&local_f8) != 0) {
                    sub_1435a5cb0(local_11c);
                    v29 = *(uint32_u *)local_11c;
                    v30 = *(uint32_u *)&local_11c[4];
                    v31 = v6;
                    goto continue_b3;
                }
            }
        }
        v29 = 0;
        v30 = 0;
        v31 = v6;
    continue_b3:
        v45 = v31 << 14;
        v46 = v32 & 0x3fff;
        a2 = (void *)a2 + 16;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v30, 4, 1, 2, 3),   &v47);
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v29, 4, 1, 2, 3),   &v48);
        v49 = v46 | v45;
        *(uint64_u *)v3 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(v48, (uint16_t)v49, 16, 16)), v_shl32x4(v_shuffle32x4(v47, v21, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
        v3 = v3 + 24;
        rbx = v49;
    } while ((uint64_t)a2 != *(uint64_u *)&local_11c[12]);
    return;
}
