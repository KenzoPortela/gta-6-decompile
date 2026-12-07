#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_14055ec80(uint64_t a1, struct s_14055ec90_0 *a2)
{
    return ((uint64_t)(sub_14055ec90(a2)));
}

struct class_146678120 *sub_14055ec90(struct s_14055ec90_0 *a1)
{
    struct s_14055ec90_32 *v1;
    struct class_146678120 *v2;

    v1 = (struct s_14055ec90_32 *)a1->f0x0_64;
    v2 = (struct class_146678120 *)sub_14055ece0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678120 *)(v2))->ctor(v1);
        v2->vt = ((struct class_146678120_vtbl *)((void *)&g_146678120));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a1->f0x8_64)));
    return v2;
}

uint64_t sub_14055ece0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 64);
}

struct class_146678120 *class_146678120::ctor(void *a2)
{
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), 19, 0);
    this->vt = ((struct class_146678120_vtbl *)((void *)&g_146678120));
    return this;
}
