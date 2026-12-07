#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14517b210(struct s_14517b210_0 *a1)
{
    void *v1, *v9, *v14, *v18;
    uint8_t v2, v5;
    uint128_t v3, v4, v10;
    uint32_t v6, v7, v8, v12, v13, v19;
    uint64_t v11, v15, v16, v20;
    struct s_14517b210_35 *v17;
    uint8_t local_3c8[12];
    uint8_t local_3b8[12];
    uint8_t local_3a8[12];
    uint8_t local_398[12];
    uint8_t local_388[16];
    uint8_t local_370[24];
    uint8_t local_358[32];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[64];
    uint8_t local_278[104];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 48);
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v2, *(uint32_u *)(v1 + 156), local_278) == 0), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_278 << 4));
    }
    v4 = v_fmul32x4(v3, v3);
    if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        return;
    }
    v5 = *(uint8_t *)(v1 + 250);
    if (v5 > 14) {
        return;
    }
    v6 = (uint32_t)v5 & 0x1f;
    if (lshr32(0x718d, v6) & 1) {
        if (v5 > 11) {
            return;
        }
    } else if (!(lshr32(3680, v6) & 1)) {
        return;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v1) {
        v8 = v7 - a1->f0x4cc_32;
        if ((uint8_t)sub_14517b680(v1) == 0) {
            local_318 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_318, &local_308);
            local_328 = local_308;
            if (__builtin_expect(!!(v8 <= (40000.0f > as_f32((uint32_t)sub_14517b720(&local_328)) ? (uint32_t)1500 : 5000)), 1)) {
                return;
            }
            a1->f0x4cc_32 = v7;
            a1->f0x4bc_32 = 0;
            if ((uint8_t)((uint64_t)v5 - 7) > 253) {
                return;
            }
            v9 = (void *)a1 + 1212;
            goto L_b13;
        }
    }
    a1->f0x4cc_32 = v7;
    a1->f0x4bc_32 = 0;
    v9 = (void *)a1 + 1212;
L_b13:
    local_338 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_338, local_388);
    v10 = VCALL(v1, 66)(v1, local_388);
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_278[32] = *(uint128_t *)local_388;
    *(uint32_u *)&local_278[48] = v10;
    *(uint32_u *)&local_278[52] = !(0.0f >= as_f32((uint32_t)v10));
    *(uint8_t *)&local_278[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)&g_14ab77658;
    *(ptr_u *)&local_370[16] = local_358;
    *(uint64_u *)&local_370[8] = 4;
    *(ptr_u *)local_370 = (void *)&g_146546340;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[60] = 0;
    *(uint64_u *)&local_278[76] = 0;
    *(uint32_u *)&local_278[84] = 4;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_278[96] = v11;
    sub_145024b40(local_278, local_370);
    if (__builtin_expect(!!(*(uint32_u *)&local_370[12] != 0), 0)) {
        *(uint64_u *)&local_2f8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[56] = 0x3f8000003f800000;
        *(uint128_t *)local_2f8 = 0;
        sub_144dc8470(v1, local_3c8, local_2f8, 0);
        v12 = *(uint32_u *)&local_388[8];
        v13 = *(uint32_u *)&local_370[12];
        *(uint32_u *)&local_3c8[8] = v12;
        *(uint32_u *)&local_3b8[8] = v12;
        *(uint32_u *)&local_3a8[8] = v12;
        *(uint32_u *)&local_398[8] = v12;
        if (v13 != 0) {
            v14 = *(ptr_u *)&local_370[16];
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            for (;;) {
                v17 = *(ptr_u *)(v14 + v16);
                v18 = (void *)v17->f0x18_64;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_3c8)   == 0), 0)) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_3b8)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_3a8)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_398)   == 0) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 15))(v18, local_3c8, local_3b8, 0)   == 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 15))(v18, local_3b8, local_3a8, 0)   == 0) {
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 15))(v18, local_3a8, local_398, 0)   == 0) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 15))(v18, local_398, local_3c8, 0)   == 0) goto L_b29;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (sub_144f93d60(v17->f0x24_32, v17->f0x28_64, 194) != 0) {
                    v19 = *(uint32_u *)v9;
                    if (v19 <= 2) {
                        a1->f0x4bc_32 = v19 + 1;
                        *(uint32_u *)((void *)a1 + ((uint64_t)v19 << 2) + 1216) = v17->f0x14_32;
                    }
                }
            L_b29:
                v16 = v16 + 8;
                if (v15 == v16) break;
            }
        }
    }
    *(uint32_u *)&local_370[12] = 0;
    v20 = *(uint64_u *)&local_370[16];
    if ((uint64_t)local_358 != v20 && v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

int8_t sub_14517b680(void *a1)
{
    struct s_14517b680_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_149251b28;
    v4 = *(uint32_u *)&g_149251b24;
    v5 = v4 + v3;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v6 = v3;
        return ((int32_t)(v6 - v3) > -1) & (v6 != v5);
    }
    v7 = v2 & 0x1ffff;
    v8 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = *(uint32_u *)&g_149251b20;
    v6 = v3;
    v10 = v4;
    do {
        if (*(uint32_u *)(g_149251b30 + (uint64_t)(v6 - (v6 < v9 ? 0 : v9)) * 12) == v8) {
            return ((int32_t)(v6 - v3) > -1) & (v6 != v5);
        }
        v6 = v6 + 1;
        v10 = v10 - 1;
    } while (v10 != 0);
    v6 = v5;
    return ((int32_t)(v6 - v3) > -1) & (v6 != v5);
}

uint128_t sub_14517b720(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x7f7fffff;
    } else {
        v3 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v4 = v_fsub32x4(local_28, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    }
    return v2;
}
