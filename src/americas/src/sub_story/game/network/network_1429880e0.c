#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429880e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14127e8c0.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/stats/stats_145ebf4e0.h"

void sub_1429880e0(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v9, *v16, *v21, *v30;
    uint32_t v2, v3, v4, v5, v19, v20, v22, v27, v28, v29;
    uint64_t v6, v7, v8, v11, v12, v15, v17, v18, v23, v24, v25, v32, v33;
    uint8_t v10, v14, v26;
    struct s_1429880e0_32 *v13;
    bool v31;
    uint8_t local_98[16];
    uint8_t local_86[11];
    uint8_t local_78[28];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a7;
    v2 = a6;
    v3 = a5;
    v4 = a1 >> 2;
    v5 = ctz32(v4) + 1;
    v6 = sub_145ebf4e0(a3);
    sub_14501f4a0(local_86, (uint8_t)v6, (uint16_t)v4, (uint16_t)(a2 >> 2), a4 < v5 ? a4 : v5, 0, 255, 1, 1);
    if ((uint8_t)sub_14127e8c0() == 0) {
        *(uint128_t *)local_78 = 0;
        *(uint128_u *)local_98 = 0;
        v7 = sub_145204e60(0, local_86, 1, 2, 0, 392, 0, local_78, *(uint64_u *)local_98, __unset(stack_50));
    } else {
        v8 = *(uint64_u *)v1;
        *(uint128_t *)local_78 = 0;
        local_48 = 0;
        v7 = sub_141defed0(v3, v2, &local_48, local_86, 1, 392, local_78, 0, v8);
    }
    *(uint64_u *)v1 = v7;
    v9 = (void *)a8;
    v10 = (uint8_t)(a4 - 2) & 0x1f;
    if (((((lshr32(a2, v10) ^ 2) | (lshr32(a1, v10) ^ 2)) == 0) & ((int32_t)a4 > 2)) == 1) {
        *(uint32_u *)local_86 = 0x10001;
        *(uint8_t *)&local_86[10] = 1;
        if ((uint8_t)sub_14127e8c0() == 0) {
            *(uint128_t *)local_78 = 0;
            *(uint128_u *)local_98 = 0;
            v11 = sub_145204e60(0, local_86, 1, 2, 0, 392, 0, local_78, *(uint64_u *)local_98, __unset(stack_50));
        } else {
            v12 = *(uint64_u *)v9;
            *(uint128_t *)local_78 = 0;
            local_50 = 0;
            v11 = sub_141defed0(v3, v2, &local_50, local_86, 1, 392, local_78, 0, v12);
        }
        *(uint64_u *)v9 = v11;
    }
    v13 = (struct s_1429880e0_32 *)a10;
    v14 = (uint8_t)(a4 - 1) & 0x1f;
    if (((((lshr32(a2, v14) ^ 1) | (lshr32(a1, v14) ^ 1)) == 0) & ((int32_t)a4 > 1)) == 1) {
        *(uint32_u *)local_86 = 0x10001;
        *(uint8_t *)&local_86[10] = 1;
        if ((uint8_t)sub_14127e8c0() == 0) {
            *(uint128_t *)local_78 = 0;
            *(uint128_u *)local_98 = 0;
            v15 = sub_145204e60(0, local_86, 1, 2, 0, 392, 0, local_78, *(uint64_u *)local_98, __unset(stack_50));
            *(uint64_u *)a9 = v15;
        } else {
            v16 = (void *)a9;
            v17 = *(uint64_u *)v16;
            *(uint128_t *)local_78 = 0;
            local_58 = 0;
            *(uint64_u *)v16 = sub_141defed0(v3, v2, &local_58, local_86, 1, 392, local_78, 0, v17);
        }
    }
    *(uint32_u *)local_78 = 2;
    *(uint32_u *)&local_78[16] = 4095;
    *(uint64_u *)&local_78[20] = 0;
    *(uint64_u *)&local_78[8] = 1;
    v18 = a4;
    v19 = v13->f0x4_32;
    if (v19 >= a4) {
        v13->f0x4_32 = a4;
        if (a4 == 0) {
            return;
        }
    } else {
        if (v13->f0x0_32 >= a4) {
            v20 = v19;
            v21 = (void *)v13->f0x8_64;
        } else {
            v21 = (void *)sub_144d9c140(8, v18 << 3);
            v22 = v13->f0x4_32;
            if (v22 != 0) {
                memcpy(v21, v13->f0x8_64, (uint64_t)v22 << 3);
            }
            v23 = v13->f0x8_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v13->f0x8_64 = (uint64_t)v21;
            v13->f0x0_32 = a4;
            v20 = v13->f0x4_32;
        }
        if (v20 != a4) {
            v24 = (uint64_t)v20 << 3;
            memset(v21 + v24, 0, (v18 << 3) - v24);
        }
        v13->f0x4_32 = a4;
    }
    v25 = 0;
    for (;;) {
        v26 = (uint8_t)v25 & 0x1f;
        v27 = lshr32(a1, v26);
        v28 = lshr32(a2, v26);
        if (((v28 ^ 2) | (v27 ^ 2)) == 0) {
            v29 = 0;
            v30 = v9;
        } else {
            v31 = ((v28 ^ 1) | (v27 ^ 1)) == 0;
            v29 = v31 ? 0 : (uint32_t)v25;
            v30 = (void *)(v31 ? a9 : a7);
        }
        *(uint32_u *)&local_78[4] = v29;
        v32 = v25 << 3;
        v33 = sub_141647220(*(uint64_u *)v30, local_78, *(uint64_u *)(v13->f0x8_64 + v32));
        *(uint64_u *)(v13->f0x8_64 + v32) = v33;
        v25 = v25 + 1;
        if (v18 == v25) {
            return;
        }
    }
}
