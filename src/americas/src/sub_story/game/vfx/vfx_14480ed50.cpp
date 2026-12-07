#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/network/network_14037c7f0.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/audio/audio_14037caa0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/network/network_140769270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14082c1c0.h"
#include "americas/src/sub_story/game/physics/physics_14086d560.h"
#include "americas/src/sub_story/game/script/script_14089b710.h"
#include "americas/src/sub_story/game/streaming/streaming_14092bee0.h"
#include "americas/src/sub_story/game/audio/audio_140a31310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/system/system_140abfa40.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfab90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfac00.h"
#include "americas/src/sub_story/game/audio/audio_140e110d0.h"
#include "americas/src/sub_story/game/animation/animation_140f5b560.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/scene/scene_14133e160.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/network/network_14180fe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb940.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/physics/physics_14211b880.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440ae8d0.h"
#include "americas/src/sub_story/game/audio/audio_1440ae9a0.h"
#include "americas/src/sub_story/game/audio/audio_1440aeb70.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144f99480.h"
#include "americas/src/sub_story/game/task/ai_144f9fc30.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/audio/audio_1450c0980.h"
#include "americas/src/sub_story/game/scene/scene_145108fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e780.h"
#include "americas/src/sub_story/game/script/script_14516f100.h"
#include "americas/src/sub_story/game/streaming/streaming_14518c500.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c30.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/camera/camera_1453fef20.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/physics/physics_1455a04f0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2840.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_14667eec0 *class_14667eec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14667eec0::vf2()
{
    struct class_14667f230 *v1;
    struct class_14667f0c0 *v2;

    v1 = (struct class_14667f230 *)this->f0x138_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x138_64 = 0;
    }
    v2 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        this->f0x130_64 = 0;
    }
    sub_1410e79d0(((struct class_1465a3000 *)(this->f0x120_64)));
    this->f0x140_32 = 0;
    return ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf2();
}

void class_14667eec0::vf8(struct s_1400095e0_32 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct class_14667f0c0 *v3;
    void *v4;
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (this->f0x130_64 == 0) {
        sub_1407692e0(a2->f0x4_32, ((void *)(a2->f0x8_64))); return;
    }
    *(uint32_u *)local_48 = a2->f0x4_32;
    *(uint64_u *)&local_48[8] = a2->f0x8_64;
    v1 = this->vt->vf36__purecall(this);
    v2 = this->vt->vf38__purecall(this);
    v3 = (struct class_14667f0c0 *)this->f0x130_64;
    v4 = (void *)(uint64_t)v3->vt;
    ((struct class_14667f0c0_vtbl *)v4)->vf4__purecall(v3, local_48, local_58, v4, a4, this->f0x54_8 & 1, (uint32_t)v1, v2);
    return;
}

uint128_t class_14667eec0::vf12()
{
    struct class_14667f0c0 *v1;

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf8__purecall(v1);
}

void class_14667eb80::vf13(struct s_140001140_32 *a2, struct s_140001140_32 *a3, struct s_140001140_32 *a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v5;
    uint128_t v6;

    v1 = a5;
    if (this->f0x68_16 != 0) {
        v2 = (uint8_t)this->f0x54_32 & 1;
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 << 2;
            ((uint128_t (*)(FD_ANYARGS))sub_14516f100)(*(uint64_u *)(this->f0x60_64 + v4), *(uint32_u *)(a3->f0x8_64 + v5), *(uint32_u *)(a4->f0x8_64 + v5), v2, v1,   &v6);
            *(uint32_u *)(a2->f0x8_64 + v5) = v6;
            v3 = v3 + 1;
            v4 = v4 + 16;
        } while (v3 < this->f0x68_16);
    }
    return;
}

void class_14667eec0::vf15(struct s_140072420_39 *a2, struct s_140072420_39 *a3, struct s_140072420_39 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    struct class_14667f0c0 *v1;
    uint32_t v2, v4;
    uint8_t v3, v5;
    uint64_t v6, v7;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];
    uint8_t local_68[16];

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 != NULL) {
        v2 = a5;
        v3 = a7;
        *(uint32_u *)local_68 = a2->f0x4_32;
        *(uint64_u *)&local_68[8] = a2->f0x8_64;
        v4 = a3->f0x4_32;
        v5 = this->f0x54_8;
        *(uint64_u *)local_78 = a3->f0x8_64;
        *(uint32_u *)&local_78[8] = v4;
        v6 = this->vt->vf36__purecall(this);
        v7 = this->vt->vf38__purecall(this);
        v1->vt->vf9__purecall(v1, local_68, local_98, local_88, local_78, v2, v5 & 1, v3, a4->f0x4_32, a4->f0x8_64, (uint32_t)v6, v7);
    }
    return;
}

uint64_t class_14667eb80::vf18(uint64_t a2, struct s_140004ce0_1 *a3, struct s_1400262f0_0 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[8];
    uint8_t local_30[12];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = this->f0x98_16;
    v2 = a5;
    v3 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    *(ptr_u *)local_30 = ((char *)((void *)local_38)) - v3;
    *(uint32_u *)&local_30[8] = v1;
    v4 = this->vt->vf46__purecall(this, a2, local_30, v2);
    if ((uint8_t)v4 != 0) {
        sub_14522d750(((struct s_140040120_33 *)(((char *)((void *)this)) + 144)), local_30, a3, a4);
        v4 = (uint32_t)v4;
    }
    return v4;
}

uint64_t class_14667eb80::vf19(uint64_t a2, struct s_140003fc0_0 *a3, struct s_140004ce0_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    uint32_t v3;
    struct s_1455d2840_2 *v10;
    uint8_t local_78[8];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = this->f0x98_16;
    v2 = a6;
    v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf36__purecall)(this);
    v4 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_78 - v4;
    *(uint64_u *)local_70 = v5;
    *(uint32_u *)&local_70[8] = v1;
    v6 = (((uint64_t)v3 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = v5 - v6;
    *(uint64_u *)local_60 = v7;
    *(uint32_u *)&local_60[8] = v3;
    __chkstk();
    v8 = v7 - v6;
    *(uint32_u *)local_50 = v3;
    *(uint64_u *)&local_50[8] = v8;
    v9 = this->vt->vf46__purecall(this, a2, local_70, v2);
    if (__builtin_expect(!!((uint8_t)v9 != 0), 1)) {
        v10 = (struct s_1455d2840_2 *)a5;
        sub_14522d750(((struct s_140040120_33 *)(((char *)((void *)this)) + 144)), local_70, ((struct s_140004ce0_1 *)(local_60)), ((struct s_1400262f0_0 *)(local_50)));
        *(ptr_u *)(v8 - 8) = local_50;
        *(uint32_u *)(v8 - 16) = v3;
        sub_1455d2840(a3, a4, v10, ((void *)(v7)), __unset(stack_28), __unset(stack_30));
        v9 = (uint32_t)v9;
    }
    return v9;
}

int32_t class_14667eb80::vf20(uint64_t a2, struct s_140001140_32 *a3, struct s_1400095e0_32 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1;
    void *v2, *v7;
    int64_t v3;
    uint64_t v4, v5;
    float v6, v8;
    uint8_t local_70[5];

    if (this->f0xb8_16 == 0) {
        return 0;
    }
    if ((int32_t)a4->f0x4_32 < 1) {
        return 0;
    }
    v1 = a8;
    v2 = (void *)a3->f0x8_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 2;
        this->vf22(((uint64_t)(local_70)), ((void *)(a2)), *(uint16_u *)(a4->f0x8_64 + (v3 << 1)), *(uint32_u *)(((char *)(v2)) + v5), v1);
        v2 = (void *)a3->f0x8_64;
        v6 = *(float_u *)local_70;
        v7 = ((char *)(v2)) + v5;
        v8 = *(float_u *)v7 - v6;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
            *(float_u *)v7 = v6;
        }
        v4 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 & 1) | *(uint8_t *)&local_70[4]);
        v3 = v3 + 1;
    } while (v3 < (int32_t)a4->f0x4_32);
    return v4;
}

float class_14667eb80::vf21(struct s_140001140_32 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v14, v15;
    float v2, v7, v18;
    void *v3, *v6, *v9, *v10, *v11, *v17;
    uint16_t v4;
    uint64_t v5, v12, v13;
    struct s_14480f2e0_32 *v8;
    struct s_14480f2e0_33 *v16;
    uint8_t local_ac[20];
    uint8_t local_98[4];
    uint32_t local_94;
    uint8_t local_8c[16];

    if (this->f0xb8_16 == 0) {
        v1 = 0;
    } else {
        this->vf22(((uint64_t)(&local_94)), a2, a4, 0xbf800000, 1);
        v2 = as_f32(local_94);
        v3 = (void *)this->f0x80_64;
        *(uint32_u *)local_ac = 0;
        *(ptr_u *)&local_ac[4] = this;
        v4 = this->f0xb8_16;
        v5 = (uint64_t)(uint32_t)a4 << 4;
        *(uint64_u *)&local_ac[12] = v5;
        v6 = ((char *)(v3)) + v5;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v7 = 0.0f;
        } else {
            v8 = ((struct s_14480f2e0_32 *)(*(ptr_u *)&local_ac[4]));
            v10 = (void *)v8->f0xa0_64;
            v9 = (void *)a2->f0x8_64;
            v11 = (void *)v8->f0xb0_64;
            v12 = 0;
            v13 = 0;
            v7 = 0.0f;
            do {
                v14 = *(uint32_u *)(((char *)(v10)) + (v12 << 3) + 4);
                v15 = (uint16_t)v14;
                if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v15 >> 5) << 2) + 16) >> (v14 & 0x1f)) & 1), 1)) {
                    sub_1450c0980(((struct s_140004220_32 *)(*(uint64_u *)v6 + v13)), v2, (uint8_t)*(uint32_u *)(((char *)(v11)) + (v12 << 2)), *(uint32_u *)(((char *)(v9)) + (v15 << 4) + ((uint64_t)(v14 >> 16) << 2)), ((uint64_t)(local_ac)), ((uint64_t)(local_98)));
                    v7 = v7 + *(float_u *)local_ac;
                }
                v12 = v12 + 1;
                v13 = v13 + 32;
            } while (v12 < v4);
        }
        v16 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_ac[4]));
        sub_144811a70(((struct class_14667eb80 *)(v16)), ((struct s_1405b6780_0 *)(local_8c)), a2, 0xffffffff);
        v17 = *(ptr_u *)(v16->f0x60_64 + *(uint64_u *)&local_ac[12]);
        v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v17, 4))(v17));
        v1 = as_u32(v7 * f32_fma(as_f32((uint32_t)-(int32_t)(0.0f < v18) & as_u32(v2 / v18)), *(float_u *)&local_8c[12], 1.0f));
    }
    return as_f32(v1);
}

