#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143406440.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144f63b60.h"
#include "americas/src/sub_story/game/peds/peds_144f64050.h"

void sub_143406440(struct class_146401e50 *a1, struct s_1400d0240_2 *a2, void *a3, struct s_143406440_3 *a4, uint32_t a5)
{
    uint128_t v1, v2, v5;
    uint32_t v3, v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a4->f0x0_32;
    v2 = a4->f0x4_32;
    v3 = a4->f0x8_32;
    v4 = a5 + 2;
    if ((a1->f0x91_8 & 4) != 0) {
        sub_144f64050((void *)a1 + 672, v4);
    }
    v5 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    local_78 = v5;
    local_88 = v_shuffle32x4(v5, v1, -1, -1, 4, -1);
    local_98 = v_shuffle32x4(v5, v2, -1, -1, 4, -1);
    sub_1400d2070(a1, a2, a3, sub_144f63b60((void *)a1 + 672, v4, 0), &local_98, &local_88, &local_78);
    return;
}
