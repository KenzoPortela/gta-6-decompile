#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400841c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/renderer/renderer_14068a740.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fbfbd0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/renderer/renderer_1453388c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338a50.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

void *sub_14060c7d0(struct s_14060c7d0_0 *a1, struct s_14060c890_1 *a2, void *a3, struct s_14060ded0_2 *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (*(int8_t *)(v1 + 33) < 0 || *(int8_t *)(v1 + 173) < 0) {
            return NULL;
        }
    }
    v2 = (void *)a5;
    if (a2 == NULL) {
        local_58 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)v2;
        v3 = (void *)sub_14060e550(a1->f0xa0_32, a1->f0xa4_32, &local_58, a4, ((uint64_t)(&local_48)));
        return v3;
    }
    v4 = a7;
    v5 = a6;
    local_38 = *(uint128_t *)v2;
    v3 = (void *)sub_14060c890(a1, a2, a4, &local_38, v5, v4);
    return v3;
}

int32_t sub_14060c890(struct s_14060c890_0 *a1, struct s_14060c890_1 *a2, struct s_14060ded0_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v5, v6, v7, v8, v10, v11, v13, v14, v15;
    uint8_t v2, v3;
    bool v4;
    uint16_t v9;
    uint64_t v12, v16;
    uint128_t local_58;

    v1 = a1->f0xa4_32 & 0x7ffe;
    v2 = a6;
    v3 = a5;
    v4 = v1 == 0x7ffe;
    if (!v4) {
        v5 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) goto L_14060c929;
    }
    if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 1)) {
        return 0;
    }
    v6 = a2->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) == 0) {
        return 0;
    }
    if (!v4) {
    L_14060c929:
        v7 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
            v8 = a1->f0xa0_32;
            v9 = v8;
            v10 = v8 >> 16;
            goto L_b9;
        }
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v11 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) {
            v12 = sub_14060e640(a1, a2, a3, v3, v2);
            return v12;
        }
    }
    v13 = a1->f0xa0_32;
    v10 = v13 >> 16;
    if (v1 != 0x7ffe) {
        v9 = v13;
    L_b9:
        if ((uint8_t)sub_144d9d7a0(v9, v10) != 0) {
            if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
                v14 = a2->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v14, v14 >> 16) != 0) goto L_b17;
            }
            local_58 = *(uint128_t *)a4;
            v12 = sub_14060ded0(a1, a2, a3, &local_58, v3, v2);
            return v12;
        }
    } else {
        v9 = v13;
    }
L_b17:
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(v9, v10) == 0), 0)) {
        return 0;
    }
    v15 = a2->f0xa0_32;
    v16 = sub_144d9d7a0((uint16_t)v15, v15 >> 16);
    return (v16 & 0xffffffffffffff00) | ((v9 != (uint16_t)v15) & (uint8_t)v16);
}

int32_t sub_14060ca50(struct class_1467149b0 *a1, struct s_140080650_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r15;
    uint64_t rsi;
    int8_t v1, v2, v11, v13, v17, v18, v22, v24;
    uint64_t v3, v5, v7, v21, v23;
    uint128_t v4, v6, v8, v9, v10, v12, v14, v15, v16;
    uint16_t v19, v25;
    void *v20, *v26;
    uint8_t local_109;
    uint16_t local_108;
    uint8_t local_106[14];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x20_8 & 4;
    *(uint64_u *)&local_106[6] = a4;
    if (v1 != 0) {
        return (r15 & 0xffffffffffffff00) | 1;
    }
    *(uint16_u *)local_106 = 0;
    v2 = a7;
    v3 = (r15 & 0xffffffffffffff00) | v2;
    v4 = a1->vt->vf126(a1);
    v5 = a1->vt->vf132(a1, a2);
    local_109 = ((uint8_t (*)(FD_ANYARGS))a1->vt->vf159)(a1, a2);
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        a1->vt->vf72(a1, &local_f8);
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, &local_98);
        v6 = v_fsub32x4(local_f8, local_98);
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v4))), 1)) {
            if (!(as_f32((uint32_t)v4) >= as_f32((uint32_t)(v_shuffle64x2(v6, v6, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v7 = 0;
                goto L_b32;
            }
        }
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        sub_140080650(((struct s_140080650_0 *)(local_106)), a2, ((struct s_1400016d0_33 *)(a1->vt->vf57(a1, &local_98))));
        if (v2 == 0) {
            v7 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf149)(a1, a2, v10, *(uint16_u *)local_106)   != 0) {
            *(uint8_t *)*(uint64_u *)&local_106[6] = 1;
            v7 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v7 = 0;
        }
        if (a8 != 0 && (uint8_t)v7 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf150)(a1, a2, v10)   != 0) {
                *(uint8_t *)a5 = 1;
                v7 = (v7 & 0xffffffffffffff00) | 1;
            }
        }
    L_b32:
        if (local_109 == 0 && (uint8_t)v7 != 0) {
            r15 = v3;
            return (r15 & 0xffffffffffffff00) | 1;
        }
    } else {
        v7 = 0;
        v6 = 0;
    }
    local_108 = 0;
    *(uint32_u *)&local_106[2] = v7;
    v11 = ((uint8_t (*)(FD_ANYARGS))a1->vt->vf133)(a1, a2);
    if (v11 == 0) {
        if (local_109 == 0) {
            v12 = 0;
            v13 = 0;
            goto L_b14;
        }
        v13 = 0;
        v12 = 0;
    } else {
        a1->vt->vf73(a1, &local_f8);
        local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_e8, &local_a8);
        v12 = v_fsub32x4(local_f8, local_a8);
        if (!(0.0f > as_f32((uint32_t)v4))) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > as_f32((uint32_t)(v_shuffle64x2(v12, v12, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0)) {
                v13 = 0;
                goto L_b12;
            }
        }
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        sub_140080650(((struct s_140080650_0 *)(&local_108)), a2, ((struct s_1400016d0_33 *)(a1->vt->vf61(a1, &local_a8))));
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v13 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf149)(a1, a2, v16, local_108)   != 0) {
            *(uint8_t *)*(uint64_u *)&local_106[6] = 1;
            v13 = 1;
        } else {
            v13 = 0;
        }
        if (a8 != 0 && v13 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf150)(a1, a2, v16)   != 0) {
                *(uint8_t *)a5 = 1;
                v13 = 1;
            }
        }
    L_b12:
        if (__builtin_expect(!!(local_109 == 0), 0)) {
            if (v13 == 0) goto L_b14;
            r15 = v3;
            return (r15 & 0xffffffffffffff00) | 1;
        }
    }
    if (*(uint8_t *)&local_106[2] != 0) {
        v3 = (r15 & 0xffffffffffffff00) | 1;
        if (v13 != 0) {
            return v3;
        }
    }
