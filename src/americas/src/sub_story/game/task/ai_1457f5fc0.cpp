#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f5fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/renderer/renderer_1419affe0.h"

struct s_140050480_35 *class_1465d1c50::vf4(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_1457f5fc0_16 *v3;

    sub_141305aa0(((struct class_1465c7020 *)(this)), a2);
    v1 = this->f0x50_32;
    v2 = this->vt->vf7(this);
    v3 = (struct s_1457f5fc0_16 *)sub_1419b0000(((void *)(this->f0x30_64)));
    this->f0x54_32 = (uint32_t)sub_141305a70(v3->f0x14_32, v2, v1);
    return v3;
}
