#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_1404674d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/script/script_140897a00.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409776a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/audio/audio_141f8bc40.h"
#include "americas/src/sub_story/game/audio/audio_1425a1be0.h"
#include "americas/src/sub_story/game/audio/audio_1425a1c60.h"
#include "americas/src/sub_story/game/audio/audio_1425aec80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8080.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/script/script_145173100.h"
#include "americas/src/sub_story/game/script/script_145173180.h"
#include "americas/src/sub_story/game/script/script_145173200.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/peds/peds_14526a670.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_1452b32e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e86e0.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14662a940::vf2()
{
    ((struct class_1466309d0 *)((struct class_1466309d0 *)this))->vf2();
    return sub_1404a6920(this);
}

uint64_t sub_1404a6920(struct class_14662a940 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    void *v4, *v7, *v8;
    struct s_1404a6920_33 *v5;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    if ((*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0) {
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v4)) + 192)));
            if (v5->f0x2c_8 != 1) goto continue_b9;
            v6 = *(uint32_u *)(((char *)(v4)) + 176);
            if (v6 > 0xfffffffd) goto continue_b9;
            v7 = ((char *)(v4)) + 184;
            if (*(uint64_u *)v7 == 0) {
                v5 = (struct s_1404a6920_33 *)a1->vt->vf36(a1, v6);
                *(ptr_u *)v7 = v5;
            }
        continue_b9:
            v3 = v3 + 144;
        } while (v2 != v3);
    } else {
        v8 = ((char *)((void *)a1)) + 184;
        do {
            v5 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v8)) + 8)));
            if (__builtin_expect(!!(v5->f0x2c_8 == 1), 0)) {
                v5 = (struct s_1404a6920_33 *)sub_1408925f0(v8);
            }
            v8 = ((char *)(v8)) + 144;
            v2 = v2 - 144;
        } while (v2 != 0);
    }
    return (uint64_t)v5;
}

void class_1466309d0::vf2()
{
    uint32_t v1, v32, v36;
    void *v2, *v35;
    uint64_t v3, v33, v34;
    v256_t v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    struct s_1404a69d0_32 *v7;
    uint8_t local_88[64];

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = ((char *)((void *)this)) + 992;
    v3 = ((uint64_t)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)))));
    v4 = *(v256_u *)(v3 + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(v3 + 80);
    *(v256_u *)local_88 = v4;
    v5 = *(uint128_t *)(v3 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_1404a6c80(((struct s_1409776a0_0 *)(v2)), ((struct s_140118050_0 *)(local_88)), v1);
    v7 = (struct s_1404a69d0_32 *)sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)));
    v8 = *(uint128_t *)&v7->f0x40_32;
    v9 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    v10 = *(uint128_t *)(((char *)((void *)v7)) + 96);
    v11 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = rsqrtps(v14);
    v16 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
    v17 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v19 = v_fadd32x4(v16, v18);
    v20 = v_fsub32x4(v16, v18);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v7->f0x68_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v26 = (uint32_t)v21;
    v27 = v7->f0x40_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v7->f0x54_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
    *(uint128_t *)(((char *)((void *)this)) + 1152) = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v23) & v_fcmp_olt32x4(v30, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
    v32 = this->f0x74_32;
    if (v32 != 0) {
        v33 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 7);
        v34 = 0;
        do {
            v35 = ((char *)((void *)this)) + v34;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v35)) + 192) + 44) == 3), 1)) {
                v36 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf42)(this);
            } else {
                v36 = 0x3f800000;
            }
            *(uint32_u *)(((char *)(v35)) + 228) = v36;
            v34 = v34 + 144;
        } while (v33 != v34);
    }
    sub_1404a6c30(this);
    this->sub_1404a7070();
    this->sub_1404a6e60();
    this->sub_1404a8200(); return;
}

void sub_1404a6c30(struct class_1466309d0 *a1)
{
    float v1;

    v1 = a1->f0x498_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        ((struct class_1466309d0 *)(a1))->sub_1404a8670(a1->f0x490_32, a1->f0x494_32, v1);
        a1->f0x490_32 = 0;
        a1->f0x498_32 = 0;
    }
    return;
}

void sub_1404a6c80(struct s_1409776a0_0 *a1, struct s_1404a6c80_1 *a2, uint128_t a3)
{
    void *v1, *v5;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_88;
    uint128_t local_78;

    if (as_f32((uint32_t)a3) > 0.0f) {
        v1 = ((char *)((void *)a2)) + 48;
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v5 = ((char *)((void *)a1)) + 80;
        v6 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)a3));
        v7 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
        v9 = v_fadd32x4(v8, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
        v10 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v8), v9, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
        v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v15 = v_fadd32x4(v12, v14);
        v16 = v_fsub32x4(v12, v14);
        v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v18 = a2->f0x28_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
        v21 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
        v22 = (uint32_t)v17;
        v23 = a2->f0x0_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = a2->f0x14_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        local_88 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
        v27 = (uint32_t)v_fcmp_olt32x4(0, v9);
        local_78 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_shuffle32x4(v16, v10, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v19) & v_fcmp_olt32x4(v24, v19), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v10, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v10, 0, 5, 2, 3), v_shuffle32x4(v17, v17, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v10, 4, 1, 2, 3)))));
        sub_1409776a0(a1, ((struct s_140006c10_32 *)(&local_78)), &local_88, a3);
        *(uint128_t *)v5 = *(uint128_t *)v1;
    }
    return;
}

