#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142106900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint128_t sub_142106900(struct s_142106900_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1400c8100_0 *v3;
    void *v4, *v5, *v7;
    uint128_t v6;
    float v8;
    uint128_t local_3b98;
    uint8_t local_3b88[15192];

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x20_64 + 612);
    *(uint64_u *)&local_3b88[15184] = 0;
    v2 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
    v4 = (void *)v3 + 32;
    sub_144f626a0(local_3b88, v4, sub_1400c8100(v3), 0);
    v5 = *(ptr_u *)&local_3b88[15184];
    VCALL(v5, 18)(v5, &local_3b98, 1);
    v6 = local_3b98;
    v7 = *(ptr_u *)&local_3b88[15184];
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 0);
    }
    if ((uint8_t)sub_144ead9e0(v1) != 0) {
        v8 = 60.0f;
    } else {
        v8 = 20.0f;
    }
    return v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < v8), 0, 32), insert128(v6, as_u32(as_f32((uint32_t)v6) / v8), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
}
