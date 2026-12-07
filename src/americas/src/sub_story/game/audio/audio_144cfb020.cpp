#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cfb020.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/control/control_144cde4d0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

struct class_1467273e0 *class_1467273e0::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(11, 0);
    this->vt = ((struct class_1467273e0_vtbl *)((void *)&g_1467273e0));
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    this->f0xa0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa1_8 = this->f0xa1_8 & 0xf0;
    return this;
}

struct class_1467273e0 *class_1467273e0::deleting_dtor(uint32_t a2)
{
    struct s_144cfb090_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14141a1a0(((struct class_14633c410 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbee80));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct s_140057c80_38 *class_1467273e0::vf6(struct s_140003fc0_0 *a2)
{
    uint32_t v1, v3, v5;
    struct s_144cfb160_32 *v2;
    struct s_144cfb160_33 *v4;
    struct s_144cfb160_16 *v6;

    sub_1408a9fb0(a2, 3);
    v1 = this->f0x94_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 2,   &v2);
    v2->f0x24_32 = v1;
    v2->f0x10_16 = 3;
    v3 = this->f0x94_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 0,   &v4);
    v4->f0x1c_32 = v3;
    v5 = this->f0x98_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 0,   &v6);
    v6->f0x1c_32 = v5;
    return v6;
}

int32_t class_1467273e0__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v15, *v17, *v18, *v19, *v20,
        *v21, *v23, *v24;
    uint8_t v2, v11, v16;
    uint32_t v22;

    v1 = ((char *)(a2)) + 512;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a2)) + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(((char *)(v3)) + 4) = 0;
    v4 = ((char *)(v3)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v3)) + 5) = *(uint8_t *)v5;
    v6 = ((char *)(a2)) + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 1;
    *(uint8_t *)(((char *)(v7)) + 4) = 0;
    v8 = ((char *)(v7)) + 6;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfc;
    *(uint8_t *)(((char *)(v7)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v9 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 2) << 3);
    *(uint32_u *)v9 = 0;
    *(uint8_t *)(((char *)(v9)) + 4) = 0;
    v10 = ((char *)(v9)) + 6;
    *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfc) | 2;
    v11 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v9)) + 5) = v11;
    *(uint8_t *)v5 = v11 + 1;
    v12 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v12 = 2;
    *(uint8_t *)(((char *)(v12)) + 4) = 0;
    v13 = ((char *)(v12)) + 6;
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfc;
    *(uint8_t *)(((char *)(v12)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v14 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v14 = 0x10001;
    *(uint8_t *)(((char *)(v14)) + 4) = 6;
    v15 = ((char *)(v14)) + 6;
    *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) | 2;
    v16 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v14)) + 5) = v16;
    *(uint8_t *)v5 = v16 + 1;
    v17 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 5) << 3);
    *(uint32_u *)v17 = 0;
    *(uint8_t *)(((char *)(v17)) + 4) = 0;
    v18 = ((char *)(v17)) + 6;
    *(uint8_t *)v18 = (*(uint8_t *)v18 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v17)) + 5) = *(uint8_t *)v5;
    v19 = ((char *)(a2)) + 514;
    *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
    v20 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 6) << 3);
    *(uint32_u *)v20 = 0;
    *(uint8_t *)(((char *)(v20)) + 4) = 0;
    v21 = ((char *)(v20)) + 6;
    *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v20)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
    v22 = (uint32_t)v2 + 8;
    v23 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 7) << 3);
    *(uint32_u *)v23 = 0;
    *(uint8_t *)(((char *)(v23)) + 4) = 0;
    v24 = ((char *)(v23)) + 6;
    *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v23)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v1 = v22;
    *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
    return v22;
}

int32_t class_1467273e0::vf10(uint64_t a2, uint64_t a3)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_144ee2e80_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_144cfb370_32 *v5;
    float v6;
    bool v7;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (!((uint16_t)a3 == 2)) {
        if ((uint16_t)a3 != 1) {
            if ((uint16_t)a3 != 0) {
                return v1;
            }
            v5 = (struct s_144cfb370_32 *)this->f0x40_64;
            if ((uint8_t)sub_144ee2e60(v5, 11) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14529a9c0(v5->f0x5b4_32, 11) != 0), 0)) {
                    return 0;
                }
            }
            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(this->f0xa0_8 != 255);
        }
        v2 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v3 = (void *)this->f0x18_64;
        v4 = 0;
    } else {
        if ((this->f0xa1_8 & 8) == 0) {
            return 0;
        }
        v2 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v3 = (void *)this->f0x18_64;
        v4 = (a3 & 0xffffffffffff0000) | 1;
    }
    v6 = *(float_u *)(((char *)(sub_144ee2e80(v2, v3, v4))) + 92);
    v7 = f32_unordered(v6, 0.0f);
    if (f32_lessgreater(v6, 0.0f) || v7) {
        return v1;
    }
    return (rdi & 0xffffffffffffff00) | (uint8_t)(this->f0x90_f32 > 0.0f);
}

