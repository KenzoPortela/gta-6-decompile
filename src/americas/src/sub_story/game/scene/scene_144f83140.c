#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f83140.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f1fa0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2050.h"
#include "americas/src/sub_story/game/task/ai_141f6bb90.h"
#include "americas/src/sub_story/game/network/network_144061490.h"
#include "americas/src/sub_story/game/scene/scene_144f83270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"
#include "americas/src/sub_story/game/streaming/streaming_14550abd0.h"

uint64_t sub_144f83140(struct s_144f83140_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144f83140_32 *v1;
    uint8_t v2;
    struct s_144f83140_33 *v3, *v9, *v10;
    uint64_t v4, v5, v8, v11, v13;
    void *v6, *v12;
    uint32_t v7;
    uint8_t local_34[4];
    uint64_t local_30;

    v1 = (struct s_144f83140_32 *)a5;
    v2 = a1->f0x28_8;
    if (v2 != 0) {
        if (v2 != 1) {
            return v2;
        }
        sub_144f83300(v1, a1->f0x8_64, &local_30, local_34);
        v3 = (struct s_144f83140_33 *)v1->f0x8_64;
        v4 = sub_144f832e0(v3->f0x1d_8);
        v5 = sub_144f83350(v3, a1->f0x8_64);
        v6 = (void *)local_30;
        v7 = (uint32_t)v5 * (uint32_t)v4;
        if (v7 > 8) {
            if (v3->f0x24_64 == 0) {
                v8 = 0;
                do {
                    if (*(uint8_t *)(v6 + v8) != 0) {
                        a1->f0x29_8 = 1;
                        a1->f0x25_8 = 1;
                    }
                    v8 = v8 + 1;
                } while (v7 != v8);
                return v7;
            }
            v9 = (struct s_144f83140_33 *)(uint64_t)v7;
        } else {
            v9 = (struct s_144f83140_33 *)memcmp(v6, (void *)v3 + 36, v7);
            if ((uint32_t)(uint64_t)v9 == 0) {
                return (uint64_t)v9;
            }
        }
        a1->f0x29_8 = 1;
        a1->f0x25_8 = 1;
        v9 = (struct s_144f83140_33 *)(((uint64_t)v9 & 0xffffffffffffff00) | 1);
    } else {
        sub_144f83270(v1, a1->f0x8_64);
        v10 = (struct s_144f83140_33 *)v1->f0x8_64;
        v11 = v10->f0x24_64;
        if (v10->f0x1d_8 == 3) {
            v12 = (void *)(a1->f0x8_64 + v10->f0x10_64);
            v13 = sub_1400f2050(v11);
            sub_14550abd0(v12, (uint32_t)v13);
        }
        sub_1400f1fa0(v1, a1->f0x8_64, v11);
        v9 = (struct s_144f83140_33 *)v1->f0x8_64;
        if (v9->f0x36_8 == 1) {
            return sub_144061b70(v1, a1->f0x8_64);
        }
    }
    return (uint64_t)v9;
}
