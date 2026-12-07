#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ad5330.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_142ad5330(void *a1, uint64_t a2, struct s_142ad5330_2 *a3)
{
    struct s_142ad5330_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6;
    void *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_142ad5330_32 *)a3->f0x0_64;
    if (__builtin_expect(!!((uint64_t)v1 != 0xdd67b85d5b973470 && (uint64_t)v1 != 0x1beed6bac0323ac3 && (a3->f0x14_8 & 1) == 0), 0)) {
        return 1;
    }
    v2 = a3->f0xc_64;
    v3 = a3->f0x8_32;
    v1 = *(ptr_u *)a1;
    v4 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    local_58 = v4;
    v5 = (void *)v1->f0x18_64;
    if (v5 != NULL) {
        v6 = *(uint128_t *)((void *)v1 + 144);
        local_28 = *(uint128_t *)((void *)v1 + 160);
        local_18 = v6;
        local_38 = v4;
        local_48 = v4;
        v1 = (struct s_142ad5330_32 *)sub_144ea88c0(&local_18, &local_28, &local_38, &local_48);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_142ad5330_32 *)VCALL(v5, 8)(v5, &local_58, &local_38, &local_48);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
