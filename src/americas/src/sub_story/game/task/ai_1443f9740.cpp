#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f9740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/system/system_1443f96d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

int8_t class_146618730::vf4(struct s_1443f9740_1 *a2)
{
    struct s_1443f9740_32 *v1;
    struct s_1443f9740_33 *v2;
    struct s_1443f9740_34 *v3;
    struct s_1443f9740_35 *v4;
    struct s_1443f9740_36 *v5;
    struct s_14057b010_0 *v6;
    uint64_t v7;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1443f9740_32 *)a2->f0x50_64;
    v2 = (struct s_1443f9740_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (((v1 == NULL) | (v2 == NULL)) != 0 || v1->f0x10_32 != 259) {
        return 0;
    }
    v3 = (struct s_1443f9740_34 *)sub_144e23c00(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443f9740_35 *)sub_1452efd90(v3->f0x48_32);
    if (v4 != NULL) {
        v5 = (struct s_1443f9740_36 *)v4->f0x28_64;
        v6 = (struct s_14057b010_0 *)sub_140578fe0(v5->f0x10_32, ((struct s_14012d550_32 *)(v5->f0x48_64)));
        if (v6 != NULL) {
            local_38 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_38, local_28);
            if ((uint8_t)sub_14057b010(v6, local_28) != 0) {
                v7 = sub_14057b010(v6, ((char *)((void *)v1)) + 208);
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