void class_1466309d0::sub_1404a6e60()
{
    uint128_t v1;
    struct s_1404a6e60_32 *v2;
    uint64_t v3;
    struct s_1404a6e60_33 *v4;
    uint32_t v5, v8;
    struct s_1404a6e60_34 *v6, *v7, *v9, *v10;
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    v1 = this->vt->vf41(this);
    if (this->f0x74_32 == 0) {
        return;
    }
    v2 = ((struct s_1404a6e60_32 *)(((char *)((void *)this)) + 184));
    v3 = 0;
    do {
        if (v2->f0x8_64 == 0) goto continue_b8;
        v4 = (struct s_1404a6e60_33 *)v2->f0x0_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v4->f0x10_64)), v4->f0x1c_32) == 0) goto continue_b8;
        }
        if ((uint8_t)this->sub_1452b2e80(((struct s_1404a7070_32 *)(((char *)((void *)v2)) - 56))) == 0) goto continue_b8;
        v5 = (uint32_t)sub_144e66270(*(uint32_u *)(v2->f0x8_64 + 20));
        if (v5 != 0xe38fcf16 && v5 != 0) {
            v6 = (struct s_1404a6e60_34 *)v2->f0x8_64;
            if ((uint8_t)sub_1453e88a0(((struct s_1413ce3c0_0 *)(((char *)((void *)v2)) + 48)), as_f32((uint32_t)v1) > v6->f0x1c_f32, v6->f0x38_f32 >= as_f32((uint32_t)v1), *(uint32_u *)&g_14abbef40) != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                *(uint32_u *)&local_3e8[768] = v3;
                v7 = (struct s_1404a6e60_34 *)v2->f0x8_64;
                *(uint8_t *)&local_6e[22] = v7->f0x2c_8 == 1;
                sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x7f8d61f, v2->f0x2c_32, 1);
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v7->f0x14_64, 0, local_3e8, 1);
                v2->f0x40_8 = 0;
                sub_144de1380(local_6e);
            }
        }
        v8 = (uint32_t)sub_144e66270(*(uint32_u *)(v2->f0x8_64 + 32));
        if (v8 == 0xe38fcf16 || v8 == 0) goto continue_b8;
        v9 = (struct s_1404a6e60_34 *)v2->f0x8_64;
        if ((uint8_t)sub_1453e88a0(((struct s_1413ce3c0_0 *)(((char *)((void *)v2)) + 68)), v9->f0x28_f32 >= as_f32((uint32_t)v1), as_f32((uint32_t)v1) > v9->f0x40_f32, *(uint32_u *)&g_14abbef40) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
            *(uint32_u *)&local_3e8[768] = v3;
            v10 = (struct s_1404a6e60_34 *)v2->f0x8_64;
            *(uint8_t *)&local_6e[22] = v10->f0x2c_8 == 1;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x7f8d61f, v2->f0x2c_32, 1);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v10->f0x20_64, 0, local_3e8, 1);
            v2->f0x54_8 = 0;
            sub_144de1380(local_6e);
        }
    continue_b8:
        v3 = v3 + 1;
        v2 = ((struct s_1404a6e60_32 *)(((char *)((void *)v2)) + 144));
    } while (v3 < this->f0x74_32);
    return;
}

struct s_1404a7060_16 *class_14662a940::vf41()
{
    return (struct s_1404a7060_16 *)this->f0x40_64;
}

void class_1466309d0::sub_1404a7070()
{
    struct s_1404a7070_32 *v1;
    uint64_t v2;
    struct s_1404a7070_33 *v3;
    uint32_t v4;
    float v5, v6;
    struct s_1404a7070_34 *v7;
    void *v8, *v9;
    uint8_t local_438[772];
    uint8_t local_be[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_438)));
    *(uint8_t *)&local_be[28] = *(uint8_t *)&local_be[28] | 2;
    if (this->f0x74_32 == 0) {
        sub_144de1380(local_be);
        return;
    }
    v1 = ((struct s_1404a7070_32 *)(((char *)((void *)this)) + 128));
    v2 = 0;
    do {
        if (__builtin_expect(!!(v1->f0x40_64 == 0), 0)) {
            sub_14549ce10(v1->f0x50_64, 0x7585d45d);
        } else {
            v3 = (struct s_1404a7070_33 *)v1->f0x38_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v3->f0x10_64)), v3->f0x1c_32) == 0) goto continue_b10;
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf45)(this)   != 0) {
                v4 = 0;
            } else {
                v5 = this->f0x5c_f32;
                v6 = as_f32((as_u32(v5) & 0x7fffff) | 0x3f800000);
                v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v5), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v5) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
            *(uint32_u *)&local_438[332] = v4;
            if ((uint8_t)this->sub_1452b2e80(v1) == 0) {
                *(uint32_u *)&local_438[332] = 0xc2c80000;
            }
            *(uint32_u *)&local_438[768] = v2;
            v7 = (struct s_1404a7070_34 *)v1->f0x40_64;
            sub_1452b2ef0(((struct s_14018e5b0_0 *)(this)), v7->f0xc_64, ((struct s_140094bc0_1 *)(((char *)((void *)v1)) + 80)), ((struct s_1452b2ef0_3 *)(local_438)), v7->f0x2c_8 == 1);
            v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v1)) + 80)));
            if (v8 != NULL) {
                v9 = *(ptr_u *)v8;
                VTCALL(v9, 3)(v8, 0x7f8d61f, v9);
            }
        }
    continue_b10:
        v2 = v2 + 1;
        v1 = ((struct s_1404a7070_32 *)(((char *)((void *)v1)) + 144));
    } while (v2 < this->f0x74_32);
    sub_144de1380(local_be);
    return;
}

