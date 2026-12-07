#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f353c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

void *sub_142f353c0(void *a1, struct s_142f353c0_1 *a2)
{
    void *v1, *v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2->f0x20_64 == 0) {
        v1 = NULL;
    } else {
        v2 = a1 + 0x3d90;
        local_18 = *(uint128_t *)a2;
        local_28 = *(uint128_t *)((void *)a2 + 16);
        v1 = (uint8_t)sub_142f354f0(v2, &local_18, &local_28) != 0 ? v2 : NULL;
    }
    return v1;
}

int32_t sub_142f35420(uint32_t a1)
{
    uint64_t rdi;
    struct s_142f35420_32 *v1;
    int32_t v2, v17;
    uint64_t v3, v14, v15, v16;
    void *v4, *v5, *v7;
    uint32_t v6, v8, v9, v10, v11, v12, v13;

    sub_140004b40(&g_147efbf08);
    v1 = *(ptr_u *)&g_1492defb0;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(&g_147efbf08);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147efbf08);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = v4 + 816;
    v8 = 0;
    v9 = 0;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v10 = v9 & 0x1ffff;
        v11 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v11 << 2)) & v6) != 0) goto continue_142f354b6;
        v12 = v1->f0x8_32;
        v13 = *(uint32_u *)(v4 + v11 * v12 + 812);
        if (v13 == 0) goto continue_142f354b6;
        v14 = (uint64_t)v13 << 2;
        v15 = v12 * v10 + (uint64_t)v7;
        v16 = 0;
        do {
            if (*(uint32_u *)(v15 + v16) == a1) {
                sub_144d9dab0(&g_147efbf08);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v16 = v16 + 4;
        } while (v14 != v16);
    continue_142f354b6:
        v17 = v8 + 1;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v17 < v2);
        v8 = v17;
        v9 = v10 + 1;
    } while (v8 != (uint32_t)v2);
    sub_144d9dab0(&g_147efbf08);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_142f354f0(struct s_140f3a7b0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v19, v23;
    uint64_t v2, v13, v18, v20;
    void *v3, *v9, *v10, *v15, *v26;
    struct s_142f354f0_32 *v4;
    uint16_t v5, v16, v22;
    bool v7, v8;
    uint8_t v11, v24, v25;
    uint128_t v12, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_142f354f0_33 *v14;
    float v17;
    struct s_142f354f0_34 *v21;
    uint32_t local_12c;
    uint128_t local_128;
    uint8_t local_118[116];

    local_128 = *(uint128_t *)a2;
    sub_14513b9d0(local_118, &local_128, 15.0f);
    *(uint32_u *)&local_118[88] = (*(uint32_u *)&local_118[88] | *(uint32_u *)&g_14a03165c) & 0xffffe7ff;
    if ((uint8_t)sub_14513b900(local_118) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&local_118[112];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        return 0;
    }
    if ((uint32_t)v2 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(ptr_u *)(v3 + (v2 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5 || (v7 | v8) == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9 + (uint64_t)v6 * 52;
    v11 = *(uint8_t *)(v10 + 44);
    if (v11 == 0) {
        return 0;
    }
    v12 = *(uint128_t *)a3;
    v13 = *(int16_u *)(v10 + 38);
    v14 = *(ptr_u *)(v3 + ((uint64_t)*(uint16_u *)(v10 + 20) << 3) + 3120);
    v15 = (void *)v14->f0x10_64;
    local_12c = ((uint64_t)v14 & 0xffffffffffff0000) | 0xffff;
    v16 = 0xffff;
    v17 = 0.0f;
    v18 = v11;
    do {
        v19 = *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v13 << 5) + 4);
        v20 = (uint64_t)v19 & 0xffff;
        if (v20 == 0xffff || (uint32_t)v20 > 4799) goto continue_b19;
        v21 = *(ptr_u *)(v3 + (v20 << 3) + 3120);
        if (v21 == NULL) goto continue_b19;
        v22 = v21->f0x8_16;
        v23 = v19 >> 16;
        v24 = v22 != 0;
        v25 = v21->f0x48_16 != 0;
        if (v23 >= v22) goto continue_b19;
        if ((v24 | v25) == 0) goto continue_b19;
        v26 = (void *)v21->f0x0_64;
        if (v26 == NULL) goto continue_b19;
        v27 = v_fsub32x4(*(uint128_u *)(v26 + (uint64_t)v23 * 52), *(uint128_u *)v10);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30);
        if ((~(uint8_t)movemask32x4(v31) & 7) != 0) goto continue_b19;
        v32 = rsqrtps(v30);
        v33 = v_shuffle32x4(v_fmul32x4(v_select32x4(v31, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27), 0x3f80000000000000), v12), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (v16 == 0xffff || as_f32((uint32_t)v35) > v17) {
            local_12c = v23;
            v16 = v19;
            v17 = as_f32((uint32_t)v35);
        }
    continue_b19:
        v13 = v13 + 1;
        v18 = v18 - 1;
    } while (v18 != 0);
    if (v16 != 0xffff) {
        sub_140f3a7b0(a1, v1, v16 | (local_12c << 16));
        return 1;
    }
    return 0;
}