L_b14:
    v17 = a6;
    *(uint64_u *)&local_106[6] = a3;
    v18 = (uint8_t)v5 ^ 1;
    if (__builtin_expect(!!(((uint8_t)v5 & v17) == 1), 0)) {
        v19 = *(uint16_u *)local_106;
        local_b8 = v6;
        v20 = (void *)(uint64_t)a1->vt;
        v21 = ((struct class_1467149b0_vtbl *)v20)->vf151(a1, a2, &local_b8, v20, v19);
        v22 = local_109;
        if ((uint8_t)v21 != 0) {
            v23 = *(uint64_u *)&local_106[6];
            *(uint8_t *)v23 = 1;
            *(uint32_u *)&local_106[2] = (v23 & 0xffffffffffffff00) | 1;
        }
    } else {
        v22 = local_109;
    }
    v3 = (v3 & 0xffffffffffffff00) | 1;
    v24 = *(uint32_u *)&local_106[2];
    if (((v18 | ((v24 ^ 1) | v22)) & 1) == 0) {
        return v3;
    }
    if (((~v22 | v24) & 1) == 0) {
        return 0;
    }
    if ((v11 & v17) == 1) {
        v25 = local_108;
        local_c8 = v12;
        v26 = (void *)(uint64_t)a1->vt;
        if (((uint8_t (*)(FD_ANYARGS))((struct class_1467149b0_vtbl *)v26)->vf151)(a1, a2, &local_c8, v26, v25)   != 0) {
            *(uint8_t *)*(uint64_u *)&local_106[6] = 1;
            v13 = 1;
        }
    }
    if ((v22 == 0 || *(uint8_t *)&local_106[2] != 0) && v13 != 0) {
        return v3;
    }
    return 0;
}

int8_t sub_14060cef0(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(VCALL(a1, 147)(a1)   + 144) == 4;
    return v1;
}

struct s_14060cf10_16 *sub_14060cf10(void *a1)
{
    return (struct s_14060cf10_16 *)VCALL(a1, 147)(a1);
}

int32_t sub_14060cf30(void *a1)
{
    uint64_t rbx;
    struct s_14060cf30_32 *v1;
    uint32_t v2;

    v1 = (struct s_14060cf30_32 *)VCALL(a1, 147)(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1->f0x90_32 != 1) {
        if (*(uint32_u *)(VCALL(a1, 147)(a1)   + 144) != 3) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(VCALL(a1, 147)(a1)   + 144) == 4);
        }
    }
    return v2;
}

uint64_t class_14627aff0__vf147(void)
{
    return (uint64_t)&g_1477b77f0;
}

