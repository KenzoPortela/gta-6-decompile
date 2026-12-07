#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa0a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int32_t class_146217c00::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v8, v12, v14;
    struct s_141fa0a60_32 *v2;
    uint64_t v5, v7, v13;
    struct s_141fa0a60_34 *v6;
    struct s_141fa0a60_35 *v9;
    struct s_141fa0a60_36 *v10;
    struct s_144fb8950_0 *v11;
    uint8_t v15;
    uint8_t local_538[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_141fa0a60_32 *)sub_144fa1860(v1);
    v3 = v2->f0xe58_64;
    if ((int8_t)v3 < 0) {
        v4 = 218;
    } else if ((v2->f0xe40_8 & 8) != 0) {
        v4 = 217;
    } else {
        v5 = v2->f0xe48_64;
        if ((v5 >> 21) & 1) {
            v4 = 219;
        } else if ((v5 >> 32) & 1) {
            v4 = 220;
        } else if ((v3 >> 29) & 1) {
            v4 = 221;
        } else {
            v6 = (struct s_141fa0a60_34 *)sub_1405c7460(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
            if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 36) {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_538)), a2);
                v7 = *(uint64_u *)local_538;
                if (v7 != 0) {
                    sub_144ee9de0(v7, *(uint32_u *)&local_538[20]);
                }
                if ((a2->f0x31_8 & 2) == 0) {
                    v4 = 227;
                } else {
                    v8 = a2->f0x9c_32;
                    v9 = (struct s_141fa0a60_35 *)sub_144e63d10(v8);
                    if (((v9->f0x220_32 & 0x1000) | (v9->f0x234_32 & 0x10000000)) != 0) {
                        if ((int8_t)v9->f0x22a_8 >= 0) {
                            return 228;
                        }
                    }
                    if ((uint8_t)sub_144dd11b0(v8) != 0) {
                        v10 = (struct s_141fa0a60_36 *)sub_144dd7540(v8);
                        if (v10 == NULL) {
                            return 229;
                        }
                        if ((v10->f0x38_32 & 0x400004) == 0) {
                            return 229;
                        }
                    }
                    if ((uint8_t)sub_144db7b20(v8) != 0) {
                        v4 = 9;
                    } else {
                        v11 = (struct s_144fb8950_0 *)sub_144fab120(v8);
                        if (v11 != NULL) {
                            if ((uint8_t)sub_140905200(v11) != 0) {
                                return 230;
                            }
                        }
                        v12 = this->f0xa4_32;
                        if (v12 != *(uint32_u *)&g_14abbef44) {
                            v13 = sub_140aa9af0(a2);
                            this->f0xa8_8 = v13;
                            this->f0xa4_32 = *(uint32_u *)&g_14abbef44;
                            v14 = (uint8_t)v13 != 0 ? (uint32_t)0 : 231;
                        } else {
                            v15 = this->f0xa8_8;
                            v13 = ((uint64_t)v12 & 0xffffffffffffff00) | v15;
                            v14 = v15 != 0 ? (uint32_t)0 : 232;
                        }
                        v4 = (uint8_t)v13 == 0 ? v14 : 1;
                    }
                }
            } else {
                v4 = 225;
            }
        }
    }
    return v4;
}
