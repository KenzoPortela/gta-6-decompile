#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121490.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

int8_t sub_143121490(struct s_143121490_0 *a1, struct s_143121490_1 *a2)
{
    int32_t v1, v5, v8, v14;
    void *v2;
    uint32_t v3, v4, v6, v12;
    uint64_t v7, v10, v13;
    struct s_143121490_32 *v9;
    uint8_t v11;
    uint32_t local_38;
    uint32_t local_34;

    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_144eb6c10(a1);
    v2 = (void *)a1 + ((int64_t)v1 << 3);
    v3 = *(uint32_u *)(v2 - 8);
    local_38 = 0;
    local_34 = v3;
    if ((uint8_t)sub_144eb6bb0(a2, &local_34, 0, &local_38) == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(v2 - 16);
    v5 = local_38;
    if (v5 < (int32_t)((uint32_t)sub_144eb6c10(a2) - 1)) {
        v6 = *(uint32_u *)((void *)a2 + ((int64_t)v5 << 3) + 8);
        if ((uint16_t)v6 != 0xffff && v6 == v4) {
            return 0;
        }
    }
    v7 = sub_144eb6c10(a2);
    if (v1 > 35) {
        return 1;
    }
    v8 = v1 - 1 + v5;
    if (v8 >= (int32_t)v7) {
        v7 = (uint32_t)v8;
        return 1;
    }
    v9 = (void *)a2 + ((int64_t)v5 << 3);
    v10 = (uint32_t)v1;
    for (;;) {
        if (v9->f0x0_16 == 0xffff) {
            v11 = 0;
        } else {
            v11 = v9->f0x6_8;
        }
        v12 = v10 - 1;
        ((int8_t (*)(FD_ANYARGS))sub_1406ee0b0)(a1, v12, v9, v9->f0x4_16, v11,   &v13);
        if ((int32_t)v12 > 33) {
            v7 = v13;
            break;
        }
        v14 = v5 + v10;
        if (v14 >= (int32_t)v7) {
            v7 = (uint32_t)v14;
            break;
        }
        v9 = (void *)v9 + 8;
        v10 = (uint32_t)v10 + 1;
    }
    return 1;
}