int8_t sub_14060cfa0(void *a1)
{
    struct s_14060cfa0_32 *v1;
    struct s_14060cfa0_33 *v2;
    uint8_t v3;
    struct s_14060cfa0_34 *v4;

    v1 = (struct s_14060cfa0_32 *)VCALL(a1, 147)(a1);
    if (__builtin_expect(!!(v1->f0x90_32 != 2), 0)) {
        v2 = (struct s_14060cfa0_33 *)VCALL(a1, 147)(a1);
        if (v2->f0x90_32 == 3) {
            v3 = 1;
        } else {
            v4 = (struct s_14060cfa0_34 *)VCALL(a1, 147)(a1);
            v3 = v4->f0x90_32 == 4;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

uint64_t class_1462a1bd0__vf147(void)
{
    return (uint64_t)&g_1477bb228;
}

uint64_t class_146287e90__vf147(void)
{
    return (uint64_t)&g_1477b9a70;
}

uint64_t class_146281cb0__vf147(void)
{
    return (uint64_t)&g_1477b8650;
}

int8_t sub_14060d030(void *a1, struct s_14060d030_1 *a2, float a3)
{
    uint128_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144e72540(a2->f0x9c_32) != 0), 0)) {
        v1 = VCALL(a1, 125)(a1);
        if (__builtin_expect(!!(as_f32((uint32_t)v1) * as_f32((uint32_t)v1) > a3), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_14060d080(struct class_14620ae90 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = a1->vt->vf61(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        a1->vt->vf59(a1, a2);
    } else {
        local_28 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}

uint64_t class_14625e170__vf147(void)
{
    return (uint64_t)&g_1477b2828;
}

int8_t sub_14060d0e0(void *a1, struct s_1452258c0_0 *a2, uint64_t a3, uint8_t a4)
{
    uint128_t v1;
    uint8_t v2, v3;
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = VCALL(a1, 120)(a1);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 160))(a1, a2)   ^ 1;
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 161))(a1)   ^ 1;
    VCALL(a1, 153)(a1, local_98);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), local_98);
    return sub_14060d190(a2, ((struct s_1401013c0_1 *)(local_88)), v1, a4, v2, v3);
}

int8_t sub_14060d190(struct s_1452258c0_0 *a1, struct s_1452258c0_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    return sub_1452258c0(a1, a2, a3, a4, a5, a6, 0);
}

struct s_14060d1c0_0 *sub_14060d1c0(struct s_14060d1c0_0 *a1, void *a2)
{
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    local_18 = *(uint128_t *)a2;
    sub_145338810(((struct s_1401013c0_1 *)(a1)), &local_18);
    return a1;
}

void *sub_14060d220(struct s_14060d220_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint128_t v4;
    uint128_t local_28;

    v1 = (uint32_t)(*(uint32_u *)(VCALL(a1, 147)(a1)   + 144) == 2) << 5;
    v2 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + v1 + 456))(a1, v1);
    v3 = a1->f0x112_8;
    if (__builtin_expect(!!(v2 == 0 || (v3 & 2) != 0), 0)) {
        if ((v3 & 8) != 0) {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        } else {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        }
        *(uint128_t *)a2 = v4;
    } else {
        local_28 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}

uint64_t class_1462748a0::vf120(struct s_140001440_32 *a2)
{
    uint64_t v1;
    struct s_14060d2a0_32 *v2;
    struct s_14060d2a0_33 *v3;

    if (a2 == NULL) {
        v1 = 0;
        if (__builtin_expect(!!((uint8_t)v1 != 0 || this->f0x148_8 == 0), 1)) {
            return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
        }
        return v1;
    }
    v2 = (struct s_14060d2a0_32 *)sub_1408866d0(this);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0) {
            v3 = (struct s_14060d2a0_33 *)sub_144fc0920(a2->f0x9c_32);
            if (v3 != NULL) {
                v1 = sub_140d153c0(v3->f0x14_32, ((void *)(v3->f0x18_64)), v2);
                if ((uint8_t)v1 != 0 || this->f0x148_8 == 0) {
                    return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
                }
                return v1;
            }
        }
    }
    v1 = 0;
    if ((uint8_t)v1 != 0 || this->f0x148_8 == 0) {
        return ((uint64_t)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    return v1;
}

struct s_14060d320_16 *sub_14060d320(struct s_14060d320_0 *a1)
{
    float v1;
    uint128_t v2, v3, v4;
    struct s_14060d320_16 *v5;

    v1 = a1->f0x50_f32;
    if (v1 >= 0.0f) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        VCALL(a1, 119)(a1,   &v3);
        VCALL(a1, 154)(a1,   &v4);
        v2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v3)), 0, 32);
    }
    v5 = (struct s_14060d320_16 *)VCALL(a1, 147)(a1);
    if (__builtin_expect(!!(v5->f0xa0_32 != 0), 0)) {
        return ((struct s_1401aded0_32 *)(VCALL(a1, 172)(a1, v2)));
    }
    return v5;
}

struct s_14060d3b0_16 *sub_14060d3b0(void *a1)
{
    return (struct s_14060d3b0_16 *)VCALL(a1, 147)(a1);
}

int8_t sub_14060d3d0(struct s_145338a50_0 *a1, struct s_145338a50_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_145338a50(a1) != 0), 0)) {
        return 1;
    }
    return sub_145338a50(a2);
}

uint64_t class_14625e700__vf147(void)
{
    return (uint64_t)&g_1477b28e0;
}

