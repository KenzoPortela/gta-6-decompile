#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143833000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_141b7b3e0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

void sub_143833000(struct s_143833000_0 *a1, uint128_t a2)
{
    struct s_143833000_32 *v1;
    struct s_143833000_0 *v2;
    struct s_143833000_33 *v3;
    uint128_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143833000_32 *)sub_140830b10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x10_8 & 8) == 0) {
        return;
    }
    sub_141b7b3e0(v1, a2);
    v2 = a1;
    do {
        v3 = (struct s_143833000_33 *)sub_1405ef460(v2->f0x9c_32);
        if ((v3->f0x14_8 & 4) != 0) {
            v3->f0xc0_32 = 0x40a00000;
        }
        v2 = (struct s_143833000_0 *)v3->f0x28_64;
    } while (v2 != NULL);
    local_28 = *(uint128_t *)((void *)a1 + 80);
    v4 = *(uint128_t *)((void *)a1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_1438330b0(a1, &local_38, &local_28);
    return;
}

void sub_1438330b0(struct s_140830a10_0 *a1, void *a2, void *a3)
{
    struct s_143119670_0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = (struct s_143119670_0 *)sub_140830a10(a1);
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a2;
        sub_143119670(v1, &local_38, &local_28, 0);
    }
    return;
}
