#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f37e20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int8_t sub_142f37e20(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v9, v12;
    void *v2, *v8, *v15, *v16, *v19;
    struct s_142f37e20_32 *v3;
    uint16_t v4, v11;
    bool v6, v7, v13, v14;
    struct s_142f37e20_33 *v10;
    uint128_t v17, v18;
    uint64_t v20, v21;
    float v22, v23;
    uint8_t v24, v25;
    int32_t v26;
    uint16_t local_ca;
    uint128_t local_c8;
    uint8_t local_b8[45];
    uint128_t local_68;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (v5 >= v4) {
        return 0;
    }
    if ((v6 | v7) == 0) {
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = a3 & 0xffff;
    if (v9 == 0xffff || v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)(v2 + ((uint64_t)v9 << 3) + 3120);
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x8_16;
    v12 = a3 >> 16;
    v13 = v11 != 0;
    v14 = v10->f0x48_16 != 0;
    if (v12 >= v11 || (v13 | v14) == 0) {
        return 0;
    }
    v15 = (void *)v10->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = v8 + (uint64_t)v5 * 52;
    v17 = *(uint128_u *)v16;
    sub_1451b6b10(v2, &local_c8, v16, v15 + (uint64_t)v12 * 52);
    sub_1403781b0(local_b8);
    v18 = local_c8;
    *(uint128_t *)local_b8 = v17;
    *(uint128_t *)&local_b8[16] = v18;
    *(uint8_t *)&local_b8[44] = 0;
    *(uint32_u *)&local_b8[32] = 0x41a00000;
    if ((uint8_t)sub_140378120(local_b8) == 0) {
        v19 = *(ptr_u *)&g_14a9e88c0;
        local_ca = 0xffff;
        v20 = sub_140c46310(v19, a2, a3, &local_ca);
        if ((uint8_t)v20 == 0) {
            return v20;
        }
        v21 = *(uint64_u *)(*(uint64_u *)(v19 + ((uint64_t)*(uint16_u *)(v16 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(*(int16_u *)(v16 + 38) + (int32_t)(int16_t)local_ca) << 5);
        if ((*(uint8_t *)(v21 + 20) & 0x20) != 0) {
            v22 = *(float_u *)(v21 + 8) * 0.5f;
        } else {
            v23 = *(float_u *)(v21 + 8);
            v24 = *(uint8_t *)(v21 + 27);
            v25 = *(uint8_t *)(v21 + 26);
            if (v24 == 0) {
                v26 = v25;
            } else {
                if (v25 != 0) {
                    v22 = f32_fma(*(float_u *)(v21 + 12), 0.5f, v23 * (float)(int32_t)(uint32_t)v24);
                    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), local_c8, v17);
                    return v20;
                }
                v26 = v24;
            }
            v22 = (float)v26 * 0.5f * v23;
        }
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), local_c8, v17);
        return v20;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_68)) & 7) != 0) {
        *(uint128_t *)a1 = local_68;
        return ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