int8_t sub_14060d410(void *a1, struct s_14060d410_1 *a2, void *a3, float a4, uint16_t a5)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v8;
    float v3;
    uint32_t v6;
    struct s_144ef62d0_0 *v7;
    uint128_t local_48;

    if (*(uint8_t *)(VCALL(a1, 147)(a1)   + 136) == 1) {
        v1 = ((uint64_t)(sub_144f20050(a2->f0x9c_32)));
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0x42700000;
        } else {
            v2 = sub_140080870(((struct class_146376fd0 *)(v1 + 24)), a5, 1.0f, 2, 1);
        }
        if (__builtin_expect(!!(a4 > as_f32((uint32_t)v2) * as_f32((uint32_t)v2)), 0)) {
            return 0;
        }
    }
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 122))(a1, a2));
    if (__builtin_expect(!!(v3 * v3 > a4), 1)) {
        sub_14060d5b0(&local_48, a2->f0x9c_32);
        v4 = v_fmul32x4(local_48, *(uint128_u *)a3);
        v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return 1;
        }
    }
    v6 = a2->f0x9c_32;
    if (sub_144dd7510(v6) == 0) {
        return 0;
    }
    v7 = (struct s_144ef62d0_0 *)sub_144e59150(v6);
    if ((uint8_t)sub_144ef62d0(v7, 0) == 0) {
        return 0;
    }
    v8 = VCALL(a1, 123)(a1);
    if (!(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) >= a4)) {
        return 0;
    }
    return 1;
}

float sub_14060d540(struct class_1467149b0 *a1)
{
    float v1;
    uint32_t v2;
    uint128_t v3, v4;

    v1 = a1->f0x4c_f32;
    if (v1 >= 0.0f) {
        v2 = as_u32(v1);
    } else {
        v3 = a1->vt->vf119(a1, 0.0);
        v4 = a1->vt->vf155(a1);
        v2 = as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v3));
    }
    return as_f32(v2);
}

struct s_14060d590_16 *sub_14060d590(struct class_1467149b0 *a1)
{
    return (struct s_14060d590_16 *)a1->vt->vf147__purecall(a1);
}

void sub_14060d5b0(void *a1, uint32_t a2)
{
    struct s_14060d5b0_32 *v1;
    uint64_t v2;
    struct s_14060d5b0_33 *v3;
    uint8_t local_58[72];

    sub_144ef49b0(((void *)(sub_144fa1020(a2))), 1, local_58);
    v1 = (struct s_14060d5b0_32 *)sub_144e63d10(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14060d5b0_33 *)v1->f0x928_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x60_32;
        }
    }
    sub_14060d610(a1, local_58, v2);
    return;
}

void sub_14060d610(void *a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 != 1), 0)) {
        if (a3 == 2) {
            a2 = ((char *)(a2)) + 32;
        }
    } else {
        a2 = ((char *)(a2)) + 16;
    }
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

uint64_t class_14626b050::vf154()
{
    uint32_t v1, v4, v5, v6;
    struct s_14060d3b0_16 *v2;
    struct s_14060d630_32 *v3;
    void *v7, *v8;
    uint8_t local_58[36];
    uint8_t local_30[24];

    v1 = this->f0x130_32;
    if (v1 == 0x1ffff) {
        v2 = (struct s_14060d3b0_16 *)sub_14060d3b0(this);
        return (uint64_t)v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (__builtin_expect(!!((v1 ^ v5) > 0x1ffff), 0)) {
        v2 = (struct s_14060d3b0_16 *)sub_14060d3b0(this);
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
            sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_30)), 0x4e3ebbd2);
            *(uint64_u *)&local_58[8] = 0xe4df46d58451f94f;
            *(uint8_t *)&local_58[16] = 0;
            *(ptr_u *)local_58 = (void *)&g_1466ceab0;
            *(uint32_u *)&local_58[32] = 0;
            v2 = (struct s_14060d3b0_16 *)sub_145334830(((struct s_1400b3550_1 *)(v8)), ((struct s_140001550_33 *)(local_30)), ((struct s_145334830_2 *)(local_58)));
            if ((uint8_t)(uint64_t)v2 != 0) {
                sub_14060d700(*(uint32_u *)&local_58[32], this->f0x158_8);
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_14060d3b0_16 *)sub_14060d3b0(this);
    return (uint64_t)v2;
}

float sub_14060d700(float a1, uint8_t a2)
{
    float v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        return f32_fma(a1, 3.5f, 5.0f);
    }
    v1 = *(float_u *)&g_1477b39a0;
    return f32_fma(a1 * 0.1f, *(float_u *)&g_1477b39a4 - v1, v1);
}

void *class_14627aff0::vf73(void *a2)
{
    struct s_14060d740_32 *v1;
    uint128_t local_28;

    v1 = (struct s_14060d740_32 *)this->vf61();
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 == 1), 0)) {
        sub_14068a740(this, a2);
    } else {
        local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_28, a2);
    }
    return a2;
}

void *class_14627aff0::vf61()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14060d790_32 *v3;
    void *v6;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_145403e20(((struct class_14625ec90 *)(this)));
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_145403e20(((struct class_14625ec90 *)(this)));
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_145403e20(((struct class_14625ec90 *)(this)));
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_145403e20(((struct class_14625ec90 *)(this)));
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return sub_145403e20(((struct class_14625ec90 *)(this)));
    }
    return ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
}

uint64_t class_146260250__vf147(void)
{
    return (uint64_t)&g_1477b2c78;
}