int8_t class_1466309d0::vf45()
{
    return *(uint8_t *)(this->f0x40_64 + 288) & 1;
}

int32_t sub_1404a72c0(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, void *a4, uint64_t a5)
{
    uint64_t local_28;

    sub_145213fe0((uint8_t)a2, a2 >> 32, ((struct s_140196350_32 *)(&local_28)));
    return sub_1404a7310(a1, local_28, a3, ((uint64_t)(a4)), a5);
}

int32_t sub_1404a7310(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1404a7310_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v8, v10, v11;
    uint32_t v6, v13, v14;
    struct s_1404a7310_32 *v7, *v15, *v16;
    void *v9;
    struct s_1404a7310_33 *v12;
    uint32_t local_3ec;
    uint8_t local_3e8[890];
    uint8_t local_6e[46];

    v1 = a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    v2 = a4 == 0 ? (uint64_t)local_3e8 : a4;
    *(uint32_u *)(v2 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v3 = v2 + 919;
    if (sub_overflow_s8(0, *(uint8_t *)v3 & 0xc0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0), 0)) {
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0x3f) | 0x40;
        }
    }
    v4 = VCALL(a1, 6)(a1);
    sub_1452b3020(((struct s_1400b2cf0_38 *)(v2)), (uint32_t)v4);
    VCALL(a1, 7)(a1, &local_3ec);
    sub_1452b3020(((struct s_1400b2cf0_38 *)(v2)), local_3ec);
    v5 = sub_1404a75b0(((struct class_1465fb480 *)(a1->f0x40_64)), a2, ((struct s_1409d8bb0_32 *)(a3)), v2);
    if (__builtin_expect(!!(((a3 != NULL) & v1 & (uint8_t)v5) != 1), 1)) {
        sub_144de1380(local_6e);
        return v5;
    }
    v6 = a1->f0x14_32;
    if (v6 > 4) {
        v7 = (struct s_1404a7310_32 *)a1->f0x18_64;
        v8 = (uint64_t)v6 << 3;
        v9 = ((char *)((void *)v7)) + v8;
        v10 = v8 - 8;
        for (;;) {
            if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0) break;
            if (v10 == 0) {
                v11 = v6;
                goto L_b5;
            }
            v7 = ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 8));
            v10 = v10 - 8;
        }
        if (v10 == 0) {
            v11 = v6;
        } else {
            v12 = ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 8));
            do {
                if (sub_144da31b0(((struct s_140837590_37 *)(v12))) != 0) {
                    v7->f0x0_64 = v12->f0x0_64;
                    v7 = ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 8));
                }
                v12 = ((struct s_140094bc0_1 *)(((char *)((void *)v12)) + 8));
                v10 = v10 - 8;
            } while (v10 != 0);
            v11 = a1->f0x14_32;
        }
        if (__builtin_expect(!!(v7 != v9), 1)) {
            memmove(v7, v9, ((uint64_t)(uint32_t)v11 << 3) + a1->f0x18_64 - (uint64_t)v9);
            v13 = a1->f0x14_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v7) >> 3);
            a1->f0x14_32 = v13;
            v11 = v13;
        }
    } else {
        v11 = v6;
    }
L_b5:
    if (__builtin_expect(!!((uint32_t)v11 == a1->f0x10_32), 1)) {
        v14 = ((uint32_t)v11 > 1 ? (uint32_t)v11 >> 1 : 1) + (uint32_t)v11;
        if (__builtin_expect(!!(v14 < 5), 0)) {
            v15 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 32));
        } else {
            v15 = (struct s_1404a7310_32 *)sub_144d9c140(4, (uint64_t)v14 << 3);
            v11 = a1->f0x14_32;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v15, ((void *)(a1->f0x18_64)), (uint64_t)(uint32_t)v11 << 3);
        }
        v16 = (struct s_1404a7310_32 *)a1->f0x18_64;
        if (__builtin_expect(!!(((v16 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v16)) == 0), 0)) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        a1->f0x18_64 = (uint64_t)v15;
        a1->f0x10_32 = v14;
        v11 = a1->f0x14_32;
    } else {
        v15 = (struct s_1404a7310_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = v11 + 1;
    *(uint64_u *)(((char *)((void *)v15)) + ((uint64_t)(uint32_t)v11 << 3)) = a3->f0x0_64;
    sub_144de1380(local_6e);
    return v5;
}

uint64_t sub_1404a7540(void)
{
    return 0x461e92af;
}

uint64_t sub_1404a7550(void)
{
    return 0xe6de018f;
}

int8_t sub_1404a7560(struct s_1404a7560_0 *a1)
{
    return (*(uint8_t *)(a1->f0x48_64 + 31) & 0x10) >> 4;
}

uint64_t sub_1404a7570(void)
{
    return 0x975ac445;
}

void *class_1461d7390__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xecb6bf48;
    return a2;
}

