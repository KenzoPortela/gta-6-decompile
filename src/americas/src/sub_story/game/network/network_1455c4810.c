#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4810.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1455c4810(struct s_1455c4810_0 *a1, uint8_t a2)
{
    struct s_1455c4810_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v19, v20, v21, v22;
    uint64_t v3, v9, v10, v11, v15, v18;
    void *v4, *v16, *v17;
    uint16_t v12, v14;
    uint128_t v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499aaf70;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = 0;
    v8 = v2;
    do {
        v9 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v10 = *(uint64_u *)(v9 + 32);
        if ((v10 >> 55) & 1) {
            v11 = *(uint64_u *)(v9 + 8) & 0xfffffffffffffff0;
            if (v11 != 0) {
                if (!((v10 >> 54) & 1)) {
                    if ((*(uint32_u *)(v11 + 52) & 0x20000) != 0) goto L_b11;
                }
                v12 = ((uint64_t)((uint32_t)(v10 >> 58) & 1) << 1) + 1;
                local_58 = *(uint128_t *)(v11 + 112);
                sub_144dc3790(&local_58, &local_48);
                v13 = v_shuffle32x4(local_48, 0x41000000, 0, 1, 2, 4);
                local_b8 = v_fadd32x4(v13, u128(0xc1000000c1000000, 0xc1000000c1000000));
                local_a8 = v_fadd32x4(v13, u128(0x4100000041000000, 0x4100000041000000));
                *(uint64_u *)&local_78[16] = 0xd00000000;
                *(uint128_t *)local_78 = 0;
                *(uint16_u *)&local_78[24] = v12;
                *(uint16_u *)&local_78[26] = 1;
                *(uint8_t *)&local_78[28] = 1;
                v14 = a1->f0x8_16;
                if (v14 != a1->f0xa_16) {
                    v15 = v14;
                } else {
                    sub_141089770(a1, (uint64_t)v14 + 16, v14);
                    v15 = a1->f0x8_16;
                }
                v16 = (void *)a1->f0x0_64;
                a1->f0x8_16 = v15 + 1;
                v17 = v16 + ((uint32_t)((uint64_t)(uint16_t)v15 * 3) << 5);
                *(uint128_t *)v17 = local_b8;
                *(uint128_t *)(v17 + 16) = local_a8;
                *(v256_u *)(v17 + 32) = *(v256_u *)local_98;
                sub_14139e130(v17 + 64, local_78);
                *(uint128_t *)(v17 + 80) = *(uint128_t *)&local_78[16];
                *(uint32_u *)&local_78[4] = 0;
                v18 = *(uint64_u *)&local_78[8];
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                if (v7 == 1) {
                    return;
                }
                v8 = v1->f0xc_32;
                v7 = 1;
            }
        }
    L_b11:
        v19 = v3 + 1;
        v20 = v8 > v19 ? v8 : v19;
        v21 = v20 - 1;
        for (;;) {
            if (v21 == (uint32_t)v3) {
                v3 = v20;
                break;
            }
            v22 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v22 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v22;
                break;
            }
            v3 = v22;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
