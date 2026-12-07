#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c8ed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14128edb0.h"
#include "americas/src/sub_story/game/task/ai_1416a2f10.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5e60.h"
#include "americas/src/sub_story/game/text/text_144c8ec70.h"
#include "americas/src/sub_story/game/text/text_144c905b0.h"
#include "americas/src/sub_story/game/audio/audio_144c905f0.h"
#include "americas/src/sub_story/game/audio/audio_144c90610.h"
#include "americas/src/sub_story/game/audio/audio_144c906c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458ca8c0.h"

void class_1466fed00::vf40(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2, v3;

    if (a3 != 1) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 148);
    if (((uint8_t)v1 & 4) == 0) {
        v2 = v1;
    } else {
        this->sub_144c8f8d0();
        v2 = *(uint32_u *)(this->f0x8_64 + 148);
    }
    if ((v2 & 8) != 0) {
        sub_144c8f9a0(this);
        v2 = *(uint32_u *)(this->f0x8_64 + 148);
    }
    if ((v2 & 0x40) != 0) {
        sub_144c8fa80(this);
    }
    this->sub_144c8fb60();
    v3 = *(uint32_u *)(this->f0x8_64 + 148);
    sub_144c90020(this, (v3 & 1) == 0, (v3 & 2) == 0);
    sub_144c90130(this);
    sub_144c90350(this); return;
}

void class_1466fed00::vf42(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if (!(a3 == 1)) {
        if (a3 != 0) {
            return;
        }
        v1 = *(uint32_u *)(this->f0x8_64 + 148);
        if (((uint8_t)v1 & 8) == 0) {
            v2 = v1;
        } else {
            sub_144c8eee0(this);
            v2 = *(uint32_u *)(this->f0x8_64 + 148);
        }
        if ((v2 & 0x40) != 0) {
            sub_144c8efc0(this); return;
        }
    } else {
        if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0), 0)) {
            local_30 = (uint64_t)this;
            *(ptr_u *)local_28 = &local_30;
            *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_28[8] = (void *)sub_144c8f0a0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_140242550(local_28);
        }
        this->sub_144c8f0d0();
    }
    return;
}

