#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1db40.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54d50.h"
#include "americas/src/sub_story/game/system/system_141fc7e90.h"
#include "americas/src/sub_story/game/peds/peds_1430119e0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

struct s_1430119e0_37 *class_146336e40::vf8(struct s_141d54d50_1 *a2)
{
    void *v1;
    struct s_1412cc0e0_0 *v2;
    struct s_145b1db40_16 *v3;
    uint32_t v4;
    struct s_141d54d40_0 *v5;
    uint64_t v6;
    uint8_t local_50[48];

    sub_141d54d50(((struct s_1403dd990_0 *)(local_50)), a2);
    if (this->f0x1c_32 != 0) {
        v1 = (void *)this->f0x20_64;
        do {
            v2 = ((struct s_140003c30_33 *)(*(ptr_u *)&g_149e48a30));
            *(uint64_u *)&local_50[40] = *(uint64_u *)v1;
            sub_1412cc0e0(v2, ((struct s_1402529b0_3 *)(local_50)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a58)), ((struct s_1402529b0_3 *)(local_50)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a60)), ((struct s_1402529b0_3 *)(local_50)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), ((struct s_1402529b0_3 *)(local_50)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48ac8)), ((struct s_1402529b0_3 *)(local_50)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e483a8)), ((struct s_1402529b0_3 *)(local_50)));
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)this->f0x1c_32 << 3) + this->f0x20_64);
    }
    this->f0x40_32 = 0;
    v3 = (struct s_145b1db40_16 *)sub_1450572a0(*(uint32_u *)(a2->f0x18_64 + 156));
    if (v3 != NULL) {
        v4 = v3->f0xc4_32;
        if (v4 != 0) {
            v5 = (struct s_141d54d40_0 *)v3->f0xc8_64;
            v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
            do {
                sub_141d54d40(v5, 0.0);
                v5 = ((struct s_140049ac0_35 *)(((char *)((void *)v5)) + 20));
                v6 = v6 - 20;
            } while (v6 != 0);
        }
    }
    return v3;
}
