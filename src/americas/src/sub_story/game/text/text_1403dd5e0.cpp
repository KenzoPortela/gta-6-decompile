#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa700.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc3a80.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450495c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/task/ai_14524fbf0.h"
#include "americas/src/sub_story/game/task/ai_14524fc10.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452f6e70.h"

int32_t class_1466aadb0::vf28(uint64_t a2, uint64_t a3)
{
    struct s_1403dd5e0_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4, v6;
    struct s_1402895d0_0 *v7;
    uint128_t local_28;

    v1 = (struct s_1403dd5e0_32 *)this->f0x10_64;
    if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        sub_1403dd790(v1);
        return 0;
    }
    v2 = ((uint64_t)(sub_145299740(v1->f0x9c_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = ((char *)((void *)this)) + 848;
    } else {
        v3 = (void *)(v2 + 556);
    }
    v4 = *(uint32_u *)v3;
    if (__builtin_expect(!!(v4 != this->f0x350_32), 0)) {
        this->f0x350_32 = v4;
    }
    v5 = (a3 & 0xffffffffffffff00) | 1;
    v6 = v1->f0xb4_32 & 0x3e;
    if (v6 != 14 && (v6 != 52 || (this->f0x368_32 & 0x1000000) != 0)) {
        v5 = (a3 & 0xffffffffffffff00) | ((v6 == 16) | (v6 == 10));
    }
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 528);
    if (__builtin_expect(!!((uint8_t)sub_1403dd700(v1, &local_28, v5) == 0 || (this->f0x584_8 & 8) != 0 || (this->f0x368_8 & 0x20) != 0), 0)) {
        v7 = (struct s_1402895d0_0 *)sub_144da0df0(v1->f0x9c_32);
        sub_1402895d0(v7);
        sub_1403dd6f0(v7);
    } else {
        sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
    }
    sub_1403dd790(v1);
    return 0;
}

void sub_1403dd6f0(struct s_1403dd6f0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_or32((uint64_t)&a1->f0x14_32, 8);
    return;
}

int32_t sub_1403dd700(struct s_1403dd700_0 *a1, void *a2, uint64_t a3)
{
    uint128_t v1;
    uint64_t v2, v6, v7;
    uint8_t v3;
    bool v4;
    uint32_t v5;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = ((uint64_t)(sub_144da0df0(a1->f0x9c_32)));
    v3 = a1->f0xfa_8;
    v4 = v2 == 0;
    if (__builtin_expect(!!((v4 | (v3 != 1)) == 0), 1)) {
        if (*(int8_t *)(v2 + 16) > -1) {
            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            return (uint64_t)v5;
        }
        v6 = (a3 & 0xffffffffffffff00) | ((*(uint8_t *)(v2 + 40) & 4) >> 2);
    } else {
        if ((((uint8_t)(v3 - 5) < 2) & (uint8_t)a3) != 0) {
            v5 = 0;
            return (uint64_t)v5;
        }
        if (v4) {
            v6 = 0;
        } else {
            v6 = (a3 & 0xffffffffffffff00) | ((*(uint8_t *)(v2 + 40) & 4) >> 2);
        }
    }
    local_38 = v1;
    v7 = sub_1403ddbb0(a1, &local_38, v6, (uint8_t)a3);
    return v7;
}