void class_1467273e0::vf11(struct class_146696f80 *a2, uint16_t a3, struct s_144cfb420_3 *a4)
{
    uint64_t r12;
    struct s_144cfb420_32 *v1;
    struct s_144cfb420_33 *v2;
    uint8_t v3, v5, v6;
    uint32_t v4, v7, v9, v27;
    void *v8, *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v52;
    float v51;
    uint8_t local_d8[48];
    uint8_t local_a8[32];
    uint128_t local_88;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        return;
    }
    v1 = (struct s_144cfb420_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), 1);
    v2 = (struct s_144cfb420_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 2);
    v3 = this->f0xa1_8;
    v4 = ((r12 & 0xffffffffffffff00) | v3) << 3;
    v5 = v3 & 0xf7;
    v6 = (uint8_t)v4 & 8;
    v7 = (((uint64_t)v4 & 0xffffffffffffff00) | v6) + ((r12 & 0xffffffffffffff00) | v5);
    this->f0xa1_8 = v7;
    v8 = ((char *)((void *)this)) + 80;
    *(v256_u *)local_d8 = *(v256_u *)v8;
    v9 = this->f0x9c_32;
    if ((uint8_t)sub_1400c3df0(v7) != 0) {
        if ((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)local_d8) & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_d8[16])) & 7) != 0) {
            if (v9 != 0) goto L_b10;
            this->f0xa1_8 = (uint8_t)((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)(((char *)((void *)this)) + 128)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v6 : 8) | v5;
            goto L_b10;
        }
    }
    *(ptr_u *)&local_d8[40] = v2;
    if (v9 == 0) {
        v10 = ((char *)((void *)this)) + 128;
        *(uint128_t *)local_d8 = *(uint128_t *)v10;
        *(uint128_t *)&local_d8[16] = *(uint128_t *)(((char *)((void *)this)) + 112);
        this->f0xa1_8 = (uint8_t)((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v6 : 8) | v5;
    } else {
        *(uint32_u *)local_a8 = 0;
        sub_140019b90(((struct class_146699e40 *)(a2->f0x8_64)), v9, local_a8);
        sub_144f64580(a2, *(uint32_u *)local_a8, local_d8);
        v11 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v12 = *(uint128_t *)local_d8;
        v13 = *(uint128_t *)(((char *)((void *)this)) + 128);
        v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = *(uint32_u *)&local_d8[4];
        v19 = *(uint32_u *)&local_d8[12];
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = *(uint32_u *)&local_d8[8];
        v22 = *(uint32_u *)local_d8;
        v23 = v_fadd32x4(v_fmuladd32x4(v20, v17, v_fadd32x4(v11, *(uint128_u *)&local_d8[16])), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
        v24 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_shuffle32x4(v24, v13, 0, 5, 2, 7);
        v26 = v_shuffle32x4(v24, v13, 4, 1, 2, 7);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle64x2(v13, v24, 1, 2), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_fmul32x4(v20, v13))));
        *(uint128_t *)&local_d8[16] = v23;
    }
    *(uint128_u *)v8 = *(uint128_u *)local_d8;
    *(uint128_u *)(((char *)((void *)this)) + 96) = *(uint128_u *)&local_d8[16];
    v2 = ((struct s_1411a0100_34 *)(*(ptr_u *)&local_d8[40]));
