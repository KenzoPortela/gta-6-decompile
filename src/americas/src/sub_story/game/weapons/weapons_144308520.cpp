#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144308520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_140735dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84270.h"
#include "americas/src/sub_story/game/weapons/weapons_1443083c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

int32_t class_1465c8190::vf13()
{
    struct s_144308520_32 *v1;
    struct s_144308520_33 *v2;
    struct s_144308520_34 *v3;
    struct s_144308520_35 *v4;
    struct s_144308520_36 *v5;
    uint32_t v6, v7, v8, v10;
    struct s_144308520_37 *v9;
    uint64_t v11, v13, v14;
    struct s_141f84270_0 *v12;
    struct s_140264ac0_0 *v15;
    struct s_144308520_38 *v16;

    v1 = (struct s_144308520_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144308520_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = (struct s_144308520_34 *)sub_144db7a60(v1);
    v4 = (struct s_144308520_35 *)sub_144dd7510(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144308520_36 *)sub_1400f7490(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x14_32;
    v7 = v6 & 0x20;
    this->f0x30_8 = (uint8_t)(v7 >> 5);
    if (v7 == 0) {
        return 0;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_144308520_37 *)sub_144fa1860(v8);
    v10 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v9 == NULL) {
        return v10;
    }
    if ((v9->f0xe69_8 & 1) == 0) {
        return v10;
    }
    v11 = ((uint64_t)(sub_144f3a1d0(v8)));
    if (v11 != 0) {
        v12 = (struct s_141f84270_0 *)sub_145097680(((struct s_140407090_0 *)(v11 + 5136)), 0);
        if (v12 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141f84270)(v12, 0)   == 0) {
                v5->f0x14_32 = v6 & 0xffffffdf;
                v13 = ((uint64_t)(sub_144eb3550(v4->f0x9c_32)));
                if (v13 == 0) {
                    return 0;
                }
                sub_14505a960(((void *)(v13 + 128)), 13, 0);
                return 0;
            }
        }
    }
    v14 = sub_144e6ea40(v8);
    if (v14 != 0) {
        v15 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v14)));
        v16 = (struct s_144308520_38 *)this->f0x8_64;
        sub_140264ac0(v15, (uint64_t)v16->f0x10_32 | 0x300000000, ((char *)((void *)this)) + 48, 300);
        sub_140264ac0(v15, (uint64_t)v16->f0x14_32 | 0x300000000, ((char *)((void *)this)) + 49, 300);
    }
    return v10;
}
