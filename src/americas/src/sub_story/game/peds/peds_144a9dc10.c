#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a9dc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

void sub_144a9dc10(struct s_144a9dc10_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v6, v7, v8, v9, v10;
    struct s_144a9dc10_32 *v3;
    struct s_144a9dc10_33 *v4;
    int32_t v5;
    struct s_144a9dc10_34 *v11;
    uint8_t v12;
    struct s_144a9dc10_35 *v13;
    struct s_1410deb00_0 *v14;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9dc10_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144a9dc10_33 *)sub_144f1bf10(v3->f0x9c_32);
    if (a2 == -1) {
        if (v4 != NULL) {
            v5 = v4->f0x24_32;
            if (v5 >= 1) {
                v6 = ((int64_t)v5 << 6) + ((int64_t)v5 << 7);
                if (a3 == 0) {
                    v7 = 0;
                    do {
                        v8 = v4->f0x30_64 + v7 + 92;
                        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf8;
                        v7 = v7 + 192;
                    } while (v6 != v7);
                } else {
                    v9 = 0;
                    do {
                        v10 = v4->f0x30_64 + v9 + 92;
                        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xf8) | 4;
                        v9 = v9 + 192;
                    } while (v6 != v9);
                }
            }
        }
    } else if (v4 != NULL) {
        v11 = (struct s_144a9dc10_34 *)sub_14099b8c0(v4->f0x24_32, v4->f0x30_64, a2);
        if (v11 != NULL) {
            v12 = v11->f0x5c_8 & 0xf8;
            v11->f0x5c_8 = a3 == 0 ? (uint32_t)v12 : (uint32_t)(v12 | 4);
        }
    }
    v13 = (struct s_144a9dc10_35 *)sub_144ed8740(v3->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    if ((v13->f0x5c_8 & 2) != 0) {
        sub_145461e90(v3, 1, 0);
    }
    if ((uint8_t)sub_144ffea40(v13->f0x54_32) != 0) {
        sub_140a9ae40(v3, 1, 1, 0);
        v14 = (struct s_1410deb00_0 *)sub_144f1bf10(v3->f0x9c_32);
        if (v14 != NULL) {
            sub_1410deb00(v14); return;
        }
    }
    return;
}
