#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd1020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_142cd0f90.h"
#include "americas/src/sub_story/game/camera/camera_142cd10e0.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_146360dc0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd1020_32 *v1;
    void *v2;
    struct s_142cd1020_33 *v3;
    struct s_142cd1020_34 *v4;
    uint64_t v5, v6;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_142cd1020_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (void *)sub_144e6ea20(a2, this->f0xc_32);
    if (v1 == v2) {
        return (uint64_t)v2;
    }
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142cd1020_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_142cd1020_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        v2 = (void *)v4;
    } else {
        v5 = v4->f0x10_64;
        if (v5 == 0) {
            v2 = (void *)v4;
        } else {
            v6 = ((uint64_t)(sub_143622f00(this->f0x10_32)));
            if (v6 == 0) {
                v2 = (void *)v6;
            } else {
                *(uint64_u *)local_50 = v5;
                *(uint64_u *)&local_50[8] = v6;
                *(ptr_u *)local_38 = local_50;
                *(ptr_u *)&local_38[8] = (void *)sub_142cd10e0;
                *(ptr_u *)&local_50[16] = v2;
                *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v2 = (void *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    return (uint64_t)v2;
}
