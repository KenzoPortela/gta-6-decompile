#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ee170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d39820.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146600890::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_1420ee170_32 *v2;
    uint128_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    v2 = (struct s_1420ee170_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == 0 || v2 == NULL) {
        v3 = 0;
    } else {
        sub_144ef49b0(((void *)(sub_144fa1020(v2->f0x9c_32))), 1, local_68);
        local_78 = *(uint128_t *)&local_68[16];
        v4 = *(uint128_t *)(v1 + 112);
        local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_88 = v4;
        v3 = sub_140d39820(((struct s_140d39820_0 *)(this)), &local_88, &local_98, ((struct s_140014c20_0 *)(&local_78)));
    }
    return v3;
}
