#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d01560.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/task/ai_142571250.h"

int32_t sub_142d01560(struct s_142d01560_0 *a1, void *a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    int32_t v2, v6;
    uint64_t v4, v5;
    bool v7;
    uint8_t local_2c8[32];
    uint8_t local_2a8[594];

    v1 = a3;
    if (a3 >= a4) {
        return v1;
    }
    if (a1->f0x10_16 == 0) {
        return v1;
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1);
    if (v2 < 1) {
        return v1;
    }
    v3 = v2 - 1;
    v4 = 0;
    for (;;) {
        *(uint16_u *)&local_2a8[592] = 0;
        VCALL(a1, 26)(a1, local_2c8, (uint32_t)v4);
        v5 = sub_142571250(a2 + (int64_t)(int32_t)v1 * 336, local_2a8, *(uint8_t *)&local_2a8[592], a1->f0x28_32, a1->f0x2c_32, a5);
        v6 = v1 + 1;
        v7 = v6 >= a4;
        if ((uint8_t)v5 != 0) {
            v1 = v6;
        } else {
            v1 = v1;
        }
        if (((uint8_t)v5 & v7) != 0) {
            return v1;
        }
        if (v3 != (uint32_t)v4) {
            v4 = (uint32_t)(v4 + 1);
            v1 = v1;
        } else {
            break;
        }
    }
    return v1;
}
