#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14147a270.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_141479c40(struct s_141479c40_0 *a1, struct s_141479c40_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v9, v13, v14;
    struct s_141479c40_32 *v2;
    uint64_t v3, v6, v11, v15, v16;
    struct s_141479c40_34 *v5;
    int32_t v7, v10, v17;
    void *v8;
    struct s_141479c40_35 *v12;
    uint64_t local_110;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint8_t local_a8[28];

    v1 = a2->f0x9c_32;
    local_110 = a3;
    v2 = (struct s_141479c40_32 *)sub_144eb3780(v1);
    v3 = sub_1450e1d80((void *)v2 + 64, a1->f0xa8_64);
    v4 = a1->f0x50_32;
    local_100 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)sub_1417e38f0(v4, (uint32_t)v3) != 0), 0)) {
        return;
    }
    v5 = (struct s_141479c40_34 *)sub_1450e1790(a2, *(uint32_u *)(local_110 + 248));
    v6 = sub_14147a1c0(sub_144db62a0(v2->f0x8_64), (uint32_t)v3);
    v7 = v5->f0x28_32;
    local_104 = v6;
    if (v7 < 1) {
        return;
    }
    v8 = (void *)(local_110 + 264);
    v9 = 0;
    v10 = v7;
    do {
        v11 = sub_141479ec0(v5, v9);
        v12 = (struct s_141479c40_35 *)sub_145305110(v2->f0x8_64, (uint32_t)v11);
        if (v12 == NULL) goto continue_b9;
        v13 = v12->f0x8_32;
        v14 = local_104;
        *(v256_u *)&local_f8[24] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_f8[52] = 13;
        *(uint32_u *)&local_f8[56] = v11;
        *(uint32_u *)&local_f8[60] = v14;
        local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0x3f80000000000000;
        *(uint8_t *)&local_a8[16] = 1;
        *(uint32_u *)&local_a8[20] = v13;
        *(uint32_u *)&local_a8[24] = 0;
        if ((uint32_t)v3 != (uint32_t)v11) {
            if ((uint8_t)sub_14147a020(a2, (uint32_t)v11, (uint32_t)v3) == 0) {
                v15 = 38;
                sub_141479ee0(local_f8, v15);
                sub_141479f00(v8, local_f8);
                v10 = v5->f0x28_32;
                goto continue_b9;
            }
        }
        if (__builtin_expect(!!((uint32_t)v11 == (uint32_t)sub_1450e1760(v5, 0, (uint32_t)v3)), 0)) {
            if ((*(uint8_t *)(local_100 + 97) & 4) != 0) {
                if ((uint8_t)sub_14147a270(*(uint64_u *)(local_100 + 168), a2, *(uint32_u *)(local_110 + 248), 1) != 0) {
                    sub_1414e18d0(local_f8, 11, 7.0f);
                }
            }
            sub_14096fdb0(a2, &local_b8, local_a8, *(uint32_u *)&local_f8[56]);
            sub_1414e18d0(local_f8, 0, 1.0f);
            *(uint32_u *)&local_a8[24] = 1;
            sub_141479f00(v8, local_f8);
            v10 = v5->f0x28_32;
        } else {
            v16 = 37;
            sub_141479ee0(local_f8, v16);
            sub_141479f00(v8, local_f8);
            v10 = v5->f0x28_32;
        }
    continue_b9:
        v17 = v9 + 1;
        v9 = v17;
    } while ((int32_t)v9 < v10);
    return;
}

int32_t sub_141479ec0(void *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 < 0 || *(int32_u *)(a1 + 40) <= a2) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(a1 + ((uint64_t)(uint32_t)a2 << 2));
    }
    return v1;
}

void sub_141479ee0(struct s_141479ee0_0 *a1, uint32_t a2)
{
    a1->f0x68_32 = a2;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x34_32 = 13;
    return;
}

void sub_141479f00(struct s_141479f00_0 *a1, struct s_141479f00_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11, v13, v16, v17;
    void *v3, *v6, *v8, *v14;
    int32_t v9, v15;
    v256_t v12, v18;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(16, (uint64_t)v4 * 112);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 * 112 + (uint64_t)v6;
            v8 = v3;
            do {
                if (v8 == NULL) goto continue_b8;
                v9 = *(uint32_u *)(v6 + 52);
                *(uint32_u *)(v8 + 52) = v9;
                if (v9 != 0) {
                    v10 = (int64_t)v9 << 2;
                    v11 = 0;
                    do {
                        *(uint32_u *)(v8 + v11) = *(uint32_u *)(v6 + v11);
                        v11 = v11 + 4;
                    } while (v10 != v11);
                }
                v12 = *(v256_u *)(v6 + 56);
                *(v256_u *)(v8 + 76) = *(v256_u *)(v6 + 76);
                *(v256_u *)(v8 + 56) = v12;
            continue_b8:
                v6 = v6 + 112;
                v8 = v8 + 112;
            } while ((uint64_t)v6 != v7);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v14 = v3 + (uint64_t)(uint32_t)v2 * 112;
    v15 = a2->f0x34_32;
    *(uint32_u *)(v14 + 52) = v15;
    if (v15 != 0) {
        v16 = (int64_t)v15 << 2;
        v17 = 0;
        do {
            *(uint32_u *)(v14 + v17) = *(uint32_u *)((void *)a2 + v17);
            v17 = v17 + 4;
        } while (v16 != v17);
    }
    v18 = *(v256_u *)((void *)a2 + 56);
    *(v256_u *)(v14 + 76) = *(v256_u *)((void *)a2 + 76);
    *(v256_u *)(v14 + 56) = v18;
    return;
}
