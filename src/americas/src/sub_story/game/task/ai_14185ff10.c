#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14185ff10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1404550b0.h"
#include "americas/src/sub_story/game/task/ai_140fda0c0.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_14185ff10(struct s_14185ff10_0 *a1, struct s_14185ff10_1 *a2, void *a3, float a4)
{
    void *v1, *v2;
    struct s_14185ff10_32 *v3;
    struct s_14185ff10_33 *v4;
    struct s_14185ff10_34 *v5;
    struct s_140fda0c0_1 *v6;
    uint64_t v7;
    bool v8;
    float v9;
    uint128_t v10, v11, v12, v13;
    v256_t v14;
    uint32_t local_14c;
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint8_t local_c8[64];

    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(a3 + 8) = 0;
    v1 = a3 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    *(uint64_u *)(a3 + 32) = 0;
    *(uint64_u *)(a3 + 40) = 0x3f800000;
    v2 = a3 + 48;
    *(uint128_t *)v2 = 0;
    v3 = (struct s_14185ff10_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14185ff10_33 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14185ff10_34 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v5 == NULL || a1->f0x20_64 == 0) {
        return 0;
    }
    v6 = (struct s_140fda0c0_1 *)VCALL(a1, 18)(a1);
    if (v6 == NULL) {
        return 0;
    }
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    if ((uint8_t)sub_140fda0c0(v4, v6, local_c8, 0) == 0) {
        return 0;
    }
    sub_1418927b0(v5->f0x18_32, v5->f0x20_64, &local_14c, v4->f0x38_32, 0);
    v7 = local_14c;
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_108[48] = 0;
    if ((uint8_t)sub_141892950(v5, local_108, v7, 0) == 0) {
        return 0;
    }
    v8 = f32_unordered(a4, 3.4028235e38f);
    if (f32_lessgreater(a4, 3.4028235e38f) || v8) {
        v9 = a4;
    } else {
        v9 = v4->f0x18c_f32;
    }
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(uint128_t *)&local_148[48] = 0;
    sub_1404550b0(local_c8, local_108, (void *)a2 + 64, local_148, v9);
    v10 = *(uint128_t *)local_148;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_148[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v11 = *(uint128_t *)&local_148[48];
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
                v14 = *(v256_u *)local_148;
                *(v256_u *)v1 = *(v256_u *)&local_148[16];
                *(v256_u *)a3 = v14;
                *(uint128_t *)v2 = v13;
                return 1;
            }
        }
    }
    return 0;
}