void sub_144c8eee0(struct class_1466fed00 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[60];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    sub_144c8f150(a1, ((struct s_140004ce0_1 *)(local_a8)));
    sub_144c8f320(((struct s_140040120_33 *)(local_a8)), sub_143ef5e60(*(uint32_u *)(a1->f0x8_64 + 136)), ((struct s_14001b8c0_0 *)(&local_88)), ((struct s_14001b8c0_0 *)(&local_98)));
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    v1 = local_88;
    v2 = local_98;
    *(uint32_u *)&local_78[56] = 64;
    *(uint32_u *)local_78 = 0;
    *(uint128_t *)&local_78[16] = v1;
    *(uint128_t *)&local_78[32] = v2;
    *(uint8_t *)&local_78[53] = 1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    if (*(uint16_u *)&local_a8[10] != 0) {
        v3 = *(uint64_u *)local_a8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void sub_144c8efc0(struct class_1466fed00 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[62];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    sub_144c8f150(a1, ((struct s_140004ce0_1 *)(local_a8)));
    sub_144c8f320(((struct s_140040120_33 *)(local_a8)), sub_143ef5e60(*(uint32_u *)(a1->f0x8_64 + 136)), ((struct s_14001b8c0_0 *)(&local_88)), ((struct s_14001b8c0_0 *)(&local_98)));
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    v1 = local_88;
    v2 = local_98;
    *(uint32_u *)&local_78[56] = 4096;
    *(uint32_u *)local_78 = 0;
    *(uint128_t *)&local_78[16] = v1;
    *(uint128_t *)&local_78[32] = v2;
    *(uint8_t *)&local_78[53] = 1;
    *(uint8_t *)&local_78[61] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    if (*(uint16_u *)&local_a8[10] != 0) {
        v3 = *(uint64_u *)local_a8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void sub_144c8f0a0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1 + 160;
    sub_1458ca8c0(*(uint32_u *)v1);
    *(uint32_u *)v1 = 0xffffffff;
    return;
}

void class_1466fed00::sub_144c8f0d0()
{
    void *v1;

    if (this->f0x98_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
        sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), ((void *)(this->f0x98_64)), 1);
        sub_1406bc850(((void *)(this->f0x98_64)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
        v1 = (void *)this->f0x98_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x98_64 = 0;
    }
    return;
}

void sub_144c8f150(struct class_1466fed00 *a1, struct s_144c8f150_1 *a2)
{
    uint64_t v1;
    struct s_145100c20_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;
    uint64_t local_a0;
    uint8_t local_98[48];

    v1 = a2->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0x0_64 = sub_144d9c140(16, 64);
    a2->f0x8_32 = 0x40004;
    v2 = (struct s_145100c20_0 *)a1->f0x48_64;
    sub_1453588a0(v2, &local_a0);
    sub_144c8f440(((struct s_144c8ed90_32 *)(a1->f0x8_64)), v2, local_98, local_a0);
    v3 = *(uint128_t *)local_98;
    v4 = *(uint32_u *)&local_98[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_98[16];
    v7 = *(uint128_t *)&local_98[32];
    v8 = v_fadd32x4(v3, v3);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v17 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v18 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v6);
    v21 = v_fmuladd32x4(v16, u128(0xbf000000bf000000, 0xbf000000bf000000), v20);
    v22 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v16, v20);
    v23 = v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v17, u128(0xbf000000bf000000, 0xbf000000bf000000), v21));
    v24 = v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v17, u128(0xbf000000bf000000, 0xbf000000bf000000), v22));
    v25 = v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v_fneg32x4(v17), u128(0xbf000000bf000000, 0xbf000000bf000000), v21));
    v26 = v_fmuladd32x4(v18, u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v17, v22));
    *(uint128_t *)a2->f0x0_64 = v_shuffle32x4(v23, v23, 0, 1, 6, 4);
    *(uint128_t *)(a2->f0x0_64 + 48) = v_shuffle32x4(v24, v24, 0, 1, 6, 4);
    *(uint128_t *)(a2->f0x0_64 + 16) = v_shuffle32x4(v25, v25, 0, 1, 6, 4);
    *(uint128_t *)(a2->f0x0_64 + 32) = v_shuffle32x4(v26, v26, 0, 1, 6, 4);
    return;
}

void sub_144c8f320(struct s_144c8f320_0 *a1, float a2, struct s_144c8f320_2 *a3, struct s_144c8f320_3 *a4)
{
    uint64_t v1, v2;
    float v3, v6, v7, v10;
    uint128_t v4, v5, v8, v9;

    if (__builtin_expect(!!(a1->f0x8_16 < 2), 0)) {
        *(uint128_t *)a4 = 0;
        *(uint128_t *)a3 = *(uint128_t *)a4;
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)a1->f0x0_64;
    *(uint128_t *)a4 = *(uint128_t *)a1->f0x0_64;
    if (a1->f0x8_16 >= 2) {
        v1 = 1;
        v2 = 0;
        do {
            v1 = v1 + 1;
            v3 = f32_min_x86(*(float_u *)(a1->f0x0_64 + v2 + 16), a3->f0x0_f32);
            v4 = v_shuffle32x4((uint128_t)as_u32(v3), *(uint128_u *)a3, 0, 1, 6, 7);
            a3->f0x0_f32 = v3;
            v5 = v_shuffle32x4(v4, (uint128_t)as_u32(f32_min_x86(*(float_u *)(a1->f0x0_64 + v2 + 20), a3->f0x4_f32)), 0, 4, 2, 3);
            v6 = a3->f0x8_f32;
            *(uint128_t *)a3 = v5;
            *(uint128_t *)a3 = v_shuffle32x4(v5, (uint128_t)as_u32(f32_min_x86(*(float_u *)(a1->f0x0_64 + v2 + 24), v6)), 0, 1, 4, 3);
            v7 = f32_max_x86(*(float_u *)(a1->f0x0_64 + v2 + 16), a4->f0x0_f32);
            v8 = v_shuffle32x4((uint128_t)as_u32(v7), *(uint128_u *)a4, 0, 1, 6, 7);
            a4->f0x0_f32 = v7;
            v9 = v_shuffle32x4(v8, (uint128_t)as_u32(f32_max_x86(*(float_u *)(a1->f0x0_64 + v2 + 20), a4->f0x4_f32)), 0, 4, 2, 3);
            v10 = a4->f0x8_f32;
            *(uint128_t *)a4 = v9;
            *(uint128_t *)a4 = v_shuffle32x4(v9, (uint128_t)as_u32(f32_max_x86(*(float_u *)(a1->f0x0_64 + v2 + 24), v10)), 0, 1, 4, 3);
            v2 = v2 + 16;
        } while (v1 < a1->f0x8_16);
    }
    a4->f0x8_f32 = a2 + a3->f0x8_f32;
    return;
}