struct s_140067360_1 *class_14667eb80::vf22(uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct class_14667eb80 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v5, v6, v18, v26, v27, v28, v45, v54, v55, v57, v70, v77, v89, v92, v93, v96,
        v99, v100, v104;
    uint128_t v2, v9, v12, v14, v16, v24, v25, v40, v41, v46, v47, v48, v49, v50, v51, v52, v61, v62,
        v63, v64, v66, v67, v68, v69, v83, v85, v109;
    void *v7, *v8, *v11, *v21, *v23, *v29, *v37, *v43, *v72, *v76, *v78, *v82, *v90, *v94, *v98, *v101,
        *v103;
    float v10, v13, v19, v20, v56, v59, v65, v106, v107;
    uint16_t v15, v91, v95;
    uint8_t v17, v31, v44, v53, v58, v60, v74, v80, v84, v105;
    struct s_14480f480_32 *v22;
    uint32_t v30, v32, v33, v34, v35, v73, v79, v86, v108;
    struct s_14480f480_33 *v36, *v75, *v81, *v88;
    bool v38, v39;
    struct s_1450c0980_0 *v42, *v71;
    struct s_14480f480_35 *v87;
    int32_t v97;
    int8_t v102;
    struct s_14480f480_16 *v110;
    uint8_t local_1e8[120];
    uint8_t local_16c[16];
    uint8_t local_158[32];
    uint8_t local_134[28];
    uint32_t local_118;
    uint8_t local_114[44];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = self->f0x80_64;
    v2 = a5;
    *(uint64_u *)&local_1e8[112] = a2;
    v3 = (uint64_t)a4 << 4;
    *(uint64_u *)&local_114[4] = v1 + v3;
    v4 = (uint32_t)((uint64_t)self->f0xb8_16 * 20 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_1e8 - v4;
    *(uint64_u *)&local_114[28] = v5;
    __chkstk();
    v6 = v5 - v4;
    v7 = (void *)self->f0x60_64;
    *(uint64_u *)&local_1e8[104] = v6;
    v8 = *(ptr_u *)(((char *)(v7)) + v3);
    v9 = VCALL(v8, 4)(v8);
    *(ptr_u *)&local_114[20] = a3;
    *(uint32_u *)&local_134[8] = a4;
    sub_144811a70(self, ((struct s_1405b6780_0 *)(local_16c)), a3, a4);
    v10 = *(float_u *)local_16c;
    v11 = *(ptr_u *)(self->f0x60_64 + v3);
    v12 = VCALL(v11, 4)(v11);
    v13 = *(float_u *)&local_16c[4];
    v14 = VCALL(v11, 4)(v11);
    v15 = self->f0xb8_16;
    *(uint16_u *)&local_114[42] = v15;
    if (v15 == 0) {
        v16 = v2;
        v17 = a6;
        v18 = 0;
    } else {
        v19 = as_f32((uint32_t)v12) * v10;
        v20 = v13 * as_f32((uint32_t)v14);
        v21 = (void *)self->f0xb0_64;
        v17 = a6;
        v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
        v23 = *(ptr_u *)&local_114[28];
        *(ptr_u *)&local_134[12] = self;
        *(uint128_t *)&local_1e8[48] = (uint128_t)as_u32(v20);
        *(uint128_t *)&local_1e8[80] = insert128(v12, as_u32(v19), 0, 32);
        *(uint128_t *)&local_1e8[32] = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        v24 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
        *(ptr_u *)&local_134[20] = v21;
        *(uint128_t *)&local_1e8[64] = v24;
        *(uint128_t *)local_1e8 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v19 < v20), 0, 32), v24, insert128(v12, as_u32(v19 + 0.001f), 0, 32));
        v25 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v9));
        *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v26 = 0;
        v18 = 0;
        v27 = 0;
        v16 = v2;
        do {
            v28 = v26 << 2;
            v29 = ((char *)(v21)) + v28;
            v30 = *(uint32_u *)v29;
            if (v17 == 0) {
                v31 = (v30 & 8) >> 3;
            } else {
                v32 = v30 & 0x10;
                if (__builtin_expect(!!(v32 != 0), 1)) {
                    v31 = 1;
                } else {
                    v31 = (v30 & 8) >> 3;
                }
            }
            v33 = *(uint32_u *)(self->f0xa0_64 + (v26 << 3) + 4);
            v34 = (uint16_t)v33;
            if ((*(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)(v34 >> 5) << 2) + 16) >> (v33 & 0x1f)) & 1) {
                v35 = *(uint32_u *)((v34 << 4) + v22->f0x8_64 + ((uint64_t)(v33 >> 16) << 2));
                v36 = ((struct s_140014c20_0 *)(((char *)(v23)) + v26 * 20));
                *(uint8_t *)(((char *)((void *)v36)) + 16) = v31 ^ 1;
                *(uint32_u *)(((char *)((void *)v36)) + 4) = v35;
                v36->f0x8_32 = v2;
                if (v31 != 1) goto continue_b64;
                if (__builtin_expect(!!((v30 >> 8) & 1), 1)) {
                    v37 = (void *)((v26 << 5) + *(uint64_u *)*(uint64_u *)&local_114[4]);
                    *(ptr_u *)(v6 - 8) = v36;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v36)) + 12;
                    sub_1450c0980(((struct s_140004220_32 *)(v37)), v2, (uint8_t)v30, v35, __unset(stack_28), __unset(stack_30));
                    v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                    v23 = *(ptr_u *)&local_114[28];
                } else {
                    v38 = v26 == 0;
                    v39 = (v38 & v17) != 0;
                    if (v39) {
                        v40 = 0xbf800000;
                    } else {
                        v40 = v2;
                    }
                    *(ptr_u *)&local_114[12] = v36;
                    if (((uint8_t)v30 & 0x20) != 0) {
                        v41 = *(uint128_t *)&local_1e8[80];
                        *(uint32_u *)&local_134[4] = v30;
                        if (!v39) {
                            v41 = v2;
                        }
                        v42 = ((struct s_140004220_32 *)(*(ptr_u *)*(uint64_u *)&local_114[4]));
                        v43 = ((char *)((void *)v42)) + (v26 << 5);
                        v44 = *(uint8_t *)(*(uint64_u *)&local_134[12] + 84) & 1;
                        v45 = (v18 & 0xffffffffffffff00) | v44;
                        v46 = sub_140abfa40(((struct s_14082c1c0_0 *)(v43)), v41, v35, v44);
                        v47 = sub_14082c1c0(((struct s_14082c1c0_0 *)(v43)), v41, v35, v44);
                        v48 = v_shuffle32x4(v47, v46, 0, 4, 2, 3);
                        v49 = *(uint128_t *)&local_1e8[64];
                        v50 = *(uint128_t *)&local_1e8[32];
                        local_118 = 0x7f7fffff;
                        *(uint32_u *)local_114 = 0x7f7fffff;
                        v51 = v_fcmp_olt32x4(v48, v50);
                        v52 = v_select32x4(v51, v50, v_fmin_x86_32x4(v49, v48));
                        v2 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
                        v53 = *(uint32_u *)&local_134[4];
                        v54 = v6 - 8;
                        *(ptr_u *)v54 = local_158;
                        v55 = v6 - 16;
                        *(ptr_u *)v55 = &local_118;
                        sub_1450c0980(((struct s_140004220_32 *)(v43)), v2, v53, v35, __unset(stack_28), __unset(stack_30));
                        v56 = as_f32((uint32_t)v2) - as_f32((uint32_t)v52);
                        if (__builtin_expect(!!(0.0f >= f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56)), 1)) {
                            v57 = *(uint64_u *)&local_114[12];
                            v58 = *(uint32_u *)v29;
                            *(uint64_u *)v54 = v57;
                            *(uint64_u *)v55 = v57 + 12;
                            sub_1450c0980(((struct s_140004220_32 *)(v43)), v2, v58, v35, __unset(stack_28), __unset(stack_30));
                            v17 = a6;
                            self = ((struct class_14667eb80 *)(*(ptr_u *)&local_134[12]));
                            v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                            v23 = *(ptr_u *)&local_114[28];
                        } else {
                            v59 = as_f32(local_118);
                            v60 = *(uint32_u *)v29;
                            *(ptr_u *)v55 = local_114;
                            *(ptr_u *)v54 = local_134;
                            sub_1450c0980(((struct s_140004220_32 *)(v43)), v52, v60, v35, __unset(stack_28), __unset(stack_30));
                            if (__builtin_expect(!!(((uint8_t)(v51 >> 32) & 1) == 0), 0)) {
                                v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                                v23 = *(ptr_u *)&local_114[28];
                                if (((uint8_t)(v_fcmp_olt32x4(*(uint128_t *)&local_1e8[64], v48) >> 32) & 1) == 0) {
                                    v61 = (uint128_t)as_u32(v59);
                                } else {
                                    v62 = insert128(v46, as_u32(as_f32((uint32_t)v46) - *(float_u *)&local_1e8[48]), 0, 32);
                                    v61 = insert128(v62, as_u32(f32_fma(as_f32((uint32_t)v62), *(float_u *)&local_16c[8], v59)), 0, 32);
                                }
                            } else {
                                v63 = *(uint128_t *)&local_1e8[80];
                                v64 = insert128(v63, as_u32(as_f32((uint32_t)v63) - as_f32((uint32_t)v46)), 0, 32);
                                v23 = *(ptr_u *)&local_114[28];
                                v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                                v61 = insert128(v64, as_u32(f32_fma(as_f32((uint32_t)v64), *(float_u *)&local_16c[8], v59)), 0, 32);
                            }
                            v65 = *(float_u *)local_114;
                            if (!(as_f32((uint32_t)*(uint128_t *)&local_1e8[32]) > as_f32((uint32_t)v48))) {
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v48) > *(float_u *)&local_1e8[64])), 1)) {
                                    v66 = (uint128_t)as_u32(v65);
                                } else {
                                    v67 = insert128(v47, as_u32(as_f32((uint32_t)v47) - *(float_u *)&local_1e8[48]), 0, 32);
                                    v66 = insert128(v67, as_u32(f32_fma(as_f32((uint32_t)v67), *(float_u *)&local_16c[8], v65)), 0, 32);
                                }
                            } else {
                                v68 = *(uint128_t *)&local_1e8[80];
                                v69 = insert128(v68, as_u32(as_f32((uint32_t)v68) - as_f32((uint32_t)v47)), 0, 32);
                                v66 = insert128(v69, as_u32(f32_fma(as_f32((uint32_t)v69), *(float_u *)&local_16c[8], v65)), 0, 32);
                            }
                            if (__builtin_expect(!!(!v38), 1)) {
                                v70 = 0;
                                v71 = v42;
                                do {
                                    v72 = ((char *)(v23)) + v70;
                                    if (*(uint8_t *)(((char *)(v72)) + 16) == 0) {
                                        v73 = *(uint32_u *)(((char *)(v72)) + 4);
                                        v74 = *(uint32_u *)v21;
                                        v75 = (struct s_14480f480_33 *)(*(uint64_u *)&local_1e8[104] + v70);
                                        v76 = ((char *)((void *)v75)) + 12;
                                        *(ptr_u *)v55 = v76;
                                        *(ptr_u *)v54 = v75;
                                        sub_1450c0980(v71, v2, v74, v73, __unset(stack_28), __unset(stack_30));
                                        v23 = *(ptr_u *)&local_114[28];
                                        v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) + *(float_u *)v76), 0, 32);
                                        v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                                    }
                                    v70 = v70 + 20;
                                    v21 = ((char *)(v21)) + 4;
                                    v71 = ((struct s_140004220_32 *)(((char *)((void *)v71)) + 32));
                                } while (v27 != v70);
                                v77 = 0;
                                v45 = *(uint64_u *)&local_134[20];
                                do {
                                    v78 = ((char *)(v23)) + v77;
                                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v78)) + 16) == 0), 0)) {
                                        v79 = *(uint32_u *)(((char *)(v78)) + 4);
                                        v80 = *(uint32_u *)v45;
                                        v81 = (struct s_14480f480_33 *)(*(uint64_u *)&local_1e8[104] + v77);
                                        v82 = ((char *)((void *)v81)) + 12;
                                        *(ptr_u *)v55 = v82;
                                        *(ptr_u *)v54 = v81;
                                        sub_1450c0980(v42, v52, v80, v79, __unset(stack_28), __unset(stack_30));
                                        v23 = *(ptr_u *)&local_114[28];
                                        v66 = insert128(v66, as_u32(as_f32((uint32_t)v66) + *(float_u *)v82), 0, 32);
                                        v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                                    }
                                    v77 = v77 + 20;
                                    v42 = ((struct s_140004220_32 *)(((char *)((void *)v42)) + 32));
                                    v45 = v45 + 4;
                                } while (v27 != v77);
                                v21 = *(ptr_u *)&local_134[20];
                            }
                            v83 = v_shuffle32x4(v66, v61, 0, 4, 2, 3);
                            v84 = a6;
                            v17 = v84;
                            self = ((struct class_14667eb80 *)(*(ptr_u *)&local_134[12]));
                            if (v84 != 0) {
                                v85 = (uint128_t)as_u32(as_f32((uint32_t)*(uint128_t *)&local_1e8[16]) * *(float_u *)&local_16c[12]);
                                v83 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v83);
                            }
                            if (!(as_f32((uint32_t)v83) > as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3)))) {
                                v86 = *(uint32_u *)local_134;
                                v87 = ((struct s_1403bb2c0_32 *)(*(ptr_u *)&local_114[12]));
                                v87->f0xc_f32 = v65;
                                v2 = v52;
                            } else {
                                v86 = *(uint32_u *)local_158;
                                v87 = ((struct s_1403bb2c0_32 *)(*(ptr_u *)&local_114[12]));
                                v87->f0xc_f32 = v59;
                            }
                            v87->f0x0_32 = v86;
                            v16 = a5;
                        }
                        v88 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_114[12]));
                    } else {
                        if (*(float_u *)local_16c > 0.0f || 1.0f > *(float_u *)&local_16c[4]) {
                            v89 = *(uint64_u *)*(uint64_u *)&local_114[4] + (v26 << 5);
                            v90 = (void *)(v89 + 8);
                            v91 = *(uint16_u *)v90;
                            v92 = (uint32_t)(((uint64_t)v91 << 3) + 15) & 0xfffffff0;
                            __chkstk();
                            v6 = v6 - v92;
                            sub_144811f50(local_158);
                            *(uint128_u *)&local_158[16] = *(uint128_u *)(v89 + 16);
                            v93 = *(uint64_u *)&local_158[8];
                            if (v93 == 0) {
                                v93 = v6;
                                *(uint64_u *)&local_158[8] = v6;
                            }
                            *(uint32_u *)local_158 = v91;
                            v94 = *(ptr_u *)v89;
                            v95 = *(uint16_u *)v90;
                            v96 = (uint64_t)v95 << 3;
                            if (!(v95 > v91)) {
                                v97 = *(uint32_u *)&local_158[4];
                                if (v97 >= v95) {
                                    v98 = v94;
                                } else {
                                    if (__builtin_expect(!!(v97 != 0), 0)) {
                                        memcpy(((void *)(v93)), v94, (int64_t)v97 << 3);
                                        v93 = *(uint64_u *)&local_158[8];
                                        v99 = *(int32_u *)&local_158[4];
                                    } else {
                                        v99 = 0;
                                    }
                                    v100 = v99 << 3;
                                    v93 = v93 + v100;
                                    v98 = ((char *)(v94)) + v100;
                                    v96 = (v95 - v99) << 3;
                                }
                                memcpy(((void *)(v93)), v98, v96);
                            } else {
                                *(uint32_u *)&local_158[4] = 0;
                                *(uint32_u *)local_158 = v95;
                                memcpy(((void *)(v93)), v94, v96);
                            }
                            *(uint32_u *)&local_158[4] = v95;
                            sub_14092bee0(((struct s_14092bee0_0 *)(local_158)), *(uint128_t *)&local_1e8[80], *(uint128_t *)local_1e8);
                            self = ((struct class_14667eb80 *)(*(ptr_u *)&local_134[12]));
                            v17 = a6;
                            v101 = (void *)self->f0xb0_64;
                            v102 = *(uint8_t *)(((char *)(v101)) + v28);
                            *(ptr_u *)&local_134[20] = v101;
                            if (v102 < 0) {
                                ((void (*)(FD_ANYARGS))sub_140cfab90)(local_158, v35,   &v2);
                            } else {
                                v2 = sub_14133e160(((struct s_14133e160_0 *)(local_158)), v40, v35, self->f0x54_8 & 1);
                            }
                            v45 = *(uint64_u *)*(uint64_u *)&local_114[4];
                            *(uint16_u *)&local_114[42] = self->f0xb8_16;
                        } else {
                            v45 = *(uint64_u *)*(uint64_u *)&local_114[4];
                            v103 = (void *)((v26 << 5) + v45);
                            if ((int8_t)v30 < 0) {
                                v104 = v6 - 32;
                                v2 = sub_14211b880(((struct s_14211b880_0 *)(v103)), v35);
                            } else {
                                v104 = v6 - 32;
                                v2 = sub_141acb940(((struct s_141acb940_0 *)(v103)), v40, v35, self->f0x54_8 & 1);
                            }
                            v6 = v104 + 32;
                        }
                        v21 = *(ptr_u *)&local_134[20];
                        v88 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_114[12]));
                        v105 = *(uint32_u *)(((char *)(v21)) + v28);
                        *(ptr_u *)(v6 - 8) = v88;
                        *(ptr_u *)(v6 - 16) = ((char *)((void *)v88)) + 12;
                        sub_1450c0980(((struct s_140004220_32 *)((v26 << 5) + v45)), v2, v105, v35, __unset(stack_28), __unset(stack_30));
                        v22 = ((struct s_140001140_32 *)(*(ptr_u *)&local_114[20]));
                        v23 = *(ptr_u *)&local_114[28];
                    }
                    v88->f0x8_32 = v2;
                    v18 = (v45 & 0xffffffffffffff00) | 1;
                }
            } else {
                *(uint8_t *)(((char *)(v23)) + v26 * 20 + 16) = 1;
            }
        continue_b64:
            v26 = v26 + 1;
            v27 = v27 + 20;
        } while (v26 < *(uint16_u *)&local_114[42]);
    }
    v106 = as_f32((uint32_t)v2) - as_f32((uint32_t)v16);
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v106), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v106)) {
        v107 = as_f32((uint32_t)v2);
    } else {
        v108 = *(uint32_u *)&local_134[8];
        *(uint8_t *)(v6 - 16) = v17;
        ((__regs_t (*)(FD_ANYARGS))sub_1455a04f0)(self, v108, v16, v2, __unset(stack_28),   &v109);
        v107 = as_f32((uint32_t)v109);
    }
    v110 = ((struct s_140067360_1 *)(*(ptr_u *)&local_1e8[112]));
    v110->f0x0_f32 = v107;
    v110->f0x4_8 = v18;
    return v110;
}

int16_t class_14667eb80::vf26()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = this->f0x68_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x60_64 + v2);
        if (v5 != NULL) {
            VCALL(v5, 7)(v5);
            v4 = this->f0x68_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return v4;
}

int8_t class_14667eb80::vf27(uint32_t a2, uint32_t a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6;
    void *v5;

    v1 = this->f0x68_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x60_64 + v2);
        if (v5 == NULL) goto continue_b5;
        v6 = VCALL(v5, 8)(v5, a2, a3);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
        v4 = this->f0x68_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return 0;
}

uint64_t class_14667eb80::vf28(fn_t a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    if (this->f0x68_16 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = 16;
        v3 = 0;
        v4 = 0;
        do {
            v5 = this->f0x70_64 + v2;
            v6 = *(ptr_u *)(v5 - 8);
            v7 = (uint32_t)*(uint16_u *)v5 - 1;
            v1 = a2(*(uint64_u *)(this->f0x60_64 + v3), v7, *(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + (v7 << 3)), a3);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v4 = v4 + 1;
            v2 = v2 + 40;
            v3 = v3 + 16;
        } while (v4 < this->f0x68_16);
    }
    return v1;
}

void class_14667eec0::vf32(uint64_t a2, struct s_14001b020_1 *a3)
{
    struct s_1448119e0_0 *v1;
    uint64_t v2;

    v1 = (struct s_1448119e0_0 *)this->f0x138_64;
    if (v1 != NULL) {
        sub_1448119e0(v1, a2, a3); return;
    }
    v2 = a3->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

int8_t class_14667eb80::vf35(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint32_t v6;
    uint8_t local_38[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = this->f0x98_16;
    v2 = a5;
    v3 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_38 - v3;
    *(uint64_u *)local_38 = v4;
    *(uint32_u *)&local_38[8] = v1;
    this->vt->vf46__purecall(this, a3, local_38, a4);
    v5 = *(ptr_u *)local_38;
    v6 = *(uint32_u *)&local_38[8];
    *(uint64_u *)(v4 - 16) = v2;
    return sub_144811950(((struct s_144811950_0 *)(((char *)((void *)this)) + 224)), a2, v5, v6, __unset(stack_28));
}

int32_t class_14667eec0::vf40()
{
    struct class_1465a3000 *v1;
    struct class_14667f0c0 *v2;
    struct class_14667f230 *v3;
    uint32_t local_10;
    uint32_t local_c;

    local_10 = (uint32_t)((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf40();
    v1 = (struct class_1465a3000 *)this->f0x120_64;
    if (v1 != NULL) {
        local_c = (uint32_t)sub_1440aeb70(v1);
        sub_144809190(&local_10, ((struct s_1453de3f0_1 *)(&local_c)), 4);
    }
    v2 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v2 != NULL) {
        local_c = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf12)(v2);
        sub_144809190(&local_10, ((struct s_1453de3f0_1 *)(&local_c)), 4);
    }
    v3 = (struct class_14667f230 *)this->f0x138_64;
    if (v3 != NULL) {
        local_c = ((uint32_t (*)(FD_ANYARGS))v3->vt->vf7)(v3);
        sub_144809190(&local_10, ((struct s_1453de3f0_1 *)(&local_c)), 4);
    }
    return local_10;
}

struct class_14667eec0 *class_14667eec0::vf43()
{
    struct class_14667eec0 *v1;

    v1 = (struct class_14667eec0 *)sub_144f97130(328);
    if (v1 != NULL) {
        ((struct class_14667eec0 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667eec0__vf44(void)
{
    return (uint64_t)&g_149e4f6a0;
}

uint64_t class_14667eec0::vf46()
{
    struct class_14667f230 *v1;

    v1 = (struct class_14667f230 *)this->f0x138_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf5__purecall(v1);
}

struct class_14667eec0 *class_14667eec0::ctor_2(struct class_14667eec0 *a2)
{
    struct class_14667f0c0 *v1;
    uint64_t v2, v4;
    struct class_14667f230 *v3;

    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor(((struct class_14667eb80 *)(a2)));
    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    sub_144f9fc30(((char *)((void *)this)) + 288);
    sub_145108fa0(((char *)((void *)this)) + 304);
    sub_14518c500(((char *)((void *)this)) + 312);
    this->f0x120_64 = ((uint64_t)(sub_1440ae9f0(((struct class_1465a3000 *)(a2->f0x120_64)))));
    v1 = (struct class_14667f0c0 *)a2->f0x130_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->vt->vf13__purecall(v1);
    }
    this->f0x130_64 = v2;
    v3 = (struct class_14667f230 *)a2->f0x138_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->vt->vf11__purecall(v3);
    }
    this->f0x138_64 = v4;
    this->f0x140_32 = a2->f0x140_32;
    return this;
}

struct class_14667eb80 *class_14667eb80::ctor(struct class_14667eb80 *a2)
{
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->ctor_2(a2);
    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 144)));
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    sub_144810310(this, a2);
    return this;
}

struct class_14667e7c0 *class_14667e7c0::ctor_2(struct class_14667eb80 *a2)
{
    void *v1;

    this->f0x8_64 = a2->f0x8_64;
    this->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_1466807f0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    this->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_14667e7c0));
    sub_144e774f0(((char *)((void *)this)) + 32);
    v1 = ((char *)((void *)this)) + 48;
    if ((int8_t)a2->f0x3f_8 < 0) {
        *(uint128_u *)v1 = *(uint128_u *)&a2->f0x30_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), ((void *)(a2->f0x30_64)), a2->f0x38_16);
    }
    this->f0x50_64 = a2->f0x50_64;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x5c_8 = a2->f0x5c_8;
    sub_1440a5590(((struct class_1465a28b0 *)(this->f0x20_64)), ((struct class_1465a28b0 *)(a2->f0x20_64)));
    this->f0x28_64 = a2->f0x28_64;
    return this;
}

