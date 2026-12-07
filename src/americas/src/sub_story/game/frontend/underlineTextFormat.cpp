#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/underlineTextFormat.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/scene/scene_140d1a1b0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t sub_142318990(struct s_142318990_0 *a1, struct class_1461ac3b0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_160[16];
    uint8_t local_150[16];
    uint8_t local_140[288];

    if ((uint8_t)sub_14530d6f0(a1) == 0) {
        v1 = 0;
    } else {
        sub_1452f3130(((struct s_14052fd40_0 *)(a2)));
        ((struct class_1461ad0c0 *)((struct class_1461ad0c0 *)local_140))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        ((struct class_1461ad010 *)((struct class_1461ad010 *)local_160))->ctor();
        v2 = sub_1406c5270(a1);
        v1 = v2;
        if ((uint8_t)v2 != 0) {
            ((struct class_1461ac3b0 *)((struct class_1461ac3b0 *)local_150))->ctor(*(uint64_u *)&local_160[8]);
            sub_14052fce0(((struct s_14052fd40_0 *)(a2)), ((struct s_14052fd10_1 *)(local_150)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_150))->dtor();
        }
    }
    return v1;
}

struct class_1461ad0c0 *class_1461ad0c0::ctor(uint32_t a2)
{
    uint64_t local_10;

    ((struct class_1461ad080 *)((struct class_1461ad080 *)this))->ctor(a2, ((uint64_t)("underlineTextFormat")), 0, 0, 6);
    this->vt = ((struct class_1461ad0c0_vtbl *)((void *)&g_1461ad0c0));
    local_10 = (uint64_t)"TextFormat";
    sub_144dac8f0(((char *)((void *)this)) + 160, &local_10, 128);
    return this;
}
