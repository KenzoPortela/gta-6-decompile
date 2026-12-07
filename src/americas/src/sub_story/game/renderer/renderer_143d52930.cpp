#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d52930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"

void sub_143d52930(struct s_143d52930_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x460_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        a1->f0x460_f32 = a2;
        return;
    }
    return;
}

__regs_t sub_143d52950(struct s_143d52950_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    uint64_t v1;
    struct s_143d52950_33 *v2;
    int8_t v3;
    struct s_143d52950_35 *v4;
    uint128_t v5;
    float v6;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_143d52950_33 *)sub_145056860(*(uint32_u *)(v1 + 156));
    v3 = *(uint8_t *)(v1 + 250);
    if (__builtin_expect(!!(v3 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v3 & 0x1f)) & 1)), 0)) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if (__builtin_expect(!!(((v2 == NULL) | (v3 > 11)) != 0), 0)) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v4 = (struct s_143d52950_35 *)v2->f0x18_64;
    ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(*(uint32_u *)((v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_1492e3330) + 156),   &v5);
    v6 = as_f32((uint32_t)a2) * 100.0f / as_f32((uint32_t)v5) + -100.0f;
    return __tailcall(sub_143d52930(((struct s_143d52930_0 *)(a1)), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v6 < -99.0f), 0, 32), u128(0xc2c60000c2c60000, 0xc2c60000c2c60000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v6)), 0, 32))));
}