void sub_144810310(struct class_14667eb80 *a1, struct class_14667eb80 *a2)
{
    uint16_t v1, v2, v12, v13, v22, v28, v29, v30, v42, v45, v51, v64, v66, v67, v68, v75, v77, v78, v79,
        v89, v92, v93, v99, v104, v107, v108, v109, v110, v118, v119, v120, v121, v127, v128, v129, v130,
        v136, v137, v138, v139, v145, v146, v147, v148, v154, v155, v157, v163, v169, v170, v171, v172;
    void *v3, *v8, *v10, *v25, *v36, *v37, *v38, *v46, *v49, *v63, *v65, *v71, *v74, *v76, *v82, *v85,
        *v87, *v88, *v90, *v91, *v94, *v97, *v103, *v113, *v124, *v133, *v142, *v151, *v161, *v166, *v175,
        *v178, *v179;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v19, v21, v23, v24, v26, v27, v32, v34, v35, v39, v41, v43,
        v47, v48, v50, v52, v53, v58, v59, v60, v61, v62, v69, v70, v72, v73, v80, v81, v83, v84, v95,
        v96, v98, v100, v102, v106, v111, v112, v114, v115, v122, v123, v125, v126, v131, v132, v134,
        v135, v140, v141, v143, v144, v149, v150, v152, v153, v159, v160, v162, v164, v165, v168, v173,
        v174, v176, v177;
    struct s_1448110a0_0 *v14, *v15, *v16, *v17;
    struct s_14180fe00_0 *v20;
    struct s_144810310_32 *v31, *v33, *v44, *v86;
    struct s_144810310_33 *v40;
    struct s_144810310_34 *v54;
    uint32_t v55, v57;
    struct s_144810310_35 *v56;
    struct s_144810310_36 *v101;
    struct s_144810310_37 *v105, *v116;
    bool v117;
    struct s_144810310_38 *v156, *v158;
    struct s_144810310_39 *v167;
    uint8_t local_50[8];
    uint64_t local_48;

    sub_144810e50(a1);
    v1 = a2->f0x68_16;
    local_48 = (uint64_t)a2;
    if (a1->f0x6a_16 < v1) {
        v2 = a1->f0x68_16;
        v3 = (void *)a1->f0x60_64;
        v4 = (uint32_t)v1 << 4;
        v5 = sub_144d9c140(8, v4);
        if (v2 != 0) {
            v6 = (uint32_t)v2 << 4;
            v7 = 0;
            do {
                v8 = (void *)(v5 + v7);
                if (v8 != NULL) {
                    *(uint128_u *)v8 = *(uint128_u *)(((char *)(v3)) + v7);
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
        if (v2 != v1) {
            v9 = (uint32_t)v2 << 4;
            v10 = (void *)(v5 + v9);
            v11 = v4 - v9;
            do {
                if (v10 != NULL) {
                    sub_144db8cb0(v10);
                    *(uint64_u *)(((char *)(v10)) + 8) = 0;
                }
                v10 = ((char *)(v10)) + 16;
                v11 = v11 - 16;
            } while (v11 != 0);
        }
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x6a_16 = v1;
        a1->f0x60_64 = v5;
    }
    a1->f0x68_16 = v1;
    v12 = a2->f0x78_16;
    if (a1->f0x7a_16 < v12) {
        v13 = a1->f0x78_16;
        v14 = (struct s_1448110a0_0 *)a1->f0x70_64;
        *(uint64_u *)local_50 = v12;
        v15 = (struct s_1448110a0_0 *)sub_144d9c140(8, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5));
        if (v13 != 0) {
            v16 = v15;
            v17 = v14;
            v18 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 5);
            do {
                if (v16 != NULL) {
                    sub_1448110a0(v16, v17);
                }
                v16 = ((struct s_1448110a0_0 *)(((char *)((void *)v16)) + 40));
                v17 = ((struct s_1448110a0_0 *)(((char *)((void *)v17)) + 40));
                v18 = v18 - 40;
            } while (v18 != 0);
        }
        if (v13 != v12) {
            v19 = (uint64_t)((uint32_t)v13 << 3) * 5;
            v20 = ((struct s_14168bc30_0 *)(((char *)((void *)v15)) + v19));
            v21 = (uint64_t)((uint32_t)*(uint64_u *)local_50 << 3) * 5 - v19;
            do {
                if (v20 != NULL) {
                    sub_14180fe00(v20);
                }
                v20 = ((struct s_14168bc30_0 *)(((char *)((void *)v20)) + 40));
                v21 = v21 - 40;
            } while (v21 != 0);
        }
        v22 = a1->f0x7a_16;
        if (v22 != 0) {
            v23 = (uint64_t)((uint32_t)v22 << 3) * 5;
            v24 = 0;
            do {
                v25 = ((char *)((void *)v14)) + v24;
                if (*(uint16_u *)(((char *)(v25)) + 34) != 0) {
                    v26 = *(uint64_u *)(((char *)(v25)) + 24);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
                if (*(uint16_u *)(((char *)(v25)) + 18) == 0) goto continue_b33;
                v27 = *(uint64_u *)(((char *)(v25)) + 8);
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            continue_b33:
                v24 = v24 + 40;
            } while (v23 != v24);
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x7a_16 = v12;
        a1->f0x70_64 = (uint64_t)v15;
    }
    a1->f0x78_16 = v12;
    v28 = a2->f0x88_16;
    if (a1->f0x8a_16 >= v28) {
        v29 = v28;
    } else {
        v30 = a1->f0x88_16;
        v31 = (struct s_144810310_32 *)a1->f0x80_64;
        v32 = (uint32_t)v28 << 4;
        v33 = (struct s_144810310_32 *)sub_144d9c140(8, v32);
        if (v30 != 0) {
            v34 = (uint32_t)v30 << 4;
            v35 = 0;
            do {
                v36 = ((char *)((void *)v33)) + v35;
                if (v36 != NULL) {
                    v37 = ((char *)((void *)v31)) + v35;
                    *(uint64_u *)v36 = *(uint64_u *)v37;
                    v38 = ((char *)(v37)) + 8;
                    *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)v38;
                    *(uint64_u *)v37 = 0;
                    *(uint32_u *)v38 = 0;
                }
                v35 = v35 + 16;
            } while (v34 != v35);
        }
        if (v30 != v28) {
            v39 = (uint32_t)v30 << 4;
            v40 = ((struct s_14001b020_1 *)(((char *)((void *)v33)) + v39));
            v41 = v32 - v39;
            do {
                if (v40 != NULL) {
                    v40->f0x0_64 = 0;
                    v40->f0x8_32 = 0;
                }
                v40 = ((struct s_14001b020_1 *)(((char *)((void *)v40)) + 16));
                v41 = v41 - 16;
            } while (v41 != 0);
        }
        v42 = a1->f0x8a_16;
        *(uint16_u *)local_50 = v28;
        if (v42 != 0) {
            v43 = ((uint32_t)v42 << 4) + (uint64_t)v31;
            v44 = v31;
            do {
                v45 = v44->f0xa_16;
                if (v45 == 0) goto continue_b58;
                v46 = (void *)v44->f0x0_64;
                v47 = (uint32_t)v45 << 5;
                v48 = 0;
                do {
                    v49 = ((char *)(v46)) + v48;
                    if (*(uint16_u *)(((char *)(v49)) + 10) == 0) goto continue_b55;
                    v50 = *(uint64_u *)v49;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                continue_b55:
                    v48 = v48 + 32;
                } while (v47 != v48);
                if (v46 != NULL) {
                    sub_144d9c130(((uint64_t)(v46)));
                }
            continue_b58:
                v44 = ((struct s_140145b90_0 *)(((char *)((void *)v44)) + 16));
            } while ((uint64_t)v44 != v43);
        }
        if (v31 != NULL) {
            sub_144d9c130(((uint64_t)(v31)));
        }
        v51 = *(uint16_u *)local_50;
        a1->f0x8a_16 = v51;
        a1->f0x80_64 = (uint64_t)v33;
        v29 = v51;
    }
    a1->f0x88_16 = v29;
    if (a1->f0x68_16 != 0) {
        v52 = 0;
        do {
            v53 = v52 << 4;
            *(uint128_u *)(a1->f0x60_64 + v53) = *(uint128_u *)(a2->f0x60_64 + v53);
            v54 = ((struct s_144810310_34 *)(*(ptr_u *)(a1->f0x60_64 + v53)));
            if (v54 != NULL) {
                v55 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
                v56 = (struct s_144810310_35 *)v54->f0x18_64;
                if (v56 != NULL) {
                    v57 = atomic_add32((uint64_t)&v56->f0x10_32, 1);
                }
            }
            v58 = a2->f0x70_64;
            v59 = a1->f0x70_64;
            v60 = (v52 << 3) + (v52 << 5);
            v61 = v58 + v60;
            v62 = v59 + v60;
            *(uint64_u *)v62 = *(uint64_u *)v61;
            if (__builtin_expect(!!(v59 != v58), 1)) {
                v63 = (void *)(v62 + 16);
                v64 = *(uint16_u *)v63;
                v65 = (void *)(v61 + 16);
                v66 = *(uint16_u *)v65;
                if (__builtin_expect(!!(v64 == v66 || *(uint16_u *)(v62 + 18) == 0), 0)) {
                    v67 = v64;
                    v68 = v66;
                } else {
                    v69 = *(uint64_u *)(v62 + 8);
                    if (v69 == 0) {
                        v67 = v64;
                        v68 = v66;
                    } else {
                        sub_144d9c130(v69);
                        v67 = *(uint16_u *)v63;
                        v68 = *(uint16_u *)v65;
                    }
                }
                if (v67 != v68) {
                    *(uint16_u *)v63 = v68;
                    *(uint16_u *)(v62 + 18) = v68;
                    if (v68 == 0) {
                        *(uint64_u *)(v62 + 8) = 0;
                        goto L_b81;
                    }
                    v70 = sub_144d9c140(4, (uint32_t)v68 << 3);
                    *(uint64_u *)(v62 + 8) = v70;
                    v68 = *(uint16_u *)v63;
                } else {
                    v70 = *(uint64_u *)(v62 + 8);
                }
                if (v68 != 0) {
                    v71 = *(ptr_u *)(v61 + 8);
                    v72 = (uint32_t)v68 << 3;
                    v73 = 0;
                    do {
                        *(uint64_u *)(v70 + v73) = *(uint64_u *)(((char *)(v71)) + v73);
                        v73 = v73 + 8;
                    } while (v72 != v73);
                }
            L_b81:
                v74 = (void *)(v62 + 32);
                v75 = *(uint16_u *)v74;
                v76 = (void *)(v61 + 32);
                v77 = *(uint16_u *)v76;
                if (__builtin_expect(!!(v75 == v77 || *(uint16_u *)(v62 + 34) == 0), 0)) {
                    v78 = v75;
                    v79 = v77;
                } else {
                    v80 = *(uint64_u *)(v62 + 24);
                    if (v80 == 0) {
                        v78 = v75;
                        v79 = v77;
                    } else {
                        sub_144d9c130(v80);
                        v78 = *(uint16_u *)v74;
                        v79 = *(uint16_u *)v76;
                    }
                }
                if (v78 != v79) {
                    *(uint16_u *)v74 = v79;
                    *(uint16_u *)(v62 + 34) = v79;
                    if (v79 == 0) {
                        *(uint64_u *)(v62 + 24) = 0;
                        goto L_b94;
                    }
                    v81 = sub_144d9c140(4, (uint32_t)v79 << 3);
                    *(uint64_u *)(v62 + 24) = v81;
                    v79 = *(uint16_u *)v74;
                } else {
                    v81 = *(uint64_u *)(v62 + 24);
                }
                if (v79 != 0) {
                    v82 = *(ptr_u *)(v61 + 24);
                    v83 = (uint32_t)v79 << 3;
                    v84 = 0;
                    do {
                        *(uint64_u *)(v81 + v84) = *(uint64_u *)(((char *)(v82)) + v84);
                        v84 = v84 + 8;
                    } while (v83 != v84);
                }
            }
        L_b94:
            if (a2->f0x88_16 == 0) goto continue_b133;
            v85 = (void *)a2->f0x80_64;
            v86 = (struct s_144810310_32 *)a1->f0x80_64;
            if (v86 == v85) goto continue_b133;
            v87 = ((char *)(v85)) + v53;
            v88 = ((char *)(v87)) + 8;
            v89 = *(uint16_u *)v88;
            v90 = ((char *)((void *)v86)) + v53;
            v91 = ((char *)(v90)) + 8;
            if (__builtin_expect(!!(*(uint16_u *)v91 == v89), 0)) {
                v92 = v89;
            } else {
                v93 = *(uint16_u *)(((char *)(v90)) + 10);
                if (v93 != 0) {
                    v94 = *(ptr_u *)v90;
                    v95 = (uint32_t)v93 << 5;
                    v96 = 0;
                    do {
                        v97 = ((char *)(v94)) + v96;
                        if (*(uint16_u *)(((char *)(v97)) + 10) == 0) goto continue_b102;
                        v98 = *(uint64_u *)v97;
                        if (v98 != 0) {
                            sub_144d9c130(v98);
                        }
                    continue_b102:
                        v96 = v96 + 32;
                    } while (v95 != v96);
                    if (v94 != NULL) {
                        sub_144d9c130(((uint64_t)(v94)));
                    }
                }
                v92 = *(uint16_u *)v88;
            }
            v99 = *(uint16_u *)v91;
            if (v99 != v92) {
                *(uint16_u *)v91 = v92;
                *(uint16_u *)(((char *)(v90)) + 10) = v92;
                if (v92 == 0) {
                    *(uint64_u *)v90 = 0;
                    goto continue_b133;
                }
                v100 = (uint32_t)v92 << 5;
                v101 = (struct s_144810310_36 *)sub_144d9c140(8, v100);
                v102 = 0;
                do {
                    v103 = ((char *)((void *)v101)) + v102;
                    if (v103 != NULL) {
                        sub_144811080(((struct s_14001b020_1 *)(v103)));
                    }
                    v102 = v102 + 32;
                } while (v100 != v102);
                *(ptr_u *)v90 = v101;
                v104 = *(uint16_u *)v91;
            } else {
                v104 = v99;
                v101 = ((struct s_140123730_33 *)(*(ptr_u *)v90));
            }
            if (v104 == 0) goto continue_b133;
            v105 = ((struct s_140040120_33 *)(*(ptr_u *)v87));
            v106 = ((uint32_t)v104 << 5) + (uint64_t)v105;
            do {
                if ((void *)v101 == v105) goto continue_b130;
                v108 = v105->f0x8_16;
                v107 = v101->f0x8_16;
                if (__builtin_expect(!!(v107 == v108 || v101->f0xa_16 == 0), 0)) {
                    v109 = v107;
                    v110 = v108;
                } else {
                    v111 = v101->f0x0_64;
                    if (v111 == 0) {
                        v109 = v107;
                        v110 = v108;
                    } else {
                        sub_144d9c130(v111);
                        v109 = v101->f0x8_16;
                        v110 = v105->f0x8_16;
                    }
                }
                if (v109 != v110) {
                    v101->f0x8_16 = v110;
                    v101->f0xa_16 = v110;
                    if (v110 == 0) {
                        v101->f0x0_64 = 0;
                        goto continue_b130;
                    }
                    v112 = sub_144d9c140(4, (uint32_t)v110 << 3);
                    v101->f0x0_64 = v112;
                    v110 = v101->f0x8_16;
                } else {
                    v112 = v101->f0x0_64;
                }
                if (v110 == 0) goto continue_b130;
                v113 = (void *)v105->f0x0_64;
                v114 = (uint32_t)v110 << 3;
                v115 = 0;
                do {
                    *(uint64_u *)(v112 + v115) = *(uint64_u *)(((char *)(v113)) + v115);
                    v115 = v115 + 8;
                } while (v114 != v115);
            continue_b130:
                v116 = ((struct s_140040120_33 *)(((char *)((void *)v105)) + 32));
                *(uint128_u *)(((char *)((void *)v101)) + 16) = *(uint128_u *)(((char *)((void *)v105)) + 16);
                v101 = ((struct s_140123730_33 *)(((char *)((void *)v101)) + 32));
                v105 = v116;
            } while ((uint64_t)v105 != v106);
        continue_b133:
            v52 = v52 + 1;
        } while (v52 < a1->f0x68_16);
    }
    v117 = (void *)a1 == a2;
    if (v117) {
        return;
    }
    v119 = a2->f0xa8_16;
    v118 = a1->f0xa8_16;
    if (__builtin_expect(!!(v118 == v119 || a1->f0xaa_16 == 0), 0)) {
        v120 = v118;
        v121 = v119;
    } else {
        v122 = a1->f0xa0_64;
        if (v122 == 0) {
            v120 = v118;
            v121 = v119;
        } else {
            sub_144d9c130(v122);
            v120 = a1->f0xa8_16;
            v121 = a2->f0xa8_16;
        }
    }
    if (v120 != v121) {
        a1->f0xa8_16 = v121;
        a1->f0xaa_16 = v121;
        if (v121 == 0) {
            a1->f0xa0_64 = 0;
            goto L_b148;
        }
        v123 = sub_144d9c140(4, (uint32_t)v121 << 3);
        a1->f0xa0_64 = v123;
        v121 = a1->f0xa8_16;
    } else {
        v123 = a1->f0xa0_64;
    }
    if (v121 != 0) {
        v124 = (void *)a2->f0xa0_64;
        v125 = (uint32_t)v121 << 3;
        v126 = 0;
        do {
            *(uint64_u *)(v123 + v126) = *(uint64_u *)(((char *)(v124)) + v126);
            v126 = v126 + 8;
        } while (v125 != v126);
    }
L_b148:
    v128 = a2->f0xb8_16;
    v127 = a1->f0xb8_16;
    if (__builtin_expect(!!(v127 == v128 || a1->f0xba_16 == 0), 0)) {
        v129 = v127;
        v130 = v128;
    } else {
        v131 = a1->f0xb0_64;
        if (v131 == 0) {
            v129 = v127;
            v130 = v128;
        } else {
            sub_144d9c130(v131);
            v129 = a1->f0xb8_16;
            v130 = a2->f0xb8_16;
        }
    }
    if (v129 != v130) {
        a1->f0xb8_16 = v130;
        a1->f0xba_16 = v130;
        if (v130 == 0) {
            a1->f0xb0_64 = 0;
            goto L_b161;
        }
        v132 = sub_144d9c140(4, (uint32_t)v130 << 2);
        a1->f0xb0_64 = v132;
        v130 = a1->f0xb8_16;
    } else {
        v132 = a1->f0xb0_64;
    }
    if (v130 != 0) {
        v133 = (void *)a2->f0xb0_64;
        v134 = (uint32_t)v130 << 2;
        v135 = 0;
        do {
            *(uint32_u *)(v132 + v135) = *(uint32_u *)(((char *)(v133)) + v135);
            v135 = v135 + 4;
        } while (v134 != v135);
    }
L_b161:
    v137 = a2->f0xc8_16;
    v136 = a1->f0xc8_16;
    if (__builtin_expect(!!(v136 == v137 || a1->f0xca_16 == 0), 1)) {
        v138 = v136;
        v139 = v137;
    } else {
        v140 = a1->f0xc0_64;
        if (v140 == 0) {
            v138 = v136;
            v139 = v137;
        } else {
            sub_144d9c130(v140);
            v138 = a1->f0xc8_16;
            v139 = a2->f0xc8_16;
        }
    }
    if (__builtin_expect(!!(v138 != v139), 0)) {
        a1->f0xc8_16 = v139;
        a1->f0xca_16 = v139;
        if (v139 == 0) {
            a1->f0xc0_64 = 0;
            goto L_b168;
        }
        v141 = sub_144d9c140(4, (uint32_t)v139 << 2);
        a1->f0xc0_64 = v141;
        v139 = a1->f0xc8_16;
    } else {
        v141 = a1->f0xc0_64;
    }
    if (v139 != 0) {
        v142 = (void *)a2->f0xc0_64;
        v143 = (uint32_t)v139 << 2;
        v144 = 0;
        do {
            *(uint32_u *)(v141 + v144) = *(uint32_u *)(((char *)(v142)) + v144);
            v144 = v144 + 4;
        } while (v143 != v144);
    }
L_b168:
    v146 = a2->f0xd8_16;
    v145 = a1->f0xd8_16;
    if (__builtin_expect(!!(v145 == v146 || a1->f0xda_16 == 0), 1)) {
        v147 = v145;
        v148 = v146;
    } else {
        v149 = a1->f0xd0_64;
        if (v149 == 0) {
            v147 = v145;
            v148 = v146;
        } else {
            sub_144d9c130(v149);
            v147 = a1->f0xd8_16;
            v148 = a2->f0xd8_16;
        }
    }
    if (__builtin_expect(!!(v147 != v148), 0)) {
        a1->f0xd8_16 = v148;
        a1->f0xda_16 = v148;
        if (v148 == 0) {
            a1->f0xd0_64 = 0;
            goto L_b175;
        }
        v150 = sub_144d9c140(4, (uint32_t)v148 << 2);
        a1->f0xd0_64 = v150;
        v148 = a1->f0xd8_16;
    } else {
        v150 = a1->f0xd0_64;
    }
    if (v148 != 0) {
        v151 = (void *)a2->f0xd0_64;
        v152 = (uint32_t)v148 << 2;
        v153 = 0;
        do {
            *(uint32_u *)(v150 + v153) = *(uint32_u *)(((char *)(v151)) + v153);
            v153 = v153 + 4;
        } while (v152 != v153);
    }
L_b175:
    if (v117) {
        return;
    }
    v154 = a1->f0x98_16;
    if (v154 == a2->f0x98_16) {
        v155 = v154;
        v156 = (struct s_144810310_38 *)a1->f0x90_64;
    } else {
        v157 = a1->f0x9a_16;
        if (v157 != 0) {
            v158 = (struct s_144810310_38 *)a1->f0x90_64;
            v159 = (uint32_t)v157 << 4;
            v160 = 0;
            do {
                v161 = ((char *)((void *)v158)) + v160;
                if (*(uint16_u *)(((char *)(v161)) + 10) == 0) goto continue_b182;
                v162 = *(uint64_u *)v161;
                if (v162 != 0) {
                    sub_144d9c130(v162);
                }
            continue_b182:
                v160 = v160 + 16;
            } while (v159 != v160);
            if (v158 != NULL) {
                sub_144d9c130(((uint64_t)(v158)));
            }
        }
        v163 = a2->f0x98_16;
        if (a1->f0x98_16 != v163) {
            a1->f0x98_16 = v163;
            a1->f0x9a_16 = v163;
            if (v163 == 0) {
                a1->f0x90_64 = 0;
                return;
            }
            v164 = (uint32_t)v163 << 4;
            v156 = (struct s_144810310_38 *)sub_144d9c140(8, v164);
            v165 = 0;
            do {
                v166 = ((char *)((void *)v156)) + v165;
                if (v166 != NULL) {
                    *(uint64_u *)v166 = 0;
                    *(uint32_u *)(((char *)(v166)) + 8) = 0;
                }
                v165 = v165 + 16;
            } while (v164 != v165);
            a1->f0x90_64 = (uint64_t)v156;
            v155 = a1->f0x98_16;
        } else {
            v155 = v163;
            v156 = (struct s_144810310_38 *)a1->f0x90_64;
        }
    }
    if (v155 == 0) {
        return;
    }
    v167 = (struct s_144810310_39 *)a2->f0x90_64;
    v168 = ((uint32_t)v155 << 4) + (uint64_t)v167;
    do {
        if ((void *)v156 == v167) goto continue_b203;
        v170 = v167->f0x8_16;
        v169 = v156->f0x8_16;
        if (__builtin_expect(!!(v169 == v170 || v156->f0xa_16 == 0), 0)) {
            v171 = v169;
            v172 = v170;
        } else {
            v173 = v156->f0x0_64;
            if (v173 == 0) {
                v171 = v169;
                v172 = v170;
            } else {
                sub_144d9c130(v173);
                v171 = v156->f0x8_16;
                v172 = v167->f0x8_16;
            }
        }
        if (v171 != v172) {
            v156->f0x8_16 = v172;
            v156->f0xa_16 = v172;
            if (v172 == 0) {
                v156->f0x0_64 = 0;
                goto continue_b203;
            }
            v174 = sub_144d9c140(4, (uint64_t)((uint32_t)v172 << 2) * 3);
            v156->f0x0_64 = v174;
            v172 = v156->f0x8_16;
        } else {
            v174 = v156->f0x0_64;
        }
        if (v172 == 0) goto continue_b203;
        v175 = (void *)v167->f0x0_64;
        v176 = (uint64_t)((uint32_t)v172 << 2) * 3;
        v177 = 0;
        do {
            v178 = ((char *)(v175)) + v177;
            v179 = (void *)(v174 + v177);
            *(uint32_u *)(((char *)(v179)) + 8) = *(uint32_u *)(((char *)(v178)) + 8);
            *(uint64_u *)v179 = *(uint64_u *)v178;
            v177 = v177 + 12;
        } while (v176 != v177);
    continue_b203:
        v167 = ((struct s_140123730_33 *)(((char *)((void *)v167)) + 16));
        v156 = ((struct s_140123730_33 *)(((char *)((void *)v156)) + 16));
    } while ((uint64_t)v167 != v168);
    return;
}

void sub_144810e50(struct class_14667eb80 *a1)
{
    uint64_t v1, v2, v7, v10, v11, v13, v14, v17, v21, v22, v24, v25, v26, v27, v28;
    struct s_144810e50_32 *v3;
    struct s_144810e50_33 *v4;
    uint32_t v5, v6;
    uint16_t v8, v15, v19;
    void *v9, *v12, *v20, *v23;
    struct s_144810e50_34 *v16, *v18;

    if (a1->f0x68_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = ((struct s_144810e50_32 *)(*(ptr_u *)(a1->f0x60_64 + v1)));
            if (v3 == NULL) goto continue_b8;
            v4 = (struct s_144810e50_33 *)v3->f0x18_64;
            v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v4 == NULL) goto continue_b8;
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b8:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x68_16);
    }
    v7 = a1->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v8 = a1->f0x7a_16;
    v9 = (void *)a1->f0x70_64;
    if (v8 != 0) {
        v10 = (uint64_t)((uint32_t)v8 << 3) * 5;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (*(uint16_u *)(((char *)(v12)) + 34) != 0) {
                v13 = *(uint64_u *)(((char *)(v12)) + 24);
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            }
            if (*(uint16_u *)(((char *)(v12)) + 18) == 0) goto continue_b19;
            v14 = *(uint64_u *)(((char *)(v12)) + 8);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
        continue_b19:
            v11 = v11 + 40;
        } while (v10 != v11);
    }
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v15 = a1->f0x8a_16;
    v16 = (struct s_144810e50_34 *)a1->f0x80_64;
    if (v15 != 0) {
        v17 = ((uint32_t)v15 << 4) + (uint64_t)v16;
        v18 = v16;
        do {
            v19 = v18->f0xa_16;
            if (v19 == 0) goto continue_b32;
            v20 = (void *)v18->f0x0_64;
            v21 = (uint32_t)v19 << 5;
            v22 = 0;
            do {
                v23 = ((char *)(v20)) + v22;
                if (*(uint16_u *)(((char *)(v23)) + 10) == 0) goto continue_b29;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            continue_b29:
                v22 = v22 + 32;
            } while (v21 != v22);
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
        continue_b32:
            v18 = ((struct s_140145b90_0 *)(((char *)((void *)v18)) + 16));
        } while ((uint64_t)v18 != v17);
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    sub_144811170(((struct s_141cc0aa0_0 *)(((char *)((void *)a1)) + 144)));
    v25 = a1->f0xa0_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v26 = a1->f0xb0_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    v27 = a1->f0xc0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    v28 = a1->f0xd0_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    return;
}

