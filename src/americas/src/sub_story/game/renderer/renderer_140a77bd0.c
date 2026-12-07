#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int32_t sub_140a77bd0(struct s_140a77bd0_0 *a1, struct s_140a77bd0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v12;
    uint32_t v2, v3, v4, v8, v11;
    struct s_140a77bd0_32 *v5;
    struct s_140a77bd0_33 *v6;
    uint8_t v7;
    void *v9, *v13;
    struct s_140a77dd0_0 *v10;
    struct s_140a77dd0_0 *v14;
    uint128_t v15, v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_140a77e30(a1) == 0) {
        return 0;
    }
    v1 = sub_140a77e30(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a77e60(a1) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140a77e60(a2) == 0) {
        return v2;
    }
    v3 = a1->f0x30_32;
    if ((uint8_t)sub_140a77d80(v3) == 0) {
        return 0;
    }
    v4 = a2->f0x30_32;
    if ((uint8_t)sub_140a77d80(v4) == 0) {
        return v2;
    }
    if (a1->f0xeb_8 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0xeb_8 != 0), 0)) {
        return v2;
    }
    v5 = (struct s_140a77bd0_32 *)sub_1408815c0(v3);
    if (v5 != NULL && (v5->f0x36c_8 & 2) != 0) {
        return 0;
    }
    v6 = (struct s_140a77bd0_33 *)sub_1408815c0(v4);
    if (v6 != NULL && (v6->f0x36c_8 & 2) != 0) {
        return v2;
    }
    sub_144ec37c0(&local_68);
    v7 = a2->f0xa0_32;
    if ((int8_t)a1->f0xa0_8 < 0) {
        if (v7 >= 0) {
            return v2;
        }
    } else {
        if (v7 < 0) {
            return 0;
        }
        v8 = a1->f0x30_32;
        if ((uint8_t)sub_140a77d80(v8) == 0) {
            v2 = 0;
        } else {
            v9 = (void *)sub_1408815c0(v8);
            v10 = (struct s_140a77dd0_0 *)VCALL(v9, 39)(v9);
            if (v10 == NULL) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_140a77dd0(v10);
            }
        }
        v11 = a2->f0x30_32;
        if ((uint8_t)sub_140a77d80(v11) == 0) {
            v12 = 0;
        } else {
            v13 = (void *)sub_1408815c0(v11);
            v14 = (struct s_140a77dd0_0 *)VCALL(v13, 39)(v13);
            if (v14 == NULL) {
                v12 = 0;
            } else {
                v12 = sub_140a77dd0(v14);
                if (((uint8_t)v2 & (uint8_t)v12) != 0) goto L_b21;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v12 | (uint8_t)v2) != 0), 1)) {
            return v2;
        }
    }
L_b21:
    v15 = local_68;
    local_48 = *(uint128_t *)a2;
    v16 = *(uint128_t *)a1;
    local_38 = v16;
    local_58 = v15;
    v2 = (uint32_t)sub_140a77ee0(&local_38, &local_48, &local_58);
    return v2;
}

int32_t sub_140a77d80(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140a77d80_32 *v2;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((a1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
            v1 = 0;
        } else {
            v1 = v2->f0x0_64 != 0;
        }
    }
    return v1;
}

int8_t sub_140a77dd0(struct s_140a77dd0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140a77e00(a1->f0x30_8, a1->f0x9c_32) != 0), 0)) {
        return 1;
    }
    return sub_140a77e10(a1);
}

int32_t sub_140a77e00(uint8_t a1, uint32_t a2)
{
    if (a1 != 3) {
        return 0;
    }
    return sub_144da28f0(a2);
}

int8_t sub_140a77e10(struct s_140a77e10_0 *a1)
{
    return (*(uint64_u *)&g_14ab760c8 == (uint64_t)a1) & (a1->f0x30_8 == 2);
}

int32_t sub_140a77e30(struct s_140a77e30_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0xa8_64 == 0 || a1->f0xb0_64 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0xa0_32;
        if (((uint8_t)v2 & 0x10) != 0) {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        } else {
            v1 = (v2 & 0x20) >> 5;
        }
    }
    return v1;
}

int8_t sub_140a77e60(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_20;

    v1 = *(uint32_u *)&g_14ab4344c;
    v2 = a1 + 68;
    sub_145213ee0(v2, local_30);
    if (__builtin_expect(!!(*(uint32_u *)local_30 - 1 > 0xfffffffc), 0)) {
        v3 = 0;
    } else {
        *(uint64_u *)local_30 = v1 | 0xffffffff00000000;
        sub_145213ee0(local_30, &local_20);
        v4 = local_20;
        sub_145213ee0(v2, &local_28);
        v3 = v4 != local_28;
    }
    return v3;
}

int8_t sub_140a77ee0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32(rsqrtss((uint32_t)v8));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v8), 0.5f), v11, v11) * as_f32((uint32_t)v8)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
}
