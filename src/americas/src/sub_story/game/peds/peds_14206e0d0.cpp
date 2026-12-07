#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206e0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fff20.h"

int32_t class_146522ee0::vf28()
{
    struct s_14206e0d0_32 *v1;
    uint32_t v2, v7;
    struct s_14206e0d0_33 *v3;
    uint8_t v4;
    struct s_14206e0d0_34 *v5, *v6;
    struct s_14206e0d0_35 *v8;
    struct s_14206e0d0_36 *v9;
    struct s_14206e0d0_37 *v10;
    struct s_14206e0d0_41 *v11;
    struct s_14206e0d0_38 *v12;
    uint64_t v13, v14;
    uint128_t local_58;
    uint8_t local_48[12];

    v1 = (struct s_14206e0d0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14206e0d0_33 *)sub_144dd7540(v2);
    v4 = 1;
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v6 = (struct s_14206e0d0_34 *)v3->f0x898_64;
        v5 = (v3->f0x10_8 & 0x20) != 0 ? v6 : NULL;
        if ((int32_t)(this->f0xd0_32 << 7) < 33554432) {
            if (v5 != NULL) {
                if ((uint8_t)(v5->f0xfa_8 - 5) < 2) {
                    v4 = 0;
                }
            }
        } else if (v6 != NULL) {
            v7 = v6->f0x9c_32;
            v8 = (struct s_14206e0d0_35 *)sub_144fe39f0(v7);
            v9 = (struct s_14206e0d0_36 *)sub_144eb3750(v7);
            if (v9 != NULL) {
                if ((uint8_t)sub_144e23920(v9->f0x9c_32) == 0) {
                    if ((uint8_t)sub_144dd0a60(v7) == 0) {
                        if (v8 == NULL) {
                            v4 = 0;
                        } else if (sub_144eb7510(((struct class_146628a10 *)(v8->f0x78_64)), 538) == 0) {
                            v4 = 0;
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_14206e0d0_37 *)sub_144dd1230(v2);
    if (v10 != NULL && (v10->f0x10_8 & 1) != 0) {
        sub_1458fff20(v2, 1000, 0xffffffff, 0);
        return 1;
    }
    if (v5 != NULL) {
        v11 = (struct s_14206e0d0_41 *)v5->f0x20_64;
        if (v11->f0x1dc_32 != 5 || (v4 | ((v11->f0x408_8 & 4) == 0)) != 0) {
            sub_1458fff20(v2, 1000, 0xffffffff, 0);
            return 1;
        }
    } else if (v4 != 0) {
        sub_1458fff20(v2, 1000, 0xffffffff, 0);
        return 1;
    }
    v12 = (struct s_14206e0d0_38 *)sub_144e63d10(v2);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    v12->f0xb58_32 = *(uint32_u *)&local_48[8];
    v13 = sub_144fa1860(v1->f0x9c_32) + 3675;
    *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
    sub_1404e1a70(v1, this->f0xd0_32, 2);
    v14 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
    *(uint8_t *)v14 = *(uint8_t *)v14 | 4;
    return 0;
}
