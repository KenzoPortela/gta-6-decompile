#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/audio/audio_141197360.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/network/network_1414955a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27590.h"
#include "americas/src/sub_story/game/audio/audio_141d0a7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/stats/stats_14584c290.h"

uint64_t class_1465d4f60__vf1(uint64_t a1, struct s_145e08c30_1 *a2)
{
    struct s_145e08c30_32 *v1;
    struct s_145e08c30_33 *v2;
    struct s_145e08c30_34 *v3;
    struct s_145e08c30_35 *v4;
    struct s_145e08c30_36 *v5;
    void *v6;
    uint32_t v7;
    struct s_145e08c30_37 *v8;
    uint8_t v9;

    v1 = (struct s_145e08c30_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145e08c30_33 *)sub_141d0a7c0(v1->f0x10_64, v1->f0x18_64);
    if (v2 != NULL) {
        v3 = (struct s_145e08c30_34 *)v2->f0x28_64;
        if (v3 != NULL) {
            if (v3->f0x137_8 == 1) {
                sub_140f7b380(v3, 1);
            }
        }
    }
    v4 = (struct s_145e08c30_35 *)sub_144e6ea00(a2, 0);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_145e08c30_36 *)sub_144dd7540(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = (void *)v5 + 1232;
        if (v5->f0x544_32 == 10) {
            sub_141197360(v6, v4, 0);
        }
        v7 = v5->f0x10_32;
        if ((((uint8_t)v7 & 0x20) == 0 || v5->f0x898_64 == 0) && (!((v7 >> 11) & 1) || v5->f0x8e8_64 == 0)) {
            v5->f0x548_32 = 0;
            v5->f0x540_64 = 0;
        }
        v8 = (struct s_145e08c30_37 *)sub_144da10f0(v4->f0x9c_32);
        if ((v7 >> 20) & 1) {
            v9 = 1;
        } else if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_144f3ea40(v8->f0x650_64, 161) != 0;
        }
        if (v9 == 0 || ((v5->f0x3c_32 & 0x80) | ((v7 & 0x200000) | (v5->f0x38_32 & 0x200))) == 0) {
            sub_14167c420(v6);
        } else {
            sub_1403c4850(v6, v5->f0x4e4_32);
        }
    }
    v1 = (struct s_145e08c30_32 *)sub_141b27590(v1->f0x10_64, v1->f0x18_64);
    if (v1 != NULL) {
        v1 = (struct s_145e08c30_32 *)sub_1404e2c40(*(uint32_u *)((void *)v1 + 72));
        if (v1 != NULL) {
            v1 = (struct s_145e08c30_32 *)sub_1400f7490(*(uint32_u *)((void *)v1 + 156));
            if (v1 != NULL) {
                return sub_1414955a0((void *)v1 + 64, v4);
            }
        }
    }
    return (uint64_t)v1;
}
