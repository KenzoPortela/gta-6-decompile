#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427fb240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_1427fb240(struct s_1427fb240_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13, v14;
    uint64_t v2;
    struct s_1427fb240_32 *v3;
    void *v6, *v7, *v15, *v16;
    float v8, v9, v18;
    uint128_t v10, v17, v19;
    bool v11, v20;
    struct s_1427fb240_33 *v12;

    v1 = a1->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + v3->f0x8_32 * (uint32_t)v2;
                        if ((uint8_t)sub_144ef4040(v7) != 0) {
                            a1->f0x50_32 = 0;
                            a1->f0x28_32 = 0x1ffff;
                            return;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x59_8 & 1) != 0) {
        v8 = 5.0f;
    } else {
        v8 = -5.0f;
    }
    if (a1->f0x58_8 != 0) {
        v8 = -5.0f;
    }
    v9 = f32_fma(v8, *(float_u *)&g_14a943774, a1->f0x50_f32);
    v10 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
    v11 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
    a1->f0x50_32 = v10;
    if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || v11) {
        if ((uint32_t)v2 != 0x1ffff) {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v12 != NULL) {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v2 << 2));
                if (((v13 >> 17) & 0x3ff) == v1 >> 22) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14) {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 != NULL) {
                            v16 = v15 + v12->f0x8_32 * (uint32_t)v2;
                            ((uint128_t (*)(FD_ANYARGS))sub_1427fb420)(a1, a2, v16,   &v17);
                            v18 = as_f32((uint32_t)v10) * as_f32((uint32_t)v17);
                            v19 = insert128(v10, as_u32(v18), 0, 32);
                            v20 = f32_unordered(v18, 0.0f);
                            if (f32_lessgreater(v18, 0.0f) || v20) {
                                if (*(uint8_t *)(v16 + 48) == 3) {
                                    sub_1432a9910(v16, v19);
                                }
                            } else {
                                a1->f0x28_32 = 0x1ffff;
                                a1->f0x50_32 = 0;
                            }
                        }
                    }
                }
            }
        }
    } else {
        a1->f0x28_32 = 0x1ffff;
    }
    a1->f0x58_16 = 0;
    a1->f0x54_32 = 0xbf800000;
    return;
}

uint128_t sub_1427fb420(void *a1, void *a2, struct s_1427fb420_2 *a3)
{
    uint128_t v1, v5, v6, v7, v9;
    uint8_t v2;
    float v3, v4, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(float_u *)(v2 != 3 ? (uint64_t)a1 + 36 : (uint64_t)a1 + 24);
        v4 = *(float_u *)(v2 == 3 ? (uint64_t)a1 + 20 : (uint64_t)a1 + 32);
        local_68 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_78, &local_58);
        v5 = v_fsub32x4(local_48, local_58);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < v8), (uint128_t)as_u32((v4 - v8) / (v3 - v4) + 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v1 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    }
    return v1;
}
