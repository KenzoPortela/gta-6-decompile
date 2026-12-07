#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c547a0.h"
#include "americas/src/sub_story/game/task/ai_143c4c8b0.h"
#include "americas/src/sub_story/game/task/ai_1453b8750.h"

int8_t sub_143c547a0(struct s_143c547a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v8;
    int32_t v2;
    uint64_t v3, v5, v6;
    void *v4, *v7;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;

    if (a1 == NULL) {
        return 1;
    }
    v1 = *(uint128_t *)a3;
    local_88 = *(uint128_t *)a2;
    v2 = a1->f0x8_32;
    if (v2 < 1) {
        v3 = v2;
        return 1;
    }
    v4 = (void *)a1->f0x0_64;
    v5 = ((int64_t)v2 << 4) + ((int64_t)v2 << 5);
    v6 = 0;
    for (;;) {
        v7 = v4 + v6;
        v8 = *(uint128_t *)(v7 + 16);
        local_90 = *(uint64_u *)v7;
        local_68 = v8;
        local_78 = v1;
        v3 = sub_1453b8750(local_7c, local_80, &local_90, &local_68, &local_88, &local_78, 0);
        if ((uint8_t)v3 != 0) break;
        v6 = v6 + 48;
        if (v5 == v6) {
            return 1;
        }
    }
    return 0;
}
