#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/scene/scene_140d1a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t sub_140d1a020(struct s_140d1a020_0 *a1, struct s_14052fd40_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[160];

    v1 = a5;
    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        sub_1452f3130(a2);
    }
    ((struct class_1461ad1c0 *)((struct class_1461ad1c0 *)local_c8))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a3, a4, v1);
    ((struct class_1461ad010 *)((struct class_1461ad010 *)local_e8))->ctor();
    v2 = sub_1406c5270(a1);
    if ((uint8_t)v2 != 0) {
        ((struct class_14658ff50 *)((struct class_14658ff50 *)local_d8))->ctor(*(uint64_u *)&local_e8[8]);
        sub_14052fcd0(a2, ((struct s_14052fd10_1 *)(local_d8)));
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_d8))->dtor();
    }
    return v2;
}

struct class_14658ff50 *class_14658ff50::ctor(uint64_t a2)
{
    ((struct class_1461ac3b0 *)((struct class_1461ac3b0 *)this))->ctor(a2);
    this->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    return this;
}

struct class_1461ac3b0 *class_1461ac3b0::ctor(uint64_t a2)
{
    ((struct class_1461ac380 *)((struct class_1461ac380 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ac3b0_vtbl *)((void *)&g_1461ac3b0));
    return this;
}

struct class_1461ac380 *class_1461ac380::ctor_2(uint64_t a2, uint64_t x1)
{
    this->vt = ((struct class_1461ac380_vtbl *)((void *)&g_1461ac380));
    this->f0x8_64 = a2;
    sub_14052fd70(((struct s_14052fd40_0 *)(this)));
    return this;
}

struct class_1461ad010 *class_1461ad010::ctor()
{
    ((struct class_1461ad5e0 *)((struct class_1461ad5e0 *)this))->ctor();
    this->vt = ((struct class_1461ad010_vtbl *)((void *)&g_1461ad010));
    this->f0x8_64 = 0;
    return this;
}

struct class_1461ad1c0 *class_1461ad1c0::ctor(uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    ((struct class_1461ad080 *)((struct class_1461ad080 *)this))->ctor(a2, a4, a5, 1, a3);
    this->vt = ((struct class_1461ad1c0_vtbl *)((void *)&g_1461ad1c0));
    return this;
}
