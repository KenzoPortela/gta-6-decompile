#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_1418064e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf920.h"
#include "americas/src/sub_story/game/renderer/renderer_143532920.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void sub_145bba090(struct s_145bba090_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    struct s_141dbf920_0 *v3;
    struct s_145bba090_32 *v4;
    struct s_145bba090_33 *v5;
    struct s_145bba090_34 *v6;
    uint32_t v7;
    struct s_145bba090_35 *v8;
    struct s_145bba090_36 *v9;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141dbf920_0 *)sub_1407ba630(local_30);
    if (v3 == NULL) {
        return;
    }
    sub_141dbf920(v3, a2, a3);
    if ((uint8_t)a2 != 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t)a3 & 3) != 0) {
        v5 = (struct s_145bba090_33 *)sub_144da6540(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_145bba090_34 *)v5->f0x10c8_64;
            if (v6 != NULL) {
                v7 = v6->f0xfc0_32;
                if ((uint8_t)sub_14501bbd0(v7, v6->f0x1010_8) != 0) {
                    if ((uint64_t)v3 == sub_144de7c70(v7)) {
                        sub_1418064e0(v4, 0, 0);
                    }
                }
            }
        }
    }
    if (((uint8_t)a3 & 0x3c) == 0) {
        return;
    }
    v8 = (struct s_145bba090_35 *)sub_144da6540(v4->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_145bba090_36 *)v8->f0x10c8_64;
        if (v9 != NULL) {
            if ((uint64_t)v3 == sub_144de7c70(v9->f0x14f0_32)) {
                sub_143532920(v4); return;
            }
        }
    }
    return;
}
