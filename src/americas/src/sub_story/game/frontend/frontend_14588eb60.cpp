#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588eb60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#include "americas/src/sub_story/game/network/network_14583bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ec70.h"

void *sub_14588eb60(void *a1, struct s_14588eb60_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146743dd0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_123(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146743dd0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146743dd0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_123(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733c58)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146743dd0 *class_146743dd0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733c58)));
    this->vt = ((struct class_146743dd0_vtbl *)((void *)&g_146743dd0));
    return this;
}
