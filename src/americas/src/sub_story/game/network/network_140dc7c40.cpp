#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dc7c40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_140dc7c40(uint64_t a1, struct s_140dc7c50_0 *a2)
{
    return ((uint64_t)(sub_140dc7c50(a2)));
}

struct class_146678a70 *sub_140dc7c50(struct s_140dc7c50_0 *a1)
{
    struct s_140dc7c50_32 *v1;
    struct class_146678a70 *v2;

    v1 = (struct s_140dc7c50_32 *)a1->f0x0_64;
    v2 = (struct class_146678a70 *)sub_140204ab0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678a70 *)(v2))->ctor(v1);
        v2->vt = ((struct class_146678a70_vtbl *)((void *)&g_146678a70));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a1->f0x8_64)));
    return v2;
}

struct class_146678a70 *class_146678a70::ctor(void *a2)
{
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), 21, 0);
    this->vt = ((struct class_146678a70_vtbl *)((void *)&g_146678a70));
    this->f0x40_64 = 0;
    return this;
}
