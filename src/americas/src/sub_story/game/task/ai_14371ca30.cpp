#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371ca30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/task/ai_14371c9e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f5ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ca30_32 *v1;
    uint32_t v2, v7;
    struct s_14371ca30_33 *v3;
    struct s_14371ca30_35 *v4;
    struct s_14371ca30_34 *v5;
    uint64_t v6;

    v1 = (struct s_14371ca30_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14371ca30_33 *)sub_1401b01d0(v2);
    if (v3 == NULL) {
        if (this->f0x18_8 != 1) {
            return 0;
        }
        v4 = (struct s_14371ca30_35 *)sub_144de6230(v2);
        if (v4 == NULL) {
            return 0;
        }
        v3 = (struct s_14371ca30_33 *)sub_1401b01d0(v4->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_14371ca30_34 *)v3->f0x10_64;
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_140dafa30(v5->f0x28_32, v5->f0x64_32, 0)));
        if (v6 == 0) {
            return 0;
        }
        v7 = v6 != ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        return v7;
    }
    return 0;
}
