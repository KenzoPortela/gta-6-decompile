#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443e9f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1443e9d30.h"
#include "americas/src/sub_story/game/peds/peds_1443e9eb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661f2d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e9f40_32 *v1;
    struct s_1443e9f40_33 *v2;
    void *v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1443e9f40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443e9f40_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x1f30_64;
            if (v3 != NULL) {
                v4 = this->f0x14_32;
                VCALL(v3, 14)(v3, &local_38);
                v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                local_58 = local_38;
                local_48 = v5;
                v6 = sub_1443e9d30(&local_48, &local_58, v4);
                return v6;
            }
        }
    }
    return 0;
}
