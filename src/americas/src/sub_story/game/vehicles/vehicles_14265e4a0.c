#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e4a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/camera/camera_142762850.h"

void sub_14265e4a0(struct s_14265e4a0_0 *a1)
{
    struct s_14265e4a0_32 *v1;
    struct s_14265e4a0_33 *v2;
    uint8_t v3;
    struct s_14265e4a0_34 *v4;
    uint16_t v5;
    struct s_14265e4a0_35 *v6;
    uint64_t v7;
    struct s_14265e4a0_36 *v8;
    uint128_t local_38;

    v1 = (struct s_14265e4a0_32 *)a1->f0x20_64;
    v2 = (struct s_14265e4a0_33 *)a1->f0x188_64;
    local_38 = *(uint128_t *)((void *)a1 + 224);
    if ((uint8_t)sub_142762850(&local_38) != 0) {
        v3 = 1;
    } else {
        v3 = v2->f0xc0_8 != 0;
    }
    v4 = (struct s_14265e4a0_34 *)v1->f0xe8_64;
    v5 = v4->f0x8_16;
    if (v5 != 0) {
        v6 = (struct s_14265e4a0_35 *)v4->f0x0_64;
        v7 = (uint64_t)((uint32_t)v5 << 3) * 5;
        do {
            if ((uint32_t)sub_141425530(v2->f0xfc_32, v2->f0x100_64, v6->f0x0_32) != -1) {
                sub_141425030(a1, v6, v2, v3, 1);
            }
            v6 = (void *)v6 + 40;
            v7 = v7 - 40;
        } while (v7 != 0);
    }
    v8 = (struct s_14265e4a0_36 *)a1->f0x80_64;
    if (v8 != NULL) {
        v8->f0x8c_16 = v8->f0x8e_16;
    }
    return;
}
