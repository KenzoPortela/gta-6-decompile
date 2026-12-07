#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443ef100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1440f73b0.h"
#include "americas/src/sub_story/game/task/ai_1443e9d30.h"
#include "americas/src/sub_story/game/system/system_1443ef070.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661c690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ef100_32 *v1;
    struct s_1443ef100_33 *v2;
    struct s_1443ef100_34 *v3;
    struct s_1443ef100_35 *v4;
    uint32_t v5, v6;
    uint128_t v7;
    uint64_t v8;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1443ef100_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ef100_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ef100_34 *)v2->f0x10b0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443ef100_35 *)v3->f0xf80_64;
    if (v4 == NULL) {
        v5 = this->f0x18_32;
        if (v5 == 0) {
            return 0;
        }
        v4 = (struct s_1443ef100_35 *)sub_1440f73b0(((struct s_14003d350_38 *)(v3->f0xf90_64)), v3->f0xf98_32, v5);
        if (v4 == NULL) {
            return 0;
        }
    }
    if (this->f0x14_8 != 1 || v4->f0x30_8 == 3) {
        v6 = this->f0x1c_32;
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        local_28 = v7;
        v8 = sub_1443e9d30(&local_28, &local_38, v6);
        return v8;
    }
    return 0;
}