float class_146287e90::vf122(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v2;
    float v3;
    uint32_t v4;
    uint64_t v5, v6;

    ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v1);
    v2 = sub_14060d540(((struct class_1467149b0 *)(this)));
    v3 = as_f32((uint32_t)v1) * 20.0f;
    v4 = as_u32(v3);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v4 = as_u32(f32_max_x86(as_f32((uint32_t)v2), v3));
    } else {
        if ((uint8_t)sub_1400825f0(a2) != 0) {
            return as_f32(v4);
        }
        v5 = sub_144f3aef0(a2->f0x9c_32);
        if (v5 != 0) {
            v6 = sub_1450e52e0(((void *)(v5 + 16)), 25);
            if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 25)   <= 0x752f) {
                    return 15.0f;
                }
            }
        }
        v4 = v2;
    }
    return as_f32(v4);
}

struct s_14060d8d0_16 *sub_14060d8d0(void *a1)
{
    return (struct s_14060d8d0_16 *)VCALL(a1, 147)(a1);
}

uint64_t class_14628a4a0__vf147(void)
{
    return (uint64_t)&g_1477b9ec0;
}

float class_146281cb0::vf122(struct s_140001440_32 *a2)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_140080650_2 *v2;
    uint64_t v3, v14;
    float v5;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v1);
        return as_f32((uint32_t)v1) * 100.0f;
    }
    v2 = (struct s_140080650_2 *)sub_145245780(((struct class_14626b050 *)(this)));
    v3 = ((uint64_t)(sub_1408866d0(this)));
    if (v2 == NULL || v3 == 0) {
        return sub_14060d540(((struct class_1467149b0 *)(this)));
    }
    local_a8 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_a8, &local_68);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_b8 = v4;
    sub_144dc3790(&local_b8, &local_78);
    v5 = *(float_u *)&g_1477b8664;
    v6 = v_fsub32x4(local_78, local_68);
    v7 = (uint128_t)as_u32(v5 * v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_c8, &local_88);
        v10 = local_88;
        local_d8 = v4;
        sub_144dc3790(&local_d8, &local_98);
        v11 = v_fsub32x4(local_98, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0x441c4000441c4000, 0x441c4000441c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v1);
            return as_f32((uint32_t)v1) * 100.0f;
        }
        v14 = ((uint64_t)(sub_144f20050(a2->f0x9c_32)));
        if (v14 != 0) {
            if ((uint8_t)sub_14060de00(((struct class_146376fd0 *)(v14 + 24)), v2, 2) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1453388c0)(this,   &v1);
                return as_f32((uint32_t)v1) * 100.0f;
            }
        }
    }
    return sub_14060d540(((struct class_1467149b0 *)(this)));
}

struct s_140013a90_34 *class_146288970::vf120(struct s_140001440_32 *a2)
{
    struct s_14060dae0_32 *v1;
    struct s_14060dae0_33 *v2;
    struct s_14060dae0_16 *v3;
    uint64_t v4, v5;

