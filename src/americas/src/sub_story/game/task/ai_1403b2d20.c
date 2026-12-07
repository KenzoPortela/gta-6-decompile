#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b2d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

uint64_t sub_1403b2d20(void)
{
    uint128_t v1, v2, v4;
    uint64_t v3;
    uint8_t local_28[12];

    if ((uint8_t)sub_144e6bf20() == 0) {
        ((int32_t (*)(FD_ANYARGS))sub_144e6bf40)(  &v1);
        v2 = (uint32_t)v1;
        v3 = sub_144e75fe0(local_28);
        v4 = *(uint32_u *)&local_28[8];
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v3;
        }
    }
    return sub_144e6bf40();
}
