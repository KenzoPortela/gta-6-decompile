#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140f5e240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int8_t sub_140f5e240(void)
{
    sub_140f5e250();
    return 1;
}

void sub_140f5e250(void)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v11;
    uint8_t v6;
    bool v8;
    uint64_t v12, v16, v19, v20, v21, v24, v25, v28;
    uint16_t v13, v23, v31;
    void *v14, *v15, *v22, *v32;
    struct s_1450cb0e0_0 *v17;
    int32_t v18;
    struct s_1450cb0e0_0 *v26;
    uint32_t v27, v30;
    struct s_144e7de50_0 *v29;
    struct s_1450cb0e0_0 *v33;
    uint64_t local_e0;
    uint8_t local_d8[96];

    v1 = *(uint128_t *)&g_149e2a940;
    v2 = *(uint128_t *)&g_149e2a930;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v1)) & 7) != 0) {
        return;
    }
    v3 = *(uint128_t *)&g_149e2a920;
    v4 = *(uint128_t *)&g_149e2a900;
    v5 = *(uint128_t *)&g_149e2a8f0;
    v6 = *(uint32_u *)&g_149e2abd4;
    ((void (*)(FD_ANYARGS))sub_140448070)(  &v7);
    v8 = f32_unordered(as_f32((uint32_t)v7), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v7), 0.0f) || v8) {
        return;
    }
    if (*(uint64_u *)&g_14ab43660 != 0) {
        return;
    }
    v9 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), 0.5f, 20.0f));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if ((v6 & 1) == 0) {
        v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v11 = v_shuffle32x4(v_fmuladd32x4(v10, v5, v_fmuladd32x4(v4, u128(0x41a0000041a00000, 0x41a0000041a00000), v3)), 0x41200000, 0, 1, 2, 4);
    v12 = *(uint64_u *)&g_149e52030;
    *(uint128_t *)local_d8 = v_fadd32x4(v11, u128(0xc1200000c1200000, 0xc1200000c1200000));
    *(uint128_t *)&local_d8[16] = v_fadd32x4(v11, u128(0x4120000041200000, 0x4120000041200000));
    *(uint128_t *)&local_d8[32] = v11;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0x100000000;
    sub_1404cfaa0(&g_149e2a980, v12, local_d8, 18, &g_14aad4060, 1, 3, 30, 1, 2);
    sub_1452d0140((uint8_t)*(uint32_u *)&g_149e2a9ec, *(uint64_u *)&g_149e2abc0);
    *(uint32_u *)&g_149e2abd4 = *(uint32_u *)&g_149e2abd4 + 1;
    v13 = *(uint16_u *)&g_149e2a972;
    v14 = *(ptr_u *)&g_149e2a968;
    if (v13 != 0) {
        v15 = v14;
        v16 = (uint32_t)v13 << 3;
        do {
            v17 = *(ptr_u *)v15;
            if (v17 != NULL) {
                sub_1450cb0e0(v17, v15);
            }
            *(uint64_u *)v15 = 0;
            v15 = v15 + 8;
            v16 = v16 - 8;
        } while (v16 != 0);
    }
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_149e2a968 = 0;
    *(uint32_u *)&g_149e2a970 = 0;
    v18 = *(uint32_u *)&g_149e2aa34;
    if (v18 == 0) {
        return;
    }
    v19 = (int64_t)v18 << 3;
    v20 = sub_144d9c140(8, v19);
    v21 = 0;
    do {
        v22 = (void *)(v20 + v21);
        if (v22 != NULL) {
            *(uint64_u *)v22 = 0;
        }
        v21 = v21 + 8;
    } while (v19 != v21);
    v23 = *(uint16_u *)&g_149e2a972;
    if (v23 != 0) {
        v24 = 0;
        v25 = (uint32_t)v23 << 3;
        do {
            v26 = *(ptr_u *)v24;
            if (v26 != NULL) {
                sub_1450cb0e0(v26, v24);
            }
            *(uint64_u *)v24 = 0;
            v24 = v24 + 8;
            v25 = v25 - 8;
        } while (v25 != 0);
    }
    v27 = *(uint32_u *)&g_149e2aa34;
    *(uint16_u *)&g_149e2a972 = v18;
    *(uint64_u *)&g_149e2a968 = v20;
    if (v27 == 0) {
        return;
    }
    v28 = 0;
    do {
        v29 = *(ptr_u *)(*(uint64_u *)&g_149e2aa38 + (v28 << 3));
        v30 = *(uint32_u *)(sub_144e7de50(v29, 0xffffffff) + 224);
        if ((uint32_t)sub_144e66270(v30) == 0) goto continue_b30;
        local_e0 = (uint64_t)v29;
        sub_1450caf90(v29, &local_e0);
        v31 = *(uint16_u *)&g_149e2a970;
        *(uint16_u *)&g_149e2a970 = v31 + 1;
        v32 = (void *)(((uint32_t)v31 << 3) + *(uint64_u *)&g_149e2a968);
        if ((void *)v32 != &local_e0) {
            sub_145302dc0(v32, local_e0);
        }
        v33 = (struct s_1450cb0e0_0 *)local_e0;
        if (v33 != NULL) {
            sub_1450cb0e0(v33, &local_e0);
        }
    continue_b30:
        v28 = v28 + 1;
    } while (v28 < *(uint32_u *)&g_149e2aa34);
    return;
}
