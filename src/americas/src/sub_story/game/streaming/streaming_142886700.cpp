#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb8b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void class_1462fb960::vf1()
{
    struct s_142886700_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v10;
    void *v5, *v7;
    struct s_142886700_33 *v9;

    this->f0x5dd0_32 = 0;
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_1439eb950(((struct s_1439eb5c0_0 *)(((char *)((void *)this)) + 16)));
        this->sub_14285b320(); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0x1ffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
        v8 = *(uint32_u *)(((char *)(v7)) + 156);
        if ((uint8_t)sub_144e238f0(v8) != 0) goto continue_b6;
        v9 = (struct s_142886700_33 *)sub_141029fa0(v8);
        if (v9 != NULL) {
            sub_141bcad10(((struct s_1400016d0_33 *)(v7)), *(uint32_u *)v9->f0x50_64);
            v4 = v1->f0xc_32;
        }
    continue_b6:
        v10 = v3 + 1;
        v3 = v10;
    } while (v3 < v4);
    sub_1439eb950(((struct s_1439eb5c0_0 *)(((char *)((void *)this)) + 16)));
    this->sub_14285b320(); return;
}