struct s_144811080_0 *sub_144811080(struct s_144811080_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    return a1;
}

struct s_1448110a0_0 *sub_1448110a0(struct s_1448110a0_0 *a1, struct s_1448110a0_1 *a2)
{
    uint16_t v1, v3, v7, v9;
    uint64_t v2, v5, v6, v8, v11, v12;
    void *v4, *v10;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a2->f0x10_16;
    if (v1 != 0) {
        a1->f0x10_16 = v1;
        a1->f0x12_16 = v1;
        v2 = sub_144d9c140(4, (uint32_t)v1 << 3);
        a1->f0x8_64 = v2;
        v3 = a1->f0x10_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x8_64;
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                *(uint64_u *)(v2 + v6) = *(uint64_u *)(((char *)(v4)) + v6);
                v6 = v6 + 8;
            } while (v5 != v6);
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v7 = a2->f0x20_16;
    if (v7 != 0) {
        a1->f0x20_16 = v7;
        a1->f0x22_16 = v7;
        v8 = sub_144d9c140(4, (uint32_t)v7 << 3);
        a1->f0x18_64 = v8;
        v9 = a1->f0x20_16;
        if (v9 != 0) {
            v10 = (void *)a2->f0x18_64;
            v11 = (uint32_t)v9 << 3;
            v12 = 0;
            do {
                *(uint64_u *)(v8 + v12) = *(uint64_u *)(((char *)(v10)) + v12);
                v12 = v12 + 8;
            } while (v11 != v12);
        }
    }
    return a1;
}

void sub_144811170(struct s_144811170_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

uint64_t class_14667eb80::vf2()
{
    sub_144810e50(this);
    return ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->vf2();
}

int32_t class_14667eb80::vf40()
{
    uint16_t v1, v15;
    void *v2, *v16;
    uint64_t v3, v4, v5, v10, v11, v13, v17, v18, v19, v21;
    int64_t v6, v8, v12, v14, v20, v22;
    int32_t v7, v9;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    local_54 = (uint32_t)((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->vf40();
    v1 = this->f0x68_16;
    *(uint32_u *)local_50 = v1;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            *(uint64_u *)local_50 = *(uint64_u *)(((char *)(v2)) + v4 + 8);
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 8);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    local_48 = this->f0x78_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    if ((int32_t)local_48 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            *(uint32_u *)local_50 = (uint32_t)sub_144811630(((struct s_144811630_0 *)(this->f0x70_64 + v5)));
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
            v6 = v6 + 1;
            v5 = v5 + 40;
        } while (v6 < (int32_t)local_48);
    }
    local_44 = this->f0x88_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_44)), 4);
    v7 = local_44;
    if (v7 >= 1) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = this->f0x80_64 + (v8 << 4);
            local_48 = *(uint16_u *)(v10 + 8);
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_48)), 4);
            if ((int32_t)local_48 < 1) goto continue_b12;
            v11 = 0;
            v12 = 0;
            do {
                *(uint32_u *)local_50 = (uint32_t)sub_144811700(((struct s_144811700_0 *)(*(uint64_u *)v10 + v11)));
                sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
                v12 = v12 + 1;
                v11 = v11 + 32;
            } while (v12 < (int32_t)local_48);
            v9 = local_44;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    *(uint32_u *)local_50 = (uint32_t)sub_1448117b0(((struct s_140040120_33 *)(((char *)((void *)this)) + 144)));
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    local_48 = this->f0xa8_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    if ((int32_t)local_48 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            *(uint32_u *)local_50 = (uint32_t)sub_1448091b0(((struct s_1453de3f0_1 *)(this->f0xa0_64 + v13)));
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
            v14 = v14 + 1;
            v13 = v13 + 8;
        } while (v14 < (int32_t)local_48);
    }
    v15 = this->f0xb8_16;
    if (v15 != 0) {
        v16 = (void *)this->f0xb0_64;
        v17 = (uint32_t)v15 << 2;
        v18 = 0;
        do {
            *(uint32_u *)local_50 = *(uint32_u *)(((char *)(v16)) + v18);
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
            v18 = v18 + 4;
        } while (v17 != v18);
    }
    *(uint32_u *)local_50 = this->f0xc8_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    if (*(int32_u *)local_50 >= 1) {
        v19 = 0;
        v20 = 0;
        do {
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(this->f0xc0_64 + v19)), 4);
            v20 = v20 + 1;
            v19 = v19 + 4;
        } while (v20 < *(int32_u *)local_50);
    }
    *(uint32_u *)local_50 = this->f0xd8_16;
    sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(local_50)), 4);
    if (*(int32_u *)local_50 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            sub_144809190(&local_54, ((struct s_1453de3f0_1 *)(this->f0xd0_64 + v21)), 4);
            v22 = v22 + 1;
            v21 = v21 + 4;
        } while (v22 < *(int32_u *)local_50);
    }
    return local_54;
}

int32_t class_14667e7c0::vf40()
{
    struct class_14667e7c0 *self = this;
    int8_t v1;
    uint16_t v2;
    uint32_t v3;
    bool v4;
    struct s_1453de3f0_1 *v5;
    struct s_1440ae8d0_0 *v6;
    uint32_t local_40;
    uint32_t local_3c;

    local_40 = 0;
    local_3c = self->f0x58_32;
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
    v1 = self->f0x3f_8;
    v2 = self->f0x38_16;
    v3 = (uint32_t)(uint8_t)v1 & 0x7f;
    v4 = v1 < 0;
    local_3c = v4 ? v3 : (uint32_t)v2;
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
    v5 = (struct s_1453de3f0_1 *)self->f0x30_64;
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(v4 ? (uint64_t)&self->f0x30_64 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb))), v4 ? (uint64_t)v3 : (uint64_t)v2);
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(((char *)((void *)self)) + 92)), 1);
    v6 = (struct s_1440ae8d0_0 *)self->f0x20_64;
    if (v6 != NULL) {
        local_3c = (uint32_t)sub_1440ae8d0(((struct class_1465a28b0 *)(v6)));
        sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(&local_3c)), 4);
    }
    sub_144809190(&local_40, ((struct s_1453de3f0_1 *)(((char *)((void *)self)) + 84)), 4);
    return local_40;
}

int32_t sub_144811630(struct s_144811630_0 *a1)
{
    uint16_t v1, v4;
    struct s_1453de3f0_1 *v2;
    void *v3, *v6;
    struct s_1453de3f0_1 *v5;
    uint32_t local_24;

    local_24 = 0;
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(a1)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 4);
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)a1->f0x8_64;
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        do {
            sub_144809190(&local_24, v2, 4);
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 4)), 4);
            v2 = ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 8));
        } while (v2 != v3);
    }
    v4 = a1->f0x20_16;
    if (v4 != 0) {
        v5 = (struct s_1453de3f0_1 *)a1->f0x18_64;
        v6 = ((char *)((void *)v5)) + ((uint64_t)v4 << 3);
        do {
            sub_144809190(&local_24, v5, 4);
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)v5)) + 4)), 4);
            v5 = ((struct s_1453de3f0_1 *)(((char *)((void *)v5)) + 8));
        } while (v5 != v6);
    }
    return local_24;
}

int32_t sub_144811700(struct s_144811700_0 *a1)
{
    uint16_t v1;
    struct s_1453de3f0_1 *v2;
    void *v3;
    uint32_t local_24;

    local_24 = 0;
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (struct s_1453de3f0_1 *)a1->f0x0_64;
        v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
        do {
            sub_144809190(&local_24, v2, 4);
            sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 4)), 4);
            v2 = ((struct s_1453de3f0_1 *)(((char *)((void *)v2)) + 8));
        } while (v2 != v3);
    }
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 16)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 20)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 24)), 4);
    sub_144809190(&local_24, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 28)), 4);
    return local_24;
}

int32_t sub_1448117b0(struct s_1448117b0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2, v6;
    uint64_t v4, v5;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    local_4c = 0;
    local_48 = a1->f0x8_16;
    sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_48)), 4);
    v1 = local_48;
    if (v1 < 1) {
        return local_4c;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + (v2 << 4);
        local_50 = *(uint16_u *)(v4 + 8);
        sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_50)), 4);
        if ((int32_t)local_50 < 1) goto continue_b6;
        v5 = 0;
        v6 = 0;
        do {
            local_44 = (uint32_t)sub_144811890(((struct s_1453de3f0_1 *)(*(uint64_u *)v4 + v5)));
            sub_144809190(&local_4c, ((struct s_1453de3f0_1 *)(&local_44)), 4);
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v6 < (int32_t)local_50);
        v3 = local_48;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return local_4c;
}

int32_t sub_144811890(struct s_1453de3f0_1 *a1)
{
    uint32_t local_14;

    local_14 = 0;
    sub_144809190(&local_14, a1, 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 4)), 4);
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 8)), 4);
    return local_14;
}

uint64_t class_14667e7c0::vf2()
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    bool v4;

    v1 = sub_1440a5780(((void *)(this->f0x20_64)));
    v2 = this->f0x3f_8;
    v3 = (void *)((v1 & 0xffffffffffffff00) | (uint8_t)v2);
    v4 = v2 < 0;
    if (v4 || this->f0x3a_16 != 0) {
        if (v4) {
            this->f0x3f_8 = 128;
            v3 = ((char *)((void *)this)) + 48;
            *(uint8_t *)v3 = 0;
        } else {
            this->f0x38_16 = 0;
            v3 = (void *)this->f0x30_64;
            if (v3 != NULL) {
                *(uint8_t *)v3 = 0;
            }
        }
    }
    this->f0x50_64 = 0;
    this->f0x5c_8 = 0;
    return (uint64_t)v3;
}

int8_t sub_144811950(struct s_144811950_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v8;
    uint32_t v2;
    struct s_144811950_32 *v3;
    uint64_t v4, v5, v6, v9, v11;
    uint8_t v7;
    float v10, v12;

    v1 = (void *)a5;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144811950_32 *)a1->f0x8_64;
    if (v3->f0x4_16 != a2) {
        v4 = (uint64_t)v2 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                return 0;
            }
            v6 = v5 + 1;
            if (*(uint16_u *)(((char *)((void *)v3)) + (v5 << 3) + 12) != a2) {
                v5 = v6;
            } else {
                break;
            }
        }
        v7 = v6 < v2;
    } else {
        v6 = 0;
        v7 = 1;
    }
    *(uint32_u *)v1 = 0;
    if (a4 == 0) {
        return v7;
    }
    v8 = *(ptr_u *)(a1->f0x18_64 + (v6 << 4) + 8);
    v9 = 0;
    v10 = 0.0f;
    do {
        v11 = v9 << 2;
        v12 = f32_fma(*(float_u *)(((char *)(v8)) + v11), *(float_u *)(((char *)(a3)) + v11), v10);
        v9 = v9 + 1;
        *(float_u *)v1 = v12;
        v10 = v12;
    } while (a4 != v9);
    return v7;
}

void sub_1448119e0(struct s_1448119e0_0 *a1, uint32_t a2, struct s_1448119e0_2 *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1);
    if (v1 != 0) {
        if (a1->f0x18_16 == 0) {
            if (__builtin_expect(!!(v1 - 1 >= a2), 0)) {
                v2 = a2;
                VCALL(a1, 9)(a1, v2, a3); return;
            }
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                if (*(uint16_u *)(((char *)(v3)) + (v4 << 3) + 4) == a2) {
                    v2 = v4;
                    VCALL(a1, 9)(a1, v2, a3); return;
                }
                v4 = v4 + 1;
            } while (v1 != v4);
        }
    }
    v5 = a3->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

