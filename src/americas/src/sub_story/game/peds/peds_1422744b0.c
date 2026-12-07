#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422744b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1422744b0(struct s_1422744b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v16;
    void *v2, *v13, *v14;
    uint64_t v6, v7, v8, v9, v12, v15;
    uint128_t v10;
    uint16_t v11;
    bool v17;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147455e50;
    v2 = *(ptr_u *)&g_147455e58;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = v_shuffle32x4(*(uint128_t *)(v2 + v9 + 16), 0x3f800000, 0, 1, 2, 4);
        local_d8 = v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000));
        local_c8 = v_fadd32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[20] = 0x100010000000a;
        *(uint8_t *)&local_98[28] = 1;
        v11 = a1->f0x8_16;
        if (v11 != a1->f0xa_16) {
            v12 = v11;
        } else {
            sub_141089770(a1, (uint64_t)v11 + 16, v11);
            v12 = a1->f0x8_16;
        }
        v13 = (void *)a1->f0x0_64;
        a1->f0x8_16 = v12 + 1;
        v14 = v13 + ((uint32_t)((uint64_t)(uint16_t)v12 * 3) << 5);
        *(uint128_t *)v14 = local_d8;
        *(uint128_t *)(v14 + 16) = local_c8;
        *(v256_u *)(v14 + 32) = *(v256_u *)local_b8;
        ((struct s_14139e130_0 * (*)(FD_ANYARGS))sub_14139e130)(v14 + 64, local_98, __noarg);
        *(uint128_t *)(v14 + 80) = *(uint128_t *)&local_98[16];
        *(uint32_u *)&local_98[4] = 0;
        v15 = *(uint64_u *)&local_98[8];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        if (v4 != v3) {
            v16 = v4 + 1;
            for (;;) {
                v17 = v16 == v3;
                if (v16 >= v3) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) goto L_b21;
                v16 = v16 + 1;
            }
            v16 = v3;
        } else {
            v16 = v3;
        }
    L_b21:
        v9 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5) + 16;
        if (v9 == v8) break;
        v4 = v16;
    }
    return;
}
