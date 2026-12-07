#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"

int32_t sub_1405d6470(int32_t a1)
{
    int32_t v1, v2, v4, v10, v11;
    uint32_t v3, v6, v9;
    float v5, v7;
    uint64_t v8;

    v1 = 10 - (a1 > 5 ? a1 : 5);
    v2 = ~(v1 >> 31) & v1;
    if ((uint8_t)sub_1405d6540() != 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_1405d6530();
        if (v4 < 1) {
            v5 = 0.0f;
        } else {
            v6 = 0;
            v7 = 0.0f;
            do {
                v8 = sub_1405d6510(v6);
                v9 = v6 + 1;
                v5 = v7 + (float)(int64_t)(uint64_t)*(uint32_u *)v8;
                v6 = v9;
                v7 = v5;
            } while ((uint32_t)v4 != v6);
        }
        v10 = f32_to_i32_trunc((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a15ad64 / f32_round_trunc(v5 / (float)v4));
        v11 = (v10 > 1 ? v10 : 1) + 1;
        v3 = v11 >= v2 ? v2 : v11;
    }
    return v3;
}

void *sub_1405d6510(uint32_t a1)
{
    return (void *)&g_14a15ded8 + ((uint64_t)((a1 + *(uint32_u *)&g_14a15ded4 - *(uint32_u *)&g_14a15ded0) & 0xf) << 2);
}

int32_t sub_1405d6530(void)
{
    return *(uint32_u *)&g_14a15ded0;
}
