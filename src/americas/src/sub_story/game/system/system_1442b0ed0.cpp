#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442b0ed0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1442b0e30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"

int32_t class_1465d0780::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4;
    struct s_1442b0ed0_32 *v5;
    uint128_t v7, v8, v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    v2 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    v3 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    if (v1 == 0 || v2 == 0 || v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v6 = ((uint64_t)(sub_14513c8c0(v5->f0x0_32, ((void *)(v5->f0x8_64)), this->f0x18_64)));
        if (v6 == 0) {
            v4 = 0;
        } else {
            sub_144f92060(v6, ((struct s_1401a1ca0_37 *)(&local_48)));
            v7 = this->f0x20_32;
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            local_68 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_68, &local_58);
            v9 = local_48;
            v10 = local_58;
            v4 = ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v9, v8), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v9, v8))) & 7) == 0);
        }
    }
    return v4;
}
