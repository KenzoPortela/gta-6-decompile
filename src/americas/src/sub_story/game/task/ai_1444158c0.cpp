#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444158c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/network/network_1403092b0.h"
#include "americas/src/sub_story/game/task/ai_144415850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"

int32_t class_14660c470::vf4(struct s_14004dc20_0 *a2)
{
    uint8_t v1;
    struct s_1444158c0_32 *v2;
    struct s_1444158c0_33 *v3;
    uint64_t v4, v5;
    uint8_t local_48[40];
    uint8_t local_20[24];

    v1 = this->f0x14_8;
    if (v1 != 9 && v1 != 3) {
        return 0;
    }
    v2 = (struct s_1444158c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444158c0_33 *)sub_1451cc460(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&local_20[16] = 0;
    if ((uint8_t)sub_1403092b0(((struct class_146401c40 *)(v3->f0xe0_64)), ((struct s_1403092b0_1 *)(local_20))) == 0) {
        return 0;
    }
    v4 = this->f0x14_8 != 3;
    v5 = (uint64_t)local_48 + v4;
    if (*(uint8_t *)(v5 + 56) == 0) {
        if (!(*(float_u *)(local_48 + (v4 << 2) + 40) > 0.0f)) {
            return 0;
        }
    }
    if (*(uint8_t *)(v5 + 58) == 0) {
        return (uint32_t)(*(uint8_t *)(v5 + 60) ^ 1);
    }
    return 0;
}
