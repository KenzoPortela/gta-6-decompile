#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cc4590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_140c4c770.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_142f78f70.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/camera/camera_143854090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3160.h"

int32_t sub_143cc4590(struct s_143cc4590_0 *a1, struct s_143cc4590_1 *a2)
{
    struct s_143cc4590_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v13;
    struct s_143cc4590_33 *v3;
    float v11, v12, v20;
    uint8_t v14, v19;
    uint64_t v15, v17;
    uint32_t v16, v21;
    struct s_143cc4590_34 *v18;
    uint32_t local_ec;
    uint128_t local_e8;
    uint32_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143cc48f0(a1) == 0) {
        return 0;
    }
    local_e8 = 0;
    local_c8 = 0;
    v1 = (struct s_143cc4590_32 *)sub_143621930(a2, &local_e8, &local_c8, (void *)a1 + 0x3198);
    if (v1 == NULL) {
        return 0;
    }
    v2 = local_e8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143620660(a2, v1, __noarg, __noarg) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1436206e0(v1) == 0) {
        return 0;
    }
    v3 = (struct s_143cc4590_33 *)sub_143854090(v1->f0x9c_32, a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_145430e70(v3->f0x9c_32, 147) != 0) {
            return 0;
        }
    }
    v4 = *(uint128_t *)((void *)a2 + 112);
    local_98 = v4;
    sub_144dc3790(&local_98, &local_78);
    v5 = local_78;
    local_ec = 0xbf800000;
    local_a8 = v4;
    sub_144dc3790(&local_a8, &local_d8);
    if ((uint8_t)sub_142f8e0d0(&local_d8, &local_e8, &local_ec, 0) == 0) {
        return 0;
    }
    v6 = v_fsub32x4(v2, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = as_f32(local_ec);
    local_88 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0, 0, 1, 6, 3);
    v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) * 57.295776f;
    local_b8 = *(uint128_t *)((void *)v1 + 80);
    v13 = sub_143621fb0(&local_b8, &local_88);
    v14 = v1->f0xfa_8;
    if (v12 > *(float_u *)((uint8_t)(((__clobbered_rax & 0xffffffffffffff00) | v14) - 9) < 3 ? (uint64_t)&g_1492ded30 : (uint64_t)&g_1492debc0)) {
        return 0;
    }
    if (v14 > 6) {
        v15 = 0;
    } else if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1436220a0)(v1, v13, 48)   == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140d23130)(&local_d8, v1, 48);
        v16 = local_d8;
        if ((uint8_t)sub_143622100(v1, v13) == 0) {
            if (v16 != 0x415999f) {
                v17 = sub_142f78f70(v1, 1);
            } else {
                v17 = sub_140c4c770(v1, -1.0f, 1);
            }
        } else if (v16 != 0x415999f) {
            v17 = sub_140c4c770(v1, -1.0f, 1);
        } else {
            v17 = sub_142f78f70(v1, 1);
        }
        if ((uint8_t)v17 != 0) {
            return 0;
        }
        v15 = v16;
    } else if ((uint8_t)sub_144f1bdb0(v1->f0x48_32) != 0) {
        v15 = 0;
    } else {
        if ((uint8_t)sub_144f1bda0(v1->f0x68_32) == 0) {
            return 0;
        }
        v15 = 0;
    }
    v18 = (struct s_143cc4590_34 *)sub_144eb3780(v1->f0x9c_32);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = (v18->f0x17_8 & 0x10) == 0;
    }
    v20 = a1->f0x3160_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x3160_f32 = v20;
    if (v20 >= *(float_u *)(sub_143620410(v1->f0xfa_8) + 8)) {
        a1->f0x3164_8 = v19;
        sub_145302dc0((void *)a1 + 0x3168, v1);
        *(uint128_t *)((void *)a1 + 0x3170) = local_e8;
        *(uint128_t *)((void *)a1 + 0x3180) = local_c8;
        return (v15 & 0xffffffffffffff00) | 1;
    }
    v21 = (v15 & 0xffffffffffffff00) | 1;
    if (v19 == 0) {
        return v21;
    }
    sub_143620890(a2->f0x9c_32);
    sub_1436222f0(a2->f0x9c_32, 0.0);
    return v21;
}

int32_t sub_143cc48f0(struct s_143cc48f0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v10;
    uint32_t v4, v9;
    struct s_143cc48f0_32 *v7;
    struct s_144e43940_1 *v8;
    struct s_143cc48f0_34 *v11;
    struct s_143cc48f0_36 *v12;
    uint16_t v13, v14;
    uint8_t local_38[6];

    if (a1->f0x32ae_16 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = a1->f0x3290_64 + v1;
        if ((uint8_t)sub_145ed3160(sub_14540d1f0(*(uint32_u *)(v3 + 32)), v3, 0) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x32ae_16) {
            return 0;
        }
        v1 = v1 + 64;
    }
    v4 = (v3 & 0xffffffffffffff00) | 1;
    if (a1->f0x32d6_16 == 0) {
        return v4;
    }
    v5 = 32;
    v6 = 0;
    do {
        v7 = (struct s_143cc48f0_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0x32b8_64 + v5));
        if (v7 == NULL) {
            return 0;
        }
        v8 = (struct s_144e43940_1 *)v7->f0x38_64;
        if (v8 == NULL) goto continue_b19;
        sub_144e43940(local_38, v8);
        v9 = *(uint32_u *)local_38;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b19;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b19;
        v12 = *(ptr_u *)(v11->f0x8_64 + 32);
        if (v12 == NULL) goto continue_b19;
        if (v12->f0x10_8 == 6) {
            v13 = *(uint16_u *)&local_38[4];
            if (v13 != 0xfffe) {
                v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                if (v14 == 0xffff || v14 >= v12->f0x9a_16) goto continue_b19;
                v12 = *(ptr_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3));
                if (v12 == NULL) goto continue_b19;
            }
        }
        if (v12->f0x14_f32 > *(float_u *)&g_1492deee4) {
            return 0;
        }
    continue_b19:
        v6 = v6 + 1;
        v5 = v5 + 64;
    } while (v6 < a1->f0x32d6_16);
    return v4;
}
