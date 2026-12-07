#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14093de60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"

int8_t sub_14093dd60(struct s_14093dd60_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7;
    uint128_t v3, v8, v9;
    float v4, v6;
    uint32_t v5;
    uint128_t local_68;

    v1 = a1->f0x40_32;
    v2 = sub_14093de60() + ((int64_t)v1 << 5);
    if ((*(uint8_t *)(v2 + 0x12b08) & 1) != 0) {
        v3 = *(uint128_t *)&g_149e2a920;
        v4 = *(float_u *)&g_149e2a928;
        v5 = *(uint32_u *)(v2 + 0x12b04);
        v6 = *(float_u *)(v2 + 0x12b00);
        if (v6 + as_f32((uint32_t)sub_144e7a380(*(uint32_u *)(v2 + 0x12af0), *(uint32_u *)(v2 + 0x12af4))) >= v4) {
            v7 = sub_14527c380(&local_68, g_146683890 + ((uint64_t)(uint32_t)v1 << 4), v5);
            v8 = v_shuffle32x4(v3, local_68, 4, 5, 2, 3);
            v9 = v_shuffle32x4(v8, v8, 0, 1, 6, 4);
            *(uint128_t *)((void *)a1 + 32) = v9;
            return v7;
        }
    }
    v7 = sub_14527c380(&local_68, g_146683890 + ((uint64_t)(uint32_t)v1 << 4), 100.0f);
    v9 = local_68;
    *(uint128_t *)((void *)a1 + 32) = v9;
    return v7;
}
