#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/animation/animation_141d57de0.h"
#include "americas/src/sub_story/game/weapons/weapons_144412e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_14660d490::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145b20680_32 *v1;
    struct s_145b20680_33 *v2;
    struct s_145b20680_34 *v3;
    struct s_145b20680_35 *v4;
    uint32_t v5, v7, v8, v9, v10, v13;
    uint64_t v6, v12;
    void *v11;
    uint32_t local_3c;

    v1 = (struct s_145b20680_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_145b20680_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145b20680_34 *)sub_144ef6110(v1->f0x9c_32);
    if (v3 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14a945300)));
        sub_1400f1800(v3->f0x128_32, &local_3c);
        v4 = (struct s_145b20680_35 *)sub_141d57de0(v2->f0x9c_32, local_3c);
        if (v4 == NULL) {
            v5 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
            return v5;
        }
        v6 = sub_144fd53c0();
        v7 = v4->f0x4_32;
        if (v7 == 0) {
            v5 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
            return v5;
        }
        v8 = this->f0x18_32;
        v9 = this->f0x1c_32;
        v10 = this->f0x20_32;
        v11 = ((char *)((void *)v4)) + 20;
        v12 = 0;
        do {
            if (*(uint32_u *)(((char *)(v11)) - 12) != v8) goto continue_b13;
            v13 = (uint32_t)sub_144dc06d0(*(uint32_u *)v11, (uint32_t)v6);
            if (v13 >= v9 && v13 < v10) {
                v5 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
                return v5;
            }
        continue_b13:
            v12 = v12 + 1;
            v11 = ((char *)(v11)) + 52;
        } while (v12 < v7);
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a945300)));
        return v5;
    }
    return 0;
}