    if (a2 == NULL) {
        return ((struct s_140013a90_34 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v1 = (struct s_14060dae0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return ((struct s_140013a90_34 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v2 = (struct s_14060dae0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return ((struct s_140013a90_34 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    v3 = (struct s_14060dae0_16 *)sub_144dd7540(a2->f0x9c_32);
    if (v3 == NULL) {
        return ((struct s_140013a90_34 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v4 = 0;
    } else {
        v4 = v2->f0x898_64;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        v5 = 0;
    } else {
        v5 = v3->f0x898_64;
    }
    if (v4 != 0 && v4 == v5) {
        return v3;
    }
    return ((struct s_140013a90_34 *)(sub_14060d320(((struct class_14626b050 *)(this)))));
}

uint64_t class_146287e90::vf155()
{
    struct s_14060db70_32 *v1;
    struct s_14060db70_33 *v2;
    uint32_t v3, v10, v19;
    struct s_14060db70_34 *v4;
    uint8_t v5, v14, v22;
    struct s_14060db70_35 *v6;
    struct s_14060db70_36 *v7;
    uint16_t v8, v15;
    bool v9, v16, v17, v20, v21;
    struct s_144ef66b0_0 *v11;
    struct s_14060db70_37 *v12;
    struct s_14060db70_39 *v13;
    struct s_14060db70_40 *v18;
    struct s_14060db70_41 *v23;
    struct s_14060db70_42 *v24;
    struct s_14060db70_43 *v25;
    void *v26;

    v1 = (struct s_14060db70_32 *)sub_1452f7180(this->f0x134_32);
    if (v1 == NULL) {
        return ((uint64_t)(sub_14060d590(((struct class_1467149b0 *)(this)))));
    }
    v2 = (struct s_14060db70_33 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 == NULL) {
        return ((uint64_t)(sub_14060d590(((struct class_1467149b0 *)(this)))));
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14060db70_34 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_14060db70_35 *)v4->f0x10b0_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x15fa_8;
        }
    }
    v7 = (struct s_14060db70_36 *)v1->f0x10_64;
    v8 = v7->f0x348_32;
    v9 = ((uint8_t)v8 & 0x10) == 0;
    if (__builtin_expect(!!(v9), 0)) {
        if ((v8 >> 10) & 1) {
            v10 = v7->f0x34c_32 & 0x20;
            if (v10 != 0) {
                v7 = (struct s_14060db70_36 *)(uint64_t)v10;
                if ((v5 & 1) != 0) {
                    return (uint64_t)v7;
                }
                return (uint64_t)v7;
            }
            v7 = (struct s_14060db70_36 *)(uint64_t)v10;
        }
    } else if ((v8 >> 10) & 1) {
        if ((v5 & 1) != 0) {
            return (uint64_t)v7;
        }
        return (uint64_t)v7;
    }
    if ((v8 >> 9) & 1) {
        if ((v5 & 1) != 0) {
            return (uint64_t)v7;
        }
        return (uint64_t)v7;
    }
    v11 = (struct s_144ef66b0_0 *)v2->f0x20_64;
    v12 = (struct s_14060db70_37 *)sub_144ef65c0(v11, v3, 9, 0, 1);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = (struct s_14060db70_39 *)v12->f0x10_64;
        if (__builtin_expect(!!((int8_t)v13->f0x351_8 < 0), 0)) {
            v14 = 0;
        } else {
            v15 = v13->f0x348_32;
            if (((uint8_t)v15 & 0x10) == 0) {
                v16 = (v13->f0x34c_8 & 0x20) == 0;
                v17 = !((v15 >> 10) & 1);
                if ((v15 >> 9) & 1) {
                    v14 = 1;
                } else if ((v17 | v16) == 0) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
            } else if ((v15 >> 10) & 1) {
                v14 = 1;
            } else if ((v15 >> 9) & 1) {
                v14 = 1;
            } else {
                v14 = 0;
            }
        }
    } else {
        v14 = 0;
    }
    v7 = (struct s_14060db70_36 *)sub_144ef65c0(v11, v3, 10, 0, 1);
    if (v7 != NULL) {
        v18 = ((struct s_14060db70_39 *)(*(ptr_u *)(((char *)((void *)v7)) + 16)));
        if ((int8_t)v18->f0x351_8 >= 0) {
            v19 = v18->f0x348_32;
            if (__builtin_expect(!!(((uint8_t)v19 & 0x10) == 0), 0)) {
                v20 = (v18->f0x34c_8 & 0x20) == 0;
                v21 = !((v19 >> 10) & 1);
                if ((v19 >> 9) & 1) {
                    v7 = (struct s_14060db70_36 *)(uint64_t)v19;
                    if ((v5 & 1) != 0) {
                        return (uint64_t)v7;
                    }
                    return (uint64_t)v7;
                }
                if ((v21 | v20) == 0) {
                    v7 = (struct s_14060db70_36 *)(uint64_t)v19;
                    if ((v5 & 1) != 0) {
                        return (uint64_t)v7;
                    }
                    return (uint64_t)v7;
                }
                v7 = (struct s_14060db70_36 *)(uint64_t)v19;
            } else {
                if ((v19 >> 10) & 1) {
                    v7 = (struct s_14060db70_36 *)(uint64_t)v19;
                    if ((v5 & 1) != 0) {
                        return (uint64_t)v7;
                    }
                    return (uint64_t)v7;
                }
                if (__builtin_expect(!!((v19 >> 9) & 1), 1)) {
                    v7 = (struct s_14060db70_36 *)(uint64_t)v19;
                    if ((v5 & 1) != 0) {
                        return (uint64_t)v7;
                    }
                    return (uint64_t)v7;
                }
                v7 = (struct s_14060db70_36 *)(uint64_t)v19;
            }
        }
    }
    v22 = v5 | v14;
    if ((v22 & 1) != 0) {
        return (uint64_t)v7;
    }
    if (v9) {
        return ((uint64_t)(sub_14060d590(((struct class_1467149b0 *)(this)))));
    }
    v23 = (struct s_14060db70_41 *)sub_144f3a1d0(v3);
    if (v23 == NULL) {
        return ((uint64_t)(sub_14060d590(((struct class_1467149b0 *)(this)))));
    }
    v24 = (struct s_14060db70_42 *)sub_145097680(((struct s_140407090_0 *)(((char *)((void *)v23)) + 5136)), 0);
    if (v24 == NULL) {
        return ((uint64_t)(sub_14060d590(((struct class_1467149b0 *)(this)))));
    }
    v25 = (struct s_14060db70_43 *)sub_1450976f0(((struct s_1401ee830_0 *)(v24->f0x20_64)), ((struct s_1401ee830_0 *)(v24->f0x70_64)));
    if (v25 != NULL) {
        v26 = (void *)v25->f0x10_64;
        if (*(int8_t *)(((char *)(v26)) + 849) >= 0 && (*(uint8_t *)(((char *)(v26)) + 840) & 0x10) != 0) {
            v7 = (struct s_14060db70_36 *)sub_144dc06c0(v23->f0x155c_32);
            if (__builtin_expect(!!((uint32_t)(uint64_t)v7 > 0x7530), 0)) {
                return (uint64_t)v7;
            }
        }
    }
    return ((uint64_t)(sub_14060d590(((struct class_1467149b0 *)(this)))));
}

int32_t sub_14060de00(struct s_14060de00_0 *a1, struct s_140080650_2 *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2, v4;
    uint16_t v3;
    uint16_t local_7a;
    uint128_t local_78;
    uint8_t local_68[16];

    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, local_68);
    v1 = sub_144fbfbd0(a3, ((struct s_1400016d0_33 *)(a1->f0x30_64)), a2);
    local_7a = 0;
    sub_140080650(((struct s_140080650_0 *)(&local_7a)), ((struct s_1400016d0_33 *)(a1->f0x30_64)), a2);
    v2 = sub_144ef4340(a2);
    v3 = local_7a;
    v4 = sub_140080870(a1, v3, v2, (uint32_t)v1, 0);
    return sub_140cb3b40(a1, local_68, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), as_f32((uint32_t)sub_1400841c0(a1, (uint8_t)v3, v2)))), 0, 32), v4, v3);
}

int8_t sub_14060ded0(struct s_14060ded0_0 *a1, void *a2, struct s_14060ded0_2 *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v19;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4, v20;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (__builtin_expect(!!(a6 == 0), 1)) {
        return 0;
    }
    v1 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
        return 0;
    }
    v2 = a5;
    local_100 = 0;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = ((char *)((void *)a1)) + 112;
        local_a8 = *(uint128_t *)v3;
        sub_144dc3790(&local_a8, local_68);
        v4 = sub_1426a2320(v1, local_68, &local_100);
        v5 = (void *)local_100;
        if (((v5 != NULL) & (uint8_t)v4) == 1) {
            local_b8 = *(uint128_t *)(((char *)(v5)) + 112);
            sub_144dc3790(&local_b8, &local_f8);
            v6 = *(uint128_t *)v3;
            local_c8 = v6;
            sub_144dc3790(&local_c8, &local_78);
            v7 = v_fsub32x4(local_f8, local_78);
            local_d8 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_d8, &local_f8);
            local_e8 = v6;
            sub_144dc3790(&local_e8, &local_88);
            v8 = v_fsub32x4(local_f8, local_88);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(*(uint128_t *)&g_1477b1640, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    if (a3 != NULL && (~a3->f0xa4_32 & 0x7ffe) != 0) {
        v19 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v19, v19 >> 16) != 0) {
            return 0;
        }
    }
    local_98 = *(uint128_t *)a4;
    v20 = sub_1426a2370(a1->f0xa0_32, a1->f0xa4_32, &local_98);
    return (uint8_t)v20 ^ 1;
}

float sub_14060e130(void *a1, float a2)
{
    uint128_t v1;
    uint64_t v2, v4, v5, v7, v14, v16;
    int32_t v3;
    uint32_t v6, v8, v17;
    struct s_14060e130_44 *v9;
    uint8_t v10, v19;
    struct s_14060e130_45 *v11;
    struct s_14060e130_47 *v12;
    struct s_14060e130_40 *v13;
    void *v15;
    struct s_14060e130_42 *v18;
    struct s_14060e130_43 *v20;

    if ((*(uint8_t *)(VCALL(a1, 147)(a1)   + 160) & 1) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 58)(a1);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v2)));
        }
        v4 = VCALL(a1, 62)(a1);
        if (v4 != 0) {
            v3 = v3 + (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v4)));
        }
        if (v3 > 4) {
            v1 = 0x41700000;
        } else if (v3 > 2) {
            v1 = 0x41200000;
        } else {
            v1 = 0;
        }
    }
    if ((*(uint8_t *)(VCALL(a1, 147)(a1)   + 160) & 2) != 0) {
        v5 = VCALL(a1, 58)(a1);
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)sub_14060e480(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v5)));
        }
        v7 = VCALL(a1, 62)(a1);
        if (v7 != 0) {
            v8 = (uint32_t)sub_14060e480(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v7)));
            v6 = v8 > v6 ? v8 : v6;
        }
        if (v6 >= 0x7531) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 10.0f), 0, 32);
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(VCALL(a1, 147)(a1)   + 160) & 8) != 0), 0)) {
        v9 = (struct s_14060e130_44 *)VCALL(a1, 58)(a1);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = 0;
        } else {
            v11 = (struct s_14060e130_45 *)sub_144ef65c0(((struct class_1463e5de0 *)(v9->f0x20_64)), v9->f0x9c_32, 0, 0, 1);
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v10 = *(uint8_t *)(v11->f0x10_64 + 840) >> 4;
            }
        }
        v12 = (struct s_14060e130_47 *)VCALL(a1, 62)(a1);
        if (v12 != NULL) {
            v10 = v10 | (uint8_t)sub_144efb370(v12->f0x9c_32);
        }
        if ((v10 & 1) != 0) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 10.0f), 0, 32);
        }
    }
    if ((*(uint8_t *)(VCALL(a1, 147)(a1)   + 160) & 4) != 0) {
        v13 = (struct s_14060e130_40 *)VCALL(a1, 58)(a1);
        if (v13 != NULL) {
            v14 = sub_144f3aef0(v13->f0x9c_32);
            if (v14 != 0) {
                v15 = (void *)(v14 + 1232);
                v16 = sub_14068e100(v15, 99);
                if (__builtin_expect(!!((uint32_t)v16 != 0), 0)) {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 99)   <= 0x4e1f) {
                        v17 = (uint32_t)sub_14068e110(v15, 99);
                        if (__builtin_expect(!!(!(v17 < 2)), 1)) {
                            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 20.0f), 0, 32);
                        } else {
                            if (v17 == 1) {
                                v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 10.0f), 0, 32);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)(VCALL(a1, 147)(a1)   + 160) & 0x10) == 0) {
        return as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, as_f32((uint32_t)v1))), 0, 32))) + a2;
    }
    v18 = (struct s_14060e130_42 *)VCALL(a1, 58)(a1);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = (uint8_t)sub_144efb370(v18->f0x9c_32);
    }
    v20 = (struct s_14060e130_43 *)VCALL(a1, 62)(a1);
    if (v20 != NULL) {
        v19 = v19 | (uint8_t)sub_144efb370(v20->f0x9c_32);
    }
    if (v19 != 0) {
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + 10.0f), 0, 32);
    }
    return as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x42480000, as_u32(f32_min_x86(50.0f, as_f32((uint32_t)v1))), 0, 32))) + a2;
}

