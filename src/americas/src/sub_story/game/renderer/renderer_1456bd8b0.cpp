#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ea80.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146385f40 *class_146385f40::deleting_dtor(uint32_t a2)
{
    ((struct class_1463854c0 *)((struct class_1463854c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_146385f40 *class_146386f90::vf1(void *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    struct class_146385f40 *v2;

    v1 = a5;
    v2 = (struct class_146385f40 *)sub_144f97130(0xe190);
    if (v2 != NULL) {
        ((struct class_1463854c0 *)((struct class_1463854c0 *)v2))->ctor(*(uint32_u *)a2, a3, ((struct class_146385460 *)(this)), a4, v1);
        v2->vt = ((struct class_146385f40_vtbl *)((void *)&g_146385f40));
    }
    return v2;
}

void class_1463854c0::dtor()
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1463854c0_vtbl *)((void *)&g_1463854c0));
    this->f0xe164_32 = 0;
    v1 = this->f0xe168_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe160_32 = 0;
    this->f0xe168_64 = 0;
    this->f0xe084_64 = 50;
    this->f0x50_64 = 512;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    return;
}