void sub_144c8f440(struct s_144c8f440_0 *a1, struct s_145100c20_0 *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69;
    uint64_t v31;
    void *v47, *v49;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e0;
    uint8_t local_d8[48];

    v1 = *(uint128_t *)&a1->f0x40_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v4 = a1->f0x68_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v7 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v8 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 4);
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v15 = v_fadd32x4(v14, v9);
    v16 = v_fsub32x4(v14, v9);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
    v20 = (uint32_t)v17;
    v21 = v_fmuladd32x4(v3, v3, v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1)));
    v22 = a1->f0x40_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = a1->f0x54_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v27 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v6));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = rsqrtps(v21);
    v33 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
    v34 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v21);
    v36 = v_fmul32x4(v35, 0);
    v37 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
    v38 = v_fmuladd32x4(v37, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v34));
    v39 = v_fadd32x4(v38, v38);
    v40 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
    v41 = v_fmul32x4(v35, *(uint128_u *)(((char *)((void *)a1)) + 128));
    local_f8 = v33;
    v42 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v40, v39, v_fadd32x4(v36, v33)), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v34))), local_f8, 0, 1, 2, 7);
    v43 = v_fround_rtz32x4(v_fmul32x4(v42, v29));
    v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
    v45 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v42), 0, 1, 2, 7);
    v46 = (uint32_t)v27;
    v47 = ((char *)(a3)) + 16;
    *(uint128_t *)v47 = v45;
    v48 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), u128(0x800000003f800000, 0x80000000), v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), u128(0x8000000080000000, 0x3f80000000000000), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), u128(0x8000000000000000, 0x800000003f800000), v_fmul32x4(v40, u128(0x3f80000000000000, 0x0)))));
    *(uint128_t *)a3 = v48;
    v49 = ((char *)(a3)) + 32;
    *(uint128_t *)v49 = v41;
    if ((a1->f0x90_8 & 2) == 0) {
        sub_145100c20(a2, &local_e0);
        sub_140382200(((void *)(a4)), local_d8, local_e0);
        v50 = *(uint128_t *)&local_d8[32];
        v51 = *(uint128_t *)local_d8;
        v52 = *(uint128_t *)&local_d8[16];
        v53 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmul32x4(v50, v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v45));
        v56 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
        v57 = v_fmuladd32x4(v56, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v53, v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
        v58 = v_fadd32x4(v57, v57);
        v59 = *(uint32_u *)&local_d8[12];
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        local_108 = v52;
        v61 = *(uint32_u *)local_d8;
        v62 = *(uint32_u *)&local_d8[4];
        v63 = *(uint32_u *)&local_d8[8];
        v64 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v60, v58, v_fadd32x4(v55, v52)), v_fmuladd32x4(v56, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v53))), local_108, 0, 1, 2, 7);
        v65 = v_fround_rtz32x4(v_fmul32x4(v64, v29));
        v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
        *(uint128_t *)v47 = v_shuffle32x4(v_shuffle32x4(v64, v_fmuladd32x4(v65, u128(0xc2000000c2000000, 0xc2000000c2000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64), 0, 1, 2, 7);
        v67 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
        v68 = v_shuffle32x4(v67, v48, 0, 5, 2, 7);
        v69 = v_shuffle32x4(v67, v48, 4, 1, 2, 7);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle64x2(v48, v67, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v68, v68, 3, 2, 5, 4), v_fmul32x4(v48, v60))));
        *(uint128_t *)v49 = v_fmul32x4(v50, v41);
    }
    return;
}

