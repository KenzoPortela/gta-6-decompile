#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d37fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a72e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_143d37fd0(struct s_143d37fd0_0 *a1)
{
    uint32_t v1, v12;
    uint64_t v2;
    uint8_t v3;
    float v4;
    uint128_t v5, v11, v16;
    void *v6, *v15;
    int32_t v7, v8, v9, v14;
    struct s_143d37fd0_32 *v10;
    int64_t v13;
    uint32_t local_6ac;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint8_t local_648[16];
    uint8_t local_638[16];
    uint8_t local_628[80];
    uint8_t local_5d8[88];
    uint8_t local_578[24];

    if (a1->f0x20a_8 == 0) {
        sub_1415a7340(a1); return;
    }
    v1 = a1->f0x220_32;
    if (v1 == 2) {
        sub_1415a7340(a1); return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_658 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_658, local_578);
    if (a1->f0x21c_32 != 2) {
        v3 = 0;
    } else if (a1->f0x216_16 == 0) {
        v3 = 0;
    } else {
        v3 = a1->f0x21a_16 != 0;
    }
    if (v1 != 1) {
        if (v1 != 0) {
            sub_1415a7340(a1); return;
        }
        v4 = *(float_u *)&local_578[8] - a1->f0x20c_f32;
        if (((0.05f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) | v3) == 0) {
            sub_1415a7340(a1); return;
        }
    }
    sub_144eea110(local_578, *(uint64_u *)(v2 + 56), 1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_578, *(uint32_u *)&local_578[20]) == 0) {
        if (v3 == 0) {
            sub_1415a7340(a1);
            a1->f0x21c_32 = 0;
            *(uint32_u *)local_628 = 5;
            *(uint16_u *)&local_628[4] = 257;
            *(uint8_t *)&local_628[6] = 0;
            *(uint64_u *)&local_628[8] = 0xffffffff00000000;
            *(uint64_u *)&local_628[16] = 0xffffffff00000000;
            *(uint8_t *)&local_628[42] = 0;
            *(uint16_u *)&local_628[40] = 256;
            *(uint64_u *)&local_628[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_628[32] = 0x3f80000000000000;
            *(uint8_t *)&local_628[44] = 0;
            *(uint64_u *)&local_628[48] = 0x461c4000;
            *(v256_u *)&local_5d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_5d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_5d8[63] = 0;
            *(uint128_u *)&local_5d8[72] = 0;
            sub_144e43930(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56), &local_628[8]);
            *(uint64_u *)&local_628[64] = 0;
            *(uint64_u *)&local_628[72] = 0x3f800000;
            v5 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            local_668 = v5;
            sub_144dc3790(&local_668, local_5d8);
            local_678 = v5;
            sub_144dc3790(&local_678, local_638);
            v6 = *(ptr_u *)&g_14a95dee0;
            *(uint32_u *)&local_638[8] = a1->f0x20c_32;
            *(uint128_t *)&local_5d8[16] = *(uint128_t *)local_638;
            sub_141236280(v6 + 0x20ba0, &local_6ac, local_628);
            v7 = a1->f0x21c_32;
            a1->f0x21c_32 = v7 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v7 << 2) + 532) = local_6ac;
            *(uint64_u *)&local_628[64] = 0x8000000080000000;
            *(uint64_u *)&local_628[72] = 0x80000000bf800000;
            sub_141236280(*(uint64_u *)&g_14a95dee0 + 0x20ba0, &local_6ac, local_628);
            v8 = a1->f0x21c_32;
            a1->f0x21c_32 = v8 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v8 << 2) + 532) = local_6ac;
        } else {
            v9 = a1->f0x21c_32;
            if (v9 < 1) {
                return;
            }
            v10 = *(ptr_u *)&g_14a95dee0;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v11);
            v12 = (uint32_t)(uint16_t)v11 | 0x10000;
            v13 = 0;
            v14 = v9;
            do {
                v15 = (void *)sub_14517ef70(v10->f0x20bb0_64, *(uint32_u *)((void *)a1 + (v13 << 2) + 532));
                if (v15 != NULL) {
                    v16 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
                    local_698 = v16;
                    sub_144dc3790(&local_698, local_628);
                    *(uint32_u *)&local_628[8] = a1->f0x20c_32;
                    local_6a8 = v16;
                    sub_144dc3790(&local_6a8, local_648);
                    VCALL(v15, 15)(v15, local_648, v12);
                    local_688 = *(uint128_t *)local_628;
                    VCALL(v15, 16)(v15, &local_688, v12);
                    v14 = a1->f0x21c_32;
                    v10 = *(ptr_u *)&g_14a95dee0;
                }
                v13 = v13 + 1;
            } while (v13 < v14);
        }
    } else {
        sub_1415a7340(a1);
    }
    return;
}
