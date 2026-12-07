#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b76c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/peds/peds_1407bb4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_14528cc50.h"

int8_t sub_1407b74a0(struct s_1407b74a0_0 *a1)
{
    return sub_1407b74c0((void *)a1 + 1840, a1->f0x8_64 & 0xfffffffffffffff0);
}

int8_t sub_1407b74c0(struct s_1407b74c0_0 *a1, struct s_1407b74c0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    struct s_1407b7640_0 *v4;
    uint128_t local_38;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = 64;
    for (;;) {
        v4 = (struct s_1407b7640_0 *)sub_14528cc50((void *)a1 + v3);
        if (v4 == NULL) goto continue_b4;
        v5 = a2->f0x9c_32;
        local_38 = *(uint128_t *)((void *)a2 + 112);
        v6 = sub_1407b7550(a1, &local_38, v5, v4);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            return 1;
        }
    continue_b4:
        if (v3 - v2 != 40) {
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    return 0;
}

int8_t sub_1407b7550(void *a1, void *a2, uint32_t a3, struct s_1407b7640_0 *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = *(uint128_t *)a2;
    *(v256_u *)local_28 = *(v256_u *)(a1 + 5728);
    local_38 = v1;
    return sub_1407b7590(a4, &local_38, a3, local_28);
}

int8_t sub_1407b7590(struct s_1407b7640_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[32];

    local_58 = *(uint128_t *)a2;
    sub_1407b75e0(local_48, &local_58, a3);
    *(v256_u *)local_38 = *(v256_u *)a4;
    return sub_1407b7640(a1, local_48, local_38);
}

void sub_1407b75e0(void *a1, void *a2, uint32_t a3)
{
    struct s_1407b75e0_32 *v1;
    struct s_1407b75e0_33 *v2;
    uint128_t v3;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_144dc3790(&local_28, a1);
    v1 = (struct s_1407b75e0_32 *)sub_144e63d10(a3);
    if (v1 != NULL) {
        v2 = (struct s_1407b75e0_33 *)v1->f0x928_64;
        if (v2 != NULL) {
            v3 = (uint128_t)as_u32(v2->f0x28_f32 * 0.5f);
            *(uint128_t *)a1 = v_fsub32x4(*(uint128_t *)a1, v_shuffle32x4(v3, v3, -1, -1, 4, -1));
        }
    }
    return;
}

int8_t sub_1407b7640(struct s_1407b7640_0 *a1, struct s_1407b7730_2 *a2, struct s_1407b7640_2 *a3)
{
    uint64_t v1;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a1->f0x14_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3->f0x14_8 == 0), 0)) {
        sub_1407bb4b0(a1, local_38, a2, 0);
        v1 = (uint64_t)local_38;
    } else {
        if ((uint8_t)sub_1407b76c0(a3, local_48) == 0) {
            return 0;
        }
        sub_1407b7730(a1, local_38, a2, local_48, 0);
        v1 = (uint64_t)local_38;
    }
    return *(float_u *)(v1 + 16) > 0.0f;
}