void sub_144811a70(struct class_14667eb80 *a1, struct s_144811a70_1 *a2, void *a3, int32_t a4)
{
    struct s_144811a70_32 *v1;
    uint64_t v2, v4, v10, v11, v14, v24, v27, v33;
    struct s_144811a70_33 *v3;
    uint32_t v5, v6, v7, v8, v13, v16, v17, v18, v20, v28, v36;
    uint8_t v9;
    struct s_140092760_0 *v12;
    struct s_144811a70_34 *v15;
    struct s_140092760_0 *v19;
    struct s_144811a70_38 *v21;
    int32_t v22, v23, v30, v31, v32, v37, v38;
    int64_t v25, v26;
    struct s_144811a70_36 *v29;
    void *v34;
    struct s_140014c20_0 *v35;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[12];
    uint8_t local_a0[40];
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_144811a70_32 *)a1->f0x20_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_144811a70_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
        v6 = 0x3f800000;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (v4 << 3) + (v4 << 6);
        for (;;) {
            if (v3->f0x40_32 == 0x3d60e870) break;
            if (v10 == 72) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                goto L_b31;
            }
            v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
            v10 = v10 - 72;
        }
        *(ptr_u *)&local_c8[8] = a1;
        *(ptr_u *)&local_ac[4] = a3;
        local_d0 = 0x3f800000;
        *(uint32_u *)local_ac = 0;
        local_b0 = 0;
        local_d1 = 0;
        sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v3, 0xf40abdb1))));
        sub_144debee0(((struct s_140014c20_0 *)(local_60)), local_ac);
        sub_1400f2130(&local_60, ((void *)(sub_144d9e2f0(v3, 0x51114bfd))));
        sub_144debee0(((struct s_140014c20_0 *)(local_60)), &local_b0);
        sub_144debac0(&local_68, ((void *)(sub_144d9e2f0(v3, 0x32e3da94))));
        sub_1453d3ca0(((struct s_140003a10_33 *)(local_68)), &local_d1);
        sub_1400f2130(&local_60, ((void *)(sub_144d9e2f0(v3, 0x49ba799a))));
        v11 = sub_144debee0(((struct s_140014c20_0 *)(local_60)), &local_d0);
        if (__builtin_expect(!!(a4 < 0 || (uint8_t)v11 != 0), 0)) {
            v5 = 0;
        } else {
            local_cc = 0;
            sub_140092750(&local_70, sub_144d9e2f0(v3, 0x6097f63c));
            v12 = (struct s_140092760_0 *)local_70;
            if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v12))) != 0) {
                *(uint32_u *)local_a0 = 0;
                sub_140092760(v12, local_a0);
                v13 = *(uint32_u *)local_a0;
                if (v13 != 0) {
                    v14 = sub_144f99480(((struct s_140a310b0_32 *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 32))), v13, local_c8, 12);
                    v15 = ((struct s_144811a70_34 *)(*(ptr_u *)&local_ac[4]));
                    if ((uint8_t)v14 != 0) {
                        v16 = *(uint32_u *)local_c8;
                        if ((*(uint32_u *)(((char *)((void *)v15)) + ((uint64_t)(v16 >> 5) << 2) + 16) >> (v16 & 0x1f)) & 1) {
                            v17 = *(uint32_u *)(v15->f0x8_64 + ((uint64_t)v16 << 4));
                            local_cc = v17;
                            if (v17 != 0) {
                                v18 = v17;
                                goto L_b14;
                            }
                        }
                    }
                }
            }
            sub_140092750(local_a0, sub_144d9e2f0(v3, 0x6d16f623));
            v19 = ((struct s_140014c20_0 *)(*(ptr_u *)local_a0));
            if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v19))) != 0) {
                sub_140092760(v19, &local_cc);
                v20 = local_cc;
                if (v20 != 0) {
                    v18 = v20;
                    goto L_b14;
                }
            }
            v11 = sub_144d9e2f0(v3, 0x10ae3d54);
            if (v11 == 0) {
                v5 = 0;
                goto L_b30;
            }
            sub_140092750(local_c8, v11);
            sub_140014c20(((struct s_140014c20_0 *)(*(uint64_u *)local_c8)), &local_78, 0);
            *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 96) + ((uint64_t)(uint32_t)a4 << 4)) + 64);
            *(uint64_u *)&local_a0[8] = 0xffffffff;
            *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_a0[24] = 0;
            *(uint64_u *)&local_a0[32] = 0xbf800000bf800000;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
            v21 = ((struct s_140014650_34 *)(*(ptr_u *)local_a0));
            v22 = *(uint32_u *)&local_a0[8];
            v23 = v21->f0x1c_32 & 0x7fffffff;
            if (((v22 >= v23) | (v22 < *(int32_u *)&local_a0[16])) != 0) {
                v11 = (uint32_t)v22;
                v5 = 0;
                goto L_b30;
            }
            v24 = v21->f0x20_64;
            if (((v24 == 0xffffffffffffffe0 - (uint64_t)v21) | (v24 == 1)) != 0) {
                v11 = (uint32_t)v22;
                v5 = 0;
                goto L_b30;
            }
            v25 = (int32_t)(v22 + *(uint32_u *)&local_a0[12]);
            v26 = v25 / (uint32_t)v23;
            if ((int32_t)v26 != v26) __trap("de");
            v11 = (uint64_t)(uint32_t)(v25 % (uint32_t)v23) * 80;
            v27 = v11 + (v24 + (uint64_t)&v21->f0x20_64);
            v28 = *(uint32_u *)(v27 + 76);
            v5 = *(uint32_u *)(v27 + 72);
            local_d0 = v28;
            goto L_b30;
        L_b14:
            *(uint64_u *)local_a0 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_c8[8] + 96) + ((uint64_t)(uint32_t)a4 << 4)) + 64);
            *(uint64_u *)&local_a0[8] = 0xffffffff;
            *(uint64_u *)&local_a0[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_a0[24] = 0;
            *(uint64_u *)&local_a0[32] = 0xbf800000bf800000;
            local_78 = 0x886aa4e;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a0)));
            v29 = ((struct s_144811a70_36 *)(*(ptr_u *)local_a0));
            v30 = *(uint32_u *)&local_a0[8];
            v31 = v29->f0x1c_32 & 0x7fffffff;
            if (((v30 >= v31) | (v30 < *(int32_u *)&local_a0[16])) != 0) {
                v11 = (uint32_t)v30;
                v5 = 0;
            } else {
                v11 = (uint32_t)v30;
                v32 = v31;
                for (;;) {
                    v33 = v29->f0x20_64;
                    if (v33 == 1 || v33 == 0xffffffffffffffe0 - (uint64_t)v29) {
                        v5 = 0;
                        break;
                    }
                    v34 = ((char *)((void *)v29)) + 32 + v33 + (uint64_t)(uint32_t)((int32_t)((uint32_t)v11 + *(uint32_u *)&local_a0[12]) % v32) * 80;
                    sub_140092750(local_c8, sub_144d9e2f0(((struct s_1400525e0_35 *)(v34)), 0x41d95d7f));
                    v35 = ((struct s_140014c20_0 *)(*(ptr_u *)local_c8));
                    if ((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v35))) != 0) {
                        ((int8_t (*)(FD_ANYARGS))sub_140014c20)(v35, &local_b4, 0,   &v11);
                        if (v18 == local_b4) {
                            v36 = *(uint32_u *)(((char *)(v34)) + 76);
                            v5 = *(uint32_u *)(((char *)(v34)) + 72);
                            local_d0 = v36;
                            break;
                        }
                    }
                    sub_14549f490(((struct s_14549f490_0 *)(local_a0)));
                    v37 = *(uint32_u *)&local_a0[8];
                    if (v37 < *(int32_u *)&local_a0[16]) {
                        v11 = (uint32_t)v37;
                        v5 = 0;
                        break;
                    }
                    v29 = ((struct s_144811a70_36 *)(*(ptr_u *)local_a0));
                    v38 = v29->f0x1c_32 & 0x7fffffff;
                    if (v37 >= v38) {
                        v11 = (uint32_t)v37;
                        v5 = 0;
                        break;
                    }
                    v11 = (uint32_t)v37;
                    v32 = v38;
                }
            }
        }
    L_b30:
        v6 = local_d0;
        v7 = *(uint32_u *)local_ac;
        v8 = local_b0;
        v9 = local_d1;
    }
L_b31:
    a2->f0x0_32 = v5;
    a2->f0x4_32 = v6;
    a2->f0x8_32 = v7;
    a2->f0xc_32 = v8;
    a2->f0x10_8 = v9;
    return;
}

void *sub_144811f50(void *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    return a1;
}

void sub_144811f70(struct s_144811f70_0 *a1, uint64_t a2, float a3, uint128_t a4)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v7;
    int32_t v5, v6;
    int64_t v8;
    uint32_t v9, v10;

    v1 = a2;
    if (__builtin_expect(!!(!(a3 >= 0.0f)), 0)) {
        v2 = 0;
    } else if ((uint16_t)a2 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v2 = (uint16_t)a2;
        v3 = 0;
        while (a3 > *(float_u *)(((char *)((void *)a1)) + (v3 << 3) + 4)) {
            v3 = v3 + 1;
            if (v2 == v3) goto L_b8;
        }
        v2 = (uint32_t)v3;
    }
L_b8:
    v4 = v1;
    v5 = v4 - 1;
    v6 = (int32_t)v2 < v5 ? (uint32_t)v2 : (uint32_t)v5;
    if (!(*(float_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v6 << 3)) > as_f32((uint32_t)a4))) {
        v7 = (uint32_t)v6;
        v8 = (uint32_t)(v6 + 1);
        for (;;) {
            if ((int32_t)v7 < 1) {
                return;
            }
            v8 = (uint32_t)v8 - 1;
            if (*(float_u *)(((char *)((void *)a1)) + (v7 << 3) - 8) - as_f32((uint32_t)a4) >= 0.0f) {
                sub_14082c250(a1, (uint16_t)a2, a4, v8); return;
            }
            v7 = v7 - 1;
        }
    }
    v9 = v6;
    for (;;) {
        if (0.0f >= *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 3)) - as_f32((uint32_t)a4)) break;
        v10 = v9 + 1;
        if (v10 >= v1) {
            v9 = v4;
            break;
        }
        v9 = v10;
    }
    if ((int32_t)v9 <= 0) {
        return;
    }
    v8 = v9;
    sub_14082c250(a1, (uint16_t)a2, a4, v8); return;
}

void sub_144812030(uint64_t a1, struct s_144812030_1 *a2, float a3, uint128_t a4)
{
    uint64_t v1, v2;
    int32_t v3;
    int64_t v4, v5, v6, v7;

    if ((((int32_t)a1 > 0) & (a3 >= 0.0f)) != 1) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a1;
        v1 = 0;
        while (a3 > *(float_u *)(((char *)((void *)a2)) + (v1 << 3) + 4)) {
            v1 = v1 + 1;
            if (v2 == v1) {
                v1 = v2;
                break;
            }
        }
    }
    v4 = (int32_t)v1;
    v3 = a1 - 1;
    v5 = (int32_t)a1;
    v6 = v5 - 1;
    v7 = v6 < v4 ? v6 : v4;
    if (!(as_f32((uint32_t)a4) > *(float_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)((int32_t)v1 < v3 ? (uint32_t)v1 : (uint32_t)v3) << 3)))) {
        for (;;) {
            if (v7 < 1) {
                return;
            }
            if (!(0.0f >= *(float_u *)(((char *)((void *)a2)) + (v7 << 3) - 8) - as_f32((uint32_t)a4))) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
        v7 = (uint32_t)v7;
    } else {
        while (!(*(float_u *)(((char *)((void *)a2)) + (v7 << 3)) - as_f32((uint32_t)a4) >= 0.0f)) {
            v7 = v7 + 1;
            if (v7 >= v5) {
                v7 = (uint32_t)a1;
                break;
            }
        }
        if ((int32_t)v7 <= 0) {
            return;
        }
    }
    sub_140cfac00((uint32_t)a1, a2, a4, v7); return;
}

void sub_1448120e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v27, v37, v60, v62, v68, v69, v70, v79, v96, v107, v170, v175;
    void *v2, *v7, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v22, *v24, *v32, *v33, *v34, *v35,
        *v36, *v39, *v41, *v42, *v43, *v44, *v50, *v52, *v54, *v56, *v58, *v59, *v65, *v67, *v71, *v73,
        *v75, *v77, *v82, *v83, *v85, *v86, *v88, *v90, *v91, *v93, *v94, *v99, *v100, *v102, *v104, *v106,
        *v109, *v110, *v116, *v118, *v121, *v123, *v124, *v126, *v127, *v128, *v129, *v130, *v134, *v136,
        *v137, *v140, *v142, *v144, *v146, *v148, *v150, *v152, *v154, *v155, *v157, *v158, *v159, *v161,
        *v163, *v165, *v167, *v168, *v169, *v174, *v176, *v177;
    uint64_t v3, v5, v10, v11, v17, v26, v28, v29, v30, v31, v38, v45;
    uint32_t v8, v9, v19, v23, v25, v40, v46, v47, v48, v49, v51, v53, v55, v57, v61, v63, v64, v66, v72,
        v74, v76, v78, v80, v81, v84, v87, v89, v92, v95, v97, v98, v101, v103, v105, v108, v111, v112,
        v114, v115, v117, v119, v120, v122, v125, v131, v132, v133, v135, v138, v139, v141, v143, v145,
        v147, v149, v151, v153, v156, v160, v162, v164, v166, v171, v172, v173;
    bool v113;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)(a1)) + (v3 << 3);
                    v8 = *(uint32_u *)(((char *)(v7)) - 4);
                    v9 = *(uint32_u *)(((char *)(v7)) - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = ((char *)(a1)) + (v11 << 4);
                            if (*(uint32_u *)(((char *)(v12)) + 16) < *(uint32_u *)(((char *)(v12)) + 8)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            v13 = ((char *)(a1)) + (v10 << 3);
                            v14 = ((char *)(a1)) + (v11 << 3);
                            *(uint32_u *)v14 = *(uint32_u *)v13;
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v13)) + 4);
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        v15 = ((char *)(a1)) + (v1 & 0xfffffffffffffff8);
                        v16 = ((char *)(a1)) + (v5 << 3);
                        *(uint32_u *)v16 = *(uint32_u *)(((char *)(v15)) - 8);
                        *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)(((char *)(v15)) - 4);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v17 = (v10 - 1) >> 1;
                            v18 = ((char *)(a1)) + (v17 << 3);
                            v19 = *(uint32_u *)v18;
                            if (v19 >= v9) break;
                            v20 = ((char *)(a1)) + (v10 << 3);
                            *(uint32_u *)v20 = v19;
                            *(uint32_u *)(((char *)(v20)) + 4) = *(uint32_u *)(((char *)(v18)) + 4);
                            if (v17 < v3) {
                                v10 = v17;
                                break;
                            }
                            v10 = v17;
                        }
                    }
                    v21 = ((char *)(a1)) + (v10 << 3);
                    *(uint32_u *)v21 = v9;
                    *(uint32_u *)(((char *)(v21)) + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v22 = ((char *)(a2)) - 8;
                    v23 = *(uint32_u *)v22;
                    v24 = ((char *)(a2)) - 4;
                    v25 = *(uint32_u *)v24;
                    *(uint32_u *)v22 = *(uint32_u *)a1;
                    *(uint32_u *)v24 = *(uint32_u *)(((char *)(a1)) + 4);
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = v26 >> 3;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = ((char *)(a1)) + (v31 << 4);
                            if (*(uint32_u *)(((char *)(v32)) + 16) < *(uint32_u *)(((char *)(v32)) + 8)) {
                                v30 = (v31 << 1) + 1;
                            } else {
                                v30 = (v31 << 1) + 2;
                            }
                            v33 = ((char *)(a1)) + (v30 << 3);
                            v34 = ((char *)(a1)) + (v31 << 3);
                            *(uint32_u *)v34 = *(uint32_u *)v33;
                            *(uint32_u *)(((char *)(v34)) + 4) = *(uint32_u *)(((char *)(v33)) + 4);
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v26 & 8) == 0 && v30 == v29) {
                        v35 = ((char *)(a1)) + (v27 << 3);
                        v36 = ((char *)(a1)) + (v29 << 3);
                        *(uint32_u *)v36 = *(uint32_u *)(((char *)(v35)) - 8);
                        *(uint32_u *)(((char *)(v36)) + 4) = *(uint32_u *)(((char *)(v35)) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b127;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)(a1)) + (v38 << 3);
                        v40 = *(uint32_u *)v39;
                        if (v40 >= v23) break;
                        v41 = ((char *)(a1)) + (v30 << 3);
                        *(uint32_u *)v41 = v40;
                        *(uint32_u *)(((char *)(v41)) + 4) = *(uint32_u *)(((char *)(v39)) + 4);
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b127:
                    v42 = ((char *)(a1)) + (v30 << 3);
                    *(uint32_u *)v42 = v23;
                    *(uint32_u *)(((char *)(v42)) + 4) = v25;
                    if (v26 <= 8) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v43 = ((char *)(a2)) - 8;
            v44 = ((char *)(a1)) + (v3 << 3);
            v45 = (int64_t)((uint64_t)v43 - (uint64_t)a1) >> 3;
            if (v45 < 41) {
                v46 = *(uint32_u *)v44;
                v47 = *(uint32_u *)a1;
                if (v46 >= v47) {
                    v48 = v46;
                    v49 = v47;
                } else {
                    *(uint32_u *)v44 = v47;
                    *(uint32_u *)a1 = v46;
                    v50 = ((char *)(v44)) + 4;
                    v51 = *(uint32_u *)v50;
                    v52 = ((char *)(a1)) + 4;
                    *(uint32_u *)v52 = v51;
                    *(uint32_u *)v50 = *(uint32_u *)v52;
                    v48 = *(uint32_u *)v44;
                    v49 = v46;
                }
                v53 = *(uint32_u *)v43;
                if (v53 >= v48) {
                    v54 = v44;
                    goto L_b38;
                }
                if (v43 == v44) {
                    v55 = v48;
                } else {
                    *(uint32_u *)v43 = v48;
                    *(uint32_u *)v44 = v53;
                    v56 = ((char *)(a2)) - 4;
                    v57 = *(uint32_u *)v56;
                    v58 = ((char *)(v44)) + 4;
                    *(uint32_u *)v58 = v57;
                    *(uint32_u *)v56 = *(uint32_u *)v58;
                    v55 = v53;
                    v49 = *(uint32_u *)a1;
                }
                if (v55 >= v49) {
                    v54 = v44;
                    goto L_b38;
                }
                *(uint32_u *)v44 = v49;
                *(uint32_u *)a1 = v55;
                v59 = a1;
            } else {
                v60 = v45 + 1;
                v61 = *(uint32_u *)a1;
                v62 = v60 & 0xfffffffffffffff8;
                v59 = ((char *)(a1)) + v62;
                v63 = *(uint32_u *)v59;
                if (v63 >= v61) {
                    v64 = v63;
                } else {
                    *(uint32_u *)v59 = v61;
                    *(uint32_u *)a1 = v63;
                    v65 = ((char *)(v59)) + 4;
                    v66 = *(uint32_u *)v65;
                    v67 = ((char *)(a1)) + 4;
                    *(uint32_u *)v67 = v66;
                    *(uint32_u *)v65 = *(uint32_u *)v67;
                    v64 = *(uint32_u *)v59;
                }
                v68 = v60 >> 3;
                v69 = v68 << 1;
                v70 = v68 << 4;
                v71 = ((char *)(a1)) + v70;
                v72 = *(uint32_u *)v71;
                if (v72 < v64) {
                    *(uint32_u *)v71 = v64;
                    *(uint32_u *)v59 = v72;
                    v73 = ((char *)(v71)) + 4;
                    v74 = *(uint32_u *)v73;
                    v75 = ((char *)(v59)) + 4;
                    *(uint32_u *)v73 = *(uint32_u *)v75;
                    *(uint32_u *)v75 = v74;
                    v76 = *(uint32_u *)a1;
                    if (v72 < v76) {
                        *(uint32_u *)v59 = v76;
                        *(uint32_u *)a1 = v72;
                        v77 = ((char *)(a1)) + 4;
                        *(uint32_u *)v75 = *(uint32_u *)v77;
                        *(uint32_u *)v77 = v74;
                    }
                }
                v78 = *(uint32_u *)v44;
                v79 = -v68;
                v80 = *(uint32_u *)(((char *)(v44)) - v62);
                if (v78 >= v80) {
                    v81 = v78;
                } else {
                    *(uint32_u *)v44 = v80;
                    v82 = ((char *)(v44)) + (v79 << 3);
                    *(uint32_u *)v82 = v78;
                    v83 = ((char *)(v44)) + 4;
                    v84 = *(uint32_u *)v83;
                    v85 = ((char *)(v82)) + 4;
                    *(uint32_u *)v83 = *(uint32_u *)v85;
                    *(uint32_u *)v85 = v84;
                    v81 = *(uint32_u *)v44;
                }
                v86 = ((char *)(v44)) + v62;
                v87 = *(uint32_u *)v86;
                if (v87 < v81) {
                    *(uint32_u *)v86 = v81;
                    *(uint32_u *)v44 = v87;
                    v88 = ((char *)(v86)) + 4;
                    v89 = *(uint32_u *)v88;
                    v90 = ((char *)(v44)) + 4;
                    *(uint32_u *)v88 = *(uint32_u *)v90;
                    *(uint32_u *)v90 = v89;
                    v91 = ((char *)(v44)) + (v79 << 3);
                    v92 = *(uint32_u *)v91;
                    if (v87 < v92) {
                        *(uint32_u *)v44 = v92;
                        *(uint32_u *)v91 = v87;
                        v93 = ((char *)(v91)) + 4;
                        *(uint32_u *)v90 = *(uint32_u *)v93;
                        *(uint32_u *)v93 = v89;
                    }
                }
                v94 = ((char *)(v43)) + (v79 << 3);
                v95 = *(uint32_u *)v94;
                v96 = -v69;
                v97 = *(uint32_u *)(((char *)(v43)) - v70);
                if (v95 >= v97) {
                    v98 = v95;
                } else {
                    *(uint32_u *)v94 = v97;
                    v99 = ((char *)(v43)) + (v96 << 3);
                    *(uint32_u *)v99 = v95;
                    v100 = ((char *)(v94)) + 4;
                    v101 = *(uint32_u *)v100;
                    v102 = ((char *)(v99)) + 4;
                    *(uint32_u *)v100 = *(uint32_u *)v102;
                    v98 = *(uint32_u *)v94;
                    *(uint32_u *)v102 = v101;
                }
                v103 = *(uint32_u *)v43;
                if (v103 < v98) {
                    *(uint32_u *)v43 = v98;
                    *(uint32_u *)v94 = v103;
                    v104 = ((char *)(a2)) - 4;
                    v105 = *(uint32_u *)v104;
                    v106 = ((char *)(v94)) + 4;
                    *(uint32_u *)v104 = *(uint32_u *)v106;
                    *(uint32_u *)v106 = v105;
                    v107 = v96 << 3;
                    v108 = *(uint32_u *)(((char *)(a2)) + v107 - 8);
                    if (v103 < v108) {
                        *(uint32_u *)v94 = v108;
                        v109 = ((char *)(v43)) + v107;
                        *(uint32_u *)v109 = v103;
                        v110 = ((char *)(v109)) + 4;
                        *(uint32_u *)v110 = v105;
                        *(uint32_u *)v106 = *(uint32_u *)v110;
                    }
                }
                v111 = *(uint32_u *)v44;
                v112 = *(uint32_u *)v59;
                v113 = v68 == (uint64_t)v3;
                if (v113 || v111 >= v112) {
                    v114 = v111;
                    v115 = v112;
                } else {
                    *(uint32_u *)v44 = v112;
                    *(uint32_u *)v59 = v111;
                    v116 = ((char *)(v44)) + 4;
                    v117 = *(uint32_u *)v116;
                    v118 = ((char *)(v59)) + 4;
                    *(uint32_u *)v116 = *(uint32_u *)v118;
                    *(uint32_u *)v118 = v117;
                    v114 = *(uint32_u *)v44;
                    v115 = v111;
                }
                v119 = *(uint32_u *)v94;
                if (__builtin_expect(!!(v119 >= v114), 0)) {
                    v54 = v44;
                    goto L_b38;
                }
                if (v94 == v44) {
                    v120 = v114;
                } else {
                    *(uint32_u *)v94 = v114;
                    *(uint32_u *)v44 = v119;
                    v121 = ((char *)(v94)) + 4;
                    v122 = *(uint32_u *)v121;
                    v123 = ((char *)(v44)) + 4;
                    *(uint32_u *)v123 = v122;
                    *(uint32_u *)v121 = *(uint32_u *)v123;
                    v120 = v119;
                    v115 = *(uint32_u *)v59;
                }
                if (v113) {
                    v54 = v44;
                    goto L_b38;
                }
                if (v120 >= v115) {
                    v54 = v44;
                    goto L_b38;
                }
                *(uint32_u *)v44 = v115;
                *(uint32_u *)v59 = v120;
            }
            v124 = ((char *)(v44)) + 4;
            v125 = *(uint32_u *)v124;
            v126 = ((char *)(v59)) + 4;
            *(uint32_u *)v124 = *(uint32_u *)v126;
            *(uint32_u *)v126 = v125;
            v54 = v44;
        L_b38:
            while ((uint64_t)v54 > (uint64_t)a1) {
                v127 = ((char *)(v54)) - 8;
                if (*(uint32_u *)v54 != *(uint32_u *)v127) break;
                v54 = v127;
            }
            v128 = ((char *)(v44)) + 8;
            while ((uint64_t)v128 < (uint64_t)a2) {
                if (*(uint32_u *)v54 != *(uint32_u *)v128) break;
                v128 = ((char *)(v128)) + 8;
            }
            v129 = v128;
            v130 = v54;
            for (;;) {
                for (; (uint64_t)v129 < (uint64_t)a2; v129 = ((void *)((uint64_t)v129 + 8))) {
                    v131 = *(uint32_u *)v54;
                    v132 = *(uint32_u *)v129;
                    if (v131 < v132) continue;
                    if (v131 > v132) break;
                    if (v129 != v128) {
                        v133 = *(uint32_u *)v128;
                        *(uint32_u *)v128 = v132;
                        *(uint32_u *)v129 = v133;
                        v134 = ((char *)(v128)) + 4;
                        v135 = *(uint32_u *)v134;
                        v136 = ((char *)(v129)) + 4;
                        *(uint32_u *)v134 = *(uint32_u *)v136;
                        *(uint32_u *)v136 = v135;
                    }
                    v128 = ((char *)(v128)) + 8;
                }
                if ((uint64_t)v130 <= (uint64_t)a1) {
                    v137 = v130;
                } else {
                    do {
                        v137 = ((char *)(v130)) - 8;
                        v138 = *(uint32_u *)v137;
                        v139 = *(uint32_u *)v54;
                        if (v138 >= v139) {
                            if (v138 > v139) {
                                v137 = v130;
                                goto L_b63;
                            }
                            v140 = ((char *)(v54)) - 8;
                            if (v130 == v54) {
                                v54 = v140;
                            } else {
                                v141 = *(uint32_u *)v140;
                                *(uint32_u *)v140 = v138;
                                *(uint32_u *)v137 = v141;
                                v142 = ((char *)(v54)) - 4;
                                v143 = *(uint32_u *)v142;
                                v144 = ((char *)(v130)) - 4;
                                *(uint32_u *)v142 = *(uint32_u *)v144;
                                *(uint32_u *)v144 = v143;
                                v54 = v140;
                            }
                        }
                        v130 = v137;
                    } while ((uint64_t)v130 > (uint64_t)a1);
                }
            L_b63:
                if (v129 == a2 && v137 == a1) break;
                if (v137 == a1) {
                    if (v128 != v129 && v54 != v128) {
                        *(uint32_u *)v54 = *(uint32_u *)v128;
                        v145 = *(uint32_u *)v54;
                        *(uint32_u *)v128 = v145;
                        v146 = ((char *)(v54)) + 4;
                        v147 = *(uint32_u *)v146;
                        v148 = ((char *)(v128)) + 4;
                        *(uint32_u *)v148 = v147;
                        *(uint32_u *)v146 = *(uint32_u *)v148;
                    }
                    if (v54 != v129) {
                        v149 = *(uint32_u *)v54;
                        *(uint32_u *)v54 = *(uint32_u *)v129;
                        *(uint32_u *)v129 = v149;
                        v150 = ((char *)(v54)) + 4;
                        v151 = *(uint32_u *)v150;
                        v152 = ((char *)(v129)) + 4;
                        *(uint32_u *)v150 = *(uint32_u *)v152;
                        *(uint32_u *)v152 = v151;
                    }
                    v128 = ((char *)(v128)) + 8;
                    v129 = ((char *)(v129)) + 8;
                    v54 = ((char *)(v54)) + 8;
                    v130 = v137;
                } else {
                    v130 = ((char *)(v137)) - 8;
                    if (v129 == a2) {
                        if (v137 != v54) {
                            v153 = *(uint32_u *)v130;
                            v154 = ((char *)(v54)) - 8;
                            *(uint32_u *)v130 = *(uint32_u *)v154;
                            *(uint32_u *)v154 = v153;
                            v155 = ((char *)(v137)) - 4;
                            v156 = *(uint32_u *)v155;
                            v157 = ((char *)(v54)) - 4;
                            *(uint32_u *)v155 = *(uint32_u *)v157;
                            *(uint32_u *)v157 = v156;
                        }
                        v158 = ((char *)(v54)) - 8;
                        v159 = ((char *)(v128)) - 8;
                        if (v54 == v128) {
                            v128 = v159;
                            v54 = v158;
                        } else {
                            v160 = *(uint32_u *)v158;
                            *(uint32_u *)v158 = *(uint32_u *)v159;
                            *(uint32_u *)v159 = v160;
                            v161 = ((char *)(v54)) - 4;
                            v162 = *(uint32_u *)v161;
                            v163 = ((char *)(v128)) - 4;
                            *(uint32_u *)v161 = *(uint32_u *)v163;
                            *(uint32_u *)v163 = v162;
                            v128 = v159;
                            v54 = v158;
                        }
                    } else {
                        if (v129 != v130) {
                            v164 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = *(uint32_u *)v130;
                            *(uint32_u *)v130 = v164;
                            v165 = ((char *)(v129)) + 4;
                            v166 = *(uint32_u *)v165;
                            v167 = ((char *)(v137)) - 4;
                            *(uint32_u *)v165 = *(uint32_u *)v167;
                            *(uint32_u *)v167 = v166;
                        }
                        v129 = ((char *)(v129)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v54 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v128)), 0)) {
                sub_1448120e0(v128, a2, a3);
                v2 = v54;
                a2 = v54;
                v128 = a1;
            } else {
                sub_1448120e0(a1, v54, a3);
                v2 = a2;
                a1 = v128;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v128;
    }
    if (a1 == a2) {
        return;
    }
    v168 = ((char *)(a1)) + 8;
    if (v168 == a2) {
        return;
    }
    v169 = a1;
    v170 = 8;
    do {
        v171 = *(uint32_u *)(((char *)(v169)) + 12);
        v172 = *(uint32_u *)(((char *)(v169)) + 8);
        if (__builtin_expect(!!(v172 >= *(uint32_u *)a1), 0)) {
            v173 = *(uint32_u *)(((char *)(v168)) - 8);
            v174 = v168;
            for (;;) {
                if (v172 >= v173) break;
                *(uint32_u *)v174 = v173;
                *(uint32_u *)(((char *)(v174)) + 4) = *(uint32_u *)(((char *)(v174)) - 4);
                v173 = *(uint32_u *)(((char *)(v174)) - 16);
                v174 = ((char *)(v174)) - 8;
            }
        } else {
            v175 = v170;
            do {
                v176 = ((char *)(a1)) + v175;
                *(uint32_u *)v176 = *(uint32_u *)(((char *)(v176)) - 8);
                *(uint32_u *)(((char *)(v176)) + 4) = *(uint32_u *)(((char *)(v176)) - 4);
                v175 = v175 - 8;
            } while (v175 != 0);
            v174 = a1;
        }
        *(uint32_u *)v174 = v172;
        *(uint32_u *)(((char *)(v174)) + 4) = v171;
        v177 = ((char *)(v168)) + 8;
        v169 = v168;
        v168 = v177;
        v170 = v170 + 8;
    } while (v168 != a2);
    return;
}

