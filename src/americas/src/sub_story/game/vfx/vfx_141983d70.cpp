#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141983d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/task/ai_1414f2ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_141983e00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146475930::vf1(struct s_14002dec0_36 *a2)
{
    struct s_141983d70_32 *v1;
    struct s_141983d70_33 *v2;
    struct s_1414f2d20_0 *v3;
    uint32_t v4;
    struct class_146475970 *v5;

    v1 = (struct s_141983d70_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141983d70_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141983d70_33 *)sub_144f96a30(a2->f0x80_64);
        if (v2 == NULL) {
            v1 = (struct s_141983d70_32 *)v2;
        } else {
            v3 = (struct s_1414f2d20_0 *)v2->f0x18_64;
            if (v3 != NULL) {
                v4 = *(uint32_u *)(sub_144edcaf0(v1) + 12);
                v5 = (struct class_146475970 *)sub_144f97130(24);
                ((struct class_146475970 *)(v5))->ctor();
                v5->f0xc_32 = v4;
                v5->f0x10_32 = v4;
                return sub_1414f2d20(v3, v5);
            }
            v1 = (struct s_141983d70_32 *)v2;
        }
    }
    return (uint64_t)v1;
}
