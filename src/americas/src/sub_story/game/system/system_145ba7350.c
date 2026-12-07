#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7350.h"
#include "americas/src/sub_story/game/frontend/frontend_141615120.h"
#include "americas/src/sub_story/game/network/network_141642050.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"

int8_t sub_145ba7350(struct s_145ba7360_0 *a1, void *a2)
{
    return sub_145ba7360(a1, a2);
}

int8_t sub_145ba7360(struct s_145ba7360_0 *a1, void *a2)
{
    uint32_t v1;
    int32_t v2, v4;
    uint8_t v3;

    if (a1->f0x25_8 == 0) {
        v1 = a1->f0x18_32;
        if ((int32_t)(v1 + 48) <= *(int32_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x24_8 ^ 1) << 3) + 20)) {
            v2 = a1->f0x10_32;
            sub_145ba73d0(a2, (v2 >> 3) + a1->f0x0_64, 0, ((uint32_t)v2 & 7) + v1);
            v3 = 1;
            v4 = a1->f0x18_32 + 48;
            a1->f0x18_32 = v4;
            if (v4 <= (int32_t)a1->f0x20_32) {
                return v3;
            }
            a1->f0x20_32 = v4;
            return v3;
        }
    }
    sub_1428d5100(a1);
    return 0;
}

void sub_145ba73d0(void *a1, void *a2, uint32_t a3, int32_t a4)
{
    uint64_t r14;
    void *v1, *v9, *v10, *v16, *v17, *v19;
    uint32_t v2, v3, v4, v6, v7, v12, v13, v18, v20;
    int32_t v5;
    uint64_t v8, v14;
    uint8_t v11, v15;

    v1 = a2 + (a4 >> 3);
    v2 = (uint32_t)a4 & 7;
    if (v2 != 0) {
        v3 = 8 - v2;
        sub_141642050(a1, lshr32(254, (uint8_t)v2) & *(uint8_t *)v1, v3, a3);
        v4 = v2 | 0x28;
        v5 = a3 + v3;
        v1 = v1 + 1;
        r14 = v4;
    } else {
        v5 = a3;
        v4 = 48;
    }
    v6 = v4 >> 3;
    v7 = (uint32_t)v5 & 7;
    v8 = v5 >> 3;
    if (v7 != 0) {
        v9 = a1 + v8;
        v10 = v9 + 1;
        v11 = 8 - v7;
        v12 = shl32(255, v11);
        v13 = lshr32(255, (uint8_t)v7);
        v14 = 0;
        v15 = *(uint8_t *)v9;
        do {
            v16 = v1 + v14;
            v17 = v10 + v14;
            *(uint8_t *)(v17 - 1) = lshr32((uint32_t)*(uint8_t *)v16, (uint8_t)v7) | (v15 & v12);
            v18 = shl32((uint32_t)*(uint8_t *)v16, v11) | (*(uint8_t *)v17 & v13);
            *(uint8_t *)v17 = v18;
            v14 = v14 + 1;
            v15 = v18;
        } while (v6 != (uint32_t)v14);
        v19 = v1 + v14;
    } else {
        memcpy(a1 + v8, v1, v6);
        v19 = v1 + v6;
    }
    v20 = v4 & 7;
    if (v20 != 0) {
        sub_141642050(a1, lshr32((uint32_t)*(uint8_t *)v19, (uint8_t)(8 - (uint8_t)v20)), v20, v5 + (v4 & 0xfffffff8)); return;
    }
    return;
}