void *class_14662e450__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2d006179;
    return a2;
}

void *class_14662f420__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x202d18c7;
    return a2;
}

int32_t sub_1404a75b0(struct s_1404a7680_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    struct s_1404a78e0_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_3c8[890];
    uint8_t local_4e[38];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    v1 = (struct s_1404a78e0_0 *)sub_1404a7680(a1, a2, a4);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = (uint64_t)local_3c8;
    } else {
        if (a3 == NULL) {
            v3 = a4 == 0 ? (uint64_t)local_3c8 : a4;
            if (__builtin_expect(!!((*(uint8_t *)(v3 + 918) & 2) == 0), 0)) {
                v4 = v3 + 920;
                *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
            }
        }
        v2 = a4 != 0 ? a4 : (uint64_t)local_3c8;
        sub_1404a78e0(v1, ((struct class_1465f4550 *)(*(uint64_u *)(v2 + 688))), (*(uint8_t *)(v2 + 918) & 8) >> 3, *(uint32_u *)(v2 + 672));
    }
    if (a3 != NULL) {
        sub_14513ccb0(a3, v1);
    }
    v5 = (v2 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_144de1380(local_4e);
    return v5;
}

void *sub_1404a7680(struct s_1404a7680_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1404a7ad0_0 *v4;
    uint8_t local_3f0[8];
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[8];
    uint8_t local_5e[38];

    if (a1->f0xa4_8 == 0) {
        return NULL;
    }
    sub_1450069a0(((struct s_140196350_32 *)(local_3f0)), a2);
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_3f0)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return NULL;
    }
    *(uint64_u *)local_3d8 = v1 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
    v2 = local_3e0;
    sub_145213ee0(((struct s_140196350_32 *)(local_3f0)), ((struct s_140196350_32 *)(&local_3e8)));
    if (v2 == local_3e8) {
        return NULL;
    }
    if (__builtin_expect(!!(a1->f0xa4_8 == 3), 0)) {
        if ((uint8_t)sub_144ddb170(a1->f0xa0_16) == 0) {
            VCALL(a1, 27)(a1);
        }
    }
    if (a1->f0xa0_16 != 0xffff) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        v3 = a3 == 0 ? (uint64_t)local_3d8 : a3;
        v4 = (struct s_1404a7ad0_0 *)sub_1404a77b0(a2, a1, ((struct s_1404674d0_2 *)(v3)));
        sub_1404a7ad0(v4, ((struct s_1404a7ad0_1 *)(v3)), a1->f0xac_8);
        sub_144de1380(local_5e);
        return (void *)v4;
    }
    return NULL;
}

void *sub_1404a77b0(uint64_t a1, struct s_1404a77b0_1 *a2, struct s_1404a77b0_2 *a3)
{
    struct s_1404a77b0_32 *v1;
    int64_t v2;
    uint8_t v3;
    uint32_t v4, v5;
    void *v6;
    uint64_t v7, v8, v12;
    uint16_t v9, v10, v11;

    if (__builtin_expect(!!((*(uint8_t *)&g_14aa31c52 == 0 && (a3 == NULL || (a3->f0x396_8 & 0x40) == 0)) || *(uint8_t *)&g_149e68a1c != 1), 0)) {
        return NULL;
    }
    v1 = (struct s_1404a77b0_32 *)sub_1404674d0(a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14764b500)));
    v2 = sub_1425a1e70();
    if ((uint32_t)v2 != 0xffff) {
        v3 = v1->f0x7e_8;
        v4 = a2->f0xa0_16;
        v5 = *(uint32_u *)&g_14ab73a88;
        v6 = *(ptr_u *)&g_14ab73aa0;
        v7 = (int64_t)(int32_t)v2 * 6;
        *(uint8_t *)(g_149e585d2 + v7) = v3;
        v8 = v4 << 4;
        *(uint16_u *)(g_149e585d0 + v7) = ((uint64_t)v1 - *(uint64_u *)(((char *)(v6)) + (uint64_t)v3 * 0x8ad0 + 0x8ab8)) / v5;
        *(uint16_u *)(g_149e585d4 + v7) = *(uint16_u *)(g_149e5b5dc + v8);
        sub_1425a1be0(((struct s_1404fa150_0 *)(((char *)((void *)&g_149e5b5d0)) + v8)), (uint32_t)v2);
        v9 = v1->f0xd4_16;
        if (v9 != 0xffff) {
            v10 = v9;
        } else {
            sub_141f8bc40(v1);
            v11 = v1->f0xd4_16;
            if (v11 == 0xffff) {
                sub_140522430(((struct s_1400716e0_0 *)(&g_14764b500)));
                return (void *)v1;
            }
            v10 = v11;
        }
        v12 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10 * *(uint32_u *)&g_14ab73a8c + 1594;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 0x80;
    } else {
        v1 = NULL;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_14764b500)));
    return (void *)v1;
}

