#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e50c90.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/physics/physics_1420eea00.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/task/ai_1453224c0.h"

uint64_t class_1465fcc90::vf7(struct s_1405e0540_0 *a2)
{
    struct s_145e50c90_32 *v1;
    uint64_t v2, v3, v5, v7, v9;
    struct s_145e50c90_33 *v4;
    struct s_145e50c90_34 *v6;
    uint32_t v8;
    uint8_t local_68[40];
    uint8_t local_40[28];

    v1 = (struct s_145e50c90_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 7)(v1);
        if (v3 == 0) {
            v2 = 0;
        } else {
            sub_1405e0540(a2, ((struct s_1401811e0_34 *)(this->f0x10_64)), v3);
            *(uint64_u *)local_40 = v3;
            v2 = 1;
        }
    }
    v4 = (struct s_145e50c90_33 *)this->f0x18_64;
    if (v4 != NULL) {
        v5 = VCALL(v4, 7)(v4);
        if (v5 != 0) {
            sub_1405e0540(a2, ((struct s_1401811e0_34 *)(this->f0x18_64)), v5);
            *(uint64_u *)(local_68 + ((uint64_t)(uint32_t)v2 << 3) + 40) = v5;
            v2 = (uint32_t)v2 + 1;
        }
    }
    v6 = (struct s_145e50c90_34 *)this->f0x20_64;
    if (v6 != NULL) {
        v7 = VCALL(v6, 7)(v6);
        if (v7 != 0) {
            sub_1405e0540(a2, ((struct s_1401811e0_34 *)(this->f0x20_64)), v7);
            v8 = v2 + 1;
            *(uint32_u *)&local_40[24] = v8;
            *(uint64_u *)(local_68 + ((uint64_t)(uint32_t)v2 << 3) + 40) = v7;
            if (v8 == 3) {
                v9 = sub_144db9180(((struct s_140008d40_0 *)(local_40)), 24, sub_1453224c0(this));
                return v9;
            }
        }
    }
    return 0;
}
