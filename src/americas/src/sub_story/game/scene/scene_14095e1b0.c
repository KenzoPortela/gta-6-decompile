#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095e1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

int8_t sub_14095e1b0(struct s_14095e1b0_0 *a1, void *a2)
{
    int64_t v1;
    uint8_t v2;
    uint32_t v3, v4, v5;
    int32_t v6;

    sub_14095e2d0(a1);
    sub_14095e240(a1);
    v1 = sub_14095e370(a1->f0x0_64, a1->f0x31c_32);
    *(uint32_u *)a2 = v1;
    v2 = 1;
    v3 = a1->f0x314_32;
    if (v3 == 0) {
        return v2;
    }
    if (a1->f0x318_8 != 1) {
        return 0;
    }
    if (a1->f0x319_8 != 0) {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x310_32 = v4;
        a1->f0x319_8 = 0;
        v5 = v4;
        v6 = v4;
    } else {
        v5 = a1->f0x310_32;
        v6 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v3 + v5) <= v6 || (int32_t)(v6 - v5) > *(int32_u *)a2) {
        return v2;
    }
    return 0;
}

void sub_14095e240(struct s_14095e240_0 *a1)
{
    struct s_14095e240_33 *v1;

    if ((uint8_t)sub_14095e280(a1->f0x8_64) != 0) {
        v1 = (struct s_14095e240_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != NULL) {
            v1->f0xe62_8 = v1->f0xe62_8 | 0x80;
        }
    }
    return;
}

int8_t sub_14095e280(struct s_14095e280_0 *a1)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1->f0x78_64 + 112);
    v1 = sub_1404801a0(&local_18);
    return *(float_u *)(g_148767250 + ((uint64_t)((a1->f0x88_8 & 1) == 0) << 2)) > as_f32((uint32_t)v1);
}

void sub_14095e2d0(struct s_14095e2d0_0 *a1)
{
    struct s_14095e2d0_32 *v1;
    struct s_14095e2d0_33 *v2;
    struct s_14095e2d0_34 *v3;

    v1 = (struct s_14095e2d0_32 *)a1->f0x8_64;
    v2 = (struct s_14095e2d0_33 *)v1->f0x11e8_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x938_32 == 9) {
        if ((uint8_t)sub_1453c37c0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
            a1->f0x31c_32 = 3;
        } else {
            a1->f0x31c_32 = 2;
        }
    } else {
        v3 = (struct s_14095e2d0_34 *)v1->f0x13b0_64;
        if (v3 == NULL || (v3->f0x2030_8 & 2) == 0) {
            if ((uint8_t)sub_1453c37c0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                a1->f0x31c_32 = 1;
            } else {
                a1->f0x31c_32 = 0;
            }
        } else {
            a1->f0x31c_32 = 5;
        }
    }
    return;
}

int64_t sub_14095e370(struct s_145418ed0_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v6, v8, v10, v11, v12, v13;
    float v5;
    uint32_t v7, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_58 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = *(float_u *)&g_1487672dc;
        v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    if (a2 != 0) {
        v7 = a2 - 1;
        if (v7 > 4) {
            return f32_to_i64_trunc(as_f32((uint32_t)(uint128_t)*(uint32_u *)&g_148767110) * 1000.0f);
        }
        switch ((uint64_t)v7) {
        case 0:
            ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1,   &v8);
            v9 = *(uint32_u *)&g_148767130;
            v10 = *(uint32_u *)&g_148767134;
            v11 = *(uint32_u *)&g_148767138;
            v12 = *(uint32_u *)&g_14876712c;
            break;
        case 1:
            return f32_to_i64_trunc(as_f32((uint32_t)(uint128_t)*(uint32_u *)&g_148767118) * 1000.0f);
        case 2:
            return f32_to_i64_trunc(as_f32((uint32_t)(uint128_t)*(uint32_u *)&g_14876712c) * 1000.0f);
        case 3:
            return f32_to_i64_trunc(as_f32((uint32_t)(uint128_t)*(uint32_u *)&g_148767110) * 1000.0f);
        case 4:
            return f32_to_i64_trunc(as_f32((uint32_t)(uint128_t)*(uint32_u *)&g_148767114) * 1000.0f);
        default:
            __unreachable();
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(a1,   &v8);
        v9 = *(uint32_u *)&g_14876711c;
        v10 = *(uint32_u *)&g_148767124;
        v11 = *(uint32_u *)&g_148767128;
        v12 = *(uint32_u *)&g_148767118;
    }
    v13 = sub_14541e760(v8, v10, v11, v12, v9, 1);
    if (v2 == 0) {
        return f32_to_i64_trunc(as_f32((uint32_t)v13) * 1000.0f);
    }
    return f32_to_i64_trunc(as_f32((uint32_t)insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), *(float_u *)&g_148767120)), 0, 32)) * 1000.0f);
}
