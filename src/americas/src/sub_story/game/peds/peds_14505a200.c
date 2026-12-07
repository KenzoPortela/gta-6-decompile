#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/network/network_14019bcc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_14082bfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fc30.h"
#include "americas/src/sub_story/game/network/network_141a35240.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f710.h"
#include "americas/src/sub_story/game/task/ai_144be33e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14505a200(uint32_t a1)
{
    if (a1 != -1) {
        return sub_14505a300(a1);
    }
    return 0;
}

uint128_t sub_14505a210(struct s_14505a210_0 *a1, struct s_14505a210_1 *a2)
{
    struct s_14505a210_32 *v1;
    float v2;
    struct s_14505a210_33 *v3;
    uint128_t v4;

    if (a1 != NULL) {
        v1 = (struct s_14505a210_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0xb14_f32;
            if (v2 >= 0.0f) {
                return (uint128_t)as_u32(v2);
            }
        }
    }
    v3 = (struct s_14505a210_33 *)sub_144e24670(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = sub_14019bcc0(&g_14a1e857c);
    } else {
        v4 = v3->f0x2fa0_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_14505a2b0(a2, 0) != 0), 0)) {
        v4 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4) + 0.2f)), 0, 32);
    }
    return v4;
}

int8_t sub_14505a2b0(struct s_145305070_0 *a1, uint32_t a2)
{
    struct s_14505a2b0_32 *v1;
    uint8_t v2;

    if (!(*(float_u *)&g_14ab46204 > 0.5f)) {
        if (!(*(float_u *)&g_14ab46208 > 0.5f)) {
            return 0;
        }
    }
    v1 = (struct s_14505a2b0_32 *)sub_145305070(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 1;
    if ((v1->f0x30_8 & 0x20) == 0) {
        return 0;
    }
    return v2;
}

uint64_t sub_14505a300(uint64_t a1)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148fdf778 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148fdf778);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_148fdf778 == -1) {
            sub_141a35240(&g_148fdf548);
            atexit(sub_14376f740);
            sub_1455db934(&g_148fdf778);
        }
    }
    return *(uint16_u *)&g_14a0316e0 > (uint32_t)a1 ? (uint64_t)(uint32_t)a1 * 560 + *(uint64_u *)&g_14a0316d8 : (uint64_t)&g_148fdf548;
}
