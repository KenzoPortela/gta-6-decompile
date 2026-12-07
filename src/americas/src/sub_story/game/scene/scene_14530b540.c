#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530b540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_14530b540(struct s_14530b540_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v9, v11, v12, v13;
    uint64_t v2, v3, v4, v6, v7, v16, v18, v24, v29;
    uint8_t v5, v10, v31;
    float v8, v14, v15;
    uint32_t v17, v21, v22, v23, v26, v27, v30;
    struct s_14530b540_33 *v19;
    struct s_14058f6b0_0 *v20;
    struct s_14530b540_34 *v25;
    struct s_14530b540_32 *v28;
    void *v32;
    uint8_t local_159;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    local_159 = a4;
    *(uint64_u *)local_158 = 0;
    sub_14520bce0(local_108);
    sub_144ec37c0(&local_118);
    *(ptr_u *)&local_158[8] = (void *)a1 + 32;
    v1 = local_118;
    v2 = 0;
    v3 = (uint64_t)local_158;
    v4 = (uint64_t)&local_158[3];
    v5 = 1;
    for (;;) {
        v6 = v2 * 6480;
        v7 = sub_14530b940(*(uint8_t *)(g_149e6a385 + v6), a3);
        if (__builtin_expect(!!(((uint8_t)v7 & local_159) != 1), 0)) {
            v8 = 0.0f;
        } else {
            v9 = *(uint128_t *)*(uint64_u *)&local_158[8];
            v10 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7;
            *(uint8_t *)v3 = v10 != 7;
            if (v10 == 7) {
                v8 = 0.0f;
            } else {
                v11 = v_fsub32x4(v9, *(uint128_u *)a1);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14));
                v16 = v2 << 2;
                if (v8 > *(float_u *)(g_149e504e8 + v16)) {
                    *(uint8_t *)(v3 + 1) = 1;
                    v17 = a1->f0x7c_32;
                    v18 = (uint64_t)v17 & 0x1ffff;
                    if (v18 != 0x1ffff) {
                        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                        if (v19 == NULL) {
                            v20 = NULL;
                        } else {
                            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                            v22 = v19->f0x30_32;
                            v20 = (struct s_14058f6b0_0 *)((((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v22) ^ v22)) != 0 ? 0 : v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64);
                        }
                    } else {
                        v20 = NULL;
                    }
                    if ((uint8_t)sub_14058f6b0(v20, a1->f0x98_32, a1->f0x9c_16) != 0) {
                        *(uint16_u *)(v3 + 2) = 257;
                    } else {
                        v23 = a1->f0x7c_32;
                        v24 = (uint64_t)v23 & 0x1ffff;
                        if (v24 != 0x1ffff) {
                            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
                            if (v25 != NULL) {
                                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                                if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                                    v27 = v25->f0x30_32;
                                    if ((v26 & v27) == v27) {
                                        if (v25->f0x0_64 != 0) goto L_b11;
                                    }
                                }
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_14530b950(a1->f0x80_64) != 0), 1)) {
                            if (*(float_u *)(g_149e504f0 + v16) >= as_f32((uint32_t)((uint128_t)a1->f0x48_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                *(uint16_u *)(v3 + 2) = 257;
                            }
                        }
                    }
                }
            }
        }
    L_b11:
        v28 = (void *)&g_149e68b80 + v6;
        v29 = 128;
        do {
            v30 = v28->f0x20_32;
            if (__builtin_expect(!!(v30 != a2), 0)) {
                if (v30 != -1) goto continue_14530b755;
            } else if (v28->f0x1c_32 != a3) goto continue_14530b755;
            v31 = *(uint8_t *)v4;
            v28->f0x1c_32 = a3;
            v28->f0x20_32 = a2;
            v28->f0x24_8 = v31;
            if (__builtin_expect(!!(v31 == 1), 0)) {
                v32 = *(ptr_u *)&local_158[8];
                v28->f0x18_f32 = v8;
                local_128 = *(uint128_t *)v32;
                v28->f0x10_32 = (uint32_t)sub_144e7a2f0(local_108, &local_128, 0.707f);
                local_148 = *(uint128_t *)v32;
                local_138 = v1;
                v28->f0x14_32 = (uint32_t)sub_144e7ade0(&local_138, &local_148);
                *(uint128_t *)v28 = *(uint128_t *)v32;
                break;
            }
            *(uint128_u *)((void *)v28 + 12) = 0;
            *(uint128_t *)v28 = 0;
            break;
        continue_14530b755:
            v28 = (void *)v28 + 48;
            v29 = v29 - 1;
        } while (v29 != 0);
        if ((v5 & 1) == 0) {
            *(uint32_u *)a5 = *(uint32_u *)local_158;
            return;
        }
        v2 = 1;
        v3 = (uint64_t)&local_158[4];
        v4 = (uint64_t)&local_158[7];
        v5 = 0;
    }
}

int8_t sub_14530b940(uint8_t a1, uint32_t a2)
{
    return ((a2 - 3 < 3) | a1) & 1;
}

uint64_t sub_14530b950(uint16_t a1)
{
    return sub_14530b970(sub_1450dd360(a1));
}

uint64_t sub_14530b970(struct s_14530b970_0 *a1)
{
    int8_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x8_8;
        if (v1 <= 23) {
            v2 = (uint32_t)0x9c41c0 >> (v1 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
