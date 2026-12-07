#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9820.h"
#include "americas/src/sub_story/game/task/ai_145242a90.h"

int32_t sub_1403c9820(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v14;
    uint64_t v11, v12, v15, v16;
    uint32_t v13;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[512];
    uint8_t local_278[512];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)(a3 + 16);
    v4 = *(uint128_t *)(a3 + 48);
    v5 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v1, v2, 2, 6, 3, 7);
    v8 = v_shuffle32x4(v3, v4, 2, 6, 3, 7);
    v9 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
    local_488 = v_fadd32x4(v9, v10);
    v11 = sub_145242a90(local_478, a2, 4, &local_488);
    if ((int32_t)v11 < 3) {
        return 0;
    }
    local_498 = v_fsub32x4(v10, v9);
    v12 = sub_145242a90(a1, local_478, (uint32_t)v11, &local_498);
    if ((int32_t)v12 < 3) {
        v13 = 0;
    } else {
        v14 = v_shuffle32x4(v5, v6, 2, 6, 3, 7);
        local_4a8 = v_fadd32x4(v14, v10);
        v15 = sub_145242a90(local_478, a1, (uint32_t)v12, &local_4a8);
        if ((int32_t)v15 < 3) {
            v13 = 0;
        } else {
            local_4b8 = v_fsub32x4(v10, v14);
            v16 = sub_145242a90(local_278, local_478, (uint32_t)v15, &local_4b8);
            if ((int32_t)v16 < 3) {
                v13 = 0;
            } else {
                local_4c8 = v_fsub32x4(v10, v_shuffle32x4(v7, v8, 0, 4, 1, 5));
                v13 = (uint32_t)sub_145242a90(a1, local_278, (uint32_t)v16, &local_4c8);
            }
        }
    }
    return v13;
}
