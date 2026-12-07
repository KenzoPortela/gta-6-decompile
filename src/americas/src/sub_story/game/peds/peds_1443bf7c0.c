#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443bf7c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140f995d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_1412a8530.h"
#include "americas/src/sub_story/game/peds/peds_141476620.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

__regs_t sub_1443bf7c0(uint32_t a1, struct s_1443bf7c0_1 *a2)
{
    uint128_t xmm0;
    uint128_t xmm6;
    uint64_t v1, v4, v7, v8;
    void *v2, *v5;
    struct s_140066b50_0 *v3;
    float v6;
    uint8_t v9;
    uint32_t v10;

    v1 = sub_140f995d0(a1);
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   xmm0);
    }
    v1 = sub_144d9f7c0(a1);
    if (v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (void *)sub_144e6ea40(a1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    v4 = ((int32_t (*)(FD_ANYARGS))sub_141476bf0)(v3,   &xmm0);
    if ((uint8_t)v4 != 0) {
        return __regs(  v4,   xmm0);
    }
    v5 = (void *)(v1 + 8144);
    sub_140437e10(v3, 0x2f63244, 0);
    sub_140c5aec0(v2, 0x2f63244, 1, 200);
    v6 = a2->f0x8_f32;
    sub_140917780(v2, 0x958e6dd2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + 6.2831855f)), (uint128_t)as_u32(v6 + -6.2831855f)), 200);
    sub_140917780(v2, 0x6dd7cd66, a2->f0x4_32, 200);
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    sub_140917780(v2, 0x7b30abb4, insert128(xmm6, as_u32((float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f), 0, 32), 200);
    sub_140c5aec0(v2, 0xbb1369a2, a2->f0x1_8, 200);
    v9 = a2->f0x0_8;
    if (v9 > 3) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)(g_14674bf90 + ((uint64_t)v9 << 2));
    }
    sub_1412a8530(v2, 0xaa36352c, v10, 200);
    sub_140fc8c50(v5);
    sub_140437dc0(v5);
    sub_141476b70(v5);
    v1 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v3, 0x1b64aeee9,   &xmm0);
    if ((uint8_t)v1 != 0) {
        return __tailcall(sub_140bd3520(v5));
    }
    return __regs(  v1,   xmm0);
}
