#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140193380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/system/system_140da0300.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/system/system_1454f0e50.h"

int32_t sub_140193380(void *a1, uint32_t a2, uint32_t a3)
{
    int64_t rsi;
    uint64_t v1, v2, v5, v8, v11, v22;
    void *v3, *v6, *v7, *v9;
    uint32_t v4, v10;
    uint128_t v12, v13, v14, v15, v18, v19;
    float v16, v17, v20, v21;

    if (a3 == 0) {
        return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    }
    v1 = a2;
    v2 = *(uint64_u *)(a1 + (v1 << 3) + 8);
    if (v2 == 0) {
        return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    }
    v3 = a1 + (v1 << 2) + 288;
    v4 = *(uint32_u *)v3;
    if ((v4 & 0x1fffffff) == 0) {
        if (sub_144f66960(v2) == 0) {
            return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
    } else {
        v5 = (uint64_t)*(uint32_u *)sub_140037af0(v4) & 0x3ffff;
        if (v5 == 0) {
            v6 = (void *)&g_1498cc220;
        } else {
            v7 = *(ptr_u *)&g_1498cc2d8;
            v8 = (uint32_t)(v5 * 3) << 4;
            for (;;) {
                v9 = v7 + v8;
                v10 = (((uint32_t)*(uint8_t *)(v9 - 12) & 3) << 16) | *(uint16_u *)(v9 - 16);
                if (v10 == 0) break;
                v8 = (uint64_t)v10 * 48;
                v5 = v10;
            }
            v6 = v7 + v5 * 48 - 10;
        }
        v11 = sub_144dee900(v6);
        if (v11 != 0) {
            v12 = *(uint128_t *)(a1 + 240);
            v13 = *(uint128_t *)(a1 + 224);
            v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v11, a3, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v20) & as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16)),   &v22);
            if ((uint8_t)sub_140da0300(v3, (uint8_t)v22) == 0) {
                sub_140da0300(v3, 0);
                return 0;
            }
            rsi = a3;
            return ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