void class_14667eec0::dtor()
{
    struct class_1465a3000 *v1;

    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    this->vf2();
    v1 = (struct class_1465a3000 *)this->f0x120_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    this->f0x120_64 = 0;
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_2(); return;
}

void class_14667eb80::ctor_2()
{
    uint64_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v17, v21, v22, v24, v27, v28, v30, v31, v32;
    void *v3, *v7, *v8, *v20, *v23, *v26, *v29;
    uint32_t v4;
    uint16_t v15, v19, v25;
    struct s_1448128e0_32 *v16, *v18;

    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    this->vf2();
    this->f0x114_32 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x104_32 = 0;
    v2 = this->f0x108_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    v3 = (void *)this->f0xf8_64;
    v4 = this->f0xf4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            *(uint32_u *)(((char *)(v7)) + 4) = 0;
            v8 = ((char *)(v7)) + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 16;
        } while (v5 != v6);
        v3 = (void *)this->f0xf8_64;
    }
    this->f0xf4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0xe4_32 = 0;
    v10 = this->f0xe8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    if (this->f0xda_16 != 0) {
        v11 = this->f0xd0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0xca_16 != 0) {
        v12 = this->f0xc0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0xba_16 != 0) {
        v13 = this->f0xb0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (this->f0xaa_16 != 0) {
        v14 = this->f0xa0_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    sub_144812b80(((void *)(this->f0x90_64)), this->f0x9a_16);
    v15 = this->f0x8a_16;
    if (v15 != 0) {
        v16 = (struct s_1448128e0_32 *)this->f0x80_64;
        v17 = ((uint32_t)v15 << 4) + (uint64_t)v16;
        v18 = v16;
        do {
            v19 = v18->f0xa_16;
            if (v19 == 0) goto continue_b36;
            v20 = (void *)v18->f0x0_64;
            v21 = (uint32_t)v19 << 5;
            v22 = 0;
            do {
                v23 = ((char *)(v20)) + v22;
                if (*(uint16_u *)(((char *)(v23)) + 10) == 0) goto continue_b33;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            continue_b33:
                v22 = v22 + 32;
            } while (v21 != v22);
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
        continue_b36:
            v18 = ((struct s_140145b90_0 *)(((char *)((void *)v18)) + 16));
        } while ((uint64_t)v18 != v17);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    v25 = this->f0x7a_16;
    if (v25 != 0) {
        v26 = (void *)this->f0x70_64;
        v27 = (uint64_t)((uint32_t)v25 << 3) * 5;
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            if (*(uint16_u *)(((char *)(v29)) + 34) != 0) {
                v30 = *(uint64_u *)(((char *)(v29)) + 24);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
            if (*(uint16_u *)(((char *)(v29)) + 18) == 0) goto continue_b47;
            v31 = *(uint64_u *)(((char *)(v29)) + 8);
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b47:
            v28 = v28 + 40;
        } while (v27 != v28);
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
    }
    if (this->f0x6a_16 != 0) {
        v32 = this->f0x60_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_13(); return;
}

void sub_144812b80(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 10) == 0) goto continue_b5;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b5:
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void class_146209118::ctor_13()
{
    void *v1;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_14667e7c0));
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->vf2();
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_14667eec0 *class_14667eec0::ctor_3()
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a3000 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_3(1);
    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    this->f0x120_64 = 0;
    sub_145108fa0(((char *)((void *)this)) + 304);
    sub_14518c500(((char *)((void *)this)) + 312);
    this->f0x140_32 = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3000 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 48;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a3000 *)(v2))->ctor_2();
    }
    this->f0x120_64 = (uint64_t)v2;
    return this;
}

struct class_14667eb80 *class_14667eb80::ctor_3(uint32_t a2)
{
    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->ctor_3(a2);
    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 144)));
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    return this;
}

struct class_14667e7c0 *class_14667e7c0::ctor_3(uint32_t a2)
{
    struct class_14667e7c0 *self = this;
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a28b0 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 1;
    self->f0x18_64 = 0;
    self->vt = ((struct class_14667e7c0_vtbl *)((void *)&g_14667e7c0));
    *(uint128_u *)&self->f0x20_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 48)), 0, 0);
    self->f0x50_64 = 0;
    self->f0x58_32 = a2;
    self->f0x5c_8 = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a28b0 *)sub_144d9c140(8, 40);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a28b0 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 40;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a28b0 *)(v2))->ctor();
    }
    self->f0x20_64 = (uint64_t)v2;
    return self;
}

struct class_14667ed10 *class_14667ed10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14667ed10::vf2()
{
    uint16_t v1, v3, v6;
    uint64_t v2, v5, v9;
    void *v4;
    struct s_144814c00_0 *v7, *v8;

    v1 = this->f0x138_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x130_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x138_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x130_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    v6 = this->f0x12a_16;
    v7 = (struct s_144814c00_0 *)this->f0x120_64;
    if (v6 != 0) {
        v8 = v7;
        v9 = (uint64_t)v6 * 56;
        do {
            sub_144814c00(v8);
            v8 = ((struct s_144814810_0 *)(((char *)((void *)v8)) + 56));
            v9 = v9 - 56;
        } while (v9 != 0);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    return ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf2();
}

uint64_t class_14667ed10::vf3(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    return *(uint64_u *)(v1 != -1 ? (uint64_t)v1 * 56 + this->f0x120_64 : (uint64_t)&g_149e4f5f0);
}

int32_t class_14667ed10::vf6()
{
    struct s_144813160_32 *v1;

    if (this->f0x128_16 == 0) {
        return 0;
    }
    v1 = (struct s_144813160_32 *)this->f0x120_64;
    return v1->f0x20_32 + v1->f0x30_32;
}

uint64_t class_14667ed10::vf8(struct s_140001140_32 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    struct s_144813180_32 *v1;
    int32_t v2, v3;
    uint64_t v4, v6, v7;
    uint16_t v5;

    v1 = (struct s_144813180_32 *)a5;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = this->f0x54_32;
        if (__builtin_expect(!!((uint8_t)sub_14516e860(v2) == 0), 1)) {
            v3 = v1->f0x8_32;
            if (v3 != -1) {
                v4 = sub_144814b70(((struct s_14006b090_0 *)((uint64_t)v3 * 56 + this->f0x120_64)), ((void *)(a2->f0x8_64)), this->f0x70_64, __noarg, a4, (uint8_t)v2 & 1);
                return v4;
            }
        }
    }
    v5 = this->f0x128_16;
    if (v5 == 0) {
        return v5;
    }
    v6 = (uint64_t)v5 * 56;
    v7 = 0;
    for (;;) {
        v4 = sub_144814b70(((struct s_14006b090_0 *)(this->f0x120_64 + v7)), ((void *)(a2->f0x8_64)), this->f0x70_64, __noarg, a4, this->f0x54_8 & 1);
        v7 = v7 + 56;
        if (v6 == v7) {
            return v4;
        }
    }
}

uint64_t class_14667ed10::vf15(struct s_140007210_32 *a2, struct s_140007210_32 *a3, struct s_140007210_32 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7, v8, v9;
    uint16_t v6;

    v1 = a7;
    v2 = a5;
    v3 = this->f0x54_32;
    v4 = *(uint32_u *)(a6 + 8);
    if ((uint8_t)sub_14516e860(v3) == 0) {
        v5 = sub_144814ab0(((struct s_14006b090_0 *)(v4 * 56 + this->f0x120_64)), a2->f0x8_64, a4->f0x8_64, this->f0x70_64, a3->f0x8_64, v2, (uint8_t)v3 & 1, v1);
    } else {
        v6 = this->f0x128_16;
        if (v6 == 0) {
            v5 = v6;
        } else {
            v7 = (uint64_t)v6 * 56;
            v8 = v4 * 56;
            v9 = 0;
            do {
                v5 = sub_144814ab0(((struct s_14006b090_0 *)(this->f0x120_64 + v9)), a2->f0x8_64, a4->f0x8_64, this->f0x70_64, a3->f0x8_64, v2, this->f0x54_8 & 1, v1);
                v9 = v9 + 56;
            } while (v7 != v9);
        }
    }
    return v5;
}

int8_t class_14667ed10__vf25(uint64_t a1, struct s_144813370_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return a2->f0x8_32 != -1;
}

void class_14667ed10::vf29(uint64_t a2, struct s_14001b020_1 *a3, struct s_140014c20_0 *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v2 = a4->f0x8_32;
    if (v2 == -1) {
        return;
    }
    sub_1448149d0(((struct s_1448149d0_0 *)((uint64_t)v2 * 56 + this->f0x120_64)), a2, a3); return;
}

void class_14667ed10::vf31(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1448133f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1448133f0_32 *)a5;
    *(uint32_u *)a3 = 0x7f7fffff;
    *(uint32_u *)a4 = 0xff7fffff;
    v2 = v1->f0x8_32;
    if (v2 == -1) {
        return;
    }
    sub_14124c100(((struct s_1401d4770_37 *)(*(uint64_u *)(this->f0x120_64 + (uint64_t)v2 * 56 + 24))), a2, a3, a4); return;
}

