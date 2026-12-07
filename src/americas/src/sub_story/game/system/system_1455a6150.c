#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455a6150.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d20.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/system/system_140673090.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8fe50.h"

void sub_1455a6150(struct s_1455a6150_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    float v2, v28;
    struct s_1455a6150_32 *v3, *v10;
    struct s_1455a6150_38 *v4;
    struct s_1455a6150_35 *v5, *v13;
    uint32_t v6, v7, v21, v29, v30;
    struct s_1455a6150_39 *v8;
    struct s_1400f7d20_0 *v9;
    struct s_1455a6150_33 *v11;
    uint128_t v12, v17, v18, v19, v20, v22, v26;
    uint16_t v14;
    struct s_1455a6150_37 *v15;
    uint64_t v16, v24;
    void *v23, *v25, *v27, *v32;
    struct s_1455a6150_36 *v31;
    struct s_144e4bf10_0 *v33;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a6;
    v2 = f32_max_x86(0.0f, f32_fma(-a4, as_f32(a5), a1->f0x60d4_f32));
    a1->f0x60d4_f32 = v2;
    if ((a1->f0x74_8 & 2) != 0) {
        v3 = (struct s_1455a6150_32 *)a1->f0x88_64;
        v4 = (struct s_1455a6150_38 *)sub_144e36e50(a1->f0x98_64);
        v5 = *(ptr_u *)(v3->f0x2c8_64 + 16);
        if (v4 == NULL) {
            sub_144f902b0((void *)v5 + 8, &local_78);
            *(uint128_t *)local_68 = local_78;
        } else {
            v6 = v4->f0x28_32;
            if (v6 == 0) {
                sub_144f902b0((void *)v5 + 8, &local_78);
                *(uint128_t *)local_68 = local_78;
            } else {
                v7 = v5->f0x28_32;
                v8 = *(ptr_u *)(v4->f0x20_64 + ((uint64_t)(v7 % v6) << 3));
                for (; v8 != NULL; v8 = v8->f0x10_64) {
                    if (v7 != v8->f0x0_32) continue;
                    v9 = (struct s_1400f7d20_0 *)v8->f0x8_64;
                    sub_144f902b0((void *)v5 + 8, &local_78);
                    if (v9 == NULL) {
                        *(uint128_t *)local_68 = local_78;
                        v2 = *(float_u *)&local_68[4] * 1.05f;
                        a1->f0x60d4_f32 = v2;
                        goto L_b1;
                    }
                    local_58 = local_78;
                    sub_1400f7d20(v9, local_68, &local_58);
                    v2 = *(float_u *)&local_68[4] * 1.05f;
                    a1->f0x60d4_f32 = v2;
                    goto L_b1;
                }
                sub_144f902b0((void *)v5 + 8, &local_78);
                *(uint128_t *)local_68 = local_78;
            }
        }
        v2 = *(float_u *)&local_68[4] * 1.05f;
        a1->f0x60d4_f32 = v2;
    }
L_b1:
    if (v1 == 0) {
        return;
    }
    v10 = (struct s_1455a6150_32 *)a1->f0x88_64;
    v11 = (struct s_1455a6150_33 *)sub_144e36e50(a1->f0x98_64);
    v12 = *(uint128_t *)a2;
    v13 = *(ptr_u *)(v10->f0x2c8_64 + 16);
    v14 = v13->f0x10_16;
    if (v14 != 0) {
        v15 = (struct s_1455a6150_37 *)v13->f0x8_64;
        v16 = (uint64_t)v14 - 1;
        v17 = *(uint128_t *)((void *)v15 + ((uint64_t)(uint32_t)v16 << 5) + 16);
        if (v14 != 1) {
            v18 = v15->f0x20_32;
            v19 = *(uint128_t *)&v15->f0x20_32;
            v20 = *(uint128_t *)((void *)v15 + 48);
            if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v21 = *(uint128_t *)v15;
                v22 = v20;
                v20 = *(uint128_t *)((void *)v15 + 16);
            } else {
                v23 = (void *)v15 + 80;
                v21 = v19;
                for (;;) {
                    v24 = v16 - 1;
                    if (v16 == 1) goto L_b7;
                    v25 = v23 - 16;
                    v26 = *(uint32_u *)v25;
                    v19 = *(uint128_t *)v25;
                    v22 = *(uint128_t *)v23;
                    v23 = v23 + 32;
                    if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v16 = v24;
                    v21 = v19;
                    v20 = v22;
                }
            }
            v17 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fsub32x4(v12, v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0))), v_fsub32x4(v22, v20), v20);
        }
    } else {
        v27 = (void *)v13->f0x20_64;
        if (v27 == NULL) {
            v17 = 0;
        } else {
            v17 = *(uint128_t *)v27;
        }
    }
L_b7:
    if (v11 == NULL) {
        v28 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        a1->f0x60d4_f32 = f32_max_x86(v28 * 1.05f, v2);
        return;
    }
    v29 = v11->f0x28_32;
    if (v29 == 0) {
        v28 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        a1->f0x60d4_f32 = f32_max_x86(v28 * 1.05f, v2);
        return;
    }
    v30 = v13->f0x28_32;
    v31 = *(ptr_u *)(v11->f0x20_64 + ((uint64_t)(v30 % v29) << 3));
    if (v31 == NULL) {
        v28 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        a1->f0x60d4_f32 = f32_max_x86(v28 * 1.05f, v2);
        return;
    }
    v32 = a3 + 944;
    while (v30 != v31->f0x0_32) {
        v31 = (struct s_1455a6150_36 *)v31->f0x10_64;
        if (v31 == NULL) {
            v28 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            a1->f0x60d4_f32 = f32_max_x86(v28 * 1.05f, v2);
            return;
        }
    }
    v33 = (struct s_144e4bf10_0 *)v31->f0x8_64;
    if (v33 != NULL) {
        local_78 = v12;
        local_58 = v17;
        sub_144e4bf10(v33, local_68, &local_58, &local_78, v32);
        v28 = *(float_u *)&local_68[4];
        a1->f0x60d4_f32 = f32_max_x86(v28 * 1.05f, v2);
        return;
    }
    v28 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    a1->f0x60d4_f32 = f32_max_x86(v28 * 1.05f, v2);
    return;
}
