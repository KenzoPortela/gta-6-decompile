#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_142062330(struct s_142062330_0 *a1)
{
    uint32_t v1, v5, v10;
    struct s_142062330_33 *v2;
    struct s_142062330_34 *v3;
    uint64_t v4;
    struct s_140e00a80_2 *v6;
    struct s_142062330_35 *v7;
    int32_t v8;
    struct s_142062330_37 *v9;

    if (*(uint64_u *)(a1->f0x208_64 + 48) == 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        if (v1 >= a1->f0x148_32) {
            v2 = (struct s_142062330_33 *)sub_140579090();
            a1->f0x148_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
            v3 = *(ptr_u *)&g_14a02ceb0;
            v4 = v3->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v3->f0x8_32;
            v5 = *(uint32_u *)(v4 + 16);
            v6 = *(ptr_u *)(v4 + 72);
            v7 = (struct s_142062330_35 *)sub_145309310(v5, v6);
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v4 + 20);
                v9 = *(ptr_u *)(v7->f0x8_64 + 88);
                v10 = *(uint32_u *)(sub_140578db0(v9->f0xc_32, v9->f0x10_64, (uint32_t)(~(v8 >> 31) & v8)) + 20);
                sub_140e00a00(a1, a1->f0x208_64, v6, v5, v10);
            }
        }
    }
    return;
}
