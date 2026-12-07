#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143131d20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/task/ai_143131c60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

uint64_t class_1463ce160::vf9()
{
    struct s_1402499a0_0 *v1;
    uint8_t v2, v8;
    uint64_t v3, v9;
    struct s_143131d20_34 *v4;
    struct s_143131d20_35 *v5;
    struct s_143131d20_33 *v6;
    uint32_t v7;
    struct s_143131d20_37 *v10;
    struct s_143131d20_36 *v11;
    uint64_t local_28;

    v1 = ((struct class_1463cd830 *)(*(ptr_u *)(this->f0x18_64 + 72)));
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_1402499a0(v1, &local_28, *(uint32_u *)(this->f0x8_64 + 16), 1, 0);
        v4 = (struct s_143131d20_34 *)local_28;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   == 0) {
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (struct s_143131d20_35 *)sub_144dd0bd0(v4->f0x110_32);
            v2 = 1;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_143131d20_33 *)this->f0x8_64;
                v7 = v6->f0x14_32;
                if (v7 > 1) {
                    if (v7 != 2) {
                        v2 = 0;
                        v3 = 0;
                    } else {
                        v8 = v5->f0x30_8;
                        if (v8 == 2) {
                            v9 = sub_144eb3780(v5->f0x9c_32);
                            if (v9 == 0) {
                                v3 = 0;
                            } else {
                                v3 = ((uint64_t)(sub_144db6390(((void *)(v9 + 64)), v6->f0x18_32)));
                            }
                        } else if (v8 != 3) {
                            v2 = 0;
                            v3 = 0;
                        } else {
                            v10 = (struct s_143131d20_37 *)sub_144f03110(v5->f0x9c_32);
                            if (v10 == NULL) {
                                v3 = 0;
                            } else {
                                v3 = ((uint64_t)(sub_14296b9a0(v10->f0x8_64, v10->f0x50_32, v6->f0x18_32, 1)));
                            }
                        }
                    }
                } else if (v5->f0x30_8 != 3) {
                    v2 = 0;
                    v3 = 0;
                } else {
                    v11 = (struct s_143131d20_36 *)sub_144dd7540(v5->f0x9c_32);
                    if (v11 == NULL) {
                        v3 = 0;
                    } else if (v7 == 0) {
                        v3 = v11->f0x8e8_64;
                    } else {
                        v3 = v11->f0x898_64;
                    }
                }
            }
        }
    }
    if (v2 == 0 && v3 == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
    }
    return v3;
}
