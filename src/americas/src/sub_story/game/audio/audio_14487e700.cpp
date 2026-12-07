#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14487e700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_14043ad70.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/vfx/vfx_141c878c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de270.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/audio/audio_14439dc50.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/script/script_14487d710.h"
#include "americas/src/sub_story/game/script/script_14487d9d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_146689020::vf8(void *a2)
{
    struct s_14439dc50_0 *v1;
    uint32_t v2;
    struct s_14487e700_33 *v3;

    v1 = (struct s_14439dc50_0 *)this->sub_14487eda0();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14487e700_33 *)sub_14439dc50(v1, *(uint32_u *)(this->f0x8_64 + 60));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x8_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void *class_146689020::vf11(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(v256_u *)a2 = *(v256_u *)(((char *)(v1)) + 84);
    return a2;
}

void class_146689020::vf12()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146df22b0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146689020::vf13(struct s_1400016d0_33 *a2, struct class_1466857a0 *a3, uint32_t a4)
{
    struct s_14487e7d0_33 *v1;
    uint64_t v2;

    if (this->sub_14487eda0() != 0) {
        v1 = (struct s_14487e7d0_33 *)sub_14439dc50(((struct s_1400856c0_33 *)(this->f0x160_64)), *(uint32_u *)(this->f0x8_64 + 60));
        if (v1 != NULL) {
            v2 = sub_14487d9d0(this, v1->f0x8_32, a2, a3, a4);
            return v2;
        }
    }
    return 5;
}

void class_146689020::vf14()
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v45;
    uint32_t v6, v41, v42, v43, v44, v46;
    struct s_14487e830_35 *v20;
    struct s_14487e830_36 *v35;
    struct s_14487e830_33 *v40;
    uint8_t local_148[64];
    uint8_t local_f8[88];
    uint8_t local_98[32];

    if ((uint8_t)sub_140e2ed00(((struct s_140e2ed00_0 *)(((char *)((void *)this)) + 32))) != 0) {
        sub_14487d710(((struct class_146688fa0 *)(this))); return;
    }
    sub_1450fcbe0(((void *)(this->f0x18_64)), local_f8);
    v1 = *(uint128_t *)local_f8;
    v2 = *(uint32_u *)&local_f8[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_f8[16];
    v5 = *(uint128_t *)&local_f8[32];
    v6 = *(uint32_u *)(this->f0x8_64 + 72);
    v7 = v_fadd32x4(v1, v1);
    v8 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v3));
    v13 = v_fmuladd32x4(v_fneg32x4(v3), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v17 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v4);
    if (v6 != 0) {
        sub_140240750(((struct class_1463cd830 *)(this->f0x18_64)), local_f8, v6, 1, 0);
        v20 = ((struct s_140240890_32 *)(*(ptr_u *)local_f8));
        if (v20 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 6))(v20)   == 24) {
                sub_1403839b0(v20, local_f8, 0, 0);
                v21 = *(uint128_t *)local_f8;
                v22 = *(uint32_u *)&local_f8[12];
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = *(uint128_t *)&local_f8[16];
                v25 = *(uint128_t *)&local_f8[32];
                v26 = v_fadd32x4(v21, v21);
                v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
                v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
                v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v23));
                v32 = v_fmuladd32x4(v_fneg32x4(v23), v30, v_fmul32x4(v27, v26));
                v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v25);
                v16 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3), v25);
                v19 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v24);
                v15 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            }
        }
    }
    v35 = (struct s_14487e830_36 *)sub_14439dc50(((struct s_1400856c0_33 *)(this->f0x160_64)), *(uint32_u *)(this->f0x8_64 + 60));
    if (v35 == NULL) {
        this->f0x138_32 = 5;
    } else {
        v36 = atan2f(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        if (*(uint32_u *)(this->f0x8_64 + 80) == 1) {
            v37 = v35->f0x30_32;
            v38 = v35->f0x34_32;
            v39 = v35->f0x38_32;
            v19 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v15, v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17, v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v16, v19)));
            v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) + v35->f0x3c_f32), 0, 32);
        }
        sub_1433de270(((struct s_140007b80_0 *)(local_148)));
        sub_145270a40(((struct s_1416a9910_0 *)(local_148)), ((struct s_14111ba00_33 *)(v35)));
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v19, *(uint128_u *)&local_148[48], 0, 1, 2, 7);
        sub_1433e33a0(((struct class_1465bc370 *)(local_148)), v36);
        *(uint32_u *)&local_148[12] = 0;
        v40 = (struct s_14487e830_33 *)this->f0x8_64;
        v41 = v40->f0x54_32;
        if (v41 != 0 || v40->f0x58_32 != 0 || v40->f0x5c_32 != 0 || v40->f0x60_32 != 0 || v40->f0x64_32 != 0 || v40->f0x68_32 != 0 || v40->f0x6c_32 != 0 || v40->f0x70_32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v42 = v41;
            } else {
                sub_1455db994();
                v40 = (struct s_14487e830_33 *)this->f0x8_64;
                v42 = v40->f0x54_32;
            }
            v43 = v42 | *(uint32_u *)&local_148[16];
            v44 = v40->f0x70_32;
            v45 = *(uint128_u *)&local_148[20] | *(uint128_u *)&v40->f0x58_32;
            *(uint128_u *)&local_148[20] = v45;
            *(uint64_u *)&local_148[36] = *(uint64_u *)&local_148[36] | v40->f0x68_64;
            *(uint32_u *)&local_148[44] = *(uint32_u *)&local_148[44] | v44;
            v46 = (uint32_t)(v45 >> 32);
        } else {
            v43 = *(uint32_u *)&local_148[16];
            v46 = *(uint32_u *)&local_148[24];
        }
        *(uint32_u *)&local_148[16] = v43 | 0xa000000;
        *(uint32_u *)&local_148[24] = (v46 & 0xffffbfff) | ((uint32_t)(uint8_t)sub_1403117b0(*(uint64_u *)(this->f0x18_64 + 128)) << 14);
        sub_14043ad70(((struct s_1416a9910_0 *)(local_f8)), ((struct s_14111ba00_33 *)(local_148)));
        *(ptr_u *)&local_f8[80] = this;
        *(ptr_u *)local_98 = local_f8;
        *(ptr_u *)&local_98[8] = (void *)sub_14487ec80;
        *(ptr_u *)&local_98[16] = (void *)sub_14487ed60;
        *(ptr_u *)&local_98[24] = (void *)sub_14487ed90;
        sub_140242550(local_98);
        sub_1416a9910(((struct s_1416a9910_0 *)(local_f8)));
        this->f0x138_32 = 2;
        sub_1416a9910(((struct s_1416a9910_0 *)(local_148)));
    }
    return;
}

