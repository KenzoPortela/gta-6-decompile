#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cee2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_143401aa0.h"
#include "americas/src/sub_story/game/scene/scene_143cee2a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

uint64_t class_146542900::vf2(struct s_14004dc20_0 *a2)
{
    struct s_143cee2e0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_143cee2e0_33 *v4;
    struct s_143cee2e0_34 *v5;
    void *v6;
    int32_t v7, v8;
    uint128_t local_108;
    uint8_t local_f8[206];

    v1 = (struct s_143cee2e0_32 *)sub_144e6ea00(a2, 0);
    v2 = ((uint64_t)(sub_144e6ea20(a2, 1)));
    v3 = v1 == NULL;
    if (((v2 == 0) | v3) != 0) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_143cee2e0_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v1->f0x9c_32))));
    v5 = ((struct s_14001a900_38 *)(*(ptr_u *)&g_14abbef18));
    if ((void *)v5 == v4) {
        v4 = (struct s_143cee2e0_33 *)v4->f0x18_64;
        if (v4 == NULL || (*(uint8_t *)v4 & 2) != 0) {
            return (uint64_t)v4;
        }
    } else {
        v6 = (void *)v4->f0x18_64;
        if (v6 == NULL) {
            v7 = v4->f0x88_32;
            v8 = 0;
            for (;;) {
                if (v8 < v7) {
                    v4 = (struct s_143cee2e0_33 *)v4->f0x80_64;
                    if (v4 != NULL) {
                        v6 = (void *)v4->f0x18_64;
                        v8 = v8 + 1;
                        if (v6 != NULL) break;
                        continue;
                    }
                }
                v6 = (void *)v5->f0x18_64;
                if (v6 != NULL) break;
                return (uint64_t)v4;
            }
        }
        if ((*(uint8_t *)v6 & 2) != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (struct s_143cee2e0_33 *)sub_14531ddb0(v1->f0x9c_32);
    if (v4 != NULL) {
        local_108 = 0;
        sub_143401aa0(((struct s_143401aa0_0 *)(local_f8)), (uint8_t)this->f0x8_32, ((void *)(v2)), this->f0xc_32, ((uint64_t)(&local_108)), 852);
        *(uint16_u *)&local_f8[204] = 0;
        *(uint64_u *)&local_f8[164] = 0x404004eb40000000;
        v4 = (struct s_143cee2e0_33 *)sub_1451d3090(((struct class_146401200 *)(v4)), ((struct s_140315ed0_1 *)(local_f8)));
    }
    return (uint64_t)v4;
}
