#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a932e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"

void *sub_141a932e0(void *a1, struct s_141a932e0_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_14673aca0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_24(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673aca0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673aca0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor_24(struct class_14663eae8 *a2)
{
    this->ctor_4(a2, ((struct s_140df03f0_2 *)(&g_146733208)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 33;
    return this;
}

struct class_14673aca0 *class_14673aca0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_14673bbc0 *)((struct class_14673bbc0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733208)));
    this->vt = ((struct class_14673aca0_vtbl *)((void *)&g_14673aca0));
    this->f0x90_32 = 33;
    return this;
}
