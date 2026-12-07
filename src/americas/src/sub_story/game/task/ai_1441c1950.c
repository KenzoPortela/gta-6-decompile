#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1441c1950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

uint64_t sub_1441c1950(struct s_140862600_1 *a1, struct s_1441c1950_1 *a2, uint32_t a3, void *a4)
{
    uint8_t v1, v2, v4, v5;
    struct s_1441c1950_32 *v3;
    uint64_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_23a[2];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[282];
    uint64_t local_f8;
    uint8_t local_f0[85];

    *(uint32_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = 0;
    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (struct s_1441c1950_32 *)sub_144f03110(a2->f0x9c_32);
        v1 = (a2->f0xe8_32 & 0x3c0000) == 0x100000;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint8_t)sub_14296bbb0(v3->f0x50_32);
        }
    }
    sub_14057a230(local_218);
    *(uint8_t *)&local_218[47] = *(uint8_t *)&local_218[47] | 0x40;
    v4 = v1 | v2;
    v5 = v2 ^ 1;
    *(uint8_t *)&local_f0[12] = 1;
    *(uint8_t *)&local_218[181] = 0;
    *(uint8_t *)&local_218[182] = v5;
    *(uint8_t *)&local_218[183] = v5;
    *(uint8_t *)&local_f0[56] = v4;
    *(uint8_t *)&local_f0[28] = 1;
    *(uint8_t *)&local_218[281] = a2 != NULL;
    *(ptr_u *)&local_f0[64] = local_238;
    *(uint8_t *)&local_f0[19] = v4 ^ 1;
    *(uint8_t *)&local_f0[84] = v2;
    local_228 = *(uint128_t *)a4;
    v6 = sub_141916650(a1, a2, a3, &local_228, 0x41a00000, local_218, local_23a);
    v7 = *(ptr_u *)local_f0;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, local_f0);
    }
    *(uint64_u *)local_f0 = 0;
    v8 = (struct s_1450cb0e0_0 *)local_f8;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_f8);
    }
    while (*(uint32_u *)local_238 != 0) {
        sub_1453b77c0(local_238);
    }
    return v6;
}

uint64_t sub_1441c1ad0(struct s_1441c1ad0_0 *a1, void *a2)
{
    struct s_140862600_1 *v1;
    struct s_1441c1ad0_32 *v2;
    uint64_t v3;
    uint128_t local_28;

    v1 = (struct s_140862600_1 *)a1->f0x20_64;
    v2 = (struct s_1441c1ad0_32 *)sub_144f94160(a1->f0x9c_32);
    local_28 = *(uint128_t *)a2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x118_32;
    }
    return sub_1441c1950(v1, a1, v3, &local_28);
}