void sub_1403dd790(struct s_1403dd790_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v10;
    struct s_1403dd790_32 *v2;
    uint8_t v3;
    struct s_1403dd790_33 *v4;
    uint128_t v9;
    uint64_t v11;
    struct s_1403dd960_0 *v12;
    uint32_t local_5c;
    uint8_t local_58[48];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1403dd790_32 *)sub_144f855e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1e0_8;
    if (v3 == 31 || v3 == 27) {
        v4 = (struct s_1403dd790_33 *)sub_145299740(v1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = 0;
        } else {
            v6 = v4->f0x278_32;
            if (v6 - 3 < 2) {
                v5 = 1;
            } else {
                v5 = v6 == 1;
            }
        }
        if ((uint8_t)sub_1403dda10(a1) != 0) {
            v7 = 1;
        } else {
            v8 = a1->f0x9c_32;
            if ((uint8_t)sub_1450c9890(v8) != 0) {
                v7 = 1;
            } else {
                ((void (*)(FD_ANYARGS))sub_14524fbf0)(v8,   &v9);
                v7 = as_f32((uint32_t)v9) >= 1.0f;
            }
        }
        if (__builtin_expect(!!((v7 | v5) != 0), 0)) {
            sub_1418fa7f0(a1); return;
        }
        v10 = a1->f0x9c_32;
        v11 = sub_144fc3a80(v10);
        v12 = (struct s_1403dd960_0 *)sub_1403ddb40(v10);
        if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
            if (v12 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 23, 1, 1, 1, 1, 5);
            }
        } else if (v12 != NULL) {
            sub_1403dd960(v12, 2, 1);
        }
        local_5c = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
        *(uint128_u *)&local_58[24] = 0;
        *(uint64_u *)&local_58[40] = 0;
        sub_1403dd990(((struct s_1403dd990_0 *)(local_58)), &g_14a020cb0, a1, 0);
        sub_14524fc10(&g_149feff30, ((struct s_1402529b0_3 *)(local_58)), &local_5c);
        sub_14524fc10(&g_149feff38, ((struct s_1402529b0_3 *)(local_58)), &local_5c);
        sub_14524fc10(&g_149feff40, ((struct s_1402529b0_3 *)(local_58)), &local_5c);
    }
    return;
}

int32_t sub_1403dd960(struct s_1403dd960_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = -(uint32_t)a3;
    a1->f0x10_32 = (a1->f0x10_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1);
    return v1;
}

uint64_t sub_1403dd990(struct s_1403dd990_0 *a1, void *a2, struct s_1450495c0_0 *a3, uint32_t a4)
{
    struct s_1403dd990_32 *v1;
    uint64_t v2, v3;

    a1->f0x18_64 = (uint64_t)a3;
    v1 = (struct s_1403dd990_32 *)sub_1450495c0(a3);
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 == NULL) {
        a1->f0x28_64 = (uint64_t)&g_149e48850;
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1414498f0(v1->f0x14c_32, ((void *)(v1->f0x150_64)), a4)));
        a1->f0x28_64 = v3 != 0 ? v3 : (uint64_t)&g_149e48850;
        v2 = ((uint64_t)(sub_144f7c6c0(v1)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1452f6e70)(((struct s_140f7c290_2 *)(a1)), ((uint64_t)(a2)), v2)));
}

int32_t sub_1403dda10(struct s_1403dda10_0 *a1)
{
    uint64_t v1;

    v1 = sub_1403dda50(a1->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        v1 = sub_1403dda80(a1->f0x9c_32);
        if ((uint8_t)v1 == 0) {
            return sub_1403ddab0(a1);
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_1403dda50(uint32_t a1)
{
    struct s_145056820_0 *v1;

    v1 = (struct s_145056820_0 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145056820(v1, 0);
}

int32_t sub_1403dda80(uint32_t a1)
{
    struct s_145056820_0 *v1;

    v1 = (struct s_145056820_0 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145056820(v1, 1);
}

int32_t sub_1403ddab0(struct s_1403ddab0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1403ddb10(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + 896), a1->f0x9c_32);
    if ((uint16_t)v1 == 0xffff) {
        return 0;
    }
    return sub_144e3f970(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24) + 368))), (uint16_t)v1);
}

int32_t sub_1403ddb10(int16_t a1, uint32_t a2)
{
    uint64_t rax;

    if (a1 == -1) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    return sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2))) + 24))), (uint32_t)a1);
}

void *sub_1403ddb40(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3ff + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_1403ddbb0(struct s_144faf080_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a4 == 0) {
            return 1;
        }
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v8 = v_fsub32x4(v1, local_78);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), v7);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    sub_144faf080(a1, &local_98, 0);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (a3 != 0) {
            v17 = 0x3e0efa35;
        } else {
            v17 = 0x3db2b8c2;
        }
        v18 = (uint32_t)as_u128(cosf(v17));
        v19 = v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16);
    } else {
        if ((v_fcmp_uge32x4(u128(0x3f708fb23f708fb2, 0x3f708fb23f708fb2), v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
        v20 = local_98;
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_shuffle32x4(v_fmul32x4(v13, v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24))), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v19 = v_fcmp_uge32x4(u128(0x3f7c1c5c3f7c1c5c, 0x3f7c1c5c3f7c1c5c), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    }
    return (v19 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
