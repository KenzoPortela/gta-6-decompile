#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450ed30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8490.h"
#include "americas/src/sub_story/game/streaming/streaming_142b31f00.h"

int8_t sub_14450ed30(uint32_t a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_14450ed30_32 *v1;
    uint16_t v2, v9;
    struct s_14450ed30_33 *v3, *v5;
    uint64_t v4, v6, v12, v14;
    void *v7, *v15;
    uint32_t v8, v17;
    struct s_14450ed30_34 *v10, *v13;
    int64_t v11, v16;

    v1 = (struct s_14450ed30_32 *)sub_142b31f00(*(uint64_u *)sub_1419f8490());
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14450ed30_33 *)v1->f0x20_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = (struct s_14450ed30_33 *)(v8 < a3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 5) || v5->f0x0_32 != a3) {
        return 0;
    }
    v9 = v5->f0x18_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_14450ed30_34 *)v5->f0x10_64;
    v11 = a2 + ((uint64_t)a1 << 32);
    v12 = v9;
    v13 = v10;
    do {
        v14 = v12 >> 1;
        v15 = (void *)v13 + (v14 << 4);
        v16 = *(uint64_u *)v15;
        v12 = v16 >= v11 ? v14 : ~v14 + v12;
        v13 = (struct s_14450ed30_34 *)(v16 < v11 ? (uint64_t)v15 + 16 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v13->f0x0_64 == (uint64_t)v11) {
        v17 = v13->f0x8_32;
        *(uint32_u *)a4 = v17;
        return 1;
    }
    return 0;
}