void sub_1404a78e0(struct s_1404a78e0_0 *a1, struct s_1404a78e0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2, v3, v6;
    uint16_t v4, v9;
    void *v5;
    uint32_t v7, v11;
    int32_t v8;
    struct s_1404a78e0_32 *v10;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = VCALL(a2, 2)(a2);
        if ((uint8_t)v1 == 0) {
            v1 = sub_144e66af0(((struct s_144e66af0_0 *)(a2)));
            if ((uint8_t)v1 == 0) {
                return;
            }
        }
        v2 = a1->f0xf8_8;
        if ((v2 & 2) != 0) {
            v3 = v2;
            if ((v3 & 4) != 0) {
                return;
            }
            sub_1404a7a60(a1); return;
        }
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
        v4 = (uint32_t)mulhi_u64((uint64_t)a2 - *(uint64_u *)&g_14a9246e8, 0xf3a0d52cba872337) >> 11;
        v5 = ((char *)((void *)a1)) + 248;
    } else {
        v6 = a1->f0xf8_8;
        if (__builtin_expect(!!((v6 & 2) != 0), 0)) {
            v3 = v6;
            if ((v3 & 4) != 0) {
                return;
            }
            sub_1404a7a60(a1); return;
        }
        v4 = 0xffff;
        v5 = ((char *)((void *)a1)) + 248;
    }
    if ((uint32_t)a4 == -1) {
        v7 = 0x7530;
    } else {
        v8 = (int32_t)a4 < 30000 ? (uint32_t)a4 : 0x7530;
        v7 = ~(v8 >> 31) & v8;
    }
    v9 = a1->f0xd4_16;
    if (v9 == 0xffff) {
        v10 = NULL;
    } else {
        v10 = (struct s_1404a78e0_32 *)(v9 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    v11 = v7 + *(uint32_u *)&g_14aa31c34;
    v10->f0x63a_8 = (v10->f0x63a_8 & 0xef) | ((uint8_t)a3 << 4);
    if (v4 != 0xffff) {
        v10->f0x630_16 = v4;
    } else {
        v10->f0x630_16 = 0xffff;
    }
    v10->f0x618_32 = v11;
    v10->f0x639_8 = v10->f0x639_8 & 0xfc;
    mfence();
    v3 = *(uint8_t *)v5;
    v10->f0x63a_8 = v10->f0x63a_8 | 1;
    if ((v3 & 4) != 0) {
        return;
    }
    sub_1404a7a60(a1); return;
}

uint64_t sub_1404a7a60(struct s_1404a7a60_0 *a1)
{
    uint16_t v1;
    struct s_14501fd90_1 *v2;

    v1 = a1->f0xd4_16;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_14501fd90_1 *)(v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    sub_14501fd90(((struct class_1465f9120 *)(a1)), v2);
    return sub_1404a7ab0(v2);
}

uint64_t sub_1404a7ab0(void *a1)
{
    uint64_t v1, v2;

    v1 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v2 = (uint64_t)a1 + v1 + 982;
    *(uint16_u *)v2 = *(uint16_u *)v2 | 1;
    return v1;
}

void sub_1404a7ad0(struct s_1404a7ad0_0 *a1, struct s_1404a7ad0_1 *a2, uint8_t a3)
{
    uint16_t v1;
    struct s_1404a7ad0_33 *v2;
    uint128_t v3, v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xd4_16;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1404a7ad0_33 *)(v1 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0));
    }
    v2->f0x63a_8 = (v2->f0x63a_8 & 0xf7) | ((a2->f0x396_8 << 2) & 8);
    sub_144e63040(v2, a2->f0x14c_32);
    sub_1404a7e80(v2, a2->f0x148_32);
    sub_1404a7de0(v2, a2->f0x276_8);
    sub_1451730b0(v2, a2->f0x27c_32);
    sub_1404a7ea0(((struct s_1404a7ea0_0 *)(v2)), a2->f0x278_32);
    sub_1404a7f50(((struct s_1404a7f50_0 *)(v2)), a2->f0x280_32);
    sub_1404a7f80(((struct s_1404a7f80_0 *)(v2)), a2->f0x284_32);
    sub_1404a7e60(v2, a2->f0x28c_32);
    sub_1450c2bf0(v2, a2->f0x270_16);
    sub_145020b00(v2, a2->f0x30c_32);
    sub_145173100(v2, a2->f0x310_32);
    sub_1404a7e40(v2, a2->f0x314_32);
    sub_145021a20(v2, a2->f0x318_32);
    sub_145173180(v2, a2->f0x31c_32);
    sub_1404a7e20(v2, a2->f0x320_32);
    sub_145173200(v2, ((struct s_145173200_1 *)(((char *)((void *)a2)) + 804)));
    sub_1450c2b40(v2, a2->f0x274_16, a2->f0x272_16);
    v2->f0x63a_8 = (v2->f0x63a_8 & 0xfb) | (a2->f0x396_8 & 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404a7e00(v2, a2->f0x378_8);
    ((struct class_146639790 *)((struct class_146639790 *)a1))->vf2(((char *)((void *)a2)) + 48);
    sub_1453f6280(v2, a2->f0x150_32);
    sub_1404a8020(v2, ((char *)((void *)a2)) + 352);
    sub_1404a7fb0(v2, ((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 608)));
    sub_1451e3e40(v2, a2->f0x38c_32, 0);
    sub_1404a7ef0(v2, a3);
    sub_1451e3e10(v2, (a2->f0x397_8 & 4) >> 2);
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    sub_1404a7f20(v2, &local_48);
    v3 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        local_58 = v3;
        sub_145020110(((struct s_14501fd90_1 *)(v2)), &local_58, 1);
    }
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if (__builtin_expect(!!((v_fcmp_une32x4(v4, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        local_68 = v4;
        sub_14526a670(((struct s_14501fd90_1 *)(v2)), &local_68);
    }
    sub_1452b32e0(((struct s_1425a1ed0_33 *)(v2)), ((struct s_140221bf0_33 *)(a2->f0x2e8_64)));
    v2->f0x633_8 = a2->f0x390_8;
    sub_1404a7dc0(((struct s_1404a7dc0_0 *)(v2)), a2->f0x300_32);
    v2->f0x5ec_32 = a2->f0x2a4_32;
    return;
}

void sub_1404a7dc0(struct s_1404a7dc0_0 *a1, uint32_t a2)
{
    a1->f0x5e8_32 = a2;
    return;
}

uint128_t class_146639790::vf2(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)this)) + 32) = v1;
    return v1;
}

