#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ec9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_1416ec9e0(struct s_1416ec9e0_0 *a1)
{
    struct s_1416ec9e0_32 *v1;
    struct s_1416ec9e0_34 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1416ec9e0_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 == 3 && *(uint32_u *)(a1->f0x20_64 + 456) == 0) {
        return 1;
    }
    v2 = (struct s_1416ec9e0_34 *)sub_14073f790(v1->f0x160_64);
    if (v2 == NULL || v2->f0x18_16 < 2) {
        return 0;
    }
    if ((uint8_t)sub_1416eca60(v2, 30.0f) != 0) {
        return 0;
    }
    v1 = (struct s_1416ec9e0_32 *)sub_1416ecae0(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1416eca60(struct s_1416eca60_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    if (a1->f0x18_16 == 0) {
        return 0;
    }
    v1 = f32_to_i64_trunc(a2 * 1000.0f);
    v2 = 0;
    do {
        v3 = sub_144f3aef0(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x10_64 + (v2 << 3)) + 156));
        if (v3 == 0) goto continue_b4;
        v4 = sub_1450e52e0(v3 + 16, 73);
        if ((uint32_t)v4 == 0) goto continue_b4;
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 73);
        if ((uint32_t)v5 < v1) {
            return 1;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < a1->f0x18_16);
    return 0;
}

int8_t sub_1416ecae0(struct s_1416ecae0_0 *a1)
{
    struct s_1416ecae0_32 *v1;
    struct s_1416ecae0_33 *v2;
    uint16_t v3;
    uint128_t v4, v9, v10;
    void *v5, *v8;
    uint64_t v6;
    uint32_t v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1416ecae0_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416ecae0_33 *)sub_14073f790(v1->f0x160_64);
    if (v2 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_78);
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = local_78;
    v5 = (void *)v2->f0x10_64;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + (v6 << 3));
        if (v8 == NULL) goto continue_b8;
        v8 = *(ptr_u *)v8;
        if (v8 == a1) goto continue_b8;
        local_98 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_98, &local_88);
        v9 = v_fsub32x4(local_88, v4);
        v10 = v_fmul32x4(v9, v9);
        if (225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            v7 = v7 + 1;
        }
    continue_b8:
        v6 = v6 + 1;
    } while (v3 != v6);
    if (v7 > 1) {
        return 1;
    }
    return 0;
}
