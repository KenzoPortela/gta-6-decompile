#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7dd50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/script/script_1418ab8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ab980.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5af00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"

void *sub_145b7dd50(void *a1, struct s_145b7dd50_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146749620 *v3;
    struct class_1467496a0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_138(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146749620 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146749620 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_1467496a0 *)VCALL(v1, 10)(v1, 104, 0);
    if (v4 != NULL) {
        ((struct class_1467496a0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_1467288e0 *class_1467288e0::ctor_138(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_9(a2, ((struct s_140df03f0_2 *)(&g_146733d18)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146749620 *class_146749620::ctor(struct class_14663eae8 *a2)
{
    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733d18)));
    this->vt = ((struct class_146749620_vtbl *)((void *)&g_146749620));
    return this;
}

struct class_1467496a0 *class_1467496a0::ctor(struct class_1467288e0 *a2)
{
    struct class_1467496a0 *self = this;
    struct s_145b7de60_33 *v1;
    struct s_145b7de60_35 *v2;
    struct s_145b7de60_36 *v3;
    struct s_145b7de60_37 *v4, *v5;

    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)self))->ctor(((struct class_146727db0 *)(a2)));
    self->vt = ((struct class_1467496a0_vtbl *)((void *)&g_1467496a0));
    *(uint128_u *)&self->f0x50_64 = 0;
    self->f0x60_64 = 0;
    v1 = ((struct class_14663e220 *)(*(ptr_u *)(self->f0x28_64 + 208)));
    v2 = (struct s_145b7de60_35 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_1467490d0 *)((struct class_1467490d0 *)v2))->ctor(v1);
    }
    if (self->f0x50_64 != (uint64_t)v2) {
        sub_1456bf830(((char *)((void *)self)) + 80);
        self->f0x50_64 = (uint64_t)v2;
    }
    v3 = (struct s_145b7de60_36 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v3 != NULL) {
        ((struct class_1467490d0 *)((struct class_1467490d0 *)v3))->ctor(v1);
    }
    if (self->f0x58_64 != (uint64_t)v3) {
        sub_1456bf830(((char *)((void *)self)) + 88);
        self->f0x58_64 = (uint64_t)v3;
    }
    v4 = (struct s_145b7de60_37 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v4 != NULL) {
        ((struct class_1467490d0 *)((struct class_1467490d0 *)v4))->ctor(v1);
    }
    v5 = (struct s_145b7de60_37 *)self->f0x60_64;
    if (v5 != v4) {
        sub_1456bf830(((char *)((void *)self)) + 96);
        self->f0x60_64 = (uint64_t)v4;
        v5 = v4;
    }
    *(uint64_u *)(self->f0x50_64 + 64) = 0x3ff0000000000000;
    *(uint64_u *)(self->f0x58_64 + 72) = 0x3ff0000000000000;
    v5->f0x50_64 = 0x3ff0000000000000;
    return self;
}
