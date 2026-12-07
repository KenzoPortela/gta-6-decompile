#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457514b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_141323580.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_1457514b0(struct class_14652e0f0 *a1, struct s_1457514b0_1 *a2)
{
    uint64_t v1, v2, v4, v6, v9, v11, v12, v13;
    int32_t v3, v5, v10;
    struct s_1457514b0_32 *v7;
    struct s_1457514b0_33 *v8;
    struct class_1463425e0 *v14;
    uint8_t local_158[40];
    uint8_t local_130[5];
    uint8_t local_128[72];

    if ((uint8_t)sub_1419dc0b0(a2) != 0) {
        return NULL;
    }
    v1 = sub_141323580(*(uint64_u *)&g_14ab56e30, a2);
    v2 = sub_14166aa10(a2);
    v3 = a1->f0x68_32;
    if (v3 > 0) {
        v4 = (int64_t)v3 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 48) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 != 0) {
            for (;;) {
                v7 = *(ptr_u *)(local_158 + ((int64_t)v5 << 3) + 40);
                if ((v7->f0xd0_32 & 0x7ff) == 153) {
                    if (v1 == 0) {
                        return NULL;
                    }
                    if (v2 == 0) {
                        return NULL;
                    }
                    v8 = (struct s_1457514b0_33 *)sub_144dd7510(a2->f0x9c_32);
                    if (v8 == NULL) {
                        sub_142563980(v2 + 5136);
                    } else if (sub_144eb3750(v8->f0x9c_32) == (uint64_t)a2) {
                        v9 = sub_142563980(v2 + 5136);
                        if (v9 != 0) {
                            *(uint64_u *)local_128 = 0x300000002;
                            *(uint8_t *)&local_128[12] = 0;
                            *(uint32_u *)&local_128[8] = 0;
                            *(uint16_u *)&local_128[13] = 257;
                            *(uint32_u *)&local_128[15] = 0;
                            *(uint16_u *)&local_128[19] = 0;
                            *(uint128_u *)&local_128[24] = 0;
                            *(uint64_u *)&local_128[40] = 0;
                            sub_140a4ab00(v1 + 16, v9 + 32, 0, local_128);
                            return NULL;
                        }
                    } else {
                        sub_142563980(v2 + 5136);
                    }
                    *(uint64_u *)local_128 = 0x300000002;
                    *(uint8_t *)&local_128[12] = 0;
                    *(uint32_u *)&local_128[8] = 0;
                    *(uint16_u *)&local_128[13] = 257;
                    *(uint32_u *)&local_128[15] = 0;
                    *(uint16_u *)&local_128[19] = 0;
                    *(uint128_u *)&local_128[24] = 0;
                    *(uint64_u *)&local_128[40] = 0;
                    sub_141463af0(v1 + 16, 1, local_128);
                    return NULL;
                }
                v10 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v10 >= 1) {
                    v11 = (int64_t)v10 + 1;
                    do {
                        v12 = *(uint64_u *)((void *)v7 + (v11 << 3) + 16);
                        if (v12 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)v5 << 3) + 48) = v12;
                            v5 = v5 + 1;
                        }
                        v11 = v11 - 1;
                    } while (v11 > 1);
                }
                if (v5 == 0) break;
            }
        }
    }
    if (v1 != 0) {
        *(uint32_u *)local_130 = 0x1010000;
        *(uint8_t *)&local_130[4] = 1;
        v13 = sub_1413235f0(a2, 1, local_130);
        if (v13 == 0) {
            return NULL;
        }
        *(uint8_t *)&local_128[20] = 0;
        *(uint8_t *)&local_128[22] = 0;
        *(uint64_u *)&local_128[24] = 0x300000002;
        *(uint32_u *)&local_128[32] = 0;
        *(uint8_t *)&local_128[36] = 0;
        *(uint16_u *)&local_128[37] = 257;
        *(uint32_u *)&local_128[39] = 0;
        *(uint16_u *)&local_128[43] = 0;
        *(uint128_t *)&local_128[48] = 0;
        *(uint64_u *)&local_128[64] = 0;
        *(uint128_t *)local_128 = *(uint128_u *)(v13 + 32);
        *(uint32_u *)&local_128[16] = 1;
        *(uint8_t *)&local_128[21] = 0;
        v14 = (struct class_1463425e0 *)sub_141a73dd0(a2, local_128);
        return (void *)v14;
    }
    return NULL;
}
