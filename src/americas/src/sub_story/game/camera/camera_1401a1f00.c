#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd560.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"

int32_t sub_1401a1f00(void)
{
    struct s_1401a1f00_32 *v1;
    struct s_1401a1f00_33 *v2;
    struct s_1401a1f00_34 *v3;
    struct s_1401a1f00_35 *v4;
    uint32_t v5, v16, v17;
    struct s_1401a1f00_36 *v6;
    struct s_1401a1f00_37 *v7;
    struct s_144feb630_0 *v8;
    uint64_t v9;
    struct s_1401a1f00_38 *v10;
    struct s_1401a1f00_39 *v11;
    struct s_1401a1f00_40 *v12;
    struct s_1401a1f00_41 *v13;
    struct s_1401a1f00_42 *v14;
    struct s_1401a1f00_43 *v15;

    v1 = (struct s_1401a1f00_32 *)sub_144ee7630();
    if (v1->f0x25e_8 == 0) {
        if (v1->f0x258_32 != 3) {
            return 443;
        }
    }
    v2 = (struct s_1401a1f00_33 *)sub_144e74840();
    if (v2->f0x25e_8 == 0) {
        if (v2->f0x258_32 != 3) {
            return 428;
        }
    }
    v3 = (struct s_1401a1f00_34 *)sub_144e74850();
    if (v3->f0x25e_8 == 0) {
        if (v3->f0x258_32 != 3) {
            return 444;
        }
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 446;
    }
    v4 = (struct s_1401a1f00_35 *)sub_14520d610();
    if (v4 == NULL) {
        return 33;
    }
    if ((uint8_t)sub_1407c8560() == 0) {
        v5 = v4->f0x9c_32;
        v6 = (struct s_1401a1f00_36 *)sub_144da6540(v5);
        if (v6 != NULL) {
            v7 = (struct s_1401a1f00_37 *)v6->f0x1080_64;
            if (v7 != NULL) {
                if (v7->f0xb8_32 != 0) {
                    return 450;
                }
            }
        }
        v8 = (struct s_144feb630_0 *)sub_144e23bb0(v5);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = (uint32_t)sub_144feb630(v8, 1);
        }
        v10 = (struct s_1401a1f00_38 *)sub_144f1b9b0(v9);
        if (v10 != NULL) {
            if ((v10->f0x3e_8 & 0x20) != 0) {
                return 128;
            }
        }
        v11 = (struct s_1401a1f00_39 *)sub_14504fd40(v4);
        if (v11 != NULL) {
            if ((uint8_t)sub_144e737c0(v11->f0x70_64, v11->f0x78_64, 5) != 0) {
                return 452;
            }
        }
        v12 = (struct s_1401a1f00_40 *)sub_14504fd40(v4);
        if (v12 != NULL) {
            if ((uint8_t)sub_144e737c0(v12->f0x70_64, v12->f0x78_64, 9) != 0) {
                return 397;
            }
        }
        v13 = (struct s_1401a1f00_41 *)sub_144dd7540(v4->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_1401a1f00_42 *)v13->f0x898_64;
            if (((v14 == NULL) | ((v13->f0x10_8 & 0x20) == 0)) == 0) {
                v15 = (struct s_1401a1f00_43 *)sub_140561350(sub_144eb3780(v14->f0x9c_32), v4);
                if (v15 != NULL) {
                    v16 = v15->f0x2c_32;
                    if (v16 <= 7) {
                        if (((uint32_t)140 >> (v16 & 0x1f)) & 1) {
                            return 453;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_140ba41e0(sub_145073c10()) != 0) {
            return 56;
        }
        if ((uint8_t)sub_1406dd560(v4) != 0) {
            return 321;
        }
    }
    if ((uint8_t)sub_144e6bdc0() != 0) {
        return 437;
    }
    if ((uint8_t)sub_1452dd630(v4->f0x9c_32, 5) != 0) {
        return 615;
    }
    if ((uint8_t)sub_1452dd630(v4->f0x9c_32, 6) != 0) {
        return 615;
    }
    v17 = sub_144f661b0(v4, 1) == 0 ? (uint32_t)1 : 782;
    return v17;
}
