#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ecd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/physics/physics_141c725f0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142580a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142617f00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42920.h"

int32_t sub_14334ecd0(uint64_t a1, struct s_14334ecd0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v9, v13, v20, v21, v22, v23, v25;
    uint32_t v2, v4, v8, v15, v17, v18, v19, v26, v27;
    void *v7, *v16, *v24;
    v256_t v10, v11, v12;
    struct s_14334ecd0_32 *v14;
    bool v28;
    uint8_t local_e8[17];
    uint32_t local_cc;
    uint8_t local_c8[128];

    if (a2->f0x90_32 != 601) {
        return 0;
    }
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[120] = 0;
    *(uint32_u *)&local_c8[123] = 0;
    v1 = sub_145a42920(a2, local_c8);
    v2 = v1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v3);
    local_cc = v3;
    sub_142581760(&g_148570298, local_e8, &local_cc);
    v4 = *(uint32_u *)&local_e8[12];
    if (*(uint8_t *)&local_e8[16] == 0) {
        v5 = v4 >> 4;
        v6 = v4 & 0xf;
        v7 = *(ptr_u *)local_e8;
    } else {
        v7 = *(ptr_u *)local_e8;
        v8 = v4 & 0xf;
        v5 = v4 >> 4;
        v9 = (v8 << 7) + ((uint64_t)v8 << 3) + (v5 * 2192 + (uint64_t)v7);
        *(uint32_u *)(v9 + 16) = v3;
        *(uint128_u *)(v9 + 24) = 0;
        *(uint32_u *)(v9 + 144) = 0;
        *(uint32_u *)(v9 + 147) = 0;
        v6 = v8;
    }
    v10 = *(v256_u *)local_c8;
    v11 = *(v256_u *)&local_c8[32];
    v12 = *(v256_u *)&local_c8[64];
    v13 = (uint32_t)(((uint32_t)v6 << 7) + (v6 << 3)) + (v5 * 2192 + (uint64_t)v7);
    *(v256_u *)(v13 + 120) = *(v256_u *)&local_c8[96];
    *(v256_u *)(v13 + 88) = v12;
    *(v256_u *)(v13 + 56) = v11;
    *(v256_u *)(v13 + 24) = v10;
    v14 = *(ptr_u *)local_c8;
    v15 = v14->f0x0_32;
    v16 = (void *)v14->f0x8_64;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 528;
    v21 = (uint64_t)(v18 >> 4) * 528 + ((v18 & 0xf) << 5);
    if (v21 == v20) {
        return v2;
    }
    v22 = v20 + 16;
    v23 = v21 + 16;
    do {
        v24 = v16 + v23;
        if (*(uint8_t *)(v24 + 24) == 1) {
            sub_141c725f0(&g_1485702a8, local_e8, v24);
            v25 = *(uint64_u *)v24;
            if (*(uint8_t *)&local_e8[16] == 1) {
                v26 = *(uint32_u *)&local_e8[12];
                *(uint64_u *)((uint64_t)(v26 >> 4) * 144 + *(uint64_u *)local_e8 + ((uint64_t)(v26 & 0xf) << 3) + 16) = v25;
            }
            sub_142617f00(v25);
        }
        if (v18 == v17) {
            v27 = v17;
            goto continue_b26;
        }
        v27 = v18 + 1;
        for (;;) {
            v28 = v27 == v17;
            if (v27 >= v17) {
                if (v28) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) goto continue_b26;
            v27 = v27 + 1;
        }
        v27 = v17;
    continue_b26:
        v23 = (uint64_t)(v27 >> 4) * 528 + ((v27 & 0xf) << 5) + 16;
        v18 = v27;
    } while (v23 != v22);
    return v2;
}
