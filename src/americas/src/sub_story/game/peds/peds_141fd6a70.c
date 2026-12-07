#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd6a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142d5ca90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

uint64_t sub_141fd6a70(void)
{
    struct s_141fd6a70_33 *v1;
    struct s_141fd6a70_32 *v2;
    uint32_t v3, v4, v5, v9, v22, v23, v24;
    void *v6, *v8, *v25, *v26;
    uint64_t v7, v21, v27;
    struct s_141fd6a70_37 *v10;
    uint128_t v11, v12, v13, v14, v28, v29, v30;
    float v15, v16, v17;
    int64_t v18;
    uint8_t v19;
    struct s_141fd6a70_38 *v20;
    uint32_t local_d4;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141fd6a70_33 *)sub_1452e9040(*(uint32_u *)&g_147c32068);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fd6a70_33 *)sub_1452e9060(67);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fd6a70_33 *)sub_1452e9060(80);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fd6a70_33 *)sub_145226dc0(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x660_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(*(uint64_u *)((void *)v1 + 40) + ((uint64_t)v4 << 2));
    if ((~v5 & *(uint32_u *)((void *)v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = v4 * *(uint32_u *)((void *)v1 + 8);
    v1 = (struct s_141fd6a70_33 *)sub_142d5ca90(&g_14a94b648);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fd6a70_33 *)sub_144da6540(v2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)((void *)v1 + 4216);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)&g_147c31f51 == 0) {
        if (*(uint32_u *)((void *)v1 + 404) < *(uint32_u *)&g_14a94b660) {
            return (uint64_t)v1;
        }
        *(uint8_t *)&g_147c31f51 = 1;
    }
    v8 = v6 + v7;
    v9 = *(uint32_u *)((void *)v1 + 396);
    local_d4 = 0x15914f92;
    if (v9 != 0) {
        return sub_142d49600(v8, v2, local_d4, 0);
    }
    *(uint8_t *)&g_147c31f51 = 0;
    v10 = (struct s_141fd6a70_37 *)sub_145226dc0(*(uint32_u *)(v8 + 156));
    if (v10 == NULL) {
        local_d4 = 0xe34b0839;
    } else {
        local_a8 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_a8, &local_98);
        v11 = local_98;
        v12 = v_fsub32x4(v11, *(uint128_u *)((void *)v10 + 1856));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
        v18 = (uint32_t)sub_144dc06c0(v10->f0x750_32);
        local_d4 = 0xe34b0839;
        if (!(v17 * 1000.0f / (float)v18 > *(float_u *)&g_14a94b664)) {
            return sub_142d49600(v8, v2, local_d4, 0);
        }
        v19 = v10->f0x723_8;
        if (v19 == 0) {
            return sub_142d49600(v8, v2, local_d4, 0);
        }
        v20 = *(ptr_u *)&g_14abb6918;
        *(uint64_u *)local_d0 = 0;
        v21 = 0;
        do {
            v22 = *(uint32_u *)((void *)v10 + (v21 << 2) + 1752);
            if (v22 == 0x1ffff) goto continue_b28;
            v23 = v22 & 0x1ffff;
            v24 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v23 << 2));
            if ((~v24 & v20->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b28;
            v25 = (void *)v20->f0x0_64;
            if (v25 == NULL) goto continue_b28;
            v26 = v25 + v23 * v20->f0x8_32;
            v27 = sub_1453d8230(*(uint32_u *)(v26 + 156));
            if ((uint8_t)v27 == 0) {
                local_c8 = *(uint128_t *)(v26 + 112);
                sub_144dc3790(&local_c8, &local_b8);
                v28 = local_b8;
                *(uint64_u *)local_d0 = (v27 & 0xffffffffffffff00) | 1;
                v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v28, v11), v12), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.0f) {
                    return sub_142d49600(v8, v2, local_d4, 0);
                }
            }
        continue_b28:
            v21 = v21 + 1;
        } while (v19 != v21);
        local_d4 = (*(uint8_t *)local_d0 & 1) != 0 ? (uint32_t)0x4b8c04b7 : 0xe34b0839;
    }
    return sub_142d49600(v8, v2, local_d4, 0);
}
