#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_140876e30.h"
#include "americas/src/sub_story/game/audio/audio_140876f00.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/network/network_144679e40.h"
#include "americas/src/sub_story/game/physics/physics_144679e90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_140876b40(struct class_14665a4f0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_140876f40_0 *v3;
    struct s_140876cc0_1 *v4;
    int64_t v5;
    uint32_t local_18;

    if ((uint8_t)sub_140876d00(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_144679e40(a1->f0x10_64);
    }
    if ((uint8_t)sub_140876d40(a1) != 0) {
        sub_144679e90(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    v1 = sub_140876c30(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)v1 != 0) {
        v3 = (struct s_140876f40_0 *)sub_140876c40(v2);
        local_18 = 35;
        v4 = (void *)a1 + 2232;
        v5 = 109;
    } else {
        v6 = sub_140876c20(v2);
        v3 = (struct s_140876f40_0 *)sub_140876c40(*(uint32_u *)(a1->f0x10_64 + 156));
        v4 = (void *)a1 + 2232;
        if ((uint8_t)v6 == 0) {
            sub_140876cc0(v3, v4); return;
        }
        local_18 = 35;
        v5 = 108;
    }
    sub_140c456c0(v3, v5, v4, 0, local_18);
    return;
}

int8_t sub_140876c20(uint32_t a1)
{
    return sub_140876c60(a1, 6.25f);
}

int8_t sub_140876c30(uint32_t a1)
{
    return sub_140876c60(a1, 2.5f);
}

uint64_t sub_140876c40(uint32_t a1)
{
    return sub_145451dc0(sub_14526f780(a1));
}

int8_t sub_140876c60(uint32_t a1, float a2)
{
    struct s_140876c60_32 *v1;
    struct s_140876c60_33 *v2;
    uint32_t local_1c;

    v1 = (struct s_140876c60_32 *)sub_14526f770(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140876c60_33 *)v1->f0x1b80_64;
    if (v2 != NULL) {
        if ((v2->f0x18_8 & 1) != 0) {
            sub_140876f00(v2->f0x8_64, v2->f0x10_64, &local_1c);
            if (a2 >= as_f32(local_1c)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140876cc0(struct s_140876f40_0 *a1, struct s_140876cc0_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = a2->f0x10_32;
    ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(a1, &local_14, 1, 0);
    v1 = local_14;
    if (a2->f0x10_32 != v1) {
        a2->f0x10_32 = v1;
    }
    return v1;
}

int32_t sub_140876d00(uint32_t a1)
{
    struct s_140876d00_32 *v1;

    v1 = (struct s_140876d00_32 *)sub_14526f780(a1);
    if (v1 == NULL || (v1->f0x15d0_32 & 0x8004000) == 0) {
        return 0;
    }
    return sub_140876e30(v1->f0x8_64, v1->f0x1b80_64);
}

int8_t sub_140876d40(struct class_14665a4f0 *a1)
{
    struct s_140876d40_32 *v1;
    struct s_140876d40_33 *v2;
    uint64_t v3, v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140876d40_32 *)a1->f0x10_64;
    v2 = (struct s_140876d40_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_140876e30(v2->f0x8_64, v2->f0x1b80_64);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    if ((v2->f0x15cc_8 & 2) != 0) {
        return 1;
    }
    v4 = sub_145311dc0(a1);
    if (v4 != 0) {
        v5 = v2->f0x1754_f32;
        if (v5 > 0.0f) {
            local_58 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_68, &local_48);
            v6 = v_fsub32x4(local_48, local_38);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = (uint128_t)as_u32(v5 * v5);
            return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
