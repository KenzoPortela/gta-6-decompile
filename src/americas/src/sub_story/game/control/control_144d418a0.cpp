#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d418a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/userPresent.h"
#include "americas/src/sub_story/game/text/text_144d41880.h"

void *sub_144d418a0(void *a1, struct s_144d418a0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146744f70 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_43(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146744f70 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146744f70 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_43(struct class_14663eae8 *a2)
{
    this->ctor_42(a2, ((struct s_140df03f0_2 *)(&g_146734708)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146744f70 *class_146744f70::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673dfa0 *)((struct class_14673dfa0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146734708)));
    this->vt = ((struct class_146744f70_vtbl *)((void *)&g_146744f70));
    return this;
}

struct class_14673dfa0 *class_14673dfa0::ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3)
{
    ((struct class_14673d6b0 *)((struct class_14673d6b0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14673dfa0_vtbl *)((void *)&g_14673dfa0));
    return this;
}
