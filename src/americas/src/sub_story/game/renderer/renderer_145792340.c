#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145792340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"

void sub_145792340(void *a1, struct s_145792340_1 *a2, uint8_t a3)
{
    uint128_t v1, v9, v10, v12, v13, v21, v22, v24, v25, v26, v27, v28, v29, v36, v37, v38, v39, v40,
        v42;
    uint32_t v2, v4, v5, v6, v14, v16, v17, v18, v30, v33, v34;
    struct s_145792340_35 *v3;
    void *v7, *v8, *v19, *v20;
    uint64_t v11, v23;
    struct s_145792340_34 *v15;
    struct s_145792340_33 *v31;
    struct s_145792340_32 *v32;
    float v35, v41;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[620];

    if ((uint32_t)sub_140255b50(*(uint32_u *)a1) != 2) {
        return;
    }
    if (!(a3 > 6)) {
        switch ((uint64_t)a3) {
        case 0:
            v2 = a2->f0x4_32;
            if (v2 != 0x1ffff) {
                v3 = *(ptr_u *)&g_14abbe8c8;
                v4 = v2 & 0x1ffff;
                v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
                v6 = ~v5 & v3->f0x30_32;
                if (v6 == 0) {
                    if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                        v7 = (void *)v3->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v7 + v4 * v3->f0x8_32;
                            VCALL(v8, 138)(v8, local_2b8, 1, v6);
                            v9 = u128(0xc0800000c0800000, 0xc0800000c0800000);
                            v10 = *(uint128_t *)((void *)a2 + 48);
                            v11 = (uint64_t)local_2b8;
                            v1 = v_fmuladd32x4(v10, v9, *(uint128_u *)v11);
                            break;
                        }
                    }
                }
            }
            v12 = u128(0xc0e00000c0e00000, 0xc0e00000c0e00000);
            v13 = *(uint128_t *)((void *)a2 + 48);
            v1 = v_fmuladd32x4(v13, v12, *(uint128_u *)((void *)a2 + 32));
            break;
        case 1:
            v14 = a2->f0x4_32;
            if (v14 != 0x1ffff) {
                v15 = *(ptr_u *)&g_14abbe8c8;
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                v18 = ~v17 & v15->f0x30_32;
                if (v18 == 0) {
                    if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                        v19 = (void *)v15->f0x0_64;
                        if (v19 != NULL) {
                            v20 = v19 + v16 * v15->f0x8_32;
                            VCALL(v20, 138)(v20, local_2b8, 0, v18);
                            v21 = u128(0x4080000040800000, 0x4080000040800000);
                            v22 = *(uint128_t *)((void *)a2 + 48);
                            v23 = (uint64_t)local_2b8;
                            v1 = v_fmuladd32x4(v22, v21, *(uint128_u *)v23);
                            break;
                        }
                    }
                }
            }
            v24 = u128(0x40e0000040e00000, 0x40e0000040e00000);
            v25 = *(uint128_t *)((void *)a2 + 48);
            v1 = v_fmuladd32x4(v25, v24, *(uint128_u *)((void *)a2 + 32));
            break;
        case 2:
            local_2e8 = *(uint128_t *)((void *)a2 + 48);
            sub_145792710(&local_2e8, local_2b8);
            v26 = u128(0x4080000040800000, 0x4080000040800000);
            v27 = *(uint128_t *)local_2b8;
            v1 = v_fmuladd32x4(v27, v26, *(uint128_u *)((void *)a2 + 32));
            break;
        case 3:
            local_2d8 = *(uint128_t *)((void *)a2 + 48);
            sub_145792710(&local_2d8, local_2b8);
            v28 = u128(0xc0800000c0800000, 0xc0800000c0800000);
            v29 = *(uint128_t *)local_2b8;
            v1 = v_fmuladd32x4(v29, v28, *(uint128_u *)((void *)a2 + 32));
            break;
        case 4: case 5:
            v30 = a2->f0x4_32;
            if (v30 == 0x1ffff) {
                v31 = NULL;
            } else {
                v32 = *(ptr_u *)&g_14abbe8c8;
                v33 = v30 & 0x1ffff;
                v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                if ((~v34 & v32->f0x30_32) != 0) {
                    v31 = NULL;
                } else if ((v34 & 0x7fe0000) != (v30 & 0xfffe0000)) {
                    v31 = NULL;
                } else {
                    v31 = (struct s_145792340_33 *)(v33 * v32->f0x8_32 + v32->f0x0_64);
                }
            }
            v35 = a2->f0x50_f32;
            v36 = *(uint128_t *)((void *)a2 + 48);
            if (__builtin_expect(!!(v35 > 10.0f), 0)) {
                v37 = *(uint128_t *)((void *)a2 + 64);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                if (as_f32((uint32_t)v40) > 100.0f) {
                    v41 = f32_min_x86(v35 * 2.5f, 50.0f);
                    v36 = v_fmul32x4(rsqrtps(v40), v37);
                    if (v31 == NULL) {
                        if (a3 != 5) goto L_b38;
                        v41 = v41 * 0.5f;
                        goto L_b38;
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(v31, 0,   &v42);
                    v41 = f32_max_x86(as_f32((uint32_t)v42) * 2.5f, v41);
                    if (a3 == 5) {
                        v41 = v41 * 0.5f;
                    }
                    goto L_b9;
                }
            }
            v41 = *(float_u *)(g_146168610 + ((uint64_t)(a3 == 5) << 2));
            if (__builtin_expect(!!(v31 != NULL), 1)) {
            L_b9:
                VCALL(v31, 138)(v31, local_2b8, 0);
                v1 = v_fmuladd32x4(v36, v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), *(uint128_u *)local_2b8);
                break;
            }
        L_b38:
            v1 = v_fmuladd32x4(v36, v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 32));
            break;
        case 6:
            v1 = *(uint128_t *)((void *)a2 + 32);
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = *(uint128_t *)((void *)a2 + 32);
    }
    local_2c8 = v1;
    if ((uint8_t)sub_1452fb540(&local_2c8) != 0) {
        *(uint64_u *)&local_2b8[24] = 0x3f8000003f800000;
        *(uint128_t *)&local_2b8[32] = 0;
        *(uint32_u *)&local_2b8[48] = 16;
        *(uint64_u *)&local_2b8[56] = 0;
        *(uint32_u *)&local_2b8[64] = 0;
        *(uint64_u *)&local_2b8[68] = 0xbf800000bf800000;
        *(uint64_u *)&local_2b8[80] = 0;
        *(uint32_u *)&local_2b8[88] = 0xffffffff;
        *(uint64_u *)&local_2b8[92] = 0xbf800000bf800000;
        *(uint32_u *)&local_2b8[100] = 0xbf800000;
        *(uint32_u *)&local_2b8[616] = 0;
        *(uint128_t *)local_2b8 = v1;
        *(uint64_u *)&local_2b8[16] = 0x80043f800000;
        *(uint32_u *)a1 = (uint32_t)sub_140b90220(local_2b8);
    }
    return;
}

void sub_145792710(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    return;
}
