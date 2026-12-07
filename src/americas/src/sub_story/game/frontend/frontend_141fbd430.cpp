#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd430.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/script/script_1407bd520.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void *class_146312440::vf30(struct s_140094bc0_1 *a2, struct s_140094bc0_1 *a3, struct s_140094bc0_1 *a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4;
    void *v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    if (sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0) == 0) {
        return ((void *)(sub_140b45720(this, ((struct s_140008a30_3 *)(a2)), ((struct s_140008a30_3 *)(a3)), ((struct s_140008a30_3 *)(a4)))));
    }
    v1 = sub_144df8950(this->f0x58_32);
    v2 = sub_144df8950(this->f0x5c_32);
    v3 = a3->f0x0_64;
    local_50 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v1, (uint8_t)v2, 32, 8), 31), v3, (uint128_t)a2->f0x0_64);
    v4 = v_select32x4(v_fcmp_olt32x4(u128(0x7effffff7effffff, 0x7effffff7effffff), v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
    local_58 = v4;
    sub_1407bd520(((void *)(this->f0xe8_64)), ((struct s_140196350_32 *)(&local_60)), &local_50, &local_58);
    local_48 = v_fmul32x4((uint128_t)local_60, v4);
    v5 = (void *)sub_1405c6460(&local_68, &local_48);
    a4->f0x0_64 = local_68;
    return v5;
}
