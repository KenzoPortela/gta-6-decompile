#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145722c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_145722c40(struct class_146517f10 *a1)
{
    struct s_145722c40_32 *v1;
    uint32_t v2, v4;
    struct s_145722c40_33 *v3;
    struct s_145722c40_34 *v5;
    struct s_145722c40_35 *v6;
    void *v7;

    sub_144ecf9d0(a1);
    v1 = (struct s_145722c40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145722c40_33 *)sub_1450bd950(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x10_8 = v3->f0x10_8 & 0xbf;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_145722c40_34 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_145722c40_35 *)v5->f0x1098_64;
        if (v6 != NULL) {
            v6->f0x444_8 = 0;
            v4 = v1->f0x9c_32;
        }
    }
    v7 = (void *)sub_144e6ea40(v4);
    if (v7 != NULL) {
        sub_140c5aec0(v7, 0x9724287b, 1, 1000);
    }
    sub_140f1baa0(a1, v1);
    sub_144ecf9b0(); return;
}
