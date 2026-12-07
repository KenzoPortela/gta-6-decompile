#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff910.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/audio/audio_143397ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ffc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ffca0.h"
#include "americas/src/sub_story/game/task/ai_144056430.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"

uint64_t sub_1439ff910(struct s_1439ff910_0 *a1)
{
    struct s_1439ff910_32 *v1;
    uint32_t v2;
    uint16_t v3;
    v256_t v4, v6, v13, v14, v15;
    void *v5, *v10;
    uint128_t v7, v8, v9;
    int32_t v11;
    struct s_1439ff910_33 *v12;
    uint64_t v16;

    v1 = (struct s_1439ff910_32 *)sub_145220e10();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1439ff910_32 *)sub_144f862d0();
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x50_32;
    v1 = (struct s_1439ff910_32 *)sub_144056430(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)&g_149162c20 != 1) {
        return (uint64_t)v1;
    }
    if (v1->f0x8_32 != 1) {
        v3 = *(uint16_u *)&g_149160ba8;
        if (v3 < *(uint16_u *)&g_149160baa) {
            v4 = *(v256_u *)a1;
            v5 = *(ptr_u *)&g_149160ba0;
            v6 = *(v256_u *)((void *)a1 + 32);
            v7 = *(uint128_t *)((void *)a1 + 64);
            v8 = *(uint128_t *)((void *)a1 + 96);
            v9 = *(uint128_t *)&a1->f0x50_32;
            *(uint16_u *)&g_149160ba8 = v3 + 1;
            v10 = v5 + (uint64_t)v3 * 208;
            *(v256_u *)v10 = v4;
            *(v256_u *)(v10 + 32) = v6;
            *(uint128_t *)(v10 + 64) = v7;
            *(uint128_t *)(v10 + 80) = v9;
            *(uint128_t *)(v10 + 96) = v8;
            *(uint64_u *)(v10 + 112) = 0x3f800000;
            *(uint64_u *)(v10 + 120) = 0;
            *(uint64_u *)(v10 + 128) = 0x3f80000000000000;
            *(uint64_u *)(v10 + 136) = 0;
            *(uint64_u *)(v10 + 144) = 0;
            *(uint64_u *)(v10 + 152) = 0x3f800000;
            *(uint128_t *)(v10 + 160) = 0;
            *(uint64_u *)(v10 + 176) = 0x7fc000007fc00000;
            *(uint64_u *)(v10 + 184) = 0x7fc000007fc00000;
            *(uint32_u *)(v10 + 192) = 0;
            *(uint8_t *)(v10 + 196) = 0;
            v1->f0x24_32 = v1->f0x24_32 + 1;
        }
    } else {
        v11 = *(uint32_u *)&g_149162be0;
        if (v11 < 1) {
            v1 = (struct s_1439ff910_32 *)sub_1439ffac0(a1);
        } else {
            v12 = (struct s_1439ff910_33 *)g_149160c30;
            v1 = NULL;
            while ((v12->f0x24_8 & 1) != 0 || v12->f0x0_32 != v2) {
                v1 = (void *)v1 + 1;
                if ((uint64_t)v11 == (uint64_t)v1) {
                    v1 = (struct s_1439ff910_32 *)sub_1439ffac0(a1);
                    break;
                }
                v12 = (void *)v12 + 128;
            }
        }
        if ((int32_t)(uint64_t)v1 >= 0) {
            v13 = *(v256_u *)a1;
            v14 = *(v256_u *)((void *)a1 + 32);
            v15 = *(v256_u *)((void *)a1 + 64);
            v1 = (struct s_1439ff910_32 *)((uint64_t)(uint32_t)(uint64_t)v1 << 7);
            *(v256_u *)(g_149160c30 + (uint64_t)v1) = *(v256_u *)&a1->f0x50_32;
            *(v256_u *)(g_149160c20 + (uint64_t)v1) = v15;
            *(v256_u *)(g_149160c00 + (uint64_t)v1) = v14;
            *(v256_u *)(g_149160be0 + (uint64_t)v1) = v13;
            v16 = (uint64_t)v1 + (uint64_t)g_149160c54;
            *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1439ffac0(struct s_1439ffac0_0 *a1)
{
    uint64_t v1, v4;
    int32_t v2;
    void *v3;
    uint32_t v5;
    uint128_t v6;
    v256_t v7, v8, v9, v10;
    uint8_t local_1e8[12];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[128];
    uint8_t local_d8[146];

    v1 = sub_144056430(a1->f0x50_32);
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint32_u *)&g_149162be0;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)&g_149160c30;
    v4 = 0;
    while (*(uint32_u *)v3 != 0) {
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return 0xffffffff;
        }
        v3 = v3 + 128;
    }
    if ((*(uint8_t *)(g_149160c54 + ((uint64_t)(uint32_t)v4 << 7)) & 2) != 0) {
        v5 = 0xfffffffd;
    } else {
        v6 = *(uint128_t *)a1;
        sub_14086e840(local_d8, *(uint64_u *)v1, 5);
        *(uint8_t *)&local_d8[64] = 2;
        *(uint32_u *)local_d8 = 0x3f800000;
        *(uint128_u *)&local_d8[4] = 0;
        *(uint32_u *)&local_d8[20] = 0x3f800000;
        *(uint128_u *)&local_d8[24] = 0;
        *(ptr_u *)local_158 = (void *)&g_149160ba0;
        *(uint32_u *)&local_158[8] = v4;
        *(uint64_u *)&local_d8[40] = 0x3f800000;
        *(uint128_t *)&local_d8[48] = v6;
        *(uint8_t *)&local_d8[145] = *(uint8_t *)&local_d8[145] | 1;
        v7 = *(v256_u *)a1;
        v8 = *(v256_u *)((void *)a1 + 32);
        v9 = *(v256_u *)((void *)a1 + 64);
        v10 = *(v256_u *)&a1->f0x50_32;
        *(ptr_u *)local_1e8 = (void *)&g_149160ba0;
        *(uint32_u *)&local_1e8[8] = v4;
        *(ptr_u *)local_178 = local_1e8;
        *(ptr_u *)local_198 = local_158;
        *(ptr_u *)&local_198[8] = (void *)sub_1439ffca0;
        *(ptr_u *)&local_178[8] = (void *)sub_1439ffc80;
        *(ptr_u *)&local_178[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
        *(ptr_u *)&local_198[16] = (void *)sub_1424cd4b0;
        *(v256_u *)&local_158[16] = v7;
        *(v256_u *)&local_158[80] = v9;
        *(v256_u *)&local_158[48] = v8;
        *(v256_u *)&local_158[96] = v10;
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_198[24] = (void *)sub_140004380;
        v5 = (uint32_t)sub_141276fa0(local_d8, local_198, local_178, local_1d8, local_1b8) != -1 ? (uint32_t)v4 : 0xfffffffe;
    }
    return v5;
}
