#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/stats/stats_1457c5af0.h"

int32_t sub_1457d3300(struct class_14652e0f0 *a1, uint32_t a2)
{
    struct s_1457d3300_32 *v1;
    struct s_1457d3300_33 *v2;
    uint32_t v3;
    struct s_1457d3300_34 *v4;
    uint64_t v5, v11, v13;
    struct s_1457d3300_35 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_1457d3300_36 *v8;
    struct s_1457d3300_37 *v9;
    void *v10, *v12;
    uint8_t local_38[16];

    v1 = (struct s_1457d3300_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return 0;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_1457d3300_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1457d3300_34 *)sub_144eb34d0(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 2) != 0) {
            return 1;
        }
        v5 = 1;
    } else {
        v5 = 0;
    }
    v6 = (struct s_1457d3300_35 *)sub_144fe39f0(v3);
    if (v6 != NULL) {
        v7 = (struct s_144f3ea40_0 *)v6->f0x78_64;
        v8 = (struct s_1457d3300_36 *)sub_144eb7510(v7, 462);
        if (v8 != NULL && v8->f0x2ae_8 != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v9 = (struct s_1457d3300_37 *)sub_144eb7510(v7, 525);
        if (v9 != NULL) {
            v5 = (v5 & 0xffffffffffffff00) | 1;
            if (v9->f0x230_8 != 0) {
                return v5;
            }
        }
        if ((uint8_t)sub_1451a56b0(v7, 0xffffffff) == 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    }
    if ((a1->f0x839_8 & 4) == 0) {
        v10 = (void *)a1 + 1136;
        if ((uint8_t)sub_145311e80(v10) != 0) {
            sub_144fa06a0(v10, local_38);
            if ((uint8_t)sub_1457c5af0(v2, local_38) != 0) {
                v5 = (uint64_t)local_38;
                return (v5 & 0xffffffffffffff00) | 1;
            }
            v5 = (uint64_t)local_38;
        }
    }
    if ((uint8_t)sub_1406e4300(v2) != 0) {
        return 0;
    }
    v11 = sub_144eb3550(v2->f0x9c_32);
    if (v11 != 0) {
        v12 = (void *)(v11 + 128);
        v13 = sub_144eb3520(v12, 2);
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v13 > 0x3a98) {
            return v5;
        }
        if ((uint32_t)sub_144eb3520(v12, 4) >= 0x3a99) {
            return v5;
        }
    }
    return 0;
}
