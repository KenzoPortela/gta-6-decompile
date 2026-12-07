#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14210f400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int8_t sub_14210f400(struct s_14210f400_0 *a1, uint8_t a2)
{
    struct s_14210f400_32 *v1;
    uint128_t v2, v3, v4;
    uint8_t v5, v6;
    uint64_t v7, v10, v11;
    uint32_t v8, v9;

    if ((a1->f0x130_16 & 0x11) != 1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 132))(a1)   == 0) {
        return 0;
    }
    if ((a1->f0x130_8 & 2) == 0) {
        v1 = (struct s_14210f400_32 *)a1->f0x10_64;
        v2 = VCALL(a1, 141)(a1);
        v3 = VCALL(a1, 140)(a1);
        v4 = sub_145255c10(v1->f0xf8_16, v3, v2);
        v5 = 1;
        if (a1->f0x4d4_f32 >= as_f32((uint32_t)v4)) {
            return v5;
        }
    } else {
        if (a2 == 0) {
            v6 = 0;
        } else {
            v7 = sub_144fd53c0();
            v8 = a1->f0x4d8_32;
            if ((uint32_t)sub_144dc06d0(v8, (uint32_t)v7) > 0x240c83ff) {
                v6 = 0;
            } else {
                v9 = a1->f0x4dc_32;
                v10 = sub_144fd53c0();
                v6 = v9 >= (uint32_t)sub_144dc06d0(v8, (uint32_t)v10);
            }
        }
        v11 = sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156));
        if ((uint8_t)v11 == 0 && v6 == 0) {
            return 1;
        }
    }
    return 0;
}
