#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11180.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_143a11180(struct s_143a11180_0 *a1, struct s_143a11180_1 *a2)
{
    struct s_143a11180_32 *v1;
    void *v2;
    uint128_t v3, v4;
    uint32_t v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a2->f0x125_8 & 4) != 0 && a2->f0xc4_32 != 0) {
        return 1;
    }
    v1 = (struct s_143a11180_32 *)a1->f0x0_64;
    local_68 = *(uint128_t *)((void *)a2 + 32);
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint128_t *)((void *)v1 + 144);
        v4 = local_68;
        local_38 = *(uint128_t *)((void *)v1 + 160);
        local_28 = v3;
        local_48 = v4;
        local_58 = v4;
        if ((uint8_t)sub_144ea88c0(&local_28, &local_38, &local_48, &local_58) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2, &local_68, &local_48, &local_58)   != 0) {
                v5 = a2->f0x124_32;
                v6 = *(uint8_t *)a1->f0x8_64 == 0 ? v5 : v5 | 0x80000;
                a2->f0x124_32 = v6 | 0x200000;
                ((int32_t (*)(FD_ANYARGS))sub_1410ce880)(a2, (uint8_t)v6);
            }
        }
    }
    return 1;
}
