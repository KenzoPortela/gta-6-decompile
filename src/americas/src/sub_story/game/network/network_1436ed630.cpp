#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1455b60a0.h"

void class_1464aac10::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436ed630_32 *v1;
    struct s_1436ed630_33 *v2;
    struct s_142c11080_0 *v3;

    v1 = (struct s_1436ed630_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_1436ed630_33 *)sub_1455b60a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142c11080_0 *)v2->f0x10_64;
            if (v3 != NULL) {
                sub_142c11080(v3, a2);
            }
        }
    }
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2); return;
}