void sub_1404a7de0(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 976) = a2;
    return;
}

void sub_1404a7e00(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 975) = a2;
    return;
}

void sub_1404a7e20(void *a1, uint32_t a2)
{
    if (a2 <= 3) {
        *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 973) = a2;
    }
    return;
}

void sub_1404a7e40(void *a1, uint32_t a2)
{
    if (a2 <= 3) {
        *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 972) = a2;
    }
    return;
}

void sub_1404a7e60(void *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 950) = v1;
    return;
}

void sub_1404a7e80(void *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 936) = v1;
    return;
}

void sub_1404a7ea0(struct s_1404a7ea0_0 *a1, uint32_t a2)
{
    int8_t v1;

    if (a2 != 0) {
        v1 = (uint8_t)sub_14013d4d0(a2);
        if (v1 <= 32) {
            a1->f0x634_8 = v1;
        }
    }
    return;
}

void sub_1404a7ed0(struct s_1404a7ed0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x448_32, 0xffffffff);
    return;
}

void sub_1404a7ee0(struct s_1404a7ee0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x448_32, 1);
    return;
}

void sub_1404a7ef0(void *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 977;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | a2;
    return;
}

void sub_1404a7f20(void *a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    *(uint64_u *)(((char *)(v2)) + 896) = v1;
    *(uint32_u *)(((char *)(v2)) + 904) = (uint32_t)(v1 >> 64);
    return;
}

void sub_1404a7f50(struct s_1404a7f50_0 *a1, uint32_t a2)
{
    int8_t v1;

    if (a2 != 0) {
        v1 = (uint8_t)sub_144ff89c0(((struct s_144ff89c0_0 *)(*(uint64_u *)&g_149e50650 + 3224)), a2);
        if (v1 <= 32) {
            a1->f0x635_8 = v1;
        }
    }
    return;
}

void sub_1404a7f80(struct s_1404a7f80_0 *a1, uint32_t a2)
{
    int8_t v1;

    if (a2 != 0) {
        v1 = (uint8_t)sub_144ff89c0(((struct s_144ff89c0_0 *)(*(uint64_u *)&g_149e50650 + 3224)), a2);
        if (v1 <= 32) {
            a1->f0x636_8 = v1;
        }
    }
    return;
}

void sub_1404a7fb0(void *a1, struct s_1404a7fb0_1 *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6;
    void *v3;

    v1 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    __unknown("unlifted vcvtps2ph",   a2->f0x0_32,   &v2);
    v3 = ((char *)(a1)) + v1;
    *(uint16_u *)(((char *)(v3)) + 848) = v2;
    __unknown("unlifted vcvtps2ph",   a2->f0x4_32,   &v4);
    *(uint16_u *)(((char *)(v3)) + 850) = v4;
    __unknown("unlifted vcvtps2ph",   a2->f0x8_32,   &v5);
    *(uint16_u *)(((char *)(v3)) + 852) = v5;
    __unknown("unlifted vcvtps2ph",   a2->f0xc_32,   &v6);
    *(uint16_u *)(((char *)(v3)) + 854) = v6;
    return;
}