void class_14667ed10::vf32(uint32_t a2, struct s_140a9d040_1 *a3)
{
    uint64_t v1, v10, v13, v15, v16, v17, v19, v21, v23, v28, v31, v33, v34, v35, v37;
    struct s_144813430_32 *v2;
    uint16_t v3, v6, v20, v24;
    struct s_1448149d0_0 *v4;
    uint32_t v5, v12, v18, v30, v36;
    void *v7, *v8, *v9, *v11, *v25, *v26, *v27, *v29;
    bool v14, v32;
    struct s_144814a20_0 *v22;
    uint8_t local_70[48];

    v1 = a3->f0x0_64;
    *(ptr_u *)&local_70[24] = this;
    *(uint32_u *)&local_70[20] = a2;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = ((struct s_140470d40_0 *)(*(ptr_u *)&local_70[24]));
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v3 = v2->f0x128_16;
    if (v3 != 0) {
        v4 = ((struct s_1448149d0_0 *)(*(ptr_u *)(*(uint64_u *)&local_70[24] + 288)));
        *(ptr_u *)&local_70[32] = ((char *)((void *)v4)) + (uint64_t)v3 * 56;
        do {
            v5 = *(uint32_u *)&local_70[20];
            *(uint64_u *)local_70 = 0;
            *(uint32_u *)&local_70[8] = 0;
            *(ptr_u *)&local_70[40] = v4;
            sub_1448149d0(v4, v5, ((struct s_14001b020_1 *)(local_70)));
            v6 = *(uint16_u *)&local_70[8];
            if (v6 != 0) {
                v7 = *(ptr_u *)local_70;
                v8 = (void *)a3->f0x0_64;
                v9 = ((char *)(v7)) + ((uint64_t)v6 << 2);
                v10 = a3->f0x8_16;
                v11 = v8;
                do {
                    v12 = *(uint32_u *)v7;
                    v13 = (uint16_t)v10;
                    v14 = (uint16_t)v10 == 0;
                    if (__builtin_expect(!!(!v14), 1)) {
                        v15 = v13 << 2;
                        v16 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v8)) + v16) == v12) goto continue_b17;
                            v16 = v16 + 4;
                        } while (v15 != v16);
                    }
                    if ((uint16_t)v10 == a3->f0xa_16) {
                        v17 = v13 << 2;
                        v11 = (void *)sub_144d9c140(4, v17 + 64);
                        if (!v14) {
                            memcpy(v11, v8, v17);
                        }
                        if (v8 != NULL) {
                            sub_144d9c130(((uint64_t)(v8)));
                        }
                        a3->f0xa_16 = (uint16_t)v10 + 16;
                        a3->f0x0_64 = (uint64_t)v11;
                        v10 = a3->f0x8_16;
                        v13 = v10;
                    }
                    v18 = (uint32_t)v10 + 1;
                    a3->f0x8_16 = v18;
                    *(uint32_u *)(((char *)(v11)) + (v13 << 2)) = v12;
                    v10 = v18;
                    v8 = v11;
                continue_b17:
                    v7 = ((char *)(v7)) + 4;
                } while (v7 != v9);
            }
            if (*(uint16_u *)&local_70[10] == 0) goto continue_b21;
            v19 = *(uint64_u *)local_70;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
        continue_b21:
            v4 = (struct s_1448149d0_0 *)(*(uint64_u *)&local_70[40] + 56);
        } while ((uint64_t)v4 != *(uint64_u *)&local_70[32]);
    }
    v20 = *(uint16_u *)(*(uint64_u *)&local_70[24] + 312);
    *(uint64_u *)&local_70[32] = v20;
    if (v20 == 0) {
        return;
    }
    v21 = 0;
    do {
        v22 = ((struct s_1401d4770_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_70[24] + 304) + (v21 << 3))));
        if (v22 == NULL) goto continue_b43;
        *(uint64_u *)&local_70[40] = v21;
        v23 = *(uint32_u *)&local_70[20];
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        sub_144814a20(v22, v23, ((struct s_14001b020_1 *)(local_70)));
        v24 = *(uint16_u *)&local_70[8];
        if (v24 != 0) {
            v25 = *(ptr_u *)local_70;
            v26 = (void *)a3->f0x0_64;
            v27 = ((char *)(v25)) + ((uint64_t)v24 << 2);
            v28 = a3->f0x8_16;
            v29 = v26;
            do {
                v30 = *(uint32_u *)v25;
                v31 = (uint16_t)v28;
                v32 = (uint16_t)v28 == 0;
                if (!v32) {
                    v33 = v31 << 2;
                    v34 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v26)) + v34) == v30) goto continue_b38;
                        v34 = v34 + 4;
                    } while (v33 != v34);
                }
                if (__builtin_expect(!!((uint16_t)v28 == a3->f0xa_16), 1)) {
                    v35 = v31 << 2;
                    v29 = (void *)sub_144d9c140(4, v35 + 64);
                    if (!v32) {
                        memcpy(v29, v26, v35);
                    }
                    if (v26 != NULL) {
                        sub_144d9c130(((uint64_t)(v26)));
                    }
                    a3->f0xa_16 = (uint16_t)v28 + 16;
                    a3->f0x0_64 = (uint64_t)v29;
                    v28 = a3->f0x8_16;
                    v31 = v28;
                }
                v36 = (uint32_t)v28 + 1;
                a3->f0x8_16 = v36;
                *(uint32_u *)(((char *)(v29)) + (v31 << 2)) = v30;
                v28 = v36;
                v26 = v29;
            continue_b38:
                v25 = ((char *)(v25)) + 4;
            } while (v25 != v27);
        }
        if (*(uint16_u *)&local_70[10] != 0) {
            v37 = *(uint64_u *)local_70;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
        }
        v21 = *(uint64_u *)&local_70[40];
    continue_b43:
        v21 = v21 + 1;
    } while (v21 != *(uint64_u *)&local_70[32]);
    return;
}

int32_t class_14667ed10::vf40()
{
    uint64_t v1, v5, v6, v8;
    int64_t v2;
    uint16_t v3;
    void *v4, *v7;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    local_34 = (uint32_t)((struct class_14667eb80 *)((struct class_14667eb80 *)this))->vf40();
    local_2c = this->f0x128_16;
    sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_2c)), 4);
    if ((int32_t)local_2c >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            local_30 = (uint32_t)sub_1448148f0(((struct s_1448148f0_0 *)(this->f0x120_64 + v1)));
            sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
            v2 = v2 + 1;
            v1 = v1 + 56;
        } while (v2 < (int32_t)local_2c);
    }
    v3 = this->f0x138_16;
    if (v3 == 0) {
        return local_34;
    }
    v4 = (void *)this->f0x130_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(((char *)(v4)) + v6);
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v8 = VCALL(v7, 2)(v7);
        }
        local_30 = v8;
        sub_144809190(&local_34, ((struct s_1453de3f0_1 *)(&local_30)), 4);
        v6 = v6 + 8;
    } while (v5 != v6);
    return local_34;
}

int32_t class_14667ed10::vf42()
{
    if (this->f0x128_16 == 0) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)(this->f0x120_64 + 16) + 8);
}

struct class_14667ed10 *class_14667ed10::vf43()
{
    struct class_14667ed10 *v1;

    v1 = (struct class_14667ed10 *)sub_144f97130(320);
    if (v1 != NULL) {
        ((struct class_14667ed10 *)(v1))->ctor(this);
    }
    return v1;
}

uint64_t class_14667ed10__vf44(void)
{
    return (uint64_t)&g_149e4f5f8;
}

uint64_t class_14667ed10::vf46(struct s_1400095e0_32 *a2, struct s_140004ce0_1 *a3, struct s_140014c20_0 *a4)
{
    uint64_t v1;

    sub_144813880(this, a2, a4);
    v1 = a4->f0x8_32;
    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    return sub_1453fef20(((struct s_1453fef20_0 *)(v1 * 56 + this->f0x120_64)), a2, ((void *)(a3->f0x0_64)));
}

void sub_144813880(struct class_14667ed10 *a1, void *a2, struct s_144813880_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v31, v32, v36, v38, v46, v58, v63, v64, v65, v66, v68, v69, v71, v73, v82, v86, v89,
        v106, v117, v128, v141;
    int16_t v2, v6, v88;
    uint64_t v3, v4, v5, v9, v16, v28, v29, v33, v34, v35, v37, v39, v40, v41, v43, v44, v45, v50, v52,
        v53, v54, v55, v56, v57, v59, v60, v61, v67, v72, v77, v78, v80, v81, v84, v85, v90, v91, v92,
        v93, v100, v101, v112, v113, v123, v124, v134, v136;
    uint128_t v7, v12, v13, v14, v15, v17, v18, v25, v48, v70, v75, v102, v105, v114, v125, v137, v140;
    v256_t v8, v10, v11, v19, v20, v21, v22, v23, v24, v26, v27;
    void *v30, *v42, *v47, *v74, *v97, *v98, *v109, *v110, *v120, *v121, *v131, *v132;
    struct s_144813880_32 *v49;
    struct s_144813880_33 *v51;
    struct s_144debee0_0 *v62;
    float v76, v79, v83, v94, v95, v96, v99, v103, v104, v107, v108, v111, v115, v116, v118, v119, v122,
        v126, v127, v129, v130, v133, v135, v138, v139;
    struct s_144813880_36 *v87;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[17];
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[40];
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint8_t local_c8[24];
    uint8_t local_b0[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x54_32;
    *(ptr_u *)&local_c8[16] = a2;
    if (__builtin_expect(!!((uint8_t)sub_14516e860(v1) == 0 && a3->f0x8_32 != -1), 0)) {
        return;
    }
    v2 = a1->f0x128_16;
    v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_168 - v3;
    __chkstk();
    v5 = v4 - v3;
    v6 = a1->f0x138_16;
    *(ptr_u *)&local_e8[16] = a3;
    if (v6 == 0) {
        v7 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v8 = concat256_128(ymm5h, xmm5);
            v9 = (uint32_t)((uint64_t)v2 + 7) >> 3 << 5;
            v10 = zext256_64((uint64_t)v2 - 1);
            v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v12 = u128(0x1, 0x0);
            v13 = u128(0x3, 0x2);
            v14 = u128(0x5, 0x4);
            v15 = u128(0x7, 0x6);
            v16 = 0;
            v17 = u128(0x300000002, 0x100000000);
            v18 = u128(0x700000006, 0x500000004);
            do {
                v19 = concat256_128(v13, v12);
                v20 = concat256_128(v15, v14);
                v21 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
                v22 = v_add64x4(v20, v256(0x8, 0x8, 0x8, 0x8));
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v_eq32x8(v8, v8));
                v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
                v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v4,   v17,   trunc128_256(v26),   v18,   extract128_256(v26, 128));
                v27 = v_add32x8(concat256_128(v18, v17), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v16 = v16 + 32;
                v12 = trunc128_256(v21);
                v13 = extract128_256(v21, 128);
                v14 = trunc128_256(v22);
                v15 = extract128_256(v22, 128);
                v17 = trunc128_256(v27);
                v18 = extract128_256(v27, 128);
            } while (v9 != v16);
        }
    } else {
        *(uint32_u *)v4 = 0;
        *(uint64_u *)&local_b0[8] = v5;
        *(uint32_u *)local_b0 = v2;
        v7 = v_shuffle32x4((uint128_t)v2, 0x100000000, 0, 5, 6, 7);
        v28 = 0;
        do {
            v29 = (uint32_t)(v7 >> 32);
            v30 = *(ptr_u *)(a1->f0x130_64 + (v28 << 3));
            *(uint64_u *)local_158 = v4;
            *(uint32_u *)&local_b0[4] = 0;
            *(uint32_u *)&local_158[8] = (uint32_t)(v7 >> 32);
            sub_140e110d0(v30, *(uint64_u *)&local_c8[16], ((struct s_140004ce0_1 *)(local_158)), ((struct s_140003fc0_0 *)(local_b0)));
            v31 = *(uint32_u *)&local_b0[4];
            if ((((uint32_t)(v7 >> 32) != 0) & ((uint32_t)v7 == 0)) == 0) {
                v32 = *(uint32_u *)local_b0;
                if (((v31 != 0) & (v32 == 0)) == 0) {
                    *(uint32_u *)local_b0 = v7;
                    *(uint32_u *)&local_b0[4] = (uint32_t)(v7 >> 32);
                    *(uint64_u *)&local_b0[8] = v4;
                    v33 = *(uint64_u *)&local_b0[8];
                    v7 = insert128((uint128_t)v32, v31, 32, 32);
                    v4 = v33;
                    goto continue_b7;
                }
            }
            if (__builtin_expect(!!((uint32_t)(v7 >> 32) <= v31), 1)) {
                if (__builtin_expect(!!((uint32_t)(v7 >> 32) >= v31), 1)) {
                    v34 = v7;
                } else {
                    if ((uint32_t)v7 >= v31) {
                        v34 = v7;
                    } else {
                        if ((uint32_t)(v7 >> 32) != 0) {
                            memcpy(0, ((void *)(v4)), v29 << 2);
                        }
                        v34 = insert128(v7, v31, 0, 32);
                    }
                    v35 = *(uint64_u *)&local_b0[8];
                    *(uint64_u *)&local_e8[24] = v4;
                    v36 = v31;
                    v29 = (uint32_t)v29;
                    v37 = v29 << 2;
                    memcpy(((void *)(*(uint64_u *)&local_e8[24] + v37)), ((void *)(v35 + v37)), (v36 - v29) << 2);
                }
            } else {
                if (*(uint32_u *)local_b0 >= (uint32_t)(v7 >> 32)) {
                    *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_b0[8];
                } else {
                    *(uint64_u *)&local_e8[24] = *(uint64_u *)&local_b0[8];
                    if (v31 != 0) {
                        memcpy(0, ((void *)(*(uint64_u *)&local_e8[24])), (uint64_t)v31 << 2);
                    }
                    *(uint32_u *)local_b0 = (uint32_t)(v7 >> 32);
                }
                v38 = v31;
                v39 = v4;
                v34 = v7;
                v40 = v38;
                v41 = v40 << 2;
                memcpy(((void *)(*(uint64_u *)&local_e8[24] + v41)), ((void *)(v39 + v41)), ((uint32_t)v29 - v40) << 2);
                v29 = v40;
            }
            if ((uint32_t)v29 != 0) {
                v42 = *(ptr_u *)&local_b0[8];
                v43 = 0;
                do {
                    v44 = v43 << 2;
                    v45 = v4 + v44;
                    v46 = *(uint32_u *)v45;
                    v47 = ((char *)(v42)) + v44;
                    *(uint32_u *)v47 = v46;
                    *(uint32_u *)v45 = *(uint32_u *)v47;
                    v43 = v43 + 1;
                } while ((uint32_t)v29 != v43);
            }
            *(uint64_u *)local_b0 = v34;
            v7 = *(uint64_u *)local_b0;
        continue_b7:
            v28 = v28 + 1;
        } while (v28 < a1->f0x138_16);
        a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
    }
    ((struct s_140a31310_0 * (*)(FD_ANYARGS))sub_140a31310)(local_b0,   &v48);
    v49 = (struct s_144813880_32 *)a1->f0x20_64;
    v50 = v49->f0x20_64;
    v51 = (struct s_144813880_33 *)(v50 != 1 ? v50 + (uint64_t)v49 + 32 : 0);
    v52 = (uint64_t)v49->f0x1c_32 & 0x7fffffff;
    if (v52 != 0) {
        v53 = (v52 << 3) + (v52 << 6);
        while (v51->f0x40_32 != 0x32b4a037) {
            if (v53 == 72) goto L_b52;
            v51 = ((struct s_1400525e0_35 *)(((char *)((void *)v51)) + 72));
            v53 = v53 - 72;
        }
        sub_144debac0(local_138, ((void *)(sub_144d9e2f0(v51, 0x32b4a037))));
        v54 = ((uint64_t)(sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_138)))));
        *(uint64_u *)&local_e8[24] = v54;
        if (v54 == 0) {
            a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
        } else {
            v55 = *(uint64_u *)&local_c8[16] + 4;
            ((void (*)(FD_ANYARGS))sub_140f5bb20)(local_b0, *(uint32_u *)v55,   &v48);
            if (*(uint32_u *)v55 == 0) {
                a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            } else {
                v56 = 0;
                v57 = 0;
                do {
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 4) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 8) = 0x3f800000;
                    *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 12) = 0x3f800000;
                    v58 = (uint32_t)1 << ((uint8_t)v56 & 0x1f);
                    v59 = (uint64_t)local_e8 + (v56 >> 5 << 2) + 72;
                    *(uint32_u *)v59 = *(uint32_u *)v59 | v58;
                    v60 = sub_1451a2c30(((struct s_140014650_34 *)(a1->f0x20_64)), (uint32_t)v56);
                    v61 = sub_144d9e2f0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_e8[24])), (uint32_t)v60);
                    if (v61 == 0) goto continue_b47;
                    sub_144debac0(local_128, ((void *)(v61)));
                    v62 = ((struct s_140014c20_0 *)(*(ptr_u *)local_128));
                    local_ec = 0;
                    if ((uint8_t)sub_144debee0(v62, &local_ec) == 0) {
                        sub_144debac0(local_118, ((void *)(v61)));
                        if (__builtin_expect(!!((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(*(uint64_u *)local_118)), local_158) == 0), 1)) {
                            sub_140092750(&local_168, v61);
                            if ((uint8_t)sub_14089b710(((struct s_140088f00_0 *)(local_168)), local_e8) != 0) {
                                v63 = *(uint32_u *)local_e8;
                                v64 = *(uint32_u *)&local_e8[4];
                                v65 = *(uint32_u *)&local_e8[8];
                                v66 = *(uint32_u *)&local_e8[12];
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57) = v63;
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 4) = v64;
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 8) = v65;
                                *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 12) = v66;
                                v48 = v63;
                                *(uint32_u *)v59 = *(uint32_u *)v59 | v58;
                                goto continue_b47;
                            }
                            sub_144debac0(&local_160, ((void *)(v61)));
                            v67 = ((int8_t (*)(FD_ANYARGS))sub_145075dc0)(local_160, local_c8,   &v48);
                            if ((uint8_t)v67 == 0) goto continue_b47;
                            v48 = *(uint128_t *)local_c8;
                        } else {
                            v48 = *(uint128_t *)local_158;
                        }
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57) = v48;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 4) = (uint32_t)(v48 >> 32);
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 8) = (uint32_t)(v48 >> 64);
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 12) = (uint32_t)(v48 >> 96);
                        *(uint32_u *)v59 = *(uint32_u *)v59 | v58;
                    } else {
                        v68 = local_ec;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57) = v68;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 4) = v68;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 8) = v68;
                        *(uint32_u *)(*(uint64_u *)&local_b0[8] + v57 + 12) = v68;
                        v48 = v68;
                        *(uint32_u *)v59 = *(uint32_u *)v59 | v58;
                    }
                continue_b47:
                    v56 = v56 + 1;
                    v57 = v57 + 16;
                } while (v56 < *(uint32_u *)(*(uint64_u *)&local_c8[16] + 4));
                a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            }
        }
    }
