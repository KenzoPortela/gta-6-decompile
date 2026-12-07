#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"

int32_t sub_1405ea970(struct s_1411dd820_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v6, *v7;
    uint64_t v2;
    uint32_t v3;
    int32_t v4, v8, v9, v10;
    struct s_1405ea970_32 *v5;
    uint8_t local_f38[32];
    uint8_t local_f18[1024];
    uint8_t local_b18[516];
    uint8_t local_908[4];
    uint8_t local_904[132];
    uint8_t local_878[2100];

    v1 = (void *)a6;
    *(uint64_u *)local_f38 = 0xffffffff;
    *(uint32_u *)&local_f38[8] = 0;
    *(uint128_t *)&local_f38[16] = 0;
    *(uint32_u *)&local_b18[512] = 64;
    *(v256_u *)local_904 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_904[32] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_904[64] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)&local_904[96] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)local_908 = 1;
    *(uint32_u *)&local_904[128] = 0;
    *(uint32_u *)&local_878[2096] = 0;
    v2 = sub_1411dd820(a1, local_f38);
    v3 = *(uint32_u *)&local_f38[4];
    *(uint32_u *)a2 = v3;
    if (v1 != NULL) {
        v4 = *(uint32_u *)v1;
        *(uint32_u *)v1 = 0;
    } else {
        v4 = 0;
    }
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v5 = (struct s_1405ea970_32 *)a8;
    *(uint32_u *)a3 = *(uint32_u *)&local_f38[8];
    *(uint128_t *)a4 = *(uint128_t *)&local_f38[16];
    if (v1 != NULL) {
        v6 = (void *)a5;
        if (v6 != NULL && v3 == 1) {
            v7 = (void *)a7;
            v8 = *(uint32_u *)&local_b18[512];
            v9 = v4 < v8 ? v4 : v8;
            *(uint32_u *)v1 = v9;
            memcpy(v6, local_f18, (int64_t)v9 << 4);
            v2 = (uint32_t)v2;
            if (v7 != NULL) {
                memcpy(v7, local_b18, (int64_t)*(int32_u *)v1 << 3);
            }
        }
    }
    if (v5 == NULL) {
        return v2;
    }
    v5->f0x0_16 = *(uint16_u *)local_908;
    if ((void *)local_908 != v5) {
        v10 = *(uint32_u *)&local_904[128];
        v5->f0x84_32 = v10;
        if (v10 != 0) {
            memcpy((void *)v5 + 4, local_904, (int64_t)v10 << 1);
        }
    }
    memcpy((void *)v5 + 144, local_878, 2100);
    return (uint64_t)(uint32_t)v2;
}
