#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446ceef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/network/network_143677320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e0e80.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

int32_t sub_1446ceef0(struct class_14666a240 *a1)
{
    struct s_1446ceef0_32 *v1, *v3, *v15;
    uint16_t v2;
    uint64_t v4, v5;
    void *v6, *v8;
    uint32_t v7, v11;
    struct s_1446ceef0_33 *v9;
    struct s_1446ceef0_34 *v10;
    struct s_1446ceef0_35 *v12;
    struct s_1446ceef0_36 *v13;
    struct s_1451e0e80_0 *v14;
    struct s_140323f60_2 *v16;
    uint8_t local_80[80];

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_1446ceef0_32 *)v1->f0x80_64;
    v4 = v2;
    v1 = v3;
    do {
        v5 = v4 >> 1;
        v6 = (void *)v1 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v4 = v7 > 0x62ed4770 ? v5 : ~v5 + v4;
        v1 = (struct s_1446ceef0_32 *)(v7 < 0x62ed4771 ? (uint64_t)v6 + 16 : (uint64_t)v1);
    } while ((int64_t)v4 > 0);
    v8 = (void *)v3 + ((uint32_t)v2 << 4);
    if (v1 == v8 || v1->f0x0_32 != 0x62ed4771) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v9 = (struct s_1446ceef0_33 *)v1->f0x8_64;
    v1 = (struct s_1446ceef0_32 *)VCALL(v9, 5)(v9, 0xf95606c1, v8, v4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1446ceef0_32 *)a1->f0x1c0_64;
    if (v1 == NULL) {
        v10 = (struct s_1446ceef0_34 *)a1->f0x10_64;
        v11 = v10->f0x9c_32;
        v12 = (struct s_1446ceef0_35 *)sub_144e58980(v11);
        v1 = (struct s_1446ceef0_32 *)sub_144d9f7c0(v11);
        if (v1 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct s_1446ceef0_36 *)v1->f0x1eb0_64;
        }
        if (v12 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_1446ceef0_32 *)sub_144eb3780(v12->f0x9c_32);
        if (v1 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_1446ceef0_32 *)sub_1451eddd0(v1->f0x8_64, a1->f0x1dc_32);
        if (v1 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v14 = (struct s_1451e0e80_0 *)v1->f0x28_64;
        if (v14 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v1 = (struct s_1446ceef0_32 *)sub_1451e0e80(v14, v12);
        if (v13 == NULL || v1 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        *(uint64_u *)local_80 = 0x1200000012;
        *(v256_u *)&local_80[20] = v256(0, 0, 0, 0);
        *(v256_u *)&local_80[48] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_80[8] = 0x579ffac8;
        *(uint32_u *)&local_80[12] = v13->f0xe4_32;
        *(uint32_u *)&local_80[16] = 0x981f195b;
        sub_140323f60(&local_80[24], v10, v1->f0x10_64);
        *(uint32_u *)&local_80[56] = 0x73eec805;
        v15 = (struct s_1446ceef0_32 *)sub_144f97130(24);
        sub_141912320(v15, 7);
        a1->f0x1c0_64 = (uint64_t)v15;
        sub_143677c10(v9, local_80, v15);
        v1 = (struct s_1446ceef0_32 *)a1->f0x1c0_64;
        if (v1 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v16 = (struct s_140323f60_2 *)v1->f0x10_64;
    v1 = (struct s_1446ceef0_32 *)sub_140299090(v16);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return sub_140d8a6f0(v16);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
