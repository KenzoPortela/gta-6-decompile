#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96cd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"

int8_t sub_143c96cd0(uint32_t a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint16_t v1, v9, v17;
    struct s_143c96cd0_32 *v2, *v5;
    uint32_t v3, v8, v11, v16;
    uint64_t v4, v6, v12, v14, v19, v20, v22;
    void *v7, *v15, *v18, *v21;
    struct s_143c96cd0_33 *v10, *v13;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_140019da0(a1, &local_3c);
    v1 = *(uint16_u *)&g_1492de808;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492de800;
    v3 = local_3c;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_143c96cd0_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v5->f0x0_32 != v3) {
        return 0;
    }
    sub_140c51d60(&local_40, a3);
    v9 = v5->f0x18_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_143c96cd0_33 *)v5->f0x10_64;
    v11 = local_40;
    v12 = v9;
    v13 = v10;
    do {
        v14 = v12 >> 1;
        v15 = (void *)v13 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
        v16 = *(uint32_u *)v15;
        v12 = v16 >= v11 ? v14 : ~v14 + v12;
        v13 = (struct s_143c96cd0_33 *)(v16 < v11 ? (uint64_t)v15 + 24 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 == (uint64_t)v10 + (uint64_t)v9 * 24 || v13->f0x0_32 != v11) {
        return 0;
    }
    v17 = v13->f0x10_16;
    if (v17 == 0) {
        return 0;
    }
    v18 = (void *)v13->f0x8_64;
    v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
    v20 = 0;
    do {
        v21 = v18 + v20;
        if (*(uint32_u *)v21 != 3) goto continue_b14;
        v22 = sub_140c51dd0(&local_44, *(uint64_u *)(v21 + 8), *(uint16_u *)(v21 + 16), a4);
        if ((uint8_t)v22 != 0) {
            *(uint32_u *)a2 = local_44;
            return 1;
        }
    continue_b14:
        v20 = v20 + 24;
    } while (v19 != v20);
    return 0;
}
