#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b27b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/animation/animation_141fd42f0.h"
#include "americas/src/sub_story/game/task/ai_144b5d850.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145b27b80(struct s_145b27b80_0 *a1, struct class_14641c458 *a2, void *a3, struct s_1411e4d90_1 *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint8_t v1, v2, v3, v10, v11;
    uint128_t v4;
    uint32_t v5, v8, v9;
    struct class_1466e01f0 *v6, *v7;
    uint16_t v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[936];
    uint64_t local_128;
    uint8_t local_120[34];

    sub_1400f9050(((struct s_1400f9050_0 *)(local_4d8)), ((struct s_1400016d0_33 *)(a1)));
    if (*(uint32_u *)local_4d8 != 0 || *(uint32_u *)&local_4d8[4] != 0 || *(uint64_u *)&local_4d8[16] != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&local_4d8[8] == 0;
    }
    v2 = a7;
    if (v1 == 0 || *(uint32_u *)&local_4d8[24] != 0 || *(uint32_u *)&local_4d8[28] != 0 || *(uint64_u *)&local_4d8[32] != 0 || *(uint32_u *)&local_4d8[40] != 0) {
        v3 = 0;
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_4d8[48])) & 7) != 0) {
        v3 = 0;
    } else {
        v3 = *(uint8_t *)&local_4d8[64] == 0;
    }
    if (v2 == 0) {
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v5 = a1->f0x9c_32;
        local_518 = *(uint128_t *)a3;
        local_508 = v4;
        if ((uint8_t)sub_144b5da90(&local_508, v5, &local_518) != 0) {
            local_4e8 = *(uint128_t *)a3;
            ((struct class_1466e01f0 *)((struct class_1466e01f0 *)local_4d8))->ctor(a4, &local_4e8);
            v6 = (struct class_1466e01f0 *)a2->f0x48_64;
            if (v6 != NULL) {
                v6->vt->vf0(v6, 1);
                a2->f0x48_64 = 0;
            }
            if (a2->f0x2f0_32 != 21) {
                a2->f0x2f0_32 = 21;
            }
            v7 = (struct class_1466e01f0 *)sub_141711af0();
            if (v7 != NULL) {
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v7))->ctor(((struct s_140f21460_2 *)(local_4d8)));
                v7->vt = ((struct class_1466e01f0_vtbl *)((void *)&g_1466e01f0));
                v7->f0x310_32 = *(uint32_u *)&local_4d8[784];
                v7->f0x314_16 = *(uint16_u *)&local_4d8[788];
            }
            if (a2->f0x48_64 == (uint64_t)v7) {
                return;
            }
            a2->f0x48_64 = (uint64_t)v7;
            a2->f0x50_8 = 0;
            return;
        }
    }
    v8 = a5;
    v9 = a9;
    v10 = a8;
    v11 = a6;
    local_4f8 = *(uint128_t *)a3;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4d8))->ctor(a4, &local_4f8);
    *(uint32_u *)&local_4d8[756] = v8;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_4d8)), v9);
    *(uint8_t *)&local_120[33] = *(uint8_t *)&local_120[33] | 1;
    *(uint64_u *)&local_120[24] = ((uint32_t)v11 << 4) | (*(uint64_u *)&local_120[24] & 0xffffffffffffffef);
    if (v3 == 0) {
        *(ptr_u *)&local_4d8[920] = (void *)sub_141fd42f0;
        *(ptr_u *)&local_4d8[928] = (void *)sub_1411eda80;
    }
    *(uint8_t *)&local_4d8[764] = v10;
    sub_1419e18f0(a2, 5, ((struct s_1403f7a80_1 *)(local_4d8)));
    *(ptr_u *)local_4d8 = (void *)&g_1466e1680;
    v12 = *(uint16_u *)&local_120[18];
    if (v12 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_120[8])), v12);
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_120));
    if (v13 != NULL) {
        sub_1450cb0e0(v13, local_120);
    }
    *(uint64_u *)local_120 = 0;
    v14 = (struct s_1450cb0e0_0 *)local_128;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_128);
    }
    return;
}
