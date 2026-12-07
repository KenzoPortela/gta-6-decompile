#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea5470.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143ea5470(struct s_143ea5470_0 *a1, struct s_143ea5470_1 *a2)
{
    uint32_t v1, v5, v6, v10, v15, v16;
    uint64_t v2, v3, v12, v13, v14, v17;
    struct s_143ea5470_32 *v4;
    struct s_143ea5470_33 *v7;
    struct s_143ea5470_34 *v8;
    void *v9;
    uint128_t v11;

    v1 = a2->f0x38_32;
    if (v1 == *(uint32_u *)&g_1498f78f0) {
        v2 = a2->f0x18_64;
        if (v2 == *(uint64_u *)&g_1498f78d0) {
            v3 = a2->f0x10_64;
            if (v3 == *(uint64_u *)&g_1498f78c8) {
                if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    return 1;
                }
                if (a2->f0x20_64 != 0) goto L_b8;
                return 1;
            }
        }
    }
    if (a2->f0x20_64 == 0) {
        return 1;
    }
    v2 = a2->f0x18_64;
    v3 = a2->f0x10_64;
L_b8:
    v4 = (struct s_143ea5470_32 *)a1->f0x18_64;
    if (v2 != v4->f0x8_64 || v3 != v4->f0x0_64) {
        return 1;
    }
    v5 = *(uint32_u *)a1->f0x8_64;
    if (((v5 != 0) & (v1 != v5)) != 0) {
        return 1;
    }
    v6 = *(uint32_u *)a1->f0x10_64;
    if (a2->f0x3c_32 != v6 && v6 != 0xd7e2d44a && v6 != 0xa1212100) {
        return 1;
    }
    v7 = (struct s_143ea5470_33 *)a1->f0x0_64;
    v8 = (struct s_143ea5470_34 *)v7->f0x0_64;
    v9 = (void *)v8->f0x8_64;
    v10 = v8->f0x4_32;
    if (v10 != 0) {
        v11 = *(uint128_u *)a2;
        v12 = (uint64_t)v10 << 4;
        v13 = 0;
        do {
            if (v11 == *(uint128_u *)(v9 + v13)) {
                return 1;
            }
            v13 = v13 + 16;
        } while (v12 != v13);
    }
    if (v10 != v8->f0x0_32) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v15 << 4);
        v16 = v8->f0x4_32;
        if (v16 != 0) {
            memcpy(v9, v8->f0x8_64, (uint64_t)v16 << 4);
        }
        v17 = v8->f0x8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v8->f0x8_64 = (uint64_t)v9;
        v8->f0x0_32 = v15;
        v14 = v8->f0x4_32;
    }
    v8->f0x4_32 = (uint32_t)v14 + 1;
    *(uint128_u *)(v9 + (v14 << 4)) = *(uint128_u *)a2;
    *(uint8_t *)v7->f0x8_64 = 1;
    return 1;
}