L_b52:
    v69 = a3->f0x8_32;
    *(uint128_t *)local_e8 = v_eq32x4(v48, v48);
    *(uint64_u *)local_c8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_c8[8] = 0x7f7fffff7f7fffff;
    if (__builtin_expect(!!((uint32_t)(v7 >> 32) == 0), 0)) {
        v70 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v71 = 0xffffffff;
    } else {
        v72 = 0;
        do {
            v73 = *(uint32_u *)(v4 + (v72 << 2));
            v74 = *(ptr_u *)(a1->f0x120_64 + (uint64_t)v73 * 56 + 24);
            v75 = VCALL(v74, 6)(v74, *(uint64_u *)&local_c8[16], *(uint32_u *)&local_b0[4] == 0 ? 0 : (uint64_t)local_b0);
            v76 = *(float_u *)local_c8;
            if (v73 != v69) {
                if (!(v76 > as_f32((uint32_t)v75))) {
                    if (__builtin_expect(!!(*(float_u *)&local_c8[4] > as_f32((uint32_t)v75)), 0)) {
                        v77 = 1;
                        v78 = (uint64_t)&local_c8[4];
                    } else {
                        if (!(*(float_u *)&local_c8[8] > as_f32((uint32_t)v75))) {
                            v79 = *(float_u *)&local_c8[12];
                            if (v79 > as_f32((uint32_t)v75)) {
                                v78 = (uint64_t)&local_c8[12];
                                v77 = 3;
                                v70 = (uint128_t)as_u32(v79);
                                goto L_b70;
                            }
                            v70 = (uint128_t)as_u32(v79);
                            goto continue_b71;
                        }
                        v77 = 2;
                        v78 = (uint64_t)&local_c8[8];
                    }
                } else {
                    v77 = 0;
                    v78 = (uint64_t)local_c8;
                }
                v80 = 3;
                do {
                    v81 = (uint64_t)local_e8 + (v80 << 2);
                    v82 = *(uint32_u *)(v81 + 28);
                    *(uint32_u *)v81 = *(uint32_u *)(v81 - 4);
                    v80 = v80 - 1;
                    *(uint32_u *)(v81 + 32) = v82;
                } while (v80 > v77);
                v70 = v82;
            } else {
                if (v76 >= as_f32((uint32_t)v75)) {
                    v77 = 0;
                    v78 = (uint64_t)local_c8;
                } else if (*(float_u *)&local_c8[4] >= as_f32((uint32_t)v75)) {
                    v77 = 1;
                    v78 = (uint64_t)&local_c8[4];
                } else {
                    if (!(*(float_u *)&local_c8[8] >= as_f32((uint32_t)v75))) {
                        v83 = *(float_u *)&local_c8[12];
                        if (v83 >= as_f32((uint32_t)v75)) {
                            v78 = (uint64_t)&local_c8[12];
                            v77 = 3;
                            v70 = (uint128_t)as_u32(v83);
                            goto L_b70;
                        }
                        v70 = (uint128_t)as_u32(v83);
                        goto continue_b71;
                    }
                    v77 = 2;
                    v78 = (uint64_t)&local_c8[8];
                }
                v84 = 3;
                do {
                    v85 = (uint64_t)local_e8 + (v84 << 2);
                    v86 = *(uint32_u *)(v85 + 28);
                    *(uint32_u *)v85 = *(uint32_u *)(v85 - 4);
                    v84 = v84 - 1;
                    *(uint32_u *)(v85 + 32) = v86;
                } while (v84 > v77);
                v70 = v86;
            }
        L_b70:
            *(uint32_u *)v78 = v75;
            *(uint32_u *)(local_e8 + (v77 << 2)) = v73;
        continue_b71:
            v72 = v72 + 1;
        } while (v72 != (uint32_t)(v7 >> 32));
        v71 = *(uint32_u *)local_e8;
    }
    if (__builtin_expect(!!(a1->f0x88_16 == 0), 0)) {
        v87 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
    } else {
        v88 = a1->f0x98_16;
        v89 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf36__purecall)(a1, v70);
        v90 = (uint32_t)(((uint64_t)v88 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v91 = v5 - v90;
        v92 = (((uint64_t)v89 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v93 = v91 - v92;
        __chkstk();
        *(uint64_u *)local_138 = v91;
        *(uint64_u *)local_128 = v93;
        *(uint32_u *)local_118 = v89;
        *(uint64_u *)&local_118[24] = v91;
        *(uint64_u *)&local_118[16] = v88;
        *(uint32_u *)&local_138[8] = v88;
        *(uint32_u *)&local_128[8] = v89;
        *(uint64_u *)&local_118[8] = v93 - v92;
        sub_144811a70(((struct class_14667eb80 *)(a1)), ((struct s_1405b6780_0 *)(local_158)), ((void *)(*(uint64_u *)&local_c8[16])), 0xffffffff);
        v94 = *(float_u *)local_c8;
        *(ptr_u *)&local_118[32] = ((char *)((void *)a1)) + 144;
        *(uint8_t *)&local_e8[24] = *(uint8_t *)&local_158[16];
        if (__builtin_expect(!!(v71 == -1), 1)) {
            v95 = 3.4028235e38f;
        } else {
            v96 = v94 - v94;
            if (!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v96) ^ u128(0x8000000080000000, 0x8000000080000000))), v96))) {
                v95 = 3.4028235e38f;
            } else {
                v97 = (void *)((uint64_t)v71 * 56 + a1->f0x120_64);
                v98 = *(ptr_u *)&local_118[24];
                sub_14522d970(v98, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v97)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v98);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if (v89 == 0) {
                    v99 = 0.0f;
                } else {
                    v100 = 0;
                    v99 = 0.0f;
                    do {
                        v101 = v93 + (v100 << 2);
                        if (__builtin_expect(!!(*(float_u *)v101 > 0.0f), 0)) {
                            v102 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140001140_32 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v100);
                            v103 = *(float_u *)v101;
                            v104 = v103 * as_f32((uint32_t)v102);
                            v105 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v104 < 0.0f), insert128(v102, as_u32(f32_fma(-v103, as_f32((uint32_t)v102), -0.0f)), 0, 32), (uint128_t)as_u32(v104));
                            v99 = as_f32((uint32_t)v105) + v99;
                        }
                        v100 = v100 + 1;
                    } while (v89 != v100);
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v99 = v99 + v94;
                }
                v95 = f32_min_x86(v99, 3.4028235e38f);
            }
        }
        v106 = *(uint32_u *)&local_e8[4];
        if (v106 != -1) {
            v107 = *(float_u *)&local_c8[4];
            v108 = v107 - v94;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v108) ^ u128(0x8000000080000000, 0x8000000080000000))), v108)) {
                v109 = (void *)((uint64_t)v106 * 56 + a1->f0x120_64);
                v110 = *(ptr_u *)&local_118[24];
                sub_14522d970(v110, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v109)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v110);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if (v89 == 0) {
                    v111 = 0.0f;
                } else {
                    v112 = 0;
                    v111 = 0.0f;
                    do {
                        v113 = v93 + (v112 << 2);
                        if (__builtin_expect(!!(*(float_u *)v113 > 0.0f), 0)) {
                            v114 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140001140_32 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v112);
                            v115 = *(float_u *)v113;
                            v116 = v115 * as_f32((uint32_t)v114);
                            v111 = v111 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v116 < 0.0f), insert128(v114, as_u32(f32_fma(-v115, as_f32((uint32_t)v114), -0.0f)), 0, 32), (uint128_t)as_u32(v116)));
                        }
                        v112 = v112 + 1;
                    } while (v89 != v112);
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v111 = v111 + v107;
                }
                v71 = v95 > v111 ? v106 : v71;
                v95 = f32_min_x86(v111, v95);
            }
        }
        v117 = *(uint32_u *)&local_e8[8];
        if (v117 != -1) {
            v118 = *(float_u *)&local_c8[8];
            v119 = v118 - v94;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v119) ^ u128(0x8000000080000000, 0x8000000080000000))), v119)) {
                v120 = (void *)((uint64_t)v117 * 56 + a1->f0x120_64);
                v121 = *(ptr_u *)&local_118[24];
                sub_14522d970(v121, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v120)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v121);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if (v89 == 0) {
                    v122 = 0.0f;
                } else {
                    v123 = 0;
                    v122 = 0.0f;
                    do {
                        v124 = v93 + (v123 << 2);
                        if (__builtin_expect(!!(*(float_u *)v124 > 0.0f), 0)) {
                            v125 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140001140_32 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v123);
                            v126 = *(float_u *)v124;
                            v127 = v126 * as_f32((uint32_t)v125);
                            v122 = v122 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v127 < 0.0f), insert128(v125, as_u32(f32_fma(-v126, as_f32((uint32_t)v125), -0.0f)), 0, 32), (uint128_t)as_u32(v127)));
                        }
                        v123 = v123 + 1;
                    } while (v89 != v123);
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v122 = v122 + v118;
                }
                v71 = v95 > v122 ? v117 : v71;
                v95 = f32_min_x86(v122, v95);
            }
        }
        v128 = *(uint32_u *)&local_e8[12];
        if (v128 == -1) {
            v87 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
        } else {
            v129 = *(float_u *)&local_c8[12];
            v130 = v129 - v94;
            if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v130) ^ u128(0x8000000080000000, 0x8000000080000000))), v130)) {
                v131 = (void *)((uint64_t)v128 * 56 + a1->f0x120_64);
                v132 = *(ptr_u *)&local_118[24];
                sub_14522d970(v132, *(uint64_u *)&local_118[16]);
                sub_1453fef20(((struct s_1453fef20_0 *)(v131)), ((struct s_1400095e0_32 *)(*(uint64_u *)&local_c8[16])), v132);
                sub_14522d750(((struct s_140040120_33 *)(*(uint64_u *)&local_118[32])), local_138, ((struct s_140004ce0_1 *)(local_128)), ((struct s_1400262f0_0 *)(local_118)));
                if (v89 == 0) {
                    v133 = 0.0f;
                } else {
                    v134 = 0;
                    v135 = 0.0f;
                    do {
                        v136 = v93 + (v134 << 2);
                        if (__builtin_expect(!!(*(float_u *)v136 > 0.0f), 0)) {
                            v137 = ((struct class_14667eb80 *)((struct class_14667eb80 *)a1))->vf21(((struct s_140001140_32 *)(*(uint64_u *)&local_c8[16])), __noarg, (uint32_t)v134);
                            v138 = *(float_u *)v136;
                            v139 = v138 * as_f32((uint32_t)v137);
                            v140 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v139 < 0.0f), insert128(v137, as_u32(f32_fma(-v138, as_f32((uint32_t)v137), -0.0f)), 0, 32), (uint128_t)as_u32(v139));
                            v135 = as_f32((uint32_t)v140) + v135;
                        }
                        v134 = v134 + 1;
                    } while (v89 != v134);
                    v133 = v135;
                }
                if ((*(uint8_t *)&local_e8[24] & 1) != 0) {
                    v133 = v129 + v133;
                }
                v71 = v95 > v133 ? v128 : v71;
                v87 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            } else {
                v87 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e8[16]));
            }
        }
    }
    if (__builtin_expect(!!(v71 == -1), 0)) {
        if (v87->f0x8_32 == -1) {
            v141 = 0;
            v87->f0x8_32 = v141;
        }
    } else {
        v87->f0x8_32 = v71;
    }
    *(uint32_u *)&local_b0[4] = 0;
    sub_144f5d9a0(((void *)(*(uint64_u *)&local_b0[8])));
    *(uint64_u *)&local_b0[8] = 0;
    *(uint32_u *)local_b0 = 0;
    sub_144f5d9a0(0);
    return;
}

struct class_14667ed10 *class_14667ed10::ctor(struct class_14667ed10 *a2)
{
    uint16_t v1, v6, v9;
    uint64_t v2, v4, v8, v10, v11, v12, v14, v15, v17;
    struct s_144814810_0 *v3;
    void *v5, *v13, *v16;
    struct s_144814870_1 *v7;

    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor(((struct class_14667eb80 *)(a2)));
    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    v1 = a2->f0x128_16;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 56;
        this->f0x128_16 = v1;
        this->f0x12a_16 = v1;
        v3 = (struct s_144814810_0 *)sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = ((char *)((void *)v3)) + v4;
            if (v5 != NULL) {
                sub_144814640(((struct s_144814640_0 *)(v5)));
            }
            v4 = v4 + 56;
        } while (v2 != v4);
        this->f0x120_64 = (uint64_t)v3;
        v6 = this->f0x128_16;
        if (v6 != 0) {
            v7 = (struct s_144814870_1 *)a2->f0x120_64;
            v8 = (uint64_t)v6 * 56;
            do {
                sub_1448147e0(v3, v7);
                v3 = ((struct s_144814810_0 *)(((char *)((void *)v3)) + 56));
                v7 = ((struct s_1404e5f70_0 *)(((char *)((void *)v7)) + 56));
                v8 = v8 - 56;
            } while (v8 != 0);
        }
    }
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    v9 = a2->f0x138_16;
    if (v9 == 0) {
        return this;
    }
    v10 = (uint32_t)v9 << 3;
    v11 = sub_144d9c140(8, v10);
    v12 = 0;
    do {
        v13 = (void *)(v11 + v12);
        if (v13 != NULL) {
            sub_14037c890(v13);
        }
        v12 = v12 + 8;
    } while (v10 != v12);
    this->f0x13a_16 = v9;
    this->f0x130_64 = v11;
    this->f0x138_16 = v9;
    v14 = 0;
    do {
        v15 = v14 << 3;
        v16 = *(ptr_u *)(a2->f0x130_64 + v15);
        v17 = VCALL(v16, 8)(v16);
        *(uint64_u *)(this->f0x130_64 + v15) = v17;
        v14 = v14 + 1;
    } while (v14 < this->f0x138_16);
    return this;
}

struct s_144814640_0 *sub_144814640(struct s_144814640_0 *a1)
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a3000 *v2;
    uint32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    a1->f0x0_64 = 0;
    sub_145108fa0(((char *)((void *)a1)) + 16);
    sub_14518c500(((char *)((void *)a1)) + 24);
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3000 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 48;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, ((int64_t)v10 << 3) + ((int64_t)v10 << 4));
                v12 = v10;
            }
            v13 = ((int64_t)v6 << 3) + ((int64_t)v6 << 4);
            memcpy(v11, v7, v13);
            v14 = (v12 << 3) + (v12 << 4);
            do {
                v15 = ((char *)(v11)) + v13;
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)((uint8_t)v1, (uint8_t)(uint32_t)(v1 >> 24));
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a3000 *)(v2))->ctor_2();
    }
    a1->f0x0_64 = (uint64_t)v2;
    return a1;
}

struct s_144814810_0 *sub_1448147e0(struct s_144814810_0 *a1, struct s_144814870_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_144814810(a1);
        sub_144814870(a1, a2);
    }
    return a1;
}

void sub_144814810(struct s_144814810_0 *a1)
{
    void *v1, *v2;

    *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x18_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    sub_1410e79d0(((struct class_1465a3000 *)(a1->f0x0_64)));
    a1->f0x30_32 = 0;
    return;
}

struct s_144814870_0 *sub_144814870(struct s_144814870_0 *a1, struct s_144814870_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    sub_144f9fc30(a1);
    sub_145108fa0(((char *)((void *)a1)) + 16);
    sub_14518c500(((char *)((void *)a1)) + 24);
    a1->f0x0_64 = ((uint64_t)(sub_1440ae9f0(((struct class_1465a3000 *)(a2->f0x0_64)))));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 13)(v1);
    }
    a1->f0x10_64 = v2;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 11)(v3);
    }
    a1->f0x18_64 = v4;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    a1->f0x30_32 = a2->f0x30_32;
    return a1;
}

int32_t sub_1448148f0(struct s_1448148f0_0 *a1)
{
    struct s_1440aeb70_0 *v1;
    void *v2, *v3;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0;
    v1 = (struct s_1440aeb70_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        local_14 = (uint32_t)sub_1440aeb70(v1);
        sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        local_14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 12))(v2);
        sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 != NULL) {
        local_14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3);
        sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(&local_14)), 4);
    }
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 32)), 4);
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 36)), 4);
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 40)), 4);
    sub_144809190(&local_18, ((struct s_1453de3f0_1 *)(((char *)((void *)a1)) + 44)), 4);
    return local_18;
}

void sub_1448149d0(struct s_1448149d0_0 *a1, uint32_t a2, struct s_1448149d0_2 *a3)
{
    uint64_t v1;
    struct s_1448119e0_0 *v2;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v2 = (struct s_1448119e0_0 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    sub_1448119e0(v2, a2, a3); return;
}

void sub_144814a20(struct s_144814a20_0 *a1, uint32_t a2, struct s_144814a20_2 *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    if (v1 != 0) {
        if (a1->f0x18_16 == 0) {
            if (__builtin_expect(!!(v1 - 1 >= a2), 0)) {
                v2 = a2;
                VCALL(a1, 5)(a1, v2, a3); return;
            }
        } else {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                if (*(uint16_u *)(((char *)(v3)) + (v4 << 3) + 4) == a2) {
                    v2 = v4;
                    VCALL(a1, 5)(a1, v2, a3); return;
                }
                v4 = v4 + 1;
            } while (v1 != v4);
        }
    }
    v5 = a3->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    return;
}

uint64_t sub_144814ab0(struct s_144814ab0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    void *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v5;
    uint8_t v6, v7;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[12];
    uint8_t local_30[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x20_32;
        v3 = a5;
        v4 = a1->f0x24_32;
        v5 = a6;
        v6 = a8;
        v7 = a7;
        v8 = v2 << 2;
        *(uint64_u *)&local_30[8] = a2 + v8;
        *(uint32_u *)local_30 = v4;
        *(uint64_u *)local_40 = v3 + v8;
        *(uint32_u *)&local_40[8] = v4;
        *(uint32_u *)local_60 = v4;
        *(uint64_u *)&local_60[8] = a3 + v8;
        *(uint32_u *)local_50 = v4;
        *(uint64_u *)&local_50[8] = a4 + v2 * 40;
        a1 = (struct s_144814ab0_0 *)VCALL(v1, 9)(v1, local_30, local_60, local_50, local_40, v5, v7, v6);
    }
    return (uint64_t)a1;
}

uint64_t sub_144814b70(struct s_144814b70_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v4;
    void *v5, *v6, *v7;
    uint8_t local_38;
    uint8_t local_30;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a1->f0x20_32;
    v2 = a1->f0x24_32;
    v3 = a6;
    v4 = a5;
    v5 = ((char *)(a2)) + (v1 << 2);
    *(uint32_u *)local_28 = v2;
    *(ptr_u *)&local_28[8] = v5;
    v6 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        if (v2 != 0) {
            return ((uint64_t)(memset(v5, 0, (uint64_t)v2 << 2)));
        }
    } else {
        *(uint32_u *)local_18 = v2;
        *(uint64_u *)&local_18[8] = a3 + v1 * 40;
        v7 = *(ptr_u *)v6;
        local_30 = v3;
        local_38 = v4;
        a3 = VTCALL(v7, 4)(v6, local_28, local_18);
    }
    return a3;
}

void sub_144814c00(struct s_144814c00_0 *a1)
{
    void *v1;

    sub_144814810(a1);
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = 0;
    return;
}

void class_14667ed10::dtor()
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    this->vf2();
    if (this->f0x13a_16 != 0) {
        v1 = this->f0x130_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12a_16;
    if (v2 == 0) {
        ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_2(); return;
    }
    v3 = this->f0x120_64;
    v4 = (uint64_t)v2 * 56;
    v5 = 0;
    do {
        sub_144814c00(((struct s_144814810_0 *)(v3 + v5)));
        v5 = v5 + 56;
    } while (v4 != v5);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_2(); return;
}

struct class_14667ed10 *class_14667ed10::ctor_2()
{
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_3(2);
    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    return this;
}
