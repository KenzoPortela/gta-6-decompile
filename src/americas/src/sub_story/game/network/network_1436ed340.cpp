#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/scene/scene_142c11ee0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1455b60a0.h"

void class_1464aa660::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436ed340_32 *v1;
    struct s_1436ed340_33 *v2;
    struct s_1401af5d0_0 *v3;
    struct s_1436ed340_34 *v4;
    uint32_t v5;
    uint8_t local_40[28];

    v1 = (struct s_1436ed340_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = (struct s_1436ed340_33 *)sub_1455b60a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1401af5d0_0 *)v2->f0x10_64;
            if (v3 != NULL) {
                *(uint64_u *)&local_40[4] = 0xffffffff;
                *(uint64_u *)&local_40[16] = 0;
                *(uint32_u *)&local_40[24] = 0;
                sub_1401af5d0(v3, ((struct s_1401af5d0_1 *)(local_40)), __noarg);
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_40 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                sub_142c11ee0(((struct s_142c11ee0_0 *)(v3)), ((struct s_140001550_33 *)(local_40)));
            }
        }
    }
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2); return;
}
