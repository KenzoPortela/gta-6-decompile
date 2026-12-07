#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143737690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143737630.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_1464eda00::vf6(struct s_140096f50_44 *a2)
{
    struct s_143737690_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint128_t local_148;
    uint8_t local_138[21];
    uint8_t local_120[32];
    uint8_t local_f8[85];
    uint8_t local_a0[100];

    v1 = (struct s_143737690_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 114) == 0) {
        v2 = 0;
    } else {
        sub_141134ca0(((struct s_141134ca0_0 *)(local_f8)));
        v3 = (void *)a2->f0x50_64;
        if (v3 == NULL) {
            local_148 = v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)(((char *)((void *)v1)) + 80));
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_138)), &local_148);
            v4 = *(uint64_u *)&local_138[13];
            *(uint128_t *)&local_f8[64] = *(uint128_t *)local_138;
            *(uint64_u *)&local_f8[77] = v4;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(local_120)));
            *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_120[24];
        } else {
            VCALL(v3, 109)(v3, v1, local_f8);
        }
        *(uint32_u *)&local_a0[56] = this->f0x10_32;
        *(uint32_u *)&local_a0[96] = 0x3f800000;
        *(uint32_u *)&local_a0[64] = 2;
        sub_141187220(((struct s_140e5e5d0_1 *)(local_f8)), v1->f0x9c_32);
        v2 = 1;
    }
    return v2;
}
