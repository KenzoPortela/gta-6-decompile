#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t sub_14006bb10(struct s_14006bb10_0 *a1, int32_t a2, void *a3)
{
    int16_t v1;
    struct s_14006bb10_33 *v2;
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 < 0) {
        return 0;
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((uint64_t)(uint32_t)a2 << 1));
    if (v1 != -1) {
        v2 = (struct s_14006bb10_33 *)sub_14506c3d0(a1->f0x9c_32);
        if (v2 != NULL) {
            sub_144ec05b0(&local_28, v2->f0xb0_64, (uint32_t)v1);
            *(uint128_t *)a3 = local_28;
            return 1;
        }
    }
    return 0;
}
