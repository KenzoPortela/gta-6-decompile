#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd54f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/camera/camera_142cd5480.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void class_146360000::vf19(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_142cd54f0_33 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_1433d1940_0 *v5;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, this->f0x8_32))) + 156);
    v2 = (struct s_142cd54f0_33 *)sub_144da10f0(v1);
    if (v2 == NULL || (v2->f0x3c6_8 & 4) == 0) {
        return;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x720000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return;
        }
    }
    v5 = (struct s_1433d1940_0 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    if (v5 != NULL) {
        sub_1433d1940(v5); return;
    }
    return;
}
