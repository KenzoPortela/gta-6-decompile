#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e68a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_143cf16d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6b10.h"

void sub_1450e68a0(struct s_1450e68a0_0 *a1)
{
    uint64_t v1, v2;

    sub_1450e6960(a1);
    if (__builtin_expect(!!((uint8_t)sub_1450e68f0(a1) == 0), 1)) {
        return;
    }
    if (a1->f0x24_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14021ecb0(a1->f0x30_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 192;
        } while (v2 < a1->f0x24_32);
    }
    return;
}

int8_t sub_1450e68f0(struct s_1450e68f0_0 *a1)
{
    struct s_1450e68f0_32 *v1;
    uint8_t v2, v7;
    int32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_1450e68f0_32 *)sub_144da0df0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((v1->f0x28_8 & 4) == 0) {
        return v2;
    }
    v3 = a1->f0x24_32;
    if (__builtin_expect(!!(v3 >= 1), 1)) {
        v4 = (void *)a1->f0x30_64;
        v5 = (int64_t)v3 * 192 - 192;
        v6 = 0;
        for (;;) {
            v7 = (*(uint8_t *)(v4 + v6 + 88) & 0x40) >> 6;
            if (v7 != 0) {
                return v7;
            }
            if (v5 == v6) {
                return v7;
            }
            v6 = v6 + 192;
        }
    }
    return 0;
}

void sub_1450e6960(struct s_1450e6960_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2;
    int64_t v4;
    void *v5, *v10;
    struct s_1450e6960_33 *v6;
    uint8_t v7;
    uint32_t v8;
    float v9, v14, v15;
    uint128_t v11, v12, v13;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256)) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e6b10(a1->f0x8_64 & 0xfffffffffffffff0) == 0), 1)) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x30_64 + v2);
        if (*(uint32_u *)(v5 + 96) != 5) goto continue_b6;
        v6 = *(ptr_u *)(v5 + 8);
        v7 = v6->f0x18_8;
        if ((v7 & 1) == 0) {
            v8 = *(uint32_u *)(v5 + 88);
            if ((v8 & 0x40000) == 0) {
                if ((v7 & 2) != 0 && (v7 & 4) == 0 && (v8 & 0x400000) == 0) goto continue_b6;
                v9 = v6->f0x8_f32;
                if (0.0f > v9) goto continue_b6;
                if (0.01f > f32_min_x86(1.0f, v9)) goto continue_b6;
            }
        }
        v10 = *(ptr_u *)&g_14ab56e38;
        if (v10 == NULL) goto continue_b6;
        local_88 = *(uint128_t *)(v10 + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_98, &local_78);
        v11 = v_fsub32x4(local_68, local_78);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32))) > 150.0f) {
            sub_1405d4080(v5, 0);
            v3 = a1->f0x24_32;
        }
    continue_b6:
        v4 = v4 + 1;
        v2 = v2 + 192;
    } while (v4 < v3);
    return;
}
