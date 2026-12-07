#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143484a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_143482600.h"

int8_t sub_143484a60(struct s_143484a60_0 *a1, struct s_143484a60_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (void *)a2 + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
        return 0;
    }
    local_28 = *(uint128_t *)v1;
    if ((uint8_t)sub_143483ed0(a1, &local_28) != 0 && (a2->f0x44_8 & 2) == 0) {
        if ((uint8_t)sub_1401e84d0(a1, 0) == 0) {
            if ((uint8_t)sub_143484660(a1, 0.6f) == 0) {
                return 0;
            }
        }
        v2 = sub_140702490(a1->f0x9c_32, 200, 0);
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}