void sub_1404a8020(void *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v8, *v10, *v12, *v14;
    uint64_t v5, v7;
    v256_t v6, v9, v11, v13;

    v1 = ((char *)(a2)) + 32;
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)a2), *(uint128_u *)v1), *(uint128_u *)(((char *)(a2)) + 48)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + 80), *(uint128_u *)(((char *)(a2)) + 64)), *(uint128_u *)(((char *)(a2)) + 96)), *(uint128_u *)(((char *)(a2)) + 112)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + 144), *(uint128_u *)(((char *)(a2)) + 128)), *(uint128_u *)(((char *)(a2)) + 160)), *(uint128_u *)(((char *)(a2)) + 176)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)(a2)) + 208), *(uint128_u *)(((char *)(a2)) + 192)), *(uint128_u *)(((char *)(a2)) + 224)), *(uint128_u *)(((char *)(a2)) + 240)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v2 = ((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
                    v3 = ((char *)(v2)) + 832;
                    *(uint32_u *)(((char *)(v2)) + 836) = 0;
                    v4 = ((char *)(v2)) + 840;
                    v5 = *(uint64_u *)v4;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                    *(uint64_u *)v4 = 0;
                    *(uint32_u *)v3 = 0;
                    return;
                }
            }
        }
    }
    sub_1425aec80(((struct s_140003fc0_0 *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 832)));
    v6 = *(v256_u *)a2;
    v7 = (uint64_t)a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 840;
    v8 = *(ptr_u *)v7;
    *(v256_u *)(((char *)(v8)) + 32) = *(v256_u *)v1;
    *(v256_u *)v8 = v6;
    v9 = *(v256_u *)(((char *)(a2)) + 96);
    v10 = *(ptr_u *)v7;
    *(v256_u *)(((char *)(v10)) + 64) = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)(v10)) + 96) = v9;
    v11 = *(v256_u *)(((char *)(a2)) + 128);
    v12 = *(ptr_u *)v7;
    *(v256_u *)(((char *)(v12)) + 160) = *(v256_u *)(((char *)(a2)) + 160);
    *(v256_u *)(((char *)(v12)) + 128) = v11;
    v13 = *(v256_u *)(((char *)(a2)) + 192);
    v14 = *(ptr_u *)v7;
    *(v256_u *)(((char *)(v14)) + 224) = *(v256_u *)(((char *)(a2)) + 224);
    *(v256_u *)(((char *)(v14)) + 192) = v13;
    return;
}

int8_t class_1461d7680::vf44()
{
    bool v1;

    v1 = sub_140897e40(((struct class_1462e68f0 *)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64)))))) != 0;
    return v1;
}

void class_1466309d0::sub_1404a8200()
{
    uint64_t v1, v4, v8;
    uint32_t v2, v5, v10;
    void *v3, *v14, *v15;
    struct s_1409519a0_0 *v6;
    struct s_1404a8200_32 *v7;
    struct s_1404a8200_33 *v9;
    float v11, v12;
    struct s_1404a8200_34 *v13;
    struct s_1409519a0_0 *v16;
    uint64_t local_450;
    uint8_t local_448[772];
    uint8_t local_ce[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_448)));
    *(uint8_t *)&local_ce[28] = *(uint8_t *)&local_ce[28] | 2;
    v1 = this->vt->vf43(this);
    v2 = this->f0x74_32;
    if (v2 == 0) {
        sub_144de1380(local_ce);
        return;
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v3 = ((char *)((void *)this)) + 216;
        v4 = 0;
        v5 = v2;
        for (;;) {
            local_450 = *(uint64_u *)v3;
            v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_450)));
            if (v6 != NULL) {
                sub_1409519a0(v6, 1, 0x7585d45d);
                v5 = this->f0x74_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) {
                sub_144de1380(local_ce);
                return;
            }
            v3 = ((char *)(v3)) + 144;
        }
    }
    v7 = ((struct s_1404a7070_32 *)(((char *)((void *)this)) + 128));
    v8 = 0;
    do {
        if (v7->f0x40_64 != 0) {
            v9 = (struct s_1404a8200_33 *)v7->f0x38_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v9->f0x10_64)), v9->f0x1c_32) == 0) goto continue_b5;
            }
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf45)(this)   != 0) {
                v10 = 0;
            } else {
                v11 = this->f0x5c_f32;
                v12 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
                v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v11), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v12, f32_fma(v12, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v11) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
            *(uint32_u *)&local_448[332] = v10;
            if ((uint8_t)this->sub_1452b2e80(v7) == 0) {
                *(uint32_u *)&local_448[332] = 0xc2c80000;
            }
            *(uint32_u *)&local_448[768] = v8;
            v13 = (struct s_1404a8200_34 *)v7->f0x40_64;
            sub_1452b2ef0(((struct s_14018e5b0_0 *)(this)), v13->f0x4c_64, ((struct s_140094bc0_1 *)(((char *)((void *)v7)) + 88)), ((struct s_1452b2ef0_3 *)(local_448)), v13->f0x2c_8 == 1);
            v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v7)) + 88)));
            if (v14 != NULL) {
                v15 = *(ptr_u *)v14;
                VTCALL(v15, 3)(v14, 0x7f8d61f, v15);
            }
        } else {
            local_450 = v7->f0x58_64;
            v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_450)));
            if (v16 != NULL) {
                sub_1409519a0(v16, 1, 0x7585d45d);
            }
        }
    continue_b5:
        v8 = v8 + 1;
        v7 = ((struct s_1404a7070_32 *)(((char *)((void *)v7)) + 144));
    } while (v8 < this->f0x74_32);
    sub_144de1380(local_ce);
    return;
}

