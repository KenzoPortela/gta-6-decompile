#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c22f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/scene/scene_141b3ace0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/network/network_144c20ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145eb4fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33ea0.h"

int32_t sub_144c22f60(struct s_144c22f60_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v8, v9, v10, v11, v17, v18;
    v256_t v2;
    struct s_144c22f60_32 *v4;
    uint64_t v5, v6, v12, v13, v14, v19, v20;
    struct s_144c22f60_33 *v7;
    void *v15;
    struct s_144c22f60_34 *v16;
    uint8_t local_2280[28];
    uint128_t local_2258;
    uint8_t local_2248[147];
    uint8_t local_21a8[32];
    uint8_t local_2188[32];
    uint8_t local_2168[32];
    uint8_t local_2148[32];
    uint8_t local_2128[64];
    uint8_t local_20e0[416];
    uint8_t local_1ed0[7824];

    __chkstk();
    *(uint32_u *)a3 = 0;
    if ((uint8_t)sub_141b3ace0() == 0) {
        v1 = a1->f0x40_32;
        local_2258 = *(uint128_t *)((void *)a1 + 48);
        sub_145f33ea0(local_2128, &local_2258, v1);
        *(uint128_t *)&local_2128[48] = *(uint128_t *)((void *)a1 + 16);
        sub_14068de80(local_2248, 0x3fffff, 4);
        v2 = *(v256_u *)&local_2128[32];
        *(v256_u *)local_2248 = *(v256_u *)local_2128;
        *(v256_u *)&local_2248[32] = v2;
        *(uint8_t *)&local_2248[145] = *(uint8_t *)&local_2248[145] | 1;
        *(uint8_t *)&local_2248[64] = (a1->f0x5f_8 ^ 1) << 1;
        if (a1->f0x5e_8 == 1) {
            *(uint32_u *)&local_2248[96] = 5;
            *(uint32_u *)&local_2248[108] = a4;
            *(uint8_t *)&local_2248[146] = (*(uint8_t *)&local_2248[146] & 0xfe) | a1->f0x60_8;
        }
        ((struct s_1415afc70_0 * (*)(FD_ANYARGS))sub_1415afc70)(local_2280, 255, 4);
        v3 = a1->f0x0_32;
        *(uint32_u *)local_2280 = v3;
        *(uint32_u *)&local_2280[24] = a1->f0x54_32;
        *(uint8_t *)&local_2280[17] = (a1->f0x44_8 >> 1) & 1;
        *(uint8_t *)&local_2280[18] = a1->f0x62_8;
        v4 = (struct s_144c22f60_32 *)((uint64_t (*)(FD_ANYARGS))sub_143344310)(v3, 255, 4);
        if (v4 != NULL) {
            sub_14120dc00(local_20e0);
            if ((uint8_t)sub_145eb4fd0(local_2248, local_20e0, v4) == 0) {
                v5 = a1->f0x48_64;
                if (v5 == 0) {
                    v5 = v4->f0x10_64;
                }
                *(uint64_u *)&local_2248[80] = v5;
                *(uint64_u *)&local_2280[8] = v5;
            }
            sub_1404bf2e0(local_2248, local_2280);
            *(v256_u *)local_2148 = v256(0, 0, 0, 0);
            *(v256_u *)local_2168 = *(v256_u *)(a2 + 64);
            *(v256_u *)local_2188 = *(v256_u *)(a2 + 32);
            *(v256_u *)local_21a8 = *(v256_u *)a2;
            v6 = sub_141276fa0(local_2248, local_21a8, local_2188, local_2168, local_2148);
            *(uint32_u *)a3 = ((uint64_t)((uint32_t)v6 != -1) << 1) + 4;
            v7 = *(ptr_u *)&local_1ed0[7816];
            if (v7 == NULL) {
                v8 = v6;
            } else {
                v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                if (v9 != 1) {
                    v8 = v6;
                } else {
                    VCALL(v7, 1)(v7);
                    v10 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                    v8 = v6;
                    if (v10 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            v11 = *(uint32_u *)&local_20e0[412];
            if (v11 != 0) {
                v12 = (uint64_t)local_1ed0;
                v13 = ((uint64_t)v11 << 8) + ((uint64_t)v11 << 3);
                do {
                    *(uint32_u *)(v12 - 12) = 0;
                    v14 = v12 - 8;
                    v15 = *(ptr_u *)v14;
                    if (v12 != (uint64_t)v15 && v15 != NULL) {
                        sub_144d9c130(v15);
                        v8 = v6;
                    }
                    *(uint32_u *)(v12 - 16) = 8;
                    *(uint64_u *)v14 = 0;
                    v16 = *(ptr_u *)(v12 - 32);
                    if (v16 == NULL) goto continue_b21;
                    v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                    if (v17 != 1) goto continue_b21;
                    VCALL(v16, 1)(v16);
                    v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                    v8 = v6;
                    if (v18 == 1) {
                        VCALL(v16, 2)(v16);
                    }
                continue_b21:
                    v12 = v12 + 264;
                    v13 = v13 - 264;
                } while (v13 != 0);
            }
            *(uint64_u *)&local_20e0[408] = 30;
            *(uint32_u *)&local_20e0[388] = 0;
            v19 = *(uint64_u *)&local_20e0[392];
            if (v19 != 0) {
                sub_144d9c130(v19);
                v8 = v6;
            }
            *(uint32_u *)&local_20e0[384] = 0;
            *(uint64_u *)&local_20e0[392] = 0;
            *(uint32_u *)&local_20e0[356] = 0;
            v20 = *(uint64_u *)&local_20e0[360];
            if (v20 == 0) {
                return v8;
            }
            sub_144d9c130(v20);
            return v6;
        }
        *(uint32_u *)a3 = 5;
    } else {
        *(uint32_u *)a3 = 3;
    }
    return 0xffffffff;
}
