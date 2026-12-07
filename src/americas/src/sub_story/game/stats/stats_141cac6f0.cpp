#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cac6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_141516800.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/stats/stats_145ecf6d0.h"

uint64_t class_1463a1f68::sub_141cac6f0(void *a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v8, v11, v12, v16, v19, v21;
    struct s_141cac6f0_32 *v2;
    struct s_1438043f0_0 *v3;
    uint32_t v4, v5, v17;
    uint8_t v9;
    void *v10, *v18, *v20;
    struct s_141cac6f0_33 *v13;
    uint16_t v14;
    struct s_141cac6f0_34 *v15;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a2, 15)(a2, &local_38);
    local_48 = local_38;
    sub_145335670(&local_48, &local_50);
    v1 = local_50;
    v2 = (struct s_141cac6f0_32 *)sub_145ecf6d0(this->f0x28_32, ((void *)(this->f0x30_64)), v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1438043f0_0 *)sub_1415169d0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v2->f0x60_32;
    if (((v1 == 0) | (v4 == 0)) != 0) {
        return (uint64_t)v3;
    }
    v5 = v4 - 1;
    v6 = v2->f0x68_64;
    v7 = v5 & (uint32_t)v1;
    v8 = *(uint64_u *)(v6 + (v7 << 4));
    if (((v8 == v1) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        v10 = (void *)(v6 + 16);
        do {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
            v11 = v7 << 4;
            v12 = *(uint64_u *)(v6 + v11);
            v9 = v12 != 0;
        } while (v12 != 0 && v12 != v1);
    }
    if (v9 == 0) {
        return (uint64_t)v3;
    }
    v13 = ((struct s_141cac6f0_33 *)(*(ptr_u *)(v6 + (v7 << 4) + 8)));
    if (v13 == NULL) {
        return (uint64_t)v3;
    }
    v14 = v13->f0x10_16;
    if (v14 == 0) {
        return (uint64_t)v3;
    }
    v15 = (struct s_141cac6f0_34 *)v13->f0x8_64;
    v16 = (uint64_t)v14 * 56;
    while (v15->f0x8_32 != a3) {
        if (v16 == 56) {
            return (uint64_t)v3;
        }
        v15 = ((struct s_141cac6f0_34 *)(((char *)((void *)v15)) + 56));
        v16 = v16 - 56;
    }
    v2 = (struct s_141cac6f0_32 *)sub_1438043f0(v3, ((char *)((void *)v15)) + 24, 6, 0);
    v17 = v15->f0x2c_32;
    if (v17 == 0) {
        return (uint64_t)v2;
    }
    v18 = (void *)v15->f0x30_64;
    v19 = (uint64_t)v17 << 5;
    v20 = ((char *)(v18)) + 8;
    v21 = 0;
    do {
        v2 = (struct s_141cac6f0_32 *)sub_1417ebf80(this->f0x58_32, ((void *)(this->f0x60_64)), *(uint32_u *)(((char *)(v18)) + v21 + 24));
        if (v2 != NULL) {
            v2 = (struct s_141cac6f0_32 *)sub_1438043f0(((struct s_141bf2130_0 *)(v2)), ((char *)(v20)) + v21, 6, 0);
        }
        v21 = v21 + 32;
    } while (v19 != v21);
    return (uint64_t)v2;
}
