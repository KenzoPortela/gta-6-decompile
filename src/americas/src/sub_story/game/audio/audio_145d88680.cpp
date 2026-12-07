#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d88680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217b30.h"
#include "americas/src/sub_story/game/audio/audio_143712130.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"

int8_t class_1464fbbd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d88680_32 *v1;
    uint8_t v2;
    uint32_t v3, v9, v11, v12;
    struct s_145d88680_33 *v4;
    struct s_145d88680_34 *v5;
    struct s_145d88680_35 *v6;
    struct s_145d88680_36 *v7;
    uint64_t v8, v10;

    v1 = (struct s_145d88680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_145d88680_33 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_145d88680_34 *)sub_144e58940(v3);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = (struct s_145d88680_35 *)sub_144eb3780(v5->f0x9c_32);
                if (v6 == NULL) {
                    v2 = 0;
                } else {
                    v7 = (struct s_145d88680_36 *)sub_144ed5c10(v6->f0x8_64);
                    if (v7 == NULL) {
                        v2 = 0;
                    } else if (v4->f0x540_32 != 10) {
                        v2 = 0;
                    } else {
                        v8 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 64)), v1);
                        if ((uint32_t)v8 == -1) {
                            return 0;
                        }
                        v9 = v4->f0x5fc_32;
                        if (v9 == -1) {
                            v2 = 0;
                        } else {
                            v10 = ((uint64_t)(sub_140217b30(v7->f0x2c_32, v7->f0x30_64, (uint32_t)v8, v9)));
                            if (v10 == 0) {
                                v2 = 0;
                            } else {
                                v11 = this->f0x14_32;
                                v12 = *(uint32_u *)(*(uint64_u *)v10 + ((uint64_t)(v11 >> 5) << 2) + 8);
                                v2 = (v12 >> (v11 & 0x1f)) & 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}
