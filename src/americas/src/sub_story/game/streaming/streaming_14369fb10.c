#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fb10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_1464e6f90__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v16;
    struct s_14369fb10_33 *v2;
    struct s_14369fb10_34 *v3;
    struct s_14369fb10_35 *v4;
    struct s_14369fb10_36 *v5;
    struct s_14369fb10_37 *v6;
    struct s_14369fb10_38 *v7;
    struct s_14369fb10_39 *v8;
    struct s_14369fb10_40 *v9;
    struct s_14369fb10_41 *v10;
    uint64_t v11, v14, v15;
    struct s_140066b50_0 *v12;
    uint8_t v13;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_14369fb10_33 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 127;
    }
    v3 = (struct s_14369fb10_34 *)v2->f0x88_64;
    if (v3 == NULL) {
        return 127;
    }
    v4 = (struct s_14369fb10_35 *)v3->f0x20_64;
    if (v4 == NULL) {
        return 127;
    }
    v5 = (struct s_14369fb10_36 *)v4->f0x28_64;
    if (v5 == NULL) {
        return 127;
    }
    v6 = (struct s_14369fb10_37 *)v5->f0x10_64;
    if ((v6->f0x350_32 & 0x1008000) != 0) {
        return 127;
    }
    if ((v6->f0x35e_8 & 8) != 0 || (v6->f0x361_8 & 0x10) != 0) {
        return 127;
    }
    v7 = (struct s_14369fb10_38 *)sub_144eda820(v1);
    if (v7 != NULL) {
        if ((v7->f0x36a_8 & 1) != 0) {
            return 183;
        }
    }
    v8 = (struct s_14369fb10_39 *)sub_144da6540(v1);
    if (v8 != NULL) {
        v9 = (struct s_14369fb10_40 *)v8->f0x1078_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_1450a0e90(v9->f0x180_32) != 0 || v9->f0x1a0_32 + v9->f0x1ac_32 != 0) {
                return 182;
            }
        }
    }
    v10 = (struct s_14369fb10_41 *)sub_1450bd950(v1);
    if (v10 == NULL || v10->f0x2148_64 == 0) {
        return 1;
    }
    v11 = sub_144e6ea40(v1);
    if (v11 == 0) {
        return 1;
    }
    v12 = (struct s_140066b50_0 *)sub_144e6e9f0(v11);
    if ((uint8_t)sub_140066b50(v12, 0x57fc245b) != 0) {
        v13 = 1;
    } else {
        v13 = (uint8_t)sub_140066b50(v12, 0x157fc245b);
    }
    v14 = sub_14044d3a0(v12, 0x85f13c30);
    v15 = sub_14044d3a0(v12, 0x50a7be76);
    if ((uint8_t)v14 != 0) {
        v16 = 319;
    } else {
        v16 = v13 != 0 ? 319 : ((uint8_t)v15 != 0 ? (uint32_t)319 : 1);
    }
    return v16;
}
