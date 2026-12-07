#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b5d850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_1415a2a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/audio/audio_1419b0e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/peds/peds_141a0aa90.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/system/system_141d6e750.h"
#include "americas/src/sub_story/game/peds/peds_14213f8c0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_1438cf430.h"
#include "americas/src/sub_story/game/task/ai_143c7fc90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144b5d850(struct s_144b5d850_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x58_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a1->f0x80_32;
    v3 = *(uint128_t *)(((char *)(v1)) + 112);
    v4 = a1->f0x84_32;
    v5 = a1->f0x88_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v3)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return;
}

struct class_1466dc680 *class_1466dc680::vf4()
{
    struct s_144b5d910_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v11;
    struct class_1466dc680 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466dc680 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466dc680 *)(v10))->ctor(((struct s_141a0aa90_1 *)(((char *)((void *)this)) + 288)));
            v11 = (void *)this->f0x240_64;
            if (v11 != NULL) {
                sub_144b5e4b0(v10, ((struct s_1400016d0_33 *)(VCALL(v11, 4)(v11))));
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466dc680::vf28(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = ((char *)((void *)this)) + 288;
    if (this->f0x15c_32 != 0) {
        if (this->f0x1c2_8 == 0) {
            if ((uint8_t)sub_144b5db60(this, __noarg, __noarg, a4) != 0) {
                this->f0x1c0_16 = 257;
                this->f0x1c2_8 = 1;
            }
        }
    }
    sub_144b5d850(((struct s_1415da640_0 *)(v1)));
    if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        sub_14213f8c0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t class_1466dc680::vf126()
{
    uint16_t v1;

    v1 = this->f0xd2_16;
    if (((uint32_t)v1 & 0x1fc) == 0) {
        return ((uint64_t)(sub_141a830d0(this)));
    }
    return v1;
}

uint64_t sub_144b5da70(struct class_1466dc680 *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    return sub_141a84740(((struct s_1400044d0_16 *)(&local_18)));
}

int32_t sub_144b5da90(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v8, v9, v10, v11;
    struct s_144fb8950_0 *v3;
    struct s_144b5da90_32 *v4;
    uint64_t v5;
    uint32_t v6;
    float v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_144fb8950_0 *)sub_144fab120(a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_140905200(v3) != 0) {
            v4 = (struct s_144b5da90_32 *)sub_144d9f7c0(a2);
            v5 = sub_144eada70(v4->f0x14_32, v4->f0x40_8, 4);
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v6;
            }
            local_58 = v1;
            ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_58, &local_48, 4);
            v7 = *(float_u *)&g_14a950bb0;
            v8 = v_fsub32x4(local_48, v2);
            v9 = (uint128_t)as_u32(v7 * v7);
            v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_144b5db50(struct s_144b5db50_0 *a1)
{
    struct s_1406bce60_0 *v1;

    v1 = (struct s_1406bce60_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1406bce60(v1); return;
    }
    return;
}

int8_t sub_144b5db60(struct class_1466dc680 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v16, v17, v46;
    struct s_144b5db60_32 *v2;
    void *v4, *v5, *v10, *v13;
    uint128_t v7, v11, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v45;
    struct class_14655f2f0 *v18;
    float v42, v44;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = a1->f0x158_32;
    if (v1 == 0) {
        return 0;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 544)), v1, 6, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x220_64))) == 0) {
        return 0;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = ((char *)((void *)a1)) + 288;
    v6 = v3 - 1;
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_144b5dc4a;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = a1->f0x15c_32;
                *(uint32_u *)local_a8 = v17;
                v18 = (struct class_14655f2f0 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 20, local_a8, (uint8_t)v17);
                if (v18 == NULL) {
                    return 0;
                }
                sub_143c7fc90(((struct s_1418a7fc0_32 *)(((char *)((void *)a1)) + 464)), v18, local_98, ((struct s_14007c4d0_32 *)(local_a8)));
                sub_1415da640(((struct s_1415da640_0 *)(v5)), local_98);
                v19 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_a8);
                v20 = v_fmul32x4(v19, v19);
                v21 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
                v22 = v_fmuladd32x4(v19, v21, v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 4, 4), v_shuffle32x4(v19, v19, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v23 = (uint32_t)v19;
                v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v22, v22)));
                v25 = rsqrtps(v24);
                v26 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v22, v22, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v27 = v_shuffle32x4(0, v26, 4, 1, 2, 3);
                v28 = v_select32x4(v27, v21, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v20, v_shuffle32x4(v20, v20, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 5, 2, 3));
                v29 = v_select32x4(v27, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
                v30 = rcpps(v28);
                v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
                v33 = rcpps(v32);
                v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
                v36 = v_fmul32x4(v35, v35);
                v37 = v_fmul32x4(v36, v36);
                v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v34 & ((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v35)));
                v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), ~v26 & u128(0x3f8000003f800000, 0x3f8000003f800000));
                v40 = v_shuffle64x2(v39, v39, 1, 2);
                v41 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v40) + 3.1415927f), v40, insert128(v40, as_u32(as_f32((uint32_t)v40) + 6.2831855f), 0, 32)), insert128(v40, as_u32(as_f32((uint32_t)v40) + -6.2831855f), 0, 32));
                v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v43 = fmodf(as_f32((uint32_t)v41) + v42, 6.2831855f);
                v44 = as_f32((uint32_t)v43) - v42;
                v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
                a1->f0x130_32 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41) + 3.1415927f), v41, v45), v45);
                return 1;
            continue_144b5dc4a:
                v46 = (v14 - 1) & v14;
                v14 = v46;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_144b5dfb0(struct class_1466dc680 *a1)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint128_t local_778;
    uint64_t local_768;
    uint8_t local_578[20];
    uint8_t local_558[193];
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_428[144];
    uint8_t local_398[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_778 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    *(uint64_u *)local_398 = a1->f0x134_64;
    *(uint64_u *)&local_398[8] = a1->f0x13c_64;
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_768))->ctor(((struct s_140007b80_0 *)(local_398)), &local_778);
    v1 = a1->f0x130_32;
    *(uint32_u *)&local_578[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_558)));
    v2 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_558[112] = 0;
    *(uint64_u *)&local_558[136] = v2;
    *(uint64_u *)&local_558[120] = 0;
    *(uint32_u *)&local_558[160] = 0xbf800000;
    *(uint32_u *)&local_558[152] = 0;
    *(uint8_t *)&local_558[176] = 0;
    *(uint8_t *)&local_558[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_578)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_578)), v1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_9(((struct s_1411f3b50_1 *)(&local_768)));
    sub_140f20540(((struct s_1403e5eb0_0 *)(sub_141a0a3f0(a1->f0x10_64))), ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 600)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    local_768 = (uint64_t)&g_1466e5460;
    v3 = (struct s_1450cb0e0_0 *)local_450;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_450);
    }
    local_450 = 0;
    v4 = (struct s_1450cb0e0_0 *)local_458;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_458);
    }
    sub_144ecf9b0();
    return;
}

