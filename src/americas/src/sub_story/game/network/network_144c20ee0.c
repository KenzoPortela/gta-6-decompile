#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c20ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/scene/scene_141b3ace0.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/camera/camera_144c21350.h"
#include "americas/src/sub_story/game/camera/camera_144c213b0.h"
#include "americas/src/sub_story/game/camera/camera_144c213f0.h"
#include "americas/src/sub_story/game/camera/camera_144c21550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145eb4fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33ea0.h"

uint64_t sub_144c20ee0(struct s_144c20ee0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v12, v17, v22, v23, v24, v30, v31;
    v256_t v2, v7, v9, v10, v13, v14, v15, v16;
    struct s_144c20ee0_32 *v5;
    uint64_t v6, v18, v20, v25, v26, v27, v32, v33;
    void *v8, *v11, *v19, *v28;
    struct s_144c20ee0_33 *v21;
    struct s_144c20ee0_34 *v29;
    uint8_t local_23d1[1];
    uint32_t local_23d0;
    uint32_t local_23cc;
    uint8_t local_23c8[24];
    uint8_t local_23b0[32];
    uint8_t local_2390[17];
    uint64_t local_2378;
    uint8_t local_2370[28];
    uint128_t local_2348;
    uint8_t local_2338[147];
    uint8_t local_2298[32];
    uint8_t local_2278[32];
    uint8_t local_2258[32];
    uint8_t local_2238[32];
    uint8_t local_2218[64];
    uint8_t local_21d8[116];
    uint8_t local_2158[116];
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    local_2378 = a2;
    sub_14192d3c0(local_23c8, &local_2378, a3);
    if ((uint8_t)sub_141b3ace0() == 0) {
        v1 = a1->f0x40_32;
        local_2348 = *(uint128_t *)((void *)a1 + 48);
        sub_145f33ea0(local_2218, &local_2348, v1);
        *(uint128_t *)&local_2218[48] = *(uint128_t *)((void *)a1 + 16);
        sub_14068de80(local_2338, 0x3fffff, 4);
        v2 = *(v256_u *)&local_2218[32];
        *(v256_u *)local_2338 = *(v256_u *)local_2218;
        *(v256_u *)&local_2338[32] = v2;
        *(uint8_t *)&local_2338[145] = *(uint8_t *)&local_2338[145] | 1;
        *(uint8_t *)&local_2338[64] = (a1->f0x5f_8 ^ 1) << 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_23d0, 255, 4);
        if (a1->f0x5e_8 == 1) {
            v3 = local_23d0;
            *(uint32_u *)&local_2338[96] = 5;
            *(uint32_u *)&local_2338[108] = v3;
            *(uint8_t *)&local_2338[146] = (*(uint8_t *)&local_2338[146] & 0xfe) | a1->f0x60_8;
        }
        sub_1415afc70(local_2370);
        v4 = a1->f0x0_32;
        *(uint32_u *)local_2370 = v4;
        *(uint32_u *)&local_2370[24] = a1->f0x54_32;
        *(uint8_t *)&local_2370[17] = (a1->f0x44_8 >> 1) & 1;
        *(uint8_t *)&local_2370[18] = a1->f0x62_8;
        v5 = (struct s_144c20ee0_32 *)sub_143344310(v4);
        if (v5 != NULL) {
            sub_14120dc00(local_20d0);
            if ((uint8_t)sub_145eb4fd0(local_2338, local_20d0, v5) == 0) {
                v6 = a1->f0x48_64;
                if (v6 == 0) {
                    v6 = v5->f0x10_64;
                }
                *(uint64_u *)&local_2338[80] = v6;
                *(uint64_u *)&local_2370[8] = v6;
            }
            sub_1404bf2e0(local_2338, local_2370);
            v7 = *(v256_u *)a1;
            v8 = (void *)a1 + 32;
            v9 = *(v256_u *)v8;
            v10 = *(v256_u *)&a1->f0x40_32;
            v11 = (void *)a1 + 80;
            v12 = local_23d0;
            *(v256_u *)&local_2158[80] = *(v256_u *)v11;
            *(v256_u *)&local_2158[64] = v10;
            *(v256_u *)&local_2158[32] = v9;
            *(v256_u *)local_2158 = v7;
            *(uint32_u *)&local_2158[112] = v12;
            v13 = *(v256_u *)a1;
            v14 = *(v256_u *)v8;
            v15 = *(v256_u *)&a1->f0x40_32;
            v16 = *(v256_u *)v11;
            *(ptr_u *)local_2238 = local_21d8;
            *(ptr_u *)&local_2238[8] = (void *)sub_144c21350;
            *(ptr_u *)&local_2238[16] = (void *)sub_144c213b0;
            *(ptr_u *)&local_2238[24] = (void *)sub_140004380;
            *(ptr_u *)local_2258 = local_23d1;
            *(ptr_u *)&local_2258[8] = (void *)sub_144c213f0;
            *(ptr_u *)&local_2258[16] = (void *)sub_140004380;
            *(ptr_u *)&local_2258[24] = (void *)sub_140004380;
            *(v256_u *)&local_21d8[80] = v16;
            *(v256_u *)local_21d8 = v13;
            *(v256_u *)&local_21d8[64] = v15;
            *(v256_u *)&local_21d8[32] = v14;
            *(uint32_u *)&local_21d8[112] = v12;
            *(ptr_u *)local_2278 = local_2158;
            *(v256_u *)local_2298 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_2278[8] = (void *)sub_144c21550;
            *(ptr_u *)&local_2278[16] = (void *)sub_144c213b0;
            *(ptr_u *)&local_2278[24] = (void *)sub_140004380;
            v17 = (uint32_t)sub_141276fa0(local_2338, local_2278, local_2258, local_2238, local_2298);
            local_23cc = v17;
            if (v17 == -1) {
                if ((uint8_t)sub_1413a4ce0(local_23b0) == 0) {
                    sub_1413a52c0(local_23b0, 7);
                }
            } else {
                sub_141dfada0(*(uint64_u *)&g_14aae3868 + 96, local_2390, &local_23cc);
                if (*(uint8_t *)&local_2390[16] == 1) {
                    v18 = *(uint64_u *)local_2390 + (uint64_t)*(uint32_u *)&local_2390[12] * 40;
                    v19 = (void *)(v18 + 8);
                    *(uint8_t *)(v18 + 16) = 0;
                    *(uint64_u *)v19 = 0;
                    *(uint128_u *)(v18 + 24) = 0;
                    sub_14192d780(v19, local_23b0);
                }
            }
            v20 = *(uint64_u *)&local_23c8[16];
            v21 = *(ptr_u *)&local_1ec0[7816];
            if (v21 != NULL) {
                v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v22 == 1) {
                    VCALL(v21, 1)(v21);
                    v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v21, 2)(v21);
                    }
                }
            }
            v24 = *(uint32_u *)&local_20d0[412];
            if (v24 != 0) {
                v25 = (uint64_t)local_1ec0;
                v26 = ((uint64_t)v24 << 8) + ((uint64_t)v24 << 3);
                do {
                    *(uint32_u *)(v25 - 12) = 0;
                    v27 = v25 - 8;
                    v28 = *(ptr_u *)v27;
                    if (v25 != (uint64_t)v28 && v28 != NULL) {
                        sub_144d9c130(v28);
                    }
                    *(uint32_u *)(v25 - 16) = 8;
                    *(uint64_u *)v27 = 0;
                    v29 = *(ptr_u *)(v25 - 32);
                    if (v29 == NULL) goto continue_b28;
                    v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
                    if (v30 != 1) goto continue_b28;
                    VCALL(v29, 1)(v29);
                    v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                    if (v31 == 1) {
                        VCALL(v29, 2)(v29);
                    }
                continue_b28:
                    v25 = v25 + 264;
                    v26 = v26 - 264;
                } while (v26 != 0);
            }
            *(uint64_u *)&local_20d0[408] = 30;
            *(uint32_u *)&local_20d0[388] = 0;
            v32 = *(uint64_u *)&local_20d0[392];
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            *(uint32_u *)&local_20d0[384] = 0;
            *(uint64_u *)&local_20d0[392] = 0;
            *(uint32_u *)&local_20d0[356] = 0;
            v33 = *(uint64_u *)&local_20d0[360];
            if (v33 == 0) goto L_b4;
            sub_144d9c130(v33);
            goto L_b4;
        }
    }
    if ((uint8_t)sub_1413a4ce0(local_23b0) == 0) {
        sub_1413a52c0(local_23b0, 7);
    }
    v20 = *(uint64_u *)&local_23c8[16];
L_b4:
    sub_140d95680(local_23b0);
    if (*(uint64_u *)local_23c8 != 0) {
        sub_145171ef0(*(uint32_u *)&local_23c8[8]);
    }
    return v20;
}
