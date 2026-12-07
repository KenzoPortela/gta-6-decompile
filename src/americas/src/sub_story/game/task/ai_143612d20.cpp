#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143612d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/system/system_140b034b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8b4e0.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/system/system_143adee00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t class_1464767b0::vf5()
{
    struct s_143612d20_32 *v1;
    uint32_t v2, v10;
    struct s_143612d20_33 *v3;
    void *v4;
    uint128_t v5, v6, v7, v8, v9;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint8_t local_178[56];
    uint8_t local_128[64];
    uint8_t local_e8[160];

    v1 = (struct s_143612d20_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143612d20_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        return 0;
    }
    local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_228, &local_258);
    v4 = ((char *)((void *)v3)) + 1840;
    sub_140b034b0(v2, v4);
    sub_143adee00(((struct s_143adee00_0 *)(local_178)), v1);
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 1872);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v6 = v_fsub32x4(local_258, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = v5;
    sub_140b8ba40(local_e8, ((struct s_1401ec2b0_35 *)(local_128)), ((void *)(&g_146168510)));
    memcpy(local_218, local_e8, 160);
    *(ptr_u *)&local_178[8] = local_218;
    *(uint64_u *)&local_178[16] = 0;
    *(uint128_t *)&local_178[32] = 0;
    *(uint64_u *)&local_178[48] = 0x4000000040000000;
    v3->f0x10a8_32 = 0x40000000;
    sub_140b8b4e0(((struct s_140b8b500_0 *)(v4)), ((struct s_140060340_1 *)(local_178)));
    if ((uint8_t)sub_140b8c1b0(((struct s_140b8b500_0 *)(v4))) != 0) {
        return 0;
    }
    if ((v3->f0x2154_8 & 2) != 0) {
        v3->f0xf7c_32 = 0;
        sub_14045ca60(this, local_218, ((struct s_14045d1c0_0 *)(v4)));
        v3->f0x718_32 = *(uint32_u *)&g_14abbef40;
        sub_140aa1530(v3, 0);
    } else {
        v9 = *(uint128_t *)(((char *)((void *)this)) + 48);
        local_248 = *(uint128_t *)&local_218[48];
        local_238 = v9;
        if ((uint8_t)sub_143612f60(&local_238, &local_248) == 0) {
            return 0;
        }
        v3->f0xf7c_32 = 0;
        sub_14045ca60(this, local_218, ((struct s_14045d1c0_0 *)(v4)));
        v10 = *(uint32_u *)&g_14abbef40;
        v3->f0x718_32 = v10;
    }
    return 1;
}

int8_t sub_143612f60(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        return 1;
    }
    v2 = v_fsub32x4(v1, *(uint128_u *)a2);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 1e-6f;
}
