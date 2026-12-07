#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

uint64_t sub_14112d9d0(struct s_14112d9d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a6;
    v2 = a5;
    a1->f0x3870_32 = a2 > a4 ? a2 : a4;
    a1->f0x3878_64 = v_fmul32x4(v_sitof32x4(insert128(v2, a3, 32, 32)), u128(0x3b8000003b800000, 0x3b8000003b800000));
    return sub_14112da20(a1, (void *)a1 + 0x3868, 0, v1);
}

uint64_t sub_14112da20(struct s_14112da20_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    int32_t v2, v4;
    struct s_14112da20_32 *v3;

    v1 = (void *)a1 + 616;
    sub_140004b40(v1);
    if ((uint8_t)sub_142233cd0(a1, a2) == 0) {
        return sub_144d9dab0(v1);
    }
    a1->f0x260_32 = (uint32_t)sub_144e4ba80() + a4;
    if (a3 == 0) {
        v2 = a1->f0x208_32;
        if (v2 > 31) {
            return sub_144d9dab0(v1);
        }
        a1->f0x208_32 = v2 + 1;
        v3 = (void *)a1 + ((int64_t)v2 << 4) + 8;
    } else {
        v4 = a1->f0x250_32;
        if (v4 > 3) {
            return sub_144d9dab0(v1);
        }
        a1->f0x250_32 = v4 + 1;
        v3 = (void *)a1 + ((int64_t)v4 << 4) + 528;
    }
    v3->f0x0_64 = (uint64_t)a2;
    v3->f0x8_32 = (uint32_t)sub_144e4ba80();
    return sub_144d9dab0(v1);
}
