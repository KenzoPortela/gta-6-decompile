#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fcb30.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/renderer/renderer_145272990.h"

void sub_1420fcb30(void)
{
    float v1, v5, v9, v10, v13, v17, v21;
    void *v2, *v6, *v16, *v20;
    bool v3, v4;
    int32_t v7;
    uint128_t v8, v11, v14, v18, v22;
    uint32_t v12, v15, v19, v23;
    uint8_t local_78[64];

    v1 = *(float_u *)&g_149e26a24;
    v2 = *(ptr_u *)&g_149e26a18;
    v3 = v2 != NULL;
    v4 = v2 == NULL;
    if (v4) {
        v5 = -100.0f;
    } else {
        v5 = f32_max_x86(-100.0f, v1);
    }
    v6 = *(ptr_u *)&g_149e26a28;
    if (v6 != NULL) {
        v5 = f32_max_x86(v5, *(float_u *)&g_149e26a34);
        v7 = 2 - (uint32_t)v4;
    } else {
        v7 = v3;
    }
    if (*(uint64_u *)&g_149e26a38 != 0) {
        v5 = f32_max_x86(v5, *(float_u *)&g_149e26a44);
        v7 = v7 + 1;
    }
    if (*(uint64_u *)&g_149e26a48 != 0) {
        v5 = f32_max_x86(v5, *(float_u *)&g_149e26a54);
        v7 = v7 + 1;
    }
    v8 = exp2f(v5 * 0.1660964f);
    if (v7 == 0) {
        return;
    }
    v9 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 99.0f) & v8));
    if (!(v9 > 0.0f)) {
        return;
    }
    v10 = v9 * (float)v7;
    *(float_u *)&g_149e2a964 = v10;
    if (!v4) {
        v11 = exp2f(v1 * 0.1660964f);
        v12 = *(uint32_u *)&g_149e26a20;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v1 + 99.0f) & (uint32_t)v11) / v10;
        sub_145272990(*(uint64_u *)v2, v12, local_78);
        v6 = *(ptr_u *)&g_149e26a28;
    }
    if (v6 != NULL) {
        v13 = *(float_u *)&g_149e26a34;
        v14 = exp2f(v13 * 0.1660964f);
        v15 = *(uint32_u *)&g_149e26a30;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v13 + 99.0f) & (uint32_t)v14) / v10;
        sub_145272990(*(uint64_u *)v6, v15, local_78);
    }
    v16 = *(ptr_u *)&g_149e26a38;
    if (v16 != NULL) {
        v17 = *(float_u *)&g_149e26a44;
        v18 = exp2f(v17 * 0.1660964f);
        v19 = *(uint32_u *)&g_149e26a40;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v17 + 99.0f) & (uint32_t)v18) / v10;
        sub_145272990(*(uint64_u *)v16, v19, local_78);
    }
    v20 = *(ptr_u *)&g_149e26a48;
    if (v20 != NULL) {
        v21 = *(float_u *)&g_149e26a54;
        v22 = exp2f(v21 * 0.1660964f);
        v23 = *(uint32_u *)&g_149e26a50;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
        *(float_u *)local_78 = as_f32(-(int32_t)(0.0f <= v21 + 99.0f) & (uint32_t)v22) / v10;
        sub_145272990(*(uint64_u *)v20, v23, local_78);
    }
    return;
}