void class_1466fed00::sub_144c8f8d0()
{
    uint64_t v1;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint8_t local_38[16];
    uint8_t local_28[24];

    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    sub_144c8f150(this, ((struct s_140004ce0_1 *)(local_48)));
    sub_144c8f320(((struct s_140040120_33 *)(local_48)), sub_143ef5e60(*(uint32_u *)(this->f0x8_64 + 136)), ((struct s_14001b8c0_0 *)(local_28)), ((struct s_14001b8c0_0 *)(local_38)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_4c = 215;
    this->f0xa0_32 = (uint32_t)sub_142cefa90(local_28, local_38, &local_4c);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    if (*(uint16_u *)&local_48[10] != 0) {
        v1 = *(uint64_u *)local_48;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144c8f9a0(struct class_1466fed00 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[60];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    sub_144c8f150(a1, ((struct s_140004ce0_1 *)(local_a8)));
    sub_144c8f320(((struct s_140040120_33 *)(local_a8)), sub_143ef5e60(*(uint32_u *)(a1->f0x8_64 + 136)), ((struct s_14001b8c0_0 *)(&local_88)), ((struct s_14001b8c0_0 *)(&local_98)));
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    v1 = local_88;
    v2 = local_98;
    *(uint32_u *)&local_78[56] = 64;
    *(uint32_u *)local_78 = 0;
    *(uint128_t *)&local_78[16] = v1;
    *(uint128_t *)&local_78[32] = v2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    if (*(uint16_u *)&local_a8[10] != 0) {
        v3 = *(uint64_u *)local_a8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void sub_144c8fa80(struct class_1466fed00 *a1)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[62];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    sub_144c8f150(a1, ((struct s_140004ce0_1 *)(local_a8)));
    sub_144c8f320(((struct s_140040120_33 *)(local_a8)), sub_143ef5e60(*(uint32_u *)(a1->f0x8_64 + 136)), ((struct s_14001b8c0_0 *)(&local_88)), ((struct s_14001b8c0_0 *)(&local_98)));
    sub_1411538f0(((struct s_141153750_0 *)(local_78)));
    v1 = local_88;
    v2 = local_98;
    *(uint32_u *)&local_78[56] = 4096;
    *(uint32_u *)local_78 = 0;
    *(uint128_t *)&local_78[16] = v1;
    *(uint128_t *)&local_78[32] = v2;
    *(uint8_t *)&local_78[61] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141a0ea10(((struct s_140004b40_0 *)(&g_14ab5ce68)), ((struct s_141a0ea80_0 *)(local_78)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_141153750(((struct s_141153750_0 *)(local_78)));
    if (*(uint16_u *)&local_a8[10] != 0) {
        v3 = *(uint64_u *)local_a8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}

void class_1466fed00::sub_144c8fb60()
{
    struct s_145100c20_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_144c8fb60_34 *v51;
    uint32_t v52, v53, v54, v55;
    struct s_144c8fb60_39 *v56;
    uint32_t local_154;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[120];
    uint8_t local_a8[48];

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_1453588a0(v1, &local_150);
    sub_144c8f440(((struct s_144c8ed90_32 *)(this->f0x8_64)), v1, local_128, local_150);
    v2 = *(uint128_t *)local_128;
    v3 = *(uint32_u *)&local_128[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_128[16];
    v6 = *(uint128_t *)&local_128[32];
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v16 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v17 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v6);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v19));
    local_148 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v5);
    v22 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v20));
    v23 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    *(uint128_t *)local_a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v22);
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v16);
    *(uint128_t *)&local_a8[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v21);
    v35 = insert128(v_shuffle32x4(v15, v16, 0, 4, 1, 5), (uint64_t)v17, 64, 64);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38);
    v41 = v_shuffle32x4(v_shuffle32x4(v16, v15, 5, 1, -1, -1), v17, 0, 1, 5, 7);
    v42 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 2, 6, 3, 7), 4, 5, 2, 3);
    v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = rsqrtps(v47);
    v50 = rsqrtps(v48);
    local_138 = v_shuffle32x4(insert128(v_shuffle32x4(v40, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v47), 0, 4, 1, 5), (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v48), 64, 64), v40, 0, 1, 2, 4);
    v51 = (struct s_144c8fb60_34 *)sub_1416a2f10(&local_148, local_a8, &local_138);
    this->f0x98_64 = (uint64_t)v51;
    if (v51 == NULL) {
        return;
    }
    v52 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v52 != 0) {
        v53 = v52;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_128);
        v53 = *(uint32_u *)(*(uint64_u *)local_128 + 92);
    }
    v51->f0x30_32 = v53;
    sub_1403d45d0(((struct s_14006aff0_33 *)(&local_154)), 4);
    v54 = (~*(uint32_u *)(this->f0x8_64 + 148) << 6) & 0x40;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)local_128 = local_154;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v55 = local_154;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v56 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_128 = v55;
                if (v56->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)local_128 = v55;
            }
        } else {
            *(uint32_u *)local_128 = local_154;
        }
    }
    *(uint64_u *)&local_128[4] = 0;
    *(uint128_u *)&local_128[16] = 0;
    *(uint32_u *)&local_128[32] = 0;
    *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[88] = v256(0, 0, 0, 0);
    sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(this->f0x98_64)), ((struct s_141043640_1 *)(local_128)), v54, 1, 0, 0, 0, 0))), 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaf3f48)));
    sub_14128edb0(((void *)(*(uint64_u *)&g_14ab7f678)), ((void *)(this->f0x98_64)), 0);
    return;
}