L_b10:
    if (__builtin_expect(!!((v2->f0x12_8 & 0x20) != 0), 1)) {
        if ((this->f0xa1_8 & 1) == 0) {
            v27 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(this->f0x8_64)), 0))) + 32);
            sub_144db6f00(a2, local_a8, v27);
            sub_144db6f00(a2, &local_88, v2->f0x18_32);
            v28 = v_fadd32x4(v_fsub32x4(*(uint128_t *)local_a8, local_88), *(uint128_u *)&local_d8[16]);
        } else {
            sub_144f64ac0(a2, v2->f0x18_32, local_a8);
            v29 = *(uint128_t *)local_a8;
            v30 = *(uint128_t *)&local_a8[16];
            v31 = v_shuffle32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v29, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v33 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7));
            v35 = v_fmuladd32x4(v34, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
            v36 = v_fadd32x4(v35, v35);
            v37 = *(uint32_u *)&local_a8[12];
            v38 = v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v32)));
            v39 = *(uint128_t *)local_d8;
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
            v42 = *(uint32_u *)local_d8;
            v43 = v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v40)));
            v44 = v_fadd32x4(v43, v43);
            v45 = v_shuffle32x4(v33, v31, 0, 5, 2, 7);
            v46 = *(uint32_u *)&local_d8[12];
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = *(uint32_u *)&local_d8[4];
            v49 = *(uint32_u *)&local_d8[8];
            v50 = v_shuffle32x4(v33, v31, 4, 1, 2, 7);
            v28 = v_fadd32x4(v_fmuladd32x4(v47, v44, v_fsub32x4(*(uint128_t *)&local_d8[16], v38)), v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v40)));
            *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle64x2(v31, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_fmul32x4(v47, v31))));
        }
        *(uint128_t *)&local_d8[16] = v28;
    } else {
        v28 = *(uint128_t *)&local_d8[16];
    }
    a4->f0x2c_32 = 1;
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v28;
    *(uint128_u *)(((char *)((void *)v1)) + 32) = *(uint128_u *)local_d8;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)&local_d8[16];
    a4->f0x78_32 = *(uint32_u *)(g_146185980 + ((uint64_t)((this->f0xa1_8 & 2) == 0) << 2));
    v51 = this->f0x90_f32;
    a4->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51));
    a4->f0x58_32 = 0;
    if ((this->f0xa1_8 & 8) == 0) {
        v52 = 0;
    } else {
        v52 = (uint128_t)as_u32(v51);
    }
    v1->f0x5c_32 = ~insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v52))), 0, 32);
    v1->f0x58_32 = 0;
    return;
}

uint64_t class_1467273e0::vf13(struct class_146699e40 *a2)
{
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return ((uint64_t)(sub_144cfbb60(this)));
}

int8_t class_1467273e0::vf17()
{
    struct s_144cfb8f0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_144cfb8f0_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    this->f0xa0_8 = local_19;
    v2 = sub_1451461e0(v1);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        if (this->f0xa0_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(v1, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            return v2;
        }
        v3 = 255;
    } else {
        v3 = 0;
    }
    this->f0xa0_8 = v3;
    return v2;
}

uint128_t class_1467273e0::vf23(struct s_140118050_0 *a2)
{
    struct class_1467273e0 *self = this;
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34;
    void *v26;

    if (self->f0x9c_32 == 0) {
        if ((self->f0xa1_8 & 8) != 0) {
            v1 = *(uint128_t *)a2;
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
            v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
            v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = rsqrtps(v7);
            v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
            v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
            v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
            v12 = v_fadd32x4(v9, v11);
            v13 = v_fsub32x4(v9, v11);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = a2->f0x28_32;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
            v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
            v19 = (uint32_t)v14;
            v20 = a2->f0x0_32;
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = a2->f0x14_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
            v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
            v26 = ((char *)((void *)self)) + 128;
            v27 = *(uint128_t *)v26;
            v28 = (uint32_t)v25;
            v29 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = v_shuffle32x4(v29, v27, 0, 5, 2, 7);
            v31 = v_shuffle32x4(v29, v27, 4, 1, 2, 7);
            *(uint128_t *)v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v27, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v27))));
        }
        xmm0 = *(uint128_t *)a2;
        v32 = self->f0x70_32;
        v33 = self->f0x74_32;
        v34 = self->f0x78_32;
        *(uint128_t *)&self->f0x70_32 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 16), v_fmuladd32x4(xmm0, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48))));
    }
    return xmm0;
}

struct s_144cfbb60_16 *sub_144cfbb60(struct class_1467273e0 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_144cfbb60_32 *v3;
    struct s_144cfbb60_16 *v4;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_144cfbb60_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x80_8 = v3->f0x80_8 | 8;
        v3->f0x68_32 = 0;
        v3->f0x5c_32 = 0;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_144cfbb60_16 *)sub_144ee2e80(v2, v1, 1);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x68_32 = 0;
        v4->f0x5c_32 = 0;
    }
    return v4;
}

uint64_t sub_144cfbbd0(struct s_140b21df0_0 *a1, struct s_144cfbbd0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(11, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 12, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cfbca0(a2);
        sub_140b21df0(a1, v1, 12, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbee88, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cfbca0(struct s_144cfbca0_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cfbca0_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbee80));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_1467273e0 *)((struct class_1467273e0 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