int8_t class_14662a940::vf43()
{
    void *v1;
    struct s_1404a84c0_32 *v2, *v4;
    uint8_t v3;
    uint32_t v5;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_1404a84c0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x975ac445);
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v4 = (struct s_1404a84c0_32 *)v2->f0x3850_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (uint32_t)sub_144e66270(v4->f0x34_32);
            v3 = (v5 != 0xe38fcf16) & (v5 != 0);
        }
    }
    return (v2 != NULL) & v3;
}

int8_t class_1461d7680::vf45()
{
    uint64_t v1;
    uint8_t v2;
    struct s_1404a8520_32 *v3;
    struct s_1404a8520_33 *v4;

    v1 = ((struct class_1466309d0 *)((struct class_1466309d0 *)this))->vf45();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1404a8520_32 *)sub_140897e40(((struct class_1462e68f0 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
        if (v3 != NULL) {
            v4 = (struct s_1404a8520_33 *)sub_14506c3d0(v3->f0x9c_32);
            if (v4 != NULL) {
                return v4->f0x120_8 & 1;
            }
        }
        v2 = 0;
    }
    return v2 & 1;
}

int8_t class_1461d7680::vf43()
{
    uint32_t v1;
    struct s_1404a8570_33 *v2;
    struct s_1404a8570_34 *v3;
    struct s_1404a8570_35 *v4;
    uint64_t v5;

    v1 = *(uint32_u *)(((char *)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))) + 156);
    v2 = (struct s_1404a8570_33 *)sub_1450d9470(v1);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = (struct s_1404a8570_34 *)sub_140e643b0(((void *)(sub_14506c3d0(v2->f0x9c_32))));
        if (v3 != NULL) {
            v4 = (struct s_1404a8570_35 *)v3->f0x3850_64;
            if (v4 != NULL) {
                v5 = sub_144e66270(v4->f0x34_32);
                return ((uint32_t)v5 != 0xe38fcf16) & ((uint32_t)v5 != 0);
            }
        }
    }
    return 0;
}

__regs_t class_1461d7680::vf41()
{
    uint32_t v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    uint128_t local_18;

    v1 = *(uint32_u *)(((char *)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))) + 156);
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v2, &local_18,   &v2);
        v4 = local_18;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    }
    return __regs(  (uint64_t)v2,   v3);
}

void class_1466309d0::sub_1404a8670(uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v6, v10;
    struct s_1404a8670_32 *v2;
    uint64_t v3, v5, v9, v11, v12;
    struct s_1404a8670_33 *v4;
    void *v7;
    struct s_1404a8670_35 *v8;
    uint32_t local_42c;
    uint128_t local_428;
    uint8_t local_418[772];
    uint8_t local_9e[29];

    v1 = this->f0x74_32;
    local_42c = a2;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1404a7070_32 *)(((char *)((void *)this)) + 128));
    v3 = 0;
    do {
        if (v2->f0x40_64 == 0) goto continue_b14;
        if ((uint8_t)this->sub_1452b2e80(v2) == 0) goto continue_b14;
        v4 = (struct s_1404a8670_33 *)v2->f0x38_64;
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v4->f0x10_64)), v4->f0x1c_32) == 0) goto continue_b14;
        }
        if (a3 != 0) {
            if ((uint32_t)sub_144e66270(*(uint32_u *)(v2->f0x40_64 + 12)) != a3) goto continue_b14;
        }
        v5 = *(uint64_u *)(v2->f0x40_64 + 4);
        v6 = (uint32_t)sub_144e66270((uint32_t)v5);
        if (v6 == 0xe38fcf16 || v6 == 0) goto continue_b14;
        if (*(uint32_u *)&g_14abbef40 <= v2->f0x60_32) goto continue_b14;
        v7 = ((char *)((void *)v2)) + 72;
        v8 = (struct s_1404a8670_35 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        if (v8 != NULL) {
            v9 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594;
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xf7;
            sub_1405f2360(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v7))))));
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(v7)), 0);
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        v10 = local_42c;
        *(uint8_t *)&local_9e[22] = *(uint8_t *)(v2->f0x40_64 + 44) == 1;
        *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
        *(uint32_u *)&local_418[768] = v3;
        sub_140ca3230(((struct s_1402232b0_2 *)(local_418)), 0x56b9106c, v10);
        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xefcd993d, a4, 1);
        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x7f8d61f, v2->f0x64_32, 1);
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v5, ((struct s_140094bc0_1 *)(v7)), local_418, 1);
        v11 = *(uint64_u *)&g_14ab7ef38;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v12;
        v2->f0x60_32 = (uint32_t)f32_to_i64_trunc(f32_fma(2.3841858e-5f, (float)(int32_t)((uint32_t)v12 & 0x7fffff), 300.0f)) + *(uint32_u *)&g_14abbef40;
        this->vt->vf39(this, &local_428);
        *(uint128_t *)(((char *)((void *)v2)) + 16) = local_428;
        sub_144de1380(local_9e);
    continue_b14:
        v3 = v3 + 1;
        v2 = ((struct s_1404a7070_32 *)(((char *)((void *)v2)) + 144));
    } while (v3 < this->f0x74_32);
    return;
}
