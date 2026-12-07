#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c1010.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/audio/audio_1453c8130.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d87f0.h"

void sub_14079ccc0(void)
{
    sub_14079ce40();
    sub_1453c8130(); return;
}

int8_t sub_14079cce0(struct s_14079cce0_0 *a1)
{
    struct s_14079cce0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_1450c1010(a1) == 0) {
        return 0;
    }
    if (*(uint64_u *)&g_14ab56e38 != 0) {
        if ((uint8_t)sub_14517b680(a1) != 0) {
            return 0;
        }
    }
    v1 = (struct s_14079cce0_32 *)sub_144f855e0(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0) {
        if ((uint8_t)sub_14550d270(a1) != 0) {
            v2 = sub_1452efd70(a1->f0x9c_32);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

float sub_14079cd40(void)
{
    float v1, v5, v6, v7, v8;
    uint64_t v2;
    uint32_t v3;
    int64_t v4;

    v1 = *(float_u *)&g_14a15e018;
    v2 = sub_14079ce10();
    v3 = *(uint32_u *)&g_146ab4cac;
    v4 = v3 - (uint32_t)v2;
    if (v3 > (uint32_t)v2) {
        v5 = f32_max_x86(0.5f, (float)v4 / (float)(int64_t)(uint64_t)v3) * *(float_u *)&g_146ab4ccc;
        v6 = *(float_u *)&g_146ab4ce8;
        if (!(v5 > v6)) {
            v5 = v6;
            v7 = v1 * 0.0125f;
            v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
            return 1.0f / f32_max_x86(1.0f, f32_max_x86(f32_max_x86(1.0f, v8 * v8 * 22.0f * v8), v5) * 0.25f);
        }
    } else {
        v5 = 1.0f;
    }
    *(float_u *)&g_146ab4ce8 = v5;
    v7 = v1 * 0.0125f;
    v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
    return 1.0f / f32_max_x86(1.0f, f32_max_x86(f32_max_x86(1.0f, v8 * v8 * 22.0f * v8), v5) * 0.25f);
}

int32_t sub_14079ce10(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_146ab4ca4;
    v2 = v1 - (uint32_t)sub_14079ce30();
    return v2;
}

int32_t sub_14079ce30(void)
{
    return *(uint32_u *)&g_14a210da8;
}

void sub_14079ce40(void)
{
    void *v1, *v13, *v14;
    int32_t v2;
    uint128_t v3, v15, v16, v17;
    uint32_t v4, v6, v7, v9, v11, v12;
    uint64_t v5, v8, v21;
    struct s_14079ce40_32 *v10;
    float v18, v19, v20;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, &local_b8);
    v2 = *(uint32_u *)&g_149251b24 - 1;
    if (v2 <= -1) {
        return;
    }
    v3 = local_b8;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = (uint32_t)v2;
    for (;;) {
        v6 = *(uint32_u *)&g_149251b20;
        v7 = *(uint32_u *)&g_149251b28 + (uint32_t)v5;
        v8 = (uint64_t)(v7 - (v7 < v6 ? 0 : v6)) * 12;
        v9 = *(uint32_u *)(g_149251b30 + v8);
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v13 + v11 * v10->f0x8_32;
                        local_c8 = *(uint128_t *)(v14 + 112);
                        sub_144dc3790(&local_c8, local_d8);
                        v15 = v_fsub32x4(*(uint128_t *)local_d8, v3);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                        if (10000.0f > v18) {
                            *(uint32_u *)(g_149251b34 + v8) = v4;
                            goto L_b10;
                        }
                        if ((uint8_t)(*(uint8_t *)(v14 + 250) - 9) < 3) {
                            v19 = 2.0f;
                        } else if ((uint8_t)sub_144dd09f0(*(uint32_u *)(v14 + 156)) == 0) {
                            v19 = 1.0f;
                        } else {
                            v19 = 2.0f;
                        }
                        v20 = f32_fma(f32_sqrt(v18), 0.002f, -0.2f);
                        if (v4 - *(uint32_u *)(g_149251b34 + v8) <= (uint32_t)f32_to_i64_trunc(v19 * as_f32((uint32_t)v_select32x4(insert128(0x3b03126f, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x482fc800482fc800, 0x482fc800482fc800), insert128(0xc7ea6000, as_u32(f32_fma(f32_min_x86(1.0f, v20), -120000.0f, 180000.0f)), 0, 32))))) goto L_b10;
                    }
                }
            }
            *(ptr_u *)local_d8 = (void *)g_149251b30;
            *(uint32_u *)&local_d8[8] = v6;
            *(uint32_u *)&local_d8[12] = v7;
            sub_1456d87f0(local_a8, local_d8);
        }
    L_b10:
        v21 = (uint32_t)(v5 - 1);
        if ((int32_t)v5 < 1) break;
        v5 = v21;
    }
    return;
}
