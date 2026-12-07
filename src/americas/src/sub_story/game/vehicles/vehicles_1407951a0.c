#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213a750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213a810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8adc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8ae40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8aec0.h"

void sub_1407951a0(uint32_t a1)
{
    uint32_t v1, v5, v8, v10, v15, v19;
    void *v2, *v3, *v4, *v7, *v14, *v18;
    uint64_t v6, v9, v11, v12, v13, v16, v17, v20;
    uint128_t local_48;

    if (a1 != 32) {
        if (a1 == 2) {
            sub_145e8ae40();
            sub_145e8adc0(); return;
        }
        return;
    }
    local_48 = 0;
    sub_14213a750(&local_48);
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a04ec10 + 12);
    v2 = (void *)sub_144f97130(v1);
    *(ptr_u *)&g_14a15a2c0 = v2;
    memset(v2, 0, v1);
    v3 = (void *)sub_144f97130(v1);
    *(ptr_u *)&g_14a15a2c8 = v3;
    memset(v3, 0, v1);
    if (*(uint32_u *)&g_14a15a2d4 < v1) {
        if (*(uint32_u *)&g_14a15a2d0 < v1) {
            v4 = (void *)sub_144d9c140(16, (uint64_t)v1 << 4);
            v5 = *(uint32_u *)&g_14a15a2d4;
            if (v5 != 0) {
                memcpy(v4, *(uint64_u *)&g_14a15a2d8, (uint64_t)v5 << 4);
            }
            v6 = *(uint64_u *)&g_14a15a2d8;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(ptr_u *)&g_14a15a2d8 = v4;
            *(uint32_u *)&g_14a15a2d0 = v1;
        }
    }
    *(uint32_u *)&g_14a15a2d4 = v1;
    if (*(uint32_u *)&g_14a15a2e4 < v1) {
        if (*(uint32_u *)&g_14a15a2e0 < v1) {
            v7 = (void *)sub_144d9c140(16, (uint64_t)v1 << 4);
            v8 = *(uint32_u *)&g_14a15a2e4;
            if (v8 != 0) {
                memcpy(v7, *(uint64_u *)&g_14a15a2e8, (uint64_t)v8 << 4);
            }
            v9 = *(uint64_u *)&g_14a15a2e8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(ptr_u *)&g_14a15a2e8 = v7;
            *(uint32_u *)&g_14a15a2e0 = v1;
        }
    }
    *(uint32_u *)&g_14a15a2e4 = v1;
    v10 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v1 * 0.0625f));
    v11 = (uint64_t)v10 << 2;
    v12 = 0;
    do {
        v13 = v12 + (uint64_t)g_14a15aab0;
        if (*(uint32_u *)v13 >= v10) goto continue_b20;
        v14 = (void *)sub_144d9c140(4, v11);
        v15 = *(uint32_u *)(g_14a15aab4 + v12);
        if (v15 != 0) {
            memcpy(v14, *(uint64_u *)(g_14a15aab8 + v12), (uint64_t)v15 << 2);
        }
        v16 = v12 + (uint64_t)g_14a15aab8;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v16 = v14;
        *(uint32_u *)v13 = v10;
    continue_b20:
        v12 = v12 + 16;
    } while (v12 != 256);
    if (*(uint32_u *)&g_14a15abb0 <= 2) {
        v18 = (void *)sub_144d9c140(4, 12);
        v19 = *(uint32_u *)&g_14a15abb4;
        if (v19 != 0) {
            memcpy(v18, *(uint64_u *)&g_14a15abb8, (uint64_t)v19 << 2);
        }
        v20 = *(uint64_u *)&g_14a15abb8;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)&g_14a15abb8 = v18;
        *(uint32_u *)&g_14a15abb0 = 3;
    }
    if (*(uint32_u *)&g_14a15abe0 * 1392 / 100 < v1) {
        sub_14213a810(v1);
    }
    *(uint8_t *)&g_14a1519f1 = 1;
    sub_145e8aec0(); return;
}