uint64_t class_14627fc10__vf147(void)
{
    return (uint64_t)&g_1477b8148;
}

uint64_t class_14627ebc0__vf147(void)
{
    return (uint64_t)&g_1477b7e68;
}

void *sub_14060e450(struct s_145403e20_0 *a1)
{
    struct s_14060e450_32 *v1;

    v1 = (struct s_14060e450_32 *)sub_145403e20(a1);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}

uint64_t class_146289450__vf147(void)
{
    return (uint64_t)&g_1477b9848;
}

int32_t sub_14060e480(struct s_1453f7240_0 *a1, void *a2)
{
    void *v1;
    struct s_14060e480_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14060e480_33 *)sub_1453f7240(a1, ((uint64_t)(a2)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x68_32;
        v5 = v2->f0x6c_32;
        v6 = sub_140bb6f70(v4, v5);
        v3 = (uint32_t)sub_14060e4f0(v4, v5, (uint8_t)v6);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int32_t sub_14060e4f0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a1 > a2 ? a1 : a2;
        return sub_144dc06c0(v1);
    }
    return 0;
}

void *class_146260250::vf59(void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_140f371e0(this->f0x130_32)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = ((char *)((void *)this)) + 192;
    } else {
        v2 = (void *)(v1 + 0x2ad0);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return a2;
}

