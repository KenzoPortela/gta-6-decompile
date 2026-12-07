#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145930210.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d87a20.h"

void *sub_145930210(void *a1, struct s_145930210_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_1467282b0 *v3;
    struct class_1467358c0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_30(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_1467282b0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_1467282b0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146732bd8)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_1467358c0 *)VCALL(v1, 10)(v1, 144, 0);
    if (v4 != NULL) {
        ((struct class_1467358c0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146728580 *class_146728580::ctor_30(struct class_14663eae8 *a2)
{
    this->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146732bd8)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    return this;
}

struct class_1467358c0 *class_1467358c0::ctor(struct class_146728580 *a2)
{
    v256_t v1, v2;

    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor(((struct class_146727db0 *)(a2)));
    v1 = *(v256_t *)&g_146185fc0;
    v2 = *(v256_t *)&g_146185fe0;
    this->vt = ((struct class_1467358c0_vtbl *)((void *)&g_1467358c0));
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    *(v256_u *)(((char *)((void *)this)) + 112) = v2;
    return this;
}