uint64_t sub_14487ec80(struct s_14487ec80_0 *a1)
{
    struct s_14487ec80_32 *v1;
    struct s_14487ec80_33 *v2;
    struct s_14487ec80_34 *v3;
    void *v4;
    uint32_t v5;
    struct s_14487ec80_35 *v6;
    struct s_14487ec80_36 *v7;
    uint8_t v8;
    uint64_t v9, v11;
    struct s_14487ec80_37 *v10;
    v256_t v12;
    uint8_t local_6c[4];
    uint8_t local_68[64];

    v1 = (struct s_14487ec80_32 *)a1->f0x50_64;
    v2 = (struct s_14487ec80_33 *)sub_1433e4730(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140036d30_16 *)(a1)), 8, local_6c);
    if (v2 == NULL) {
        v1->f0x138_32 = 5;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = ((char *)((void *)v1)) + 32;
        v5 = (uint32_t)(((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1->f0x60_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v6 = (struct s_14487ec80_35 *)v1->f0x18_64;
        v7 = (struct s_14487ec80_36 *)v6->f0x8_64;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = (v7->f0x15a_8 & 0x40) >> 6;
        }
        v9 = sub_145228e20(((struct s_14023d040_32 *)(v7)), v6->f0x48_32);
        v10 = (struct s_14487ec80_37 *)v1->f0x8_64;
        v11 = sub_141c878c0(v10->f0x20_32, v10->f0x1c_32, (uint8_t)v9, v8);
        v2 = (struct s_14487ec80_33 *)sub_140a87760(((struct s_1404f8150_0 *)(local_68)), v2->f0x4c_16, v11, v2);
        v12 = *(v256_u *)&local_68[32];
        *(v256_u *)v4 = *(v256_u *)local_68;
        *(v256_u *)(((char *)((void *)v1)) + 64) = v12;
    }
    return (uint64_t)v2;
}

void sub_14487ed60(struct s_14487ed60_0 *a1, struct s_14487ed60_1 *a2)
{
    if (a1 != NULL) {
        sub_14043ad70(((struct s_1416a9910_0 *)(a1)), ((struct s_14111ba00_33 *)(a2)));
        a1->f0x50_64 = a2->f0x50_64;
    }
    return;
}

void sub_14487ed90(struct s_1416a9910_0 *a1)
{
    sub_1416a9910(a1); return;
}

void *class_146689020::sub_14487eda0()
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x160_64;
    if (v1 == NULL) {
        v2 = *(uint32_u *)(this->f0x8_64 + 56);
        if (v2 == 0) {
            v1 = NULL;
        } else {
            v1 = (void *)sub_14439df40(v2);
            this->f0x160_64 = (uint64_t)v1;
        }
    }
    return v1;
}
