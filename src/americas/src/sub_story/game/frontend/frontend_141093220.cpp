#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141093220.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409e4480.h"
#include "americas/src/sub_story/game/stats/stats_140b44c90.h"
#include "americas/src/sub_story/game/system/system_14101beb0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_141093220(struct s_141093220_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    qsort(((void *)(a1->f0x38_64)), a1->f0x34_32, 8, sub_140b44c90);
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_141093270(((void *)(*(uint64_u *)(a1->f0x38_64 + (v2 << 3)))), (uint32_t)v2);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_141093270(void *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 16;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) == 0) {
        return;
    }
    sub_1410932b0(((struct s_14052fd40_0 *)(v1)), (int64_t)a2); return;
}

void sub_1410932b0(struct s_1410932b0_0 *a1, uint64_t a2)
{
    uint8_t local_38[32];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461ac8b0 *)((struct class_1461ac8b0 *)local_38))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461ac8b0 *class_1461ac8b0::ctor(uint32_t a2, uint64_t a3)
{
    ((struct class_1461ad8f0 *)((struct class_1461ad8f0 *)this))->ctor(a2);
    this->vt = ((struct class_1461ac8b0_vtbl *)((void *)&g_1461ac8b0));
    this->f0x18_64 = a3;
    return this;
}

struct class_1461ad8f0 *class_1461ad8f0::ctor(uint32_t a2)
{
    struct class_1461ad8f0 *self = this;
    *(uint128_u *)&self->f0x8_32 = 0;
    ((struct class_1461ad5a0 *)((struct class_1461ad5a0 *)self))->ctor();
    self->f0x18_64 = 0;
    self->vt = ((struct class_1461ad8f0_vtbl *)((void *)&g_1461ad8f0));
    self->f0x8_32 = a2;
    return self;
}
