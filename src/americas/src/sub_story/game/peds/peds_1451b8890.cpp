#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b8890.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1411d9ae0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

float class_146681e90::vf14(void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8;
    struct s_144daf0b0_0 *v3;
    uint32_t v4;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[8];
    uint128_t local_48;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 76);
    local_88 = *(uint64_u *)a2;
    local_78 = v1;
    sub_1451b8960(&local_78, &local_90, &local_88);
    v2 = local_90;
    local_48 = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
    v3 = (struct s_144daf0b0_0 *)sub_145045040(&local_48);
    if (v3 == NULL) {
        v4 = 0x7f7fffff;
    } else {
        sub_144daf0b0(v3, local_58);
        v5 = *(uint32_u *)&local_58[4];
        sub_144daf0b0(v3, &local_68);
        v6 = v_fsub32x4(v2, v_shuffle32x4(local_68, v5, 0, 4, 2, 3));
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = as_u32(f32_sqrt(as_f32((uint32_t)v8)));
    }
    return as_f32(v4);
}

void sub_1451b8960(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint32_u *)a1;
    *(uint64_u *)a2 = v_fmul32x4(v_fadd32x4(v_sitof32x4(*(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return;
}
