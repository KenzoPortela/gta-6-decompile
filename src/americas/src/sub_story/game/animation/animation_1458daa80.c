#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458daa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c030.h"
#include "americas/src/sub_story/game/peds/peds_141bef960.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1458daa80(void *a1)
{
    struct s_1458daa80_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(ptr_u *)a1;
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, &local_48);
    ((struct s_141bef960_16 * (*)(FD_ANYARGS))sub_141bef960)(v1,   &v2);
    v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), v2);
    v4 = sub_140ab8580(v1->f0x20_64, v1->f0x9c_32);
    v5 = insert128(v4, as_u32(f32_fma(as_f32((uint32_t)v4), 0.32f, as_f32((uint32_t)v3))), 0, 32);
    local_58 = v_fadd32x4(v_shuffle32x4(v5, v5, -1, -1, 4, -1), local_48);
    return sub_141a3c030(*(uint64_u *)a1, &local_48, &local_58, local_38, 0x3dcccccd);
}