void sub_144c90020(struct class_1466fed00 *a1, uint8_t a2, uint8_t a3)
{
    float v1, v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_d0[8];
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[52];

    if (__builtin_expect(!!((a2 & a3) == 0), 1)) {
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)&local_c8[8] = 0;
        sub_144c8f150(a1, ((struct s_140004ce0_1 *)(local_c8)));
        sub_144c8f320(((struct s_140040120_33 *)(local_c8)), sub_143ef5e60(*(uint32_u *)(a1->f0x8_64 + 136)), ((struct s_14001b8c0_0 *)(local_a8)), ((struct s_14001b8c0_0 *)(local_b8)));
        v1 = *(float_u *)&local_a8[4];
        v2 = *(float_u *)&local_b8[4];
        v3 = *(uint128_t *)local_a8;
        *(uint8_t *)local_78 = a3;
        *(uint8_t *)&local_78[1] = a2;
        *(ptr_u *)local_98 = local_78;
        *(ptr_u *)&local_98[8] = (void *)sub_144c906c0;
        *(ptr_u *)&local_98[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(float_u *)&local_b8[4] = v1;
        *(uint128_t *)&local_78[16] = v3;
        *(uint128_t *)&local_78[32] = *(uint128_t *)local_b8;
        *(float_u *)&local_78[48] = v2 - v1;
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_d0);
        sub_140242550(local_98);
        if (*(uint16_u *)&local_c8[10] != 0) {
            v4 = *(uint64_u *)local_c8;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    return;
}

void sub_144c90130(struct class_1466fed00 *a1)
{
    struct s_144c90130_32 *v1;
    uint64_t v2;
    v256_t v3, v7, v8;
    uint32_t v4, v5, v6, v9, v11, v12, v14, v15, v16, v17, v18, v20;
    int8_t v10;
    struct s_145100c20_0 *v13;
    uint128_t v19;
    uint8_t local_98[8];
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_50[32];

    v1 = (struct s_144c90130_32 *)a1->f0x8_64;
    if ((v1->f0x94_8 & 0x10) != 0) {
        v2 = v1->f0x98_64;
        v3 = v_shuffle64x4(zext256_64(v2), zext256_64(v2), 0, 0, 0, 0);
        v4 = (((uint8_t)v2 & 0x10) == 0 ? (uint32_t)v2 & 8 : 24) | ((((uint8_t)v2 & 4) == 0 ? (uint32_t)v2 & 2 : 6) | ((uint32_t)v2 & 1));
        v5 = ((uint8_t)v2 & 0x20) == 0 ? v4 : v4 | 0x28;
        v6 = ((uint8_t)v2 & 0x40) == 0 ? v5 : v5 | 0x48;
        v7 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v3, *(v256_u *)&g_146184d80), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v3, *(v256_u *)&g_146184d60), v256(0, 0, 0, 0))));
        v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
        v9 = (int8_t)v2 > -1 ? v6 : v6 | 0x88;
        v10 = movemask32x8(v_shuffle64x4(v8, v8, 0, 2, 1, 3));
        v11 = ((v10 & 0x40) != 0 ? (uint32_t)(v2 << 1) & 0x400 : 3072) | (v10 < 0 ? v9 : v9 | 0x108);
        v12 = (v10 & 0x20) != 0 ? v11 : v11 | 0x1400;
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v13 = (struct s_145100c20_0 *)a1->f0x48_64;
        v14 = (((uint32_t)v2 << 6) & 0x3000000) | (((uint32_t)v2 << 5) & 0x7c0000) | ((v10 & 0x10) != 0 ? v12 : v12 | 0x2400);
        v15 = (v10 & 8) != 0 ? v14 : v14 | 0x4400;
        v16 = (v10 & 4) != 0 ? v15 : v15 | 0x8400;
        v17 = (v10 & 2) != 0 ? v16 : v16 | 0x10400;
        v18 = (v10 & 1) != 0 ? v17 : v17 | 0x20400;
        ((uint64_t (*)(FD_ANYARGS))sub_1453588a0)(v13, &local_90, __noarg, __noarg);
        sub_144c90430((uint8_t)v1->f0x90_32, v13, local_90, ((struct s_140005a50_0 *)(&local_88)));
        v19 = local_88;
        v20 = *(uint32_u *)(a1->f0x8_64 + 176);
        *(ptr_u *)&local_50[8] = (void *)sub_144c90610;
        *(ptr_u *)local_50 = local_78;
        *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(uint128_t *)local_78 = v19;
        *(uint32_u *)&local_78[16] = v18;
        *(uint32_u *)&local_78[20] = v20;
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_98);
        sub_140242550(local_50);
    }
    return;
}

