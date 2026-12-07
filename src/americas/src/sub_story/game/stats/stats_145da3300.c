#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145da3300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3300.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48800.h"

void sub_145da3300(struct class_14652e0f0 *a1, struct s_145da3300_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8, v9, v11, v16;
    float v4, v5, v6, v10;
    struct s_145224ba0_1 *v12;
    void *v13, *v14;
    struct s_145da3300_33 *v15;
    uint8_t local_468[44];
    uint8_t local_428[392];
    uint8_t local_2a0[216];
    uint8_t local_1c8[148];
    uint8_t local_40[24];

    sub_144ecf9d0(a1);
    sub_1419dba00(a1, a2);
    if ((uint8_t)sub_1419dbe60(a1, a2) != 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = a2->f0x9c_32;
    if (a1->f0x9c8_32 == 4) {
        if ((uint8_t)sub_14546cbb0(v1) == 0) {
            v2 = 18;
            sub_1419de4b0(a1, v2);
            sub_144ecf9b0();
            return;
        }
    }
    if (sub_144dd7510(v1) != 0) {
        if (*(float_u *)&g_149298aac > a1->f0xd4_f32) {
            if ((uint8_t)sub_1457d3300(a1, v1) == 0) {
                sub_144ecf9b0();
                return;
            }
        }
    }
    if ((uint8_t)sub_145a489d0(a1) == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_1419ddb30(a1);
    if ((uint8_t)sub_1419dc270(a1) != 0) {
        v3 = 10;
        sub_1419de4b0(a1, v3);
    } else {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
            v4 = a1->f0xd4_f32;
            v5 = *(float_u *)&g_149298aa8;
            if (!(v4 > v5)) {
                v6 = v4;
                goto L_b22;
            }
        }
        if (a1->f0x9c8_32 != 0) {
            if ((uint8_t)sub_14546cbb0(a2->f0x9c_32) == 0) {
                v7 = 18;
                sub_1419de4b0(a1, v7);
                sub_144ecf9b0();
                return;
            }
        }
        if ((a1->f0x821_8 & 2) == 0) {
            if ((uint8_t)sub_1419dca10(a1) == 0) {
                sub_1419dbd80(a1);
                sub_144ecf9b0();
                return;
            }
            v8 = 6;
            sub_1419de4b0(a1, v8);
            sub_144ecf9b0();
            return;
        }
        v5 = *(float_u *)&g_149298aa8;
        v6 = a1->f0xd4_f32;
    L_b22:
        v9 = *(uint64_u *)&g_146df5b88;
        v10 = v5 + *(float_u *)&g_149298aa4;
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        if (!(v6 > f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), 2.2888882e-5f, 0.25f) * v10)) {
            sub_144ecf9b0();
            return;
        }
        sub_145071840(local_468);
        v12 = (struct s_145224ba0_1 *)sub_14151de50(a1);
        if (v12 != NULL && (a1->f0x822_8 & 0x20) == 0) {
            sub_145224ba0(local_468, v12, 0);
        }
        if ((uint8_t)sub_145311e80(local_468) == 0) {
            if ((uint8_t)sub_14151efd0(a1, local_428) != 0) {
                v13 = (void *)sub_144ed0b20(*(uint32_u *)(a1->f0x3c0_64 + 12));
                sub_145224ba0(local_468, VCALL(v13, 2)(v13), 0);
            }
        }
        if ((uint8_t)sub_145311e80(local_468) == 0) {
            sub_144ecf9b0();
            return;
        }
        v14 = (void *)sub_144f99170(a2->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_145da3300_33 *)sub_1411c4af0(v14, a1->f0x908_32);
            if (v15 != NULL) {
                v16 = sub_144dd0bd0(v15->f0x28_32);
                if (v16 != sub_144dd0bd0(*(uint32_u *)&local_468[40])) {
                    sub_1452a2590(local_1c8);
                    *(uint32_u *)&local_1c8[144] = 0x509cfd33;
                    sub_140fc3930(local_1c8, local_468);
                    sub_14048acc0(local_428, 1, 124, local_1c8, 1);
                    sub_1452a2530(a2, (void *)a1 + 2312, local_428, 1);
                    a1->f0x9b4_32 = *(uint32_u *)&g_14abbef40;
                    sub_1452a2430(local_2a0);
                    sub_1452a2430(local_40);
                }
            }
        }
    }
    sub_144ecf9b0();
    return;
}
