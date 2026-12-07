#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454347c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"

int32_t sub_1454347c0(void *a1, struct s_1454347c0_1 *a2, void *a3, void *a4)
{
    int32_t v1, v2, v3, v4, v5, v13;
    void *v6, *v7, *v11;
    uint16_t v8;
    uint64_t v9;
    uint32_t v10, v12, v14;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    v1 = (uint32_t)sub_1409828c0(a2, &local_48, 0);
    v2 = v1 > 1 ? v1 : 1;
    v3 = a2->f0x14_32 - 1;
    local_58 = *(uint128_t *)a4;
    v4 = (uint32_t)sub_1409828c0(a2, &local_58, 0) + 1;
    v5 = v4 >= v3 ? v3 : v4;
    v6 = (void *)a2 + ((uint64_t)(uint32_t)v5 << 6);
    *(uint128_t *)a1 = *(uint128_t *)(v6 + 32);
    if (v5 < v2) {
        return 0;
    }
    v7 = (void *)a2 + 32;
    v8 = ((uint32_t)*(uint16_u *)(v6 + 72) >> 1) & 1;
    v9 = (uint64_t)(uint32_t)v5 + 0xffffffff;
    v10 = v5 + 1;
    for (;;) {
        v11 = v7 + ((uint64_t)(uint32_t)v9 << 6);
        v12 = (uint32_t)*(uint16_u *)(v11 + 40) & 2;
        if (v8 != (uint16_t)(v12 >> 1)) break;
        v13 = v10 - 1;
        *(uint128_t *)a1 = *(uint128_t *)v11;
        if (v2 >= v13) {
            return 0;
        }
        v9 = v9 - 1;
        v10 = v13;
    }
    if ((uint16_t)v12 == 0) {
        v14 = 1;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)v11;
        v14 = 1;
    }
    return v14;
}