uint64_t sub_14060e550(uint64_t a1, uint32_t a2, void *a3, struct s_14060e550_3 *a4, uint64_t a5)
{
    uint32_t v1, v8;
    struct s_14060e550_32 *v2;
    struct s_144f412b0_0 *v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_38[32];

    if (__builtin_expect(!!((~a2 & 0x7ffe) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) == 0) {
        return 0;
    }
    if (a4 != NULL && (~a4->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a4->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return 0;
        }
    }
    v2 = (struct s_14060e550_32 *)sub_144f57870((uint32_t)a1);
    if (v2 != NULL) {
        v3 = (struct s_144f412b0_0 *)v2->f0xc8_64;
        if (v3 != NULL) {
            *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v3, local_38);
            v4 = *(uint128_t *)a3;
            v5 = *(uint128_t *)local_38;
            v6 = *(uint128_t *)&local_38[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, v6) & v_fcmp_ole32x4(v5, v4)) & 7) != 0) {
                v7 = *(uint128_t *)a5;
                v8 = movemask32x4(v_fcmp_ole32x4(v5, v7) & v_fcmp_ole32x4(v7, v6));
                return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v8 & 7) != 0);
            }
        }
    }
    return 0;
}

int32_t sub_14060e640(void *a1, struct s_14060e640_1 *a2, struct s_14060e640_2 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v18;
    uint64_t v2, v19;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if (__builtin_expect(!!(a5 == 0), 1)) {
        return 0;
    }
    v1 = a2->f0xa0_32;
    v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    local_f0 = 0;
    if (a4 == 0) {
        v3 = ((char *)((void *)a2)) + 112;
        local_98 = *(uint128_t *)v3;
        sub_144dc3790(&local_98, local_68);
        v2 = sub_1426a2320(v1, local_68, &local_f0);
        v4 = (void *)local_f0;
        if (__builtin_expect(!!(((v4 != NULL) & (uint8_t)v2) == 1), 1)) {
            local_a8 = *(uint128_t *)(((char *)(v4)) + 112);
            sub_144dc3790(&local_a8, &local_e8);
            v5 = *(uint128_t *)v3;
            local_b8 = v5;
            sub_144dc3790(&local_b8, &local_78);
            v6 = v_fsub32x4(local_e8, local_78);
            local_c8 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_c8, &local_e8);
            local_d8 = v5;
            sub_144dc3790(&local_d8, &local_88);
            v7 = v_fsub32x4(local_e8, local_88);
            v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v7), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6)), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(*(uint128_t *)&g_1477b1640, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    if (a3 == NULL) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    if ((~a3->f0xa4_32 & 0x7ffe) != 0) {
        v18 = a3->f0xa0_32;
        v19 = sub_144d9d7a0((uint16_t)v18, v18 >> 16);
        return v19;
    }
    return 0;
}
