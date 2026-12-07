#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442fdfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_1420bfbf0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/audio/audio_1442fde90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

int32_t class_1465c8d00::vf5()
{
    struct s_1442fdfd0_32 *v1;
    uint32_t v2, v14, v15, v17, v18;
    struct s_1442fdfd0_33 *v3;
    struct s_1442fdfd0_34 *v4;
    struct s_1442fdfd0_35 *v5;
    struct s_1442fdfd0_36 *v6;
    void *v7, *v13;
    struct s_143850e30_0 *v8;
    int32_t v9;
    struct s_1442fdfd0_37 *v10;
    struct s_1442fdfd0_38 *v11;
    struct s_1442fdfd0_39 *v12;
    bool v16;
    uint8_t v19;
    uint64_t v20;

    v1 = (struct s_1442fdfd0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442fdfd0_33 *)sub_144f3a1d0(v2);
    v4 = (struct s_1442fdfd0_34 *)sub_1450e1520(v2);
    v5 = (struct s_1442fdfd0_35 *)sub_144d9f7c0(v2);
    v6 = (struct s_1442fdfd0_36 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        return 0;
    }
    v7 = (void *)v5->f0x1eb0_64;
    if (((v7 == NULL) | ((v4 == NULL) | (v3 == NULL))) != 0) {
        return 0;
    }
    v8 = (struct s_143850e30_0 *)sub_1452e6fb0(v1, 0, 0);
    if (v8 == NULL) {
        return 0;
    }
    if (v3->f0x644_32 >= 2) {
        v9 = v3->f0x654_32;
        if (v9 >= 1) {
            if ((uint8_t)sub_142562050((uint32_t)v9, ((void *)(v3->f0x658_64))) != 0) {
                v10 = (struct s_1442fdfd0_37 *)v4->f0x90_64;
                if (v10 != NULL) {
                    v11 = (struct s_1442fdfd0_38 *)v10->f0x20_64;
                    if (v11 != NULL) {
                        v12 = (struct s_1442fdfd0_39 *)v11->f0x28_64;
                        if (v12 != NULL) {
                            v13 = (void *)v12->f0x10_64;
                            if (*(int8_t *)(((char *)(v13)) + 849) >= 0 && (*(uint8_t *)(((char *)(v13)) + 847) & 0x20) == 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = *(uint32_u *)&g_147c24d4c;
    v15 = v6->f0x14_32 & 0x1000;
    v16 = (((uint32_t)1 << ((uint8_t)v14 & 0x1f)) & *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v14 >> 5) << 2) + 152)) != 0;
    v17 = v14 + 4;
    v18 = ((uint32_t)1 << ((uint8_t)v17 & 0x1f)) & *(uint32_u *)(((char *)(v7)) + ((uint64_t)(v17 >> 5) << 2) + 152);
    v19 = ((v18 | v15) == 0) & v16;
    if (v19 != 0) {
        v20 = 0;
    } else {
        if (v16 || v15 == 0 || v18 == 0) {
            return 1;
        }
        v20 = 1;
    }
    sub_143850e30(v8, v1, v19 ^ 1);
    return (v20 & 0xffffffffffffff00) | 1;
}
