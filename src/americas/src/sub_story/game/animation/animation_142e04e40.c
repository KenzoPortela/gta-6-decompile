#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142e04e40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/scene/scene_142e050f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142e04e40(struct s_142e04e40_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    struct s_142e04e40_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v19, v21, v23, v24;
    void *v3, *v4, *v10, *v11, *v18, *v25;
    uint64_t v5, v6, v12, v13, v20, v22, v26;
    struct s_142e04e40_33 *v8;
    int32_t v9;
    v256_t v17;
    uint8_t local_198[13];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_120[32];
    uint32_t local_100;
    uint8_t local_d8[146];

    v1 = *(ptr_u *)&g_14aae38b8;
    if (((a3 == 0) | (v1 == NULL)) != 0) {
        return 0 & (uint8_t)rbp;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0 & (uint8_t)rbp;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a3) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0 & (uint8_t)rbp;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0 & (uint8_t)rbp;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a3) break;
            if (v16 > a3) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0 & (uint8_t)rbp;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0 & (uint8_t)rbp;
    }
    sub_14068de80(local_d8, 0x3fffff, 4);
    v17 = *(v256_u *)(a2 + 32);
    *(v256_u *)local_d8 = *(v256_u *)a2;
    *(v256_u *)&local_d8[32] = v17;
    *(uint32_u *)&local_d8[96] = 4;
    *(uint8_t *)&local_d8[145] = *(uint8_t *)&local_d8[145] | 1;
    *(uint8_t *)&local_d8[64] = 1;
    ((struct s_1415afc70_0 * (*)(FD_ANYARGS))sub_1415afc70)(&local_100, 255);
    sub_1404bed70(*(uint32_u *)(v8->f0x10_64 + 16), v8->f0x28_64, local_198);
    local_100 = *(uint32_u *)local_198;
    ((int32_t (*)(FD_ANYARGS))sub_1404bf2e0)(local_d8, &local_100,   &v18);
    v19 = *(uint32_u *)&local_d8[124];
    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v19 != -1);
    if (v19 == -1) {
        return 1 & (uint8_t)rbp;
    }
    sub_1404beda0(local_d8, v8);
    *(ptr_u *)local_198 = a1;
    *(uint32_u *)&local_198[8] = 0x40400000;
    *(uint8_t *)&local_198[12] = 1;
    *(ptr_u *)local_120 = local_198;
    *(ptr_u *)&local_120[8] = (void *)sub_142e050f0;
    *(ptr_u *)&local_120[16] = (void *)sub_1408d04c0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v20 = sub_141276fa0(local_d8, local_120, local_188, local_168, local_148);
    v21 = a1->f0x4_32;
    if (v21 != a1->f0x0_32) {
        v22 = v21;
        v18 = (void *)a1->f0x8_64;
    } else {
        v23 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v24 = a1->f0x4_32;
        if (v24 != 0) {
            v25 = (void *)a1->f0x8_64;
            if (v24 != 1) {
                memcpy(v18, v25, (uint64_t)v24 << 2);
            } else {
                *(uint32_u *)v18 = *(uint32_u *)v25;
            }
        }
        v26 = a1->f0x8_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        a1->f0x8_64 = (uint64_t)v18;
        a1->f0x0_32 = v23;
        v22 = a1->f0x4_32;
    }
    a1->f0x4_32 = v22 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v22 << 2)) = v20;
    return 1 & (uint8_t)rbp;
}