void sub_144c90350(struct class_1466fed00 *a1)
{
    struct s_144c90350_32 *v1, *v3;
    struct s_145100c20_0 *v2;
    uint128_t v4;
    uint32_t v5, v6;
    uint8_t local_88[8];
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_48[32];

    v1 = (struct s_144c90350_32 *)a1->f0x8_64;
    if ((v1->f0x94_8 & 0x20) != 0) {
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 192);
        v2 = (struct s_145100c20_0 *)a1->f0x48_64;
        sub_1453588a0(v2, &local_80);
        sub_144c90430((uint8_t)v1->f0x90_32, v2, local_80, ((struct s_140005a50_0 *)(&local_78)));
        v3 = (struct s_144c90350_32 *)a1->f0x8_64;
        v4 = local_78;
        v5 = v3->f0xd0_32;
        v6 = v3->f0xb4_32;
        *(ptr_u *)local_48 = local_68;
        *(uint128_t *)local_68 = v4;
        *(uint32_u *)&local_68[16] = v5;
        *(uint32_u *)&local_68[20] = v6;
        *(ptr_u *)&local_48[8] = (void *)sub_144c905b0;
        *(ptr_u *)&local_48[16] = (void *)sub_144c905f0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), local_88);
        sub_140242550(local_48);
    }
    return;
}

void sub_144c90430(uint8_t a1, struct s_145100c20_0 *a2, uint64_t a3, struct s_144c90430_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t local_c0;
    uint8_t local_b8[48];

    if ((a1 & 2) == 0) {
        v1 = a4->f0x0_32;
        v2 = a4->f0x4_32;
        v3 = a4->f0x8_32;
        sub_145100c20(a2, &local_c0);
        sub_140382200(((void *)(a3)), local_b8, local_c0);
        v4 = *(uint128_t *)local_b8;
        v5 = *(uint32_u *)&local_b8[12];
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)&local_b8[16];
        v8 = *(uint128_t *)&local_b8[32];
        v9 = v_fadd32x4(v4, v4);
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v6));
        v15 = v_fmuladd32x4(v_fneg32x4(v6), v13, v_fmul32x4(v10, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v8), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v7))));
    }
    return;
}
