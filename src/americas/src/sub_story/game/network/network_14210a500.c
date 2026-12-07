#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14210a500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

void sub_14210a500(struct class_14665a4f0 *a1)
{
    struct s_14210a500_32 *v1;
    uint32_t v2;
    struct s_140bdec50_1 *v3;
    uint64_t v4;
    void *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14210a500_32 *)a1->f0x10_64;
    v2 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v3 = (struct s_140bdec50_1 *)sub_144f200a0(v2);
    if (v1 == NULL || v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        return;
    }
    v4 = sub_144da10f0(v1->f0x9c_32);
    if (v4 != 0) {
        if ((uint32_t)sub_144e92640(v4 + 288, 76) != -1) {
            return;
        }
    }
    v5 = (void *)a1 + 2608;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0) {
        local_58 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        *(uint128_t *)v5 = local_38;
    }
    local_48 = *(uint128_t *)v5;
    sub_140bdec50(v1, v3, (void *)a1 + 2624, &local_48);
    return;
}