void sub_144b5e140(struct class_1466dc680 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(sub_141a0a3f0(a1->f0x10_64))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 600))) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_144b5e190(struct s_144b5e190_0 *a1, void *a2, struct s_1415a2b00_0 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11;
    uint8_t v7;
    float v12, v13, v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != NULL) {
        v1 = *(uint128_t *)a2;
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = local_58;
        v3 = v_fsub32x4(v2, v1);
        v4 = v_fmul32x4(v3, v3);
        v5 = sub_1415a2b00(a3, a1);
        local_88 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v6 = v_fsub32x4(v2, local_68);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a1->f0x9c_32))), &local_98);
        v7 = 1;
        if (as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
            return v7;
        }
        v8 = local_98;
        v9 = v_fmul32x4(v6, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        v14 = f32_min_x86(*(float_u *)&g_14a950bd8, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) * *(float_u *)&g_14a950bd4) + as_f32((uint32_t)v5);
        if (v14 * v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            return v7;
        }
    }
    return 0;
}

void sub_144b5e2f0(struct s_144b5e2f0_0 *a1)
{
    struct s_144b5e2f0_33 *v1;
    struct s_140a41210_1 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_144b5e2f0_37 *v4;
    uint32_t v5;
    uint8_t local_68[48];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144b5e2f0_33 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    local_28 = u128(0x3f3333333f800000, 0x3f3333333f333333);
    *(uint64_u *)local_68 = 0x3f800000;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = 0x3f80000000000000;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[40] = 0x3f800000;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = (struct s_140a41210_1 *)sub_1419b0e80(&local_38, local_68, &local_28);
    v1->f0x250_64 = (uint64_t)v2;
    if (v2 != NULL) {
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[16] = 0xffffffff;
        *(uint16_u *)&local_68[20] = 256;
        *(uint8_t *)&local_68[22] = 1;
        sub_140a41210(((struct s_14012f280_0 *)(local_68)), v2);
        *(uint16_u *)&local_68[21] = 257;
        sub_141d6e750(((struct s_141ab81f0_34 *)(*(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x28_64 + 156)))) + 4200))), ((struct s_141d6e750_1 *)(local_68)));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[8]));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)local_68);
        }
    }
    v4 = (struct s_144b5e2f0_37 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x28_64 + 156)) + 1616))), 16);
    if (v4 == NULL) {
        return;
    }
    v5 = (int32_t)(v4->f0xd0_32 << 7) >> 25;
    if (v5 != 24) {
        if (v5 == 5) {
            if (sub_1406becf0() == 0) {
                return;
            }
            *(uint32_u *)local_68 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b12;
            sub_1455db994();
            goto L_b12;
        }
        if (__builtin_expect(!!(v5 != 1), 0)) {
            return;
        }
    }
    *(uint32_u *)local_68 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
L_b12:
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_68 = 0;
    }
    sub_1438cf430(v4, ((struct s_1400016d0_33 *)(a1->f0x20_64)), local_68);
    return;
}

void sub_144b5e4b0(struct class_1466dc680 *a1, struct s_140792ee0_1 *a2)
{
    struct s_144b5e4b0_32 *v1, *v2;

    v1 = (struct s_144b5e4b0_32 *)a1->f0x240_64;
    if (v1 == NULL) {
        sub_140792ee0(((char *)((void *)a1)) + 576, a2); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x240_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144b5e4b0_32 *)a1->f0x240_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 576);
        }
        a1->f0x240_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    sub_140792ee0(((char *)((void *)a1)) + 576, a2); return;
}
