#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd34a0.h"
#include "americas/src/sub_story/game/audio/audio_141cb71b0.h"
#include "americas/src/sub_story/game/audio/audio_141cb71c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b690.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2c00.h"

void sub_1459d2ad0(struct class_1463c0050 *a1, struct s_1459d2ad0_1 *a2)
{
    uint32_t v1;
    struct s_1459d2ad0_32 *v2;
    uint64_t v3, v6, v7;
    struct s_1459d2ad0_33 *v4;
    struct s_141d0b690_0 *v5;

    sub_144ecf9d0(a1);
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != 5 && v1 != 9) {
        sub_141cb71b0(a1, 0);
        sub_141cb71c0(a1, a2);
        v2 = (struct s_1459d2ad0_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xe4b_8 = v2->f0xe4b_8 | 0x10;
        }
    }
    v3 = a1->f0x530_64;
    if ((v3 >> 9) & 1) {
        if ((int32_t)v3 >= 0) {
            a1->f0x530_64 = v3 | 0x80000000;
        }
    } else {
        v4 = (struct s_1459d2ad0_33 *)sub_140a09cc0(a1->f0x138_64, a1->f0x140_16);
        if (v4 != NULL) {
            v5 = (struct s_141d0b690_0 *)sub_1450da490(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_141d0b690(v5, 1);
            }
        }
    }
    sub_1459d2c00(a1, 0);
    v6 = a1->f0x530_64;
    if ((v6 >> 9) & 1) {
        a1->f0x530_64 = v6 & 0xfffffffffffffdff;
    }
    v7 = a1->f0x518_64;
    if ((int32_t)v7 < 0) {
        a1->f0x518_64 = v7 & 0xffffffff7fffffff;
    }
    a1->f0x2fc_32 = 0;
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_1409cca30(a1->f0x1e0_64, a1->f0x3f0_64) != 0) {
            sub_14306af50(a1);
        }
    }
    sub_144ecf9b0(); return;
}
