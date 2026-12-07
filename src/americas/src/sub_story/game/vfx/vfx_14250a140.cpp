#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_140111aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_14052f8c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/scene/scene_1405756b0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vfx/vfx_140682120.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c89b0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14095c460.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ed990.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/stats/stats_140d943b0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140e0cb20.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/system/system_14193d300.h"
#include "americas/src/sub_story/game/vfx/vfx_14199cea0.h"
#include "americas/src/sub_story/game/control/control_14199d100.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a26570.h"
#include "americas/src/sub_story/game/vfx/vfx_141a2a5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3400.h"
#include "americas/src/sub_story/game/camera/camera_141b370f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b621b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba27d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141f86e30.h"
#include "americas/src/sub_story/game/stats/stats_142012d50.h"
#include "americas/src/sub_story/game/vfx/vfx_142064d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e2e20.h"
#include "americas/src/sub_story/game/vfx/vfx_142710100.h"
#include "americas/src/sub_story/game/vfx/vfx_1432eac70.h"
#include "americas/src/sub_story/game/vfx/vfx_1432eacc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432eacf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ead40.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ead60.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ead80.h"
#include "americas/src/sub_story/game/vfx/vfx_1432eada0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efd10.h"
#include "americas/src/sub_story/game/vfx/vfx_143532c40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1c150.h"
#include "americas/src/sub_story/game/audio/audio_1443e2680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/vfx/vfx_14528a840.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145eb43c0.h"

struct class_1461f7f70 *class_1461f7f70::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a8;
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor_2();
    this->vt = ((struct class_1461f7f70_vtbl *)((void *)&g_1461f7f70));
    this->f0x34_32 = a2;
    this->f0x38_32 = a3;
    this->f0x3c_32 = a4;
    this->f0x40_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 164) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 172) = 0xbf800000;
    this->f0xb4_64 = 0xffffffff00000000;
    this->f0xbc_32 = v1;
    this->f0xc0_32 = v2;
    this->f0xc4_64 = 0x40490fdbc0490fdb;
    this->f0xcc_64 = 0;
    this->f0xd4_8 = 0;
    this->f0xd8_32 = v3;
    this->f0xdc_32 = v4;
    this->f0x120_32 = 0;
    return this;
}

struct class_1461f7f70 *class_1461f7f70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461f7f70_vtbl *)((void *)&g_1461f7f70));
    this->f0x94_32 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1461f7f70::vf3()
{
    struct s_14250a2e0_32 *v1, *v5, *v28;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v4, v6, v31;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27;
    int64_t v29;
    uint64_t v30;
    uint8_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;

    v1 = (struct s_14250a2e0_32 *)this->f0x10_64;
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x34_32;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v2, v3, &local_90) == 0) {
        return;
    }
    v4 = this->f0x38_32;
    if (v4 == 0) {
        v5 = (struct s_14250a2e0_32 *)this->f0x10_64;
        v6 = local_90;
        local_88 = *(uint128_t *)(((char *)((void *)this)) + 112);
        sub_1424e2e20(v5, v6, &local_88, 0, 0);
    } else {
        v7 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)this)) + 112));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
        v10 = v_fmuladd32x4(v7, v9, v_fmul32x4(v_shuffle32x4(v7, v7, 1, 0, 4, 4), v_shuffle32x4(v7, v7, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v11 = (uint32_t)v7;
        v12 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v10, v10)));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v10, v10, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v15 = v_shuffle32x4(0, v14, 4, 1, 2, 3);
        v16 = v_select32x4(v15, v9, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v8, v_shuffle32x4(v8, v8, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12), 0, 5, 2, 3));
        v17 = v_select32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10);
        v18 = rcpps(v16);
        v19 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v17);
        v21 = rcpps(v20);
        v22 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v23 = v_select32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v20);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v22 & ((v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v23)));
        v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v16, v19), v_select32x4(v_fcmp_olt32x4(0, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v16, v19), v_fadd32x4(v26, v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v26)), v_select32x4(v14, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        if (this->f0x34_32 != v4) {
            if ((uint8_t)sub_1400746e0(v2, v4, &local_8c) == 0) {
                return;
            }
            sub_14528a840(((struct s_1400016d0_33 *)(this->f0x10_64)), local_90, 2, v_shuffle64x2(v27, v27, 1, 2), 1, 0, 0);
            v28 = (struct s_14250a2e0_32 *)this->f0x10_64;
            v29 = local_8c;
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 1;
            v30 = 0;
        } else {
            v31 = local_90;
            sub_14528a840(((struct s_1400016d0_33 *)(this->f0x10_64)), v31, 0, v27, 1, 0, 0);
            v28 = (struct s_14250a2e0_32 *)this->f0x10_64;
            local_98 = 0;
            local_a0 = 0;
            local_a8 = 0;
            v29 = v31;
            v30 = 2;
            v27 = v_shuffle64x2(v27, v27, 1, 2);
        }
        sub_14528a840(v28, v29, v30, v27, local_a8, local_a0, local_98);
    }
    return;
}

uint128_t class_1461f7f70::vf7(float a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v3;
    float v8, v9, v24, v25, v26, v27, v28;

    v1 = sub_1402d18a0(this->f0xa4_32, this->f0xd8_32);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v3 = ((char *)((void *)this)) + 112;
    v4 = *(uint128_t *)v3;
    v5 = v_fmul32x4(v2, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v7 & 0x7fffffff);
    v9 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
    v10 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v11 = v_fmax_x86_32x4(v10, v7);
    v12 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v11), v11, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
    v15 = rcpps(v11);
    v16 = v_fmul32x4(v14, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
    v17 = rcpps(v16);
    v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v19 = v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16);
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v19, v_fmul32x4(v21, v21)), v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19, v18 & ((v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    v23 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = 1.0f - v8;
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24));
    v27 = as_f32((uint32_t)v1) * a2 / as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v8) & as_u32(f32_fma(f32_fma(v8, f32_fma(v8, f32_fma(v8, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v9 * v9, f32_fma(v8, f32_fma(v8, f32_fma(v8, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v26 + v26)));
    v28 = f32_min_x86(f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27), 1.0f);
    v29 = (uint128_t)as_u32(1.0f - v28);
    v30 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v7), v_select32x4(v_fcmp_olt32x4(v23, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v22, v_select32x4(v_fcmp_olt32x4(v14, v23), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v22)), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), 0, 4, 1, 5));
    v31 = v_fround_rne32x4(v_fmul32x4(v30, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v32 = v_fmuladd32x4(v31, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v30);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = rcpps(v14);
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v31) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v32, v34), v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
    v37 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
    v38 = (uint32_t)v36;
    v39 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(v7, v10), v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), v2, v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v4));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_select32x4(v_fcmp_oeq32x4(v14, v23), v4, v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43)));
    *(uint128_t *)v3 = v44;
    this->f0xb0_32 = 0;
    this->f0xcc_64 = 0;
    this->f0xd4_8 = 0;
    return v44;
}

float sub_14250aaf0(struct s_14250ab20_0 *a1)
{
    uint8_t local_48[24];

    sub_14250ab20(a1, ((struct s_14029a420_1 *)(local_48)));
    return atan2f(*(uint32_u *)&local_48[4], *(uint32_u *)&local_48[20]);
}

void sub_14250ab20(struct s_14250ab20_0 *a1, struct s_14250ab20_1 *a2)
{
    void *v1, *v2, *v4, *v95;
    struct s_1400746e0_0 *v3;
    struct s_1400746e0_0 *v5;
    uint64_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102,
        v103, v104;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint8_t local_d8[16];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return;
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
    *(uint64_u *)&a2->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 24) = 0;
    *(uint64_u *)&a2->f0x20_32 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 40) = 0x3f800000;
    *(uint128_t *)&a2->f0x30_32 = 0;
    if (a1->f0x38_32 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2, u128(0x3f800000, 0x0), 0.0078125);
        if ((uint8_t)sub_1400746e0(v3, a1->f0x38_32, local_f8) == 0) {
            return;
        }
        sub_140372640(((void *)(a1->f0x10_64)), *(uint32_u *)local_f8, ((char *)((void *)a2)) + 48);
    }
    *(uint128_t *)local_f8 = 0;
    if (a1->f0x34_32 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4);
        if ((uint8_t)sub_1400746e0(v5, a1->f0x34_32, &local_fc) == 0) {
            return;
        }
        v6 = local_fc;
        sub_140372640(((void *)(a1->f0x10_64)), v6, local_f8);
        sub_140c33800(((void *)(a1->f0x10_64)), v6, local_d8);
        *(uint128_t *)&a2->f0x30_32 = v_fsub32x4(*(uint128_t *)&a2->f0x30_32, *(uint128_u *)local_f8);
        v7 = *(uint128_t *)local_d8;
        v8 = *(uint32_u *)&local_d8[12];
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_fadd32x4(v7, v7);
        v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v9));
        v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v11, v10));
        v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a2 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    v18 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 112));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
    v21 = v_fmuladd32x4(v18, v20, v_fmul32x4(v_shuffle32x4(v18, v18, 1, 0, 4, 4), v_shuffle32x4(v18, v18, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v22 = (uint32_t)v18;
    v23 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v21, v21)));
    v24 = rsqrtps(v23);
    v25 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v21, v21, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v26 = v_shuffle32x4(0, v25, 4, 1, 2, 3);
    *(uint128_t *)&local_f8[16] = v25;
    v27 = v_select32x4(v26, v20, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v19, v_shuffle32x4(v19, v19, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23), 0, 5, 2, 3));
    v28 = v_select32x4(v26, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v21);
    v29 = rcpps(v27);
    v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v28);
    v31 = rcpps(v30);
    v32 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v33 = v_select32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), v30);
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmul32x4(v34, v34);
    v36 = v_fmuladd32x4(v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v35, v35), v33), v_fmuladd32x4(v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v33, v34), v_fadd32x4(v33, ((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v32)));
    v37 = a1->f0xb4_32;
    v38 = (uint128_t)as_u32(a1->f0xb4_f32 * 0.63661975f);
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_ftosi_rtz32x4(v_fadd32x4(v39, (v39 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v41 = v_sitof32x4(v40);
    v42 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v41, v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v37, v37, 0, 0, 0, 0)));
    v43 = v_fmul32x4(v42, v42);
    v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
    v45 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = v40 & u128(0x100000001, 0x100000001);
    v47 = v_select32x4(v_eq32x4(v46, 0), v44, v45);
    v48 = v_select32x4(v_sub32x4(0, v46), v44, v45);
    v49 = v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0);
    v50 = v_eq32x4(v49, v49);
    v51 = v_fmul32x4(v_select32x4(*(uint128_t *)&local_f8[16], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(0, v27), v_select32x4(v_fcmp_olt32x4(0, v28), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v27, 0), v_fadd32x4(v36, v_select32x4(v_fcmp_olt32x4(v28, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v36)));
    v52 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v40, v50) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v51);
    v53 = v_fmul32x4(v_select32x4(v49, v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000)), v51);
    v54 = v_shuffle32x4(v52, v52, 1, 0, 7, 7);
    v55 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v54, v53), v_fadd32x4(v53, v54), 0, 4, 1, 5), v51, 2, 1, 6, 7), 0, 0, 1, 2, 7);
    v56 = v_fmul32x4(v55, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v57 = v_ftosi_rtz32x4(v_fadd32x4(v56, (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v58 = v_sitof32x4(v57);
    v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v55));
    v60 = v_fmul32x4(v59, v59);
    v61 = a2->f0x38_32;
    v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
    v64 = v57 & u128(0x100000001, 0x100000001);
    v65 = v_select32x4(v_eq32x4(v64, 0), v63, v62);
    v66 = v_select32x4(v_sub32x4(0, v64), v63, v62);
    v67 = v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
    v68 = v_select32x4(v_eq32x4(v_sub32x4(v57, v50) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
    v69 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
    v70 = v_shuffle32x4(v68, v67, 2, 6, 3, 7);
    v71 = v_shuffle32x4(v_shuffle32x4(v69, v68, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v72 = (uint32_t)v67;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = (uint32_t)v68;
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = v_fmul32x4(v70, v_shuffle32x4(v68, v69, 1, 1, 5, 4));
    v77 = a2->f0x4_32;
    v78 = v_fmul32x4(v70, v_shuffle32x4(v67, v68, 1, 1, 5, 4));
    v79 = a2->f0x18_32;
    v80 = v_fmuladd32x4(v71, v75, v_fmul32x4(v78, v73));
    v81 = a2->f0x0_32;
    v82 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fmul32x4(v78, v75));
    v83 = a2->f0x8_32;
    v84 = a2->f0x28_32;
    v85 = a2->f0x10_32;
    v86 = v_fmuladd32x4(v82, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v87 = a2->f0x14_32;
    v88 = a2->f0x20_32;
    v89 = v_fmuladd32x4(v82, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
    v90 = a2->f0x24_32;
    v91 = a2->f0x30_32;
    v92 = v_fmuladd32x4(v82, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v76, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
    v93 = a2->f0x34_32;
    *(uint128_t *)a2 = v86;
    *(uint128_t *)&a2->f0x10_32 = v89;
    *(uint128_t *)&a2->f0x20_32 = v92;
    v94 = v_fmuladd32x4(v82, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)local_f8)));
    *(uint128_t *)&a2->f0x30_32 = v94;
    v95 = (void *)a1->f0x10_64;
    v96 = *(uint128_t *)(((char *)(v95)) + 112);
    v97 = *(uint128_t *)(((char *)(v95)) + 64);
    v98 = *(uint128_t *)(((char *)(v95)) + 80);
    v99 = *(uint128_t *)(((char *)(v95)) + 96);
    v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v101 = (uint32_t)v86;
    v102 = (uint32_t)v89;
    v103 = (uint32_t)v94;
    v104 = (uint32_t)v92;
    *(uint128_t *)a2 = v_fmuladd32x4(v99, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v97)));
    *(uint128_t *)&a2->f0x10_32 = v_fmuladd32x4(v99, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v97)));
    *(uint128_t *)&a2->f0x20_32 = v_fmuladd32x4(v99, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v97)));
    *(uint128_t *)&a2->f0x30_32 = v_fmuladd32x4(v99, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmuladd32x4(v97, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v96))));
    return;
}

int8_t sub_14250b300(void *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7, v8;

    v1 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(as_u32(v3) & 0x7fffffff);
    v6 = 1.0f - v4;
    v5 = v3 * v3;
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6));
    return as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, as_f32((uint32_t)a3))), 0, 32))) > as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v4) & as_u32(f32_fma(f32_fma(v4, f32_fma(v4, f32_fma(v4, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v5 * v5, f32_fma(v4, f32_fma(v4, f32_fma(v4, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v8 + v8)));
}

struct class_1461f8040 *class_1461f8040::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    ((struct class_1461f7f70 *)((struct class_1461f7f70 *)this))->ctor(a2, a3, a4, a5, a6, a7, a8);
    this->vt = ((struct class_1461f8040_vtbl *)((void *)&g_1461f8040));
    this->f0x140_16 = 0;
    this->f0x142_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x40a0000000000000;
    return this;
}

uint64_t class_1461f8040::vf21()
{
    struct s_14250b490_32 *v1, *v4;
    struct s_144e25a70_0 *v2;
    uint64_t v3, v6, v9, v10;
    struct s_1400746e0_0 *v5;
    struct s_14250b490_35 *v7;
    int16_t v8;
    uint32_t local_1c;

    v1 = (struct s_14250b490_32 *)this->f0x10_64;
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v1, 81)(v1);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_14250b490_32 *)this->f0x10_64;
    v5 = (struct s_1400746e0_0 *)VCALL(v4, 21)(v4);
    v6 = sub_1400746e0(v5, this->f0x34_32, &local_1c);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v2 = (struct s_144e25a70_0 *)sub_144e25a70(v2, local_1c);
    v7 = ((struct s_14002eb40_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v2)) + 8) + 32)));
    if (v7 == NULL || v7->f0x10_8 != 6) {
        return (uint64_t)v2;
    }
    v8 = (uint16_t)sub_140554af0(v2, this->f0xb8_16);
    if (v8 != 0xffff) {
        v9 = v7->f0x88_64 + ((uint32_t)v8 << 4) + 8;
        *(uint64_u *)v9 = *(uint64_u *)v9 | 0x400000;
    }
    v2 = (struct s_144e25a70_0 *)sub_140554af0(v2, this->f0xba_16);
    if ((uint16_t)(uint64_t)v2 != 0xffff) {
        v2 = (struct s_144e25a70_0 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v2 << 4);
        v10 = v7->f0x88_64 + (uint64_t)v2 + 8;
        *(uint64_u *)v10 = *(uint64_u *)v10 | 0x400000;
    }
    return (uint64_t)v2;
}

void class_1461f8040::vf24()
{
    struct s_14250b570_32 *v1;
    struct s_14250b570_33 *v2;
    struct s_1400746e0_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    struct s_144fb1a90_0 *v25;
    struct s_144fb1a90_0 *v26;
    uint32_t local_80;
    uint8_t local_7c[4];

    v1 = (struct s_14250b570_32 *)this->f0x10_64;
    v2 = (struct s_14250b570_33 *)sub_144e258f0(v1);
    if (v2 == NULL || v2->f0x10_32 == 0) {
        return;
    }
    v3 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)this)) + 96));
    v5 = v_fmul32x4(v4, v4);
    v6 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v7 = v_fmuladd32x4(v4, v6, v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 4, 4), v_shuffle32x4(v4, v4, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v8 = (uint32_t)v4;
    v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v7, v7)));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v12 = v_shuffle32x4(0, v11, 4, 1, 2, 3);
    v13 = v_select32x4(v12, v6, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v5, v_shuffle32x4(v5, v5, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), 0, 5, 2, 3));
    v14 = v_select32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
    v15 = rcpps(v13);
    v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
    v24 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v13, v16), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v16), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), v_select32x4(v11, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (this->f0xb8_16 != 0xffff) {
        if ((uint8_t)sub_1400746e0(v3, this->f0x34_32, &local_80) == 0) {
            return;
        }
        v25 = (struct s_144fb1a90_0 *)sub_144e25a70(v2, local_80);
        sub_14193d300(this, v25, this->f0xb8_16, v_shuffle64x2(v24, v24, 1, 2), ((uint64_t)(local_7c)));
    }
    if (this->f0xba_16 != 0xffff) {
        if ((uint8_t)sub_1400746e0(v3, this->f0x38_32, &local_80) != 0) {
            v26 = (struct s_144fb1a90_0 *)sub_144e25a70(v2, local_80);
            sub_14193d300(this, v26, this->f0xba_16, v24, ((uint64_t)(local_7c)));
        }
    }
    return;
}

uint128_t sub_14250b8c0(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    v2 = v_select32x4(v_fcmp_ole32x4(v1, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v1, v_fadd32x4(v1, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v1, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v3 = v_fsub32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v3) + 3.1415927f;
    return ~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x40c90fdb, as_u32(f32_min_x86(6.2831855f, v4)), 0, 32);
}

int8_t sub_14250b930(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    v9 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7))), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
}

void sub_14250ba20(struct s_14250ba20_0 *a1)
{
    struct s_14250ba20_32 *v1, *v5, *v29;
    struct s_144e25a70_0 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    struct s_1400746e0_0 *v27;
    struct s_1402d1a50_0 *v28;
    struct s_1400746e0_0 *v30;
    struct s_1402d1a50_0 *v31;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    if (a1->f0xb8_16 == 0xffff) {
        return;
    }
    v1 = (struct s_14250ba20_32 *)a1->f0x10_64;
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v2 != NULL) {
        v3 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)(((char *)((void *)a1)) + 112));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
            v4 = v_fmul32x4(v3, v3);
            v5 = (struct s_14250ba20_32 *)a1->f0x10_64;
            v6 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
            v7 = v_fmuladd32x4(v3, v6, v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 4, 4), v_shuffle32x4(v3, v3, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v8 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v7, v7)));
            v9 = rsqrtps(v8);
            v10 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
            v12 = v_select32x4(v11, v6, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v4, v_shuffle32x4(v4, v4, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8), 0, 5, 2, 3));
            v13 = (uint32_t)v3;
            v14 = rcpps(v12);
            v15 = v_select32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7);
            v16 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v15);
            v18 = rcpps(v17);
            v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
            v24 = v_fcmp_oeq32x4(v12, v16);
            v25 = v_select32x4(v24, v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v16), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23));
            v26 = v_fmul32x4(v25, v_select32x4(v10, 0x40000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v27 = (struct s_1400746e0_0 *)VCALL(v5, 21)(v5, v25, v24, v16);
            sub_1400746e0(v27, a1->f0x34_32, &local_8c);
            v28 = (struct s_1402d1a50_0 *)sub_144e25a70(v2, local_8c);
            local_94 = (uint32_t)sub_14250be10(v28, a1->f0xb8_16);
            sub_1402d1a50(v28, a1->f0xb8_16, v_shuffle64x2(v26, v26, 1, 2), 0.0, ((uint64_t)(&local_94)), 0x3dcccccd, 0x41200000, 0x42200000, 0x42c80000, 0x3f000000);
            if (a1->f0xba_16 != 0xffff) {
                v29 = (struct s_14250ba20_32 *)a1->f0x10_64;
                v30 = (struct s_1400746e0_0 *)VCALL(v29, 21)(v29);
                sub_1400746e0(v30, a1->f0x38_32, &local_90);
                v31 = (struct s_1402d1a50_0 *)sub_144e25a70(v2, local_90);
                local_94 = (uint32_t)sub_14250be10(v31, a1->f0xba_16);
                sub_1402d1a50(v31, a1->f0xba_16, v26, 0.0, ((uint64_t)(&local_94)), 0x3dcccccd, 0x41200000, 0x42200000, 0x42c80000, 0x3f000000);
            }
        }
    }
    return;
}

uint128_t sub_14250be10(struct s_144e25b10_0 *a1, uint16_t a2)
{
    struct s_14250be10_32 *v1;
    uint128_t v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34;
    struct s_14250be10_33 *v3;
    struct s_14250be10_36 *v4;
    uint64_t v5, v7;
    struct s_14250be10_38 *v6;
    uint32_t v8;
    uint8_t v9;
    void *v10;
    uint8_t local_a8[9];
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[48];

    sub_144e25b10(a1, ((struct s_1402c5990_0 *)(&local_90)), a2);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_a8)), local_90);
    v1 = ((struct s_14250be10_32 *)(*(ptr_u *)local_a8));
    if (v1 == NULL) {
        v2 = 0;
        sub_1406a2840(((struct s_1406a2840_0 *)(local_a8)));
        return v2;
    }
    v3 = (struct s_14250be10_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x26e_8 & 2) == 0) {
            v4 = (struct s_14250be10_36 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
        } else {
            v5 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_a8[8] * 432 + 386));
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)local_a8));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v3)), ((uint64_t)(uint16_t)v5 << 32) | v7 | 0xffff000000000000);
            if (v9 == 255) {
                v4 = (struct s_14250be10_36 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
            } else {
                v10 = *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v9 << 3) + 1048);
                if (v10 == NULL) {
                    v4 = (struct s_14250be10_36 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
                } else {
                    v4 = ((struct s_14002cc50_32 *)(((char *)(v10)) + 16));
                }
            }
        }
    } else {
        v4 = (struct s_14250be10_36 *)((uint64_t)*(uint8_t *)&local_a8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_a8 + 48) + 24));
    }
    if (v4->f0x8c_8 != 0) {
        v2 = 0;
    } else {
        sub_144e277c0(((struct s_14036d750_0 *)(local_a8)), local_78);
        v11 = *(uint128_t *)local_78;
        v12 = *(uint128_t *)&local_78[16];
        v13 = *(uint128_t *)&local_78[32];
        v14 = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 6), v_shuffle32x4(v14, v14, 1, 2, 4, 5));
        v16 = v_fadd32x4(v15, v_shuffle32x4(v14, v14, 0, 1, 6, 4));
        v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v14, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = rsqrtps(v17);
        v19 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v11, 2, 0, 5, 4);
        v20 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v13, 0, 5, 2, 3);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
        v22 = v_fadd32x4(v19, v21);
        v23 = v_fsub32x4(v19, v21);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = *(uint32_u *)&local_78[40];
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
        v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
        v29 = (uint32_t)v24;
        v30 = *(uint32_u *)local_78;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = *(uint32_u *)&local_78[20];
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint32_t)v_fcmp_olt32x4(0, v16);
        local_88 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v26) & v_fcmp_olt32x4(v31, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
        v2 = sub_1402d2730(((struct s_140006c10_32 *)(&local_88)));
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_a8)));
    return v2;
}

void sub_14250c0a0(struct s_14250c0a0_0 *a1, uint16_t a2, uint128_t a3, uint128_t a4)
{
    struct s_14250c0a0_32 *v1;
    struct s_14250c0a0_34 *v2;
    uint16_t v3;
    struct s_14250c0a0_35 *v4;
    struct s_14250c0a0_36 *v5;
    struct s_14250c0a0_39 *v6;
    uint64_t v7, v9, v13;
    struct s_14250c0a0_41 *v8;
    uint32_t v10;
    uint8_t v11;
    void *v12;
    uint8_t local_f8[9];
    uint64_t local_e0;
    uint8_t local_d8[144];

    v1 = (struct s_14250c0a0_32 *)a1->f0x10_64;
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24)));
    if (v2->f0x10_32 == 0 || (uint64_t)v2 != v1->f0x38_64) {
        return;
    }
    v3 = *(uint16_u *)sub_140682120(((void *)(a1->f0x20_64)), a2);
    sub_144e25b10(v2, ((struct s_1402c5990_0 *)(&local_e0)), v3);
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_f8)), local_e0);
    v4 = ((struct s_14250c0a0_35 *)(*(ptr_u *)local_f8));
    if (v4 == NULL) {
        sub_1406a2840(((struct s_1406a2840_0 *)(local_f8)));
        return;
    }
    v5 = (struct s_14250c0a0_36 *)v4->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x26e_8 & 2) == 0) {
            v6 = (struct s_14250c0a0_39 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
        } else {
            v7 = sub_1401c0010(v4, *(uint16_u *)(*(uint64_u *)(v4->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_f8[8] * 432 + 386));
            v8 = ((struct s_140003340_34 *)(*(ptr_u *)local_f8));
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v10 = v8->f0x10_32;
                v9 = v10 + (v10 == 0);
            }
            v11 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v5)), ((uint64_t)(uint16_t)v7 << 32) | v9 | 0xffff000000000000);
            if (v11 == 255) {
                v6 = (struct s_14250c0a0_39 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
            } else {
                v12 = *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v11 << 3) + 1048);
                if (v12 == NULL) {
                    v6 = (struct s_14250c0a0_39 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
                } else {
                    v6 = ((struct s_14002cc50_32 *)(((char *)(v12)) + 16));
                }
            }
        }
    } else {
        v6 = (struct s_14250c0a0_39 *)((uint64_t)*(uint8_t *)&local_f8[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_f8 + 48) + 24));
    }
    if (v6->f0x8c_8 == 0) {
        sub_14536c280(((struct s_142685b40_38 *)(local_d8)));
        sub_1406a2820(((struct s_1406a2820_0 *)(local_d8)), a4, a3, 0.0f);
        sub_14536cad0(((struct s_14536cad0_0 *)(local_f8)), ((struct s_14536cad0_1 *)(local_d8)));
        v13 = (uint64_t)((uint32_t)a2 << 3) * 9;
        *(uint32_u *)(a1->f0x20_64 + v13 + 60) = a3;
        *(uint32_u *)(a1->f0x20_64 + v13 + 64) = a4;
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_f8)));
    return;
}

struct class_1461f81c0 *class_1461f81c0::ctor(uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14250c260_32 *v2;

    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor(2, 0.5f, 0.05f, 0x41200000, 0x41a00000, 0x42c80000);
    this->vt = ((struct class_1461f81c0_vtbl *)((void *)&g_1461f81c0));
    this->f0x30_32 = a2;
    this->f0x34_32 = a3;
    this->f0x38_64 = 0x3f00000000000000;
    v1 = this->f0x20_64;
    v2 = (struct s_14250c260_32 *)sub_140682120(((void *)(v1)), 0);
    v2->f0x4_32 = a2;
    *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 4) = a3;
    v2->f0x44_8 = 1;
    *(uint8_t *)(((char *)(sub_140682120(((void *)(this->f0x20_64)), 1))) + 68) = 1;
    return this;
}

struct class_1461f8110 *sub_14250c310(struct class_1461f8110 *a1, uint32_t a2)
{
    ((struct class_1461f8110 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

void class_1461f81c0::vf1(uint128_t a2)
{
    struct s_14250c340_32 *v1;
    uint32_t v2;
    struct s_14250c340_33 *v3;
    uint64_t v4, v9;
    struct s_14250c340_35 *v5;
    float v6, v8, v12, v13;
    uint128_t v7, v10, v11;
    uint128_t local_58;

    v1 = (struct s_14250c340_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14250c340_33 *)sub_1450572a0(v2);
    if (v3 == NULL || (v3->f0x10_8 & 4) == 0) {
        v4 = this->f0x20_64;
        *(uint32_u *)(((char *)(sub_140682120(((void *)(v4)), 0))) + 8) = 0;
        v5 = (struct s_14250c340_35 *)sub_140682120(((void *)(v4)), 1);
        v6 = 0.0f;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2))), &local_58);
        v8 = this->f0x3c_f32;
        v9 = this->f0x20_64;
        v10 = v_shuffle32x4(v_fmul32x4(v7, local_58), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = f32_max_x86(3.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))));
        v6 = v12 * v8;
        v13 = f32_fma(-v12, v8, -0.0f);
        *(float_u *)(((char *)(sub_140682120(((void *)(v9)), 0))) + 8) = v13;
        v5 = (struct s_14250c340_35 *)sub_140682120(((void *)(v9)), 1);
    }
    v5->f0x8_32 = as_u32(v6);
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->vf1(a2);
    return;
}

struct class_1461f8270 *class_1461f8270::ctor(uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor(2, 1.0f, 0.05f, 0x41200000, 0x41a00000, 0x42c80000);
    this->vt = ((struct class_1461f8270_vtbl *)((void *)&g_1461f8270));
    this->f0x30_32 = a2;
    this->f0x34_32 = a3;
    this->f0x38_32 = 0x3f800000;
    v1 = this->f0x20_64;
    *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 0))) + 4) = a2;
    *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 4) = a3;
    return this;
}

void class_1461f8270::vf1(uint128_t a2)
{
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->vf1(a2); return;
}

struct class_1461f8480 *sub_14250c4e0(struct class_1461f8480 *a1, struct s_14250c4e0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v6, v11, v14, v16, v25, v27, v28, v29, v35, v36;
    struct s_14250c4e0_33 *v3;
    struct s_14250c4e0_34 *v4;
    struct s_1405fda70_0 *v5;
    void *v7, *v33;
    struct s_1405fda70_1 *v8;
    uint128_t v9, v20;
    float v10;
    uint16_t v12;
    uint8_t v13;
    struct s_14250c4e0_35 *v15;
    struct s_14250c4e0_38 *v17;
    struct s_14250c4e0_39 *v18;
    struct s_14250c4e0_40 *v19;
    struct s_14120e3e0_0 *v21;
    uint64_t v22, v23, v30, v31, v32;
    struct s_14250c4e0_42 *v24;
    struct s_14250c4e0_43 *v26;
    struct s_14250c4e0_44 *v34;
    uint32_t local_1f60;
    uint32_t local_1f5c;
    uint128_t local_1f58;
    uint8_t local_1f40[12];
    uint8_t local_1f30[8];
    uint8_t local_1f28[28];
    uint8_t local_1eb8[304];

    __chkstk();
    v1 = a5;
    v2 = a6;
    a1->f0x8_8 = a1->f0x8_8 | 3;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x10_64 = 0;
    a1->f0x16_64 = 0;
    a1->vt = ((struct class_1461f8480_vtbl *)((void *)&g_1461f8480));
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x48_32 = a3;
    a1->f0x4c_32 = v1;
    a1->f0x50_32 = a4;
    a1->f0x54_32 = v2;
    a1->f0x58_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    a1->f0x9e_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 176) = v256(0, 0, 0, 0);
    a1->f0xd0_64 = 0;
    v3 = (struct s_14250c4e0_33 *)sub_140d79f60(a1);
    v4 = (struct s_14250c4e0_34 *)a2->f0x28_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1405fda70_0 *)v4->f0x28_64;
    }
    v6 = a2->f0x14_32;
    v7 = (void *)a2->f0x348_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_1405fda70_1 *)VCALL(v7, 11)(v7, &g_1461f8480);
    }
    v9 = sub_1405fda70(v5, v8, v6);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(&local_1f58)), 0xd3fa20dc);
    *(uint64_u *)local_1f28 = 0xe4df46d58451f94f;
    *(uint8_t *)&local_1f28[8] = 0;
    *(ptr_u *)local_1f30 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_1f28[24] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(a2, ((struct s_140001550_33 *)(&local_1f58)), ((struct s_145334830_2 *)(local_1f30))) != 0), 0)) {
        v10 = *(float_u *)&local_1f28[24];
    } else {
        v10 = 1.0f;
    }
    a1->f0xc0_f32 = v10 * as_f32((uint32_t)v9);
    v11 = *(uint32_u *)(a1->f0x40_64 + 20);
    v12 = v3->f0x118_16;
    v13 = (v11 < v12) & (v11 != -1);
    if (v13 != 1) {
        v14 = *(uint32_u *)(v3->f0x10_64 + 40);
    } else {
        v15 = ((struct s_14250c4e0_35 *)(*(ptr_u *)(v3->f0x110_64 + ((uint64_t)v11 << 3))));
        if (v15 == NULL) {
            v14 = *(uint32_u *)(v3->f0x10_64 + 40);
        } else {
            v16 = *(uint32_u *)(v15->f0x10_64 + 224);
            if (v16 != 0) {
                v14 = v16;
            } else {
                v14 = *(uint32_u *)(v3->f0x10_64 + 40);
            }
        }
    }
    if (((v12 == 0) | (v14 != 3)) == 0) {
        v17 = ((struct s_14250c4e0_38 *)(*(ptr_u *)v3->f0x110_64));
        if (v17 != NULL) {
            v18 = (struct s_14250c4e0_39 *)v17->f0x30_64;
            if (v18 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18, 0xe58db361, v13)   != 0) {
                    v19 = (struct s_14250c4e0_40 *)v18->f0x10_64;
                    v20 = sub_140a0d020(((struct s_1400bf940_16 *)(v19)));
                    a1->f0xc0_f32 = as_f32((uint32_t)v20) * v19->f0x78_f32;
                }
            }
        }
    }
    sub_1450e13f0(((struct s_1450e13f0_0 *)(local_1f30)), ((void *)(a1->f0x40_64)), 0);
    v21 = (struct s_14120e3e0_0 *)sub_14120dee0(((struct s_1403504e0_0 *)(local_1f30)));
    *(uint32_u *)&local_1eb8[292] = 0;
    v22 = *(uint64_u *)&local_1eb8[296];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_1eb8[288] = 0;
    *(uint64_u *)&local_1eb8[296] = 0;
    *(uint32_u *)&local_1eb8[260] = 0;
    v23 = *(uint64_u *)&local_1eb8[264];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    if (v21 != NULL) {
        *(uint64_u *)local_1f30 = 30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_1f60 = 15;
            if (v24->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            local_1f60 = 15;
        }
        local_1f5c = 15;
        sub_14120e120(v21, ((struct s_140216c50_0 *)(a1->f0x40_64 + 40)), &local_1f5c, &local_1f60, ((uint64_t)(local_1f30)));
        v25 = *(uint32_u *)&local_1f30[4];
        *(ptr_u *)local_1f40 = local_1f28;
        *(uint32_u *)&local_1f40[8] = v25;
        sub_14101a6d0(&local_1f58, ((struct s_14101ae20_1 *)(local_1f40)), 0, 34);
        v26 = (struct s_14250c4e0_43 *)a1->f0xd0_64;
        if (v26 != NULL) {
            v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v26, 1)(v26);
                v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (v28 == 1) {
                    VCALL(v26, 2)(v26);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)a1)) + 200) = local_1f58;
        v29 = *(uint32_u *)&local_1f30[4];
        if (v29 != 0) {
            v30 = (uint64_t)local_1eb8;
            v31 = ((uint64_t)v29 << 8) + ((uint64_t)v29 << 3);
            do {
                *(uint32_u *)(v30 - 12) = 0;
                v32 = v30 - 8;
                v33 = *(ptr_u *)v32;
                if (v30 != (uint64_t)v33 && v33 != NULL) {
                    sub_144d9c130(((uint64_t)(v33)));
                }
                *(uint32_u *)(v30 - 16) = 8;
                *(uint64_u *)v32 = 0;
                v34 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v30 - 32)));
                if (v34 == NULL) goto continue_b35;
                v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
                if (v35 != 1) goto continue_b35;
                VCALL(v34, 1)(v34);
                v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                if (v36 == 1) {
                    VCALL(v34, 2)(v34);
                }
            continue_b35:
                v30 = v30 + 264;
                v31 = v31 - 264;
            } while (v31 != 0);
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1f30))->ctor_3();
    a1->f0xa4_8 = (uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1->f0x40_64)), ((struct s_140050480_35 *)(local_1f30)));
    a1->f0x1c_8 = 1;
    return a1;
}

int8_t sub_14250c8e0(struct s_14250c8e0_0 *a1, struct s_14250c8e0_1 *a2)
{
    uint32_t v1;
    float v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x8_32 != a2->f0x8_32 || a1->f0xc_32 != a2->f0xc_32) {
        return 0;
    }
    VCALL(a1, 1)(a1, &local_24);
    VCALL(a2, 1)(a2, &local_28);
    v1 = local_24;
    if (v1 == local_28 && a1->f0x10_8 == a2->f0x10_8) {
        v2 = a1->f0x20_f32;
        v3 = a2->f0x20_f32;
        if (__builtin_expect(!!(v2 == v3), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14250c950(struct s_14250c950_0 *a1, struct s_14250c950_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3;
    float v4, v5;
    bool v6;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x8_32;
    if (v1 != a2->f0x8_32) {
        return 1;
    }
    v2 = a1->f0xc_32;
    if (v2 != a2->f0xc_32) {
        return 1;
    }
    VCALL(a1, 1)(a1, &local_24);
    VCALL(a2, 1)(a2, &local_28);
    v3 = 1;
    if (local_24 != local_28 || a1->f0x10_8 != a2->f0x10_8) {
        return v3;
    }
    v4 = a1->f0x20_f32;
    v5 = a2->f0x20_f32;
    v6 = f32_unordered(v4, v5);
    if (f32_lessgreater(v4, v5) || v6) {
        return v3;
    }
    return 0;
}

struct class_1461f8480 *class_1461f8480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t sub_14250c9f0(struct s_14250c9f0_0 *a1)
{
    struct s_14250c9f0_32 *v1;
    struct s_14250c9f0_34 *v2;
    struct s_14250c9f0_35 *v3;
    struct s_14250c9f0_36 *v4;
    uint64_t v5, v6, v9, v11, v12, v13;
    uint16_t v7, v8;
    uint32_t v10, v14;

    v1 = (struct s_14250c9f0_32 *)a1->f0x10_64;
    v2 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24)));
    v3 = (struct s_14250c9f0_35 *)v2->f0x8_64;
    v4 = (struct s_14250c9f0_36 *)v3->f0x20_64;
    if (v4 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14250c9f0_35 *)sub_140196a10(v1, a1->f0x48_32);
    if (__builtin_expect(!!((uint32_t)(uint64_t)v3 == -1), 0)) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14250c9f0_35 *)sub_144e25cf0(v2, (uint32_t)(uint64_t)v3);
    if ((uint16_t)(uint64_t)v3 == 0xffff) {
        return (uint64_t)v3;
    }
    v5 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v2->f0x170_64)), (uint16_t)(uint64_t)v3) << 2;
    v6 = (int64_t)(int16_t)(uint64_t)v3 * 112 + *(uint64_u *)(v2->f0x1a8_64 + 32);
    v7 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_1466c7130 + v5) << 1) + 26);
    v3 = (struct s_14250c9f0_35 *)(uint64_t)*(int32_u *)(g_146161460 + v5);
    v8 = *(uint16_u *)(v6 + ((uint64_t)v3 << 1) + 26);
    if (v7 >= v8) {
        v9 = v7;
    } else {
        v9 = v7;
        for (;;) {
            v3 = (struct s_14250c9f0_35 *)VCALL(v2, 129)(v2, (uint32_t)v9);
            if ((uint16_t)(uint64_t)v3 != 0xffff) break;
            v10 = (uint32_t)v9 + 1;
            if (v8 == (uint16_t)v10) {
                return (uint64_t)v3;
            }
            v9 = v10;
        }
    }
    if ((uint16_t)v9 >= v8) {
        return (uint64_t)v3;
    }
    for (;;) {
        v11 = (uint32_t)v9;
        v12 = VCALL(v2, 129)(v2, v11);
        v13 = *(uint64_u *)(v4->f0x88_64 + ((uint32_t)(uint16_t)v12 << 4) + 8) | 0x400000;
        v3 = (struct s_14250c9f0_35 *)(uint64_t)((uint32_t)((uint16_t (*)(FD_ANYARGS))VCALL(v2, 129))(v2, v11)   << 4);
        *(uint64_u *)(((char *)((void *)v3)) + v4->f0x88_64 + 8) = v13;
        do {
            v14 = v9 + 1;
            if ((uint16_t)v14 >= v8) {
                return (uint64_t)v3;
            }
            v3 = (struct s_14250c9f0_35 *)VCALL(v2, 129)(v2, v14);
            v9 = (uint32_t)v9 + 1;
        } while ((uint16_t)(uint64_t)v3 == 0xffff);
    }
}

void sub_14250cb30(struct s_14250cb30_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x40_64 == 0) {
        return;
    }
    if (a1->f0xa0_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 44))(a1)   == 0), 1)) {
        return;
    }
    a1->f0xa0_16 = 0;
    a1->f0xa5_8 = 0;
    if (a1->f0x68_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x68_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 104);
        }
        a1->f0x68_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0xa2_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    return;
}

uint64_t sub_14250cbd0(struct s_14250cbd0_0 *a1, struct s_140872830_2 *a2, void *a3, struct s_140872830_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3;
    void *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_14250cbd0_32 *v6;
    uint64_t v7;
    struct s_1452dfd90_0 *v8;
    uint8_t local_1b0[56];
    uint64_t local_178;
    uint64_t local_78;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    sub_14546b690(((char *)((void *)a1)) + 96, a2);
    sub_145302dc0(((char *)((void *)a1)) + 104, a4);
    v4 = ((char *)((void *)a1)) + 112;
    *(uint128_t *)v4 = *(uint128_t *)a3;
    a1->f0xa3_8 = v2;
    a1->f0xa5_8 = v1;
    a1->f0xa1_8 = v3;
    if (a2 != NULL && *(uint32_u *)(a1->f0x40_64 + 16) == 0x85e41350) {
        ((struct class_1462868d0 *)((struct class_1462868d0 *)&local_178))->ctor_2(a2, a4);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1b0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_178)), ((struct s_140057960_0 *)(local_1b0)));
        local_178 = (uint64_t)&g_1467149b0;
        v5 = (struct s_1450cb0e0_0 *)local_78;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, &local_78);
        }
        local_78 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_178))->dtor();
    }
    if (a8 != 0) {
        v6 = (struct s_14250cbd0_32 *)a1->f0x40_64;
        if (v6 != NULL) {
            sub_141f86e30(v6, a2);
        }
    }
    v7 = VCALL(a1, 44)(a1);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    a1->f0xa0_16 = 0;
    a1->f0xa5_8 = 0;
    if (__builtin_expect(!!(a1->f0x68_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v8 = (struct s_1452dfd90_0 *)a1->f0x68_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1452dfd90(v8, ((char *)((void *)a1)) + 104);
        }
        a1->f0x68_64 = 0;
        v7 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    a1->f0xa2_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    return v7;
}

int8_t sub_14250cd60(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)(a1)) + 176;
    v2 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7;
    if (v2 != 7) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    }
    return v2 != 7;
}

void sub_14250cd90(struct s_14250cd90_0 *a1, void *a2)
{
    void *v1, *v4, *v63;
    uint32_t v2, v3, v62;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v65, v67;
    struct s_14250cd90_32 *v58;
    struct s_14250cd90_33 *v59;
    struct s_1405fda70_0 *v60;
    struct s_1405fda70_1 *v64;
    float v66;
    uint8_t local_188[64];
    uint8_t local_148[36];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];

    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint32_t)sub_140196a10(v1, v2);
    if (v3 == -1) {
        return;
    }
    v4 = (void *)a1->f0x10_64;
    VCALL(v4, 29)(v4, v3, local_188);
    VCALL(a1, 33)(a1, &local_f8);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) != 0) {
        VCALL(a1, 33)(a1, &local_108);
        *(uint128_t *)&local_188[48] = v_fadd32x4(*(uint128_t *)&local_188[48], local_108);
    }
    VCALL(a1, 35)(a1, &local_118);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_118)) & 7) != 0) {
        VCALL(a1, 35)(a1, local_148);
        v5 = *(uint32_u *)local_148;
        v6 = (uint128_t)as_u32(0.63661975f * *(float_u *)local_148);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0);
        v15 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v13, 0), v12, v15);
        v17 = v_select32x4(v_sub32x4(0, v13), v12, v15);
        v18 = *(uint128_t *)&local_188[16];
        v19 = v_select32x4(v14, v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = *(uint128_t *)&local_188[32];
        *(uint128_t *)&local_188[16] = v_fmuladd32x4(v21, v19, v_fmul32x4(v20, v18));
        *(uint128_t *)&local_188[32] = v_fmuladd32x4(v_fneg32x4(v18), v19, v_fmul32x4(v20, v21));
        VCALL(a1, 35)(a1, local_148, v19, v21);
        v22 = *(uint32_u *)&local_148[4];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (uint128_t)as_u32(as_f32((uint32_t)v23) * 0.63661975f);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v27 = v_sitof32x4(v26);
        v28 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v27, v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23));
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
        v32 = v26 & u128(0x100000001, 0x100000001);
        v33 = v_select32x4(v_eq32x4(v32, 0), v31, v30);
        v34 = v_select32x4(v_sub32x4(0, v32), v31, v30);
        v35 = *(uint128_t *)local_188;
        v36 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v38 = v_select32x4(v_eq32x4(v_sub32x4(v26, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v34, v37);
        v39 = *(uint128_t *)&local_188[32];
        *(uint128_t *)local_188 = v_fmuladd32x4(v_fneg32x4(v39), v36, v_fmul32x4(v38, v35));
        *(uint128_t *)&local_188[32] = v_fmuladd32x4(v35, v36, v_fmul32x4(v38, v39));
        VCALL(a1, 35)(a1, local_148, v37, v39);
        v40 = *(uint32_u *)&local_148[8];
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        v42 = (uint128_t)as_u32(as_f32((uint32_t)v41) * 0.63661975f);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v45 = v_sitof32x4(v44);
        v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v41));
        v47 = v_fmul32x4(v46, v46);
        v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v49 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
        v50 = v44 & u128(0x100000001, 0x100000001);
        v51 = v_select32x4(v_eq32x4(v50, 0), v49, v48);
        v52 = v_select32x4(v_sub32x4(0, v50), v49, v48);
        v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
        v54 = *(uint128_t *)local_188;
        v55 = v_select32x4(v_eq32x4(v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
        v56 = *(uint128_t *)&local_188[16];
        v57 = v_fmuladd32x4(v56, v53, v_fmul32x4(v55, v54));
        *(uint128_t *)local_188 = v57;
        *(uint128_t *)&local_188[16] = v_fmuladd32x4(v_fneg32x4(v54), v53, v_fmul32x4(v55, v56));
    } else {
        v57 = *(uint128_t *)local_188;
    }
    if (a1->f0xa2_8 != 0) {
        v57 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    }
    v58 = (struct s_14250cd90_32 *)a1->f0x40_64;
    v59 = (struct s_14250cd90_33 *)v58->f0x28_64;
    if (v59 == NULL) {
        v60 = NULL;
    } else {
        v60 = (struct s_1405fda70_0 *)v59->f0x28_64;
    }
    v61 = *(uint128_t *)&local_188[48];
    v62 = v58->f0x14_32;
    v63 = (void *)v58->f0x348_64;
    if (v63 == NULL) {
        v64 = NULL;
    } else {
        v64 = (struct s_1405fda70_1 *)VCALL(v63, 11)(v63);
    }
    v65 = sub_1405fda70(v60, v64, v62);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_e0)), 0xd3fa20dc);
    *(uint64_u *)&local_148[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_148[16] = 0;
    *(ptr_u *)local_148 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_148[32] = 0;
    if ((uint8_t)sub_145334830(v58, ((struct s_140001550_33 *)(local_e0)), ((struct s_145334830_2 *)(local_148))) != 0) {
        v66 = *(float_u *)&local_148[32];
    } else {
        v66 = 1.0f;
    }
    v67 = (uint128_t)as_u32(v66 * as_f32((uint32_t)v65));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v57, v61);
    return;
}

uint128_t sub_14250d370(struct s_14250d370_0 *a1, void *a2)
{
    uint128_t v1;

    a1->f0xa2_8 = 1;
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v1;
    return v1;
}

int8_t sub_14250d390(struct s_14250d390_0 *a1, uint64_t a2)
{
    return a1->f0x40_64 == a2;
}

void sub_14250d3a0(struct s_14250d3a0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1443e2680(((struct s_141018320_0 *)(((char *)(v1)) + 848)), ((struct s_14022cba0_36 *)(a1)), a2); return;
}

int32_t sub_14250d3c0(struct class_1461f88c0 *a1)
{
    uint64_t r12;
    struct s_14250d3c0_32 *v1;
    struct s_14250d3c0_33 *v2, *v41;
    uint32_t v3, v9, v20, v32, v63, v98, v104;
    uint64_t v4, v5, v21, v46, v55, v56, v58, v78, v96, v97, v100;
    struct s_14250d3c0_34 *v6, *v59;
    struct s_14250d3c0_35 *v7, *v60;
    struct s_1405fda70_0 *v8, *v61;
    void *v10, *v24, *v34, *v64, *v101;
    struct s_1405fda70_1 *v11;
    uint128_t v12, v28, v35, v36, v37, v38, v48, v49, v62, v66, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v79, v80, v81, v82, v83, v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v106, v107,
        v108, v110;
    float v13, v25, v39, v40, v67, v103, v105, v111;
    uint8_t v14, v15, v17, v18, v19, v29, v43, v44, v45, v47, v50, v51, v53, v54, v57;
    struct s_14250d3c0_36 *v16, *v99;
    struct s_14250d3c0_37 *v22;
    struct s_14250d3c0_38 *v23;
    struct s_14250d3c0_39 *v26;
    struct s_14250d3c0_40 *v27;
    struct s_14250d3c0_42 *v30, *v31, *v33, *v42;
    bool v52, v112;
    struct s_1405fda70_1 *v65;
    v256_t v84, v87;
    struct s_14250d3c0_44 *v102;
    struct s_14250d3c0_46 *v109;
    struct s_1452e2b10_0 *v113;
    struct s_1452e2b10_0 *v114;
    uint8_t local_29c[4];
    uint128_t local_298;
    uint8_t local_288[64];
    uint8_t local_248[160];
    uint8_t local_1a8[109];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14250d3c0_32 *)sub_140d79f60(((struct class_1461f8480 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a1->f0x40_64 == 0) {
        return 0;
    }
    v2 = (struct s_14250d3c0_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
        return 0;
    }
    if (a1->f0x48_32 == 0) {
        return 0;
    }
    sub_140196530(a1, local_288);
    v3 = (uint32_t)sub_140196a10(((void *)(a1->f0x10_64)), a1->f0x48_32);
    if (__builtin_expect(!!(v3 == -1), 0)) {
        return 0;
    }
    v4 = sub_140196a10(((void *)(a1->f0x10_64)), a1->f0x4c_32);
    v5 = a1->f0x60_64;
    *(uint32_u *)&local_248[32] = 0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[44] = 0xffffffff00000000;
    *(uint16_u *)&local_248[72] = 2;
    *(uint64_u *)&local_248[36] = 0xbf8000003f800000;
    *(uint64_u *)&local_248[56] = 0xffffffffffffffff;
    *(uint64_u *)&local_248[64] = 0;
    *(uint8_t *)&local_248[74] = *(uint8_t *)&local_248[74] & 0xfc;
    *(uint64_u *)&local_248[80] = v5;
    *(uint64_u *)&local_248[96] = 0;
    *(ptr_u *)&local_248[104] = local_288;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint32_u *)&local_1a8[32] = 0;
    *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[36] = 0xffffffffffffffff;
    *(uint64_u *)&local_1a8[52] = 0x3fffff;
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint8_t *)&local_1a8[60] = 1;
    *(uint64_u *)&local_1a8[72] = 0xbf800000bf800000;
    *(uint64_u *)&local_1a8[80] = 0xff7fffff;
    *(uint64_u *)&local_1a8[88] = 0xbf8000003f800000;
    *(uint32_u *)&local_1a8[96] = 0xbf800000;
    *(uint32_u *)&local_1a8[100] = 0;
    *(uint8_t *)&local_1a8[104] = 0;
    *(uint32_u *)&local_1a8[105] = 257;
    *(uint64_u *)&local_248[88] = a1->f0x10_64;
    *(uint32_u *)&local_1a8[40] = v3;
    *(uint32_u *)&local_1a8[44] = v4;
    *(uint32_u *)&local_1a8[48] = a1->f0x18_32;
    v6 = (struct s_14250d3c0_34 *)a1->f0x40_64;
    v7 = (struct s_14250d3c0_35 *)v6->f0x28_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_1405fda70_0 *)v7->f0x28_64;
    }
    v9 = v6->f0x14_32;
    v10 = (void *)v6->f0x348_64;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_1405fda70_1 *)VCALL(v10, 11)(v10, 0xffffffff00000000, u128(0xff7fffff, 0xbf800000bf800000));
    }
    v12 = sub_1405fda70(v8, v11, v9);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(&local_128)), 0xd3fa20dc);
    *(uint64_u *)&local_108[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_108[16] = 0;
    *(ptr_u *)local_108 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_108[32] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145334830(v6, ((struct s_140001550_33 *)(&local_128)), ((struct s_145334830_2 *)(local_108))) != 0), 0)) {
        v13 = *(float_u *)&local_108[32];
    } else {
        v13 = 1.0f;
    }
    v14 = 1;
    *(float_u *)&local_1a8[76] = v13 * as_f32((uint32_t)v12);
    v15 = a1->f0xa5_8;
    local_298 = 0;
    *(uint8_t *)&local_1a8[100] = v15;
    v16 = (struct s_14250d3c0_36 *)a1->f0x60_64;
    if (v16 == NULL) {
        *(uint32_u *)local_29c = 0;
        v17 = 0;
        v18 = 1;
        v19 = 0;
    } else {
        v20 = v16->f0x9c_32;
        v21 = sub_144da28f0(v20);
        v17 = (uint8_t)sub_144e238f0(v20);
        if (__builtin_expect(!!((uint8_t)v21 == 0), 0)) {
            *(uint32_u *)local_29c = 0;
            v18 = 1;
            v19 = 0;
        } else {
            v22 = (struct s_14250d3c0_37 *)sub_144da6540(v20);
            *(uint32_u *)local_29c = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v22 == NULL), 0)) {
                v18 = 0;
                v19 = 0;
            } else {
                v23 = (struct s_14250d3c0_38 *)v22->f0x10c8_64;
                if (v23 == NULL) {
                    v18 = 0;
                    v19 = 0;
                } else {
                    v18 = v23->f0x1480_8;
                    v19 = (uint8_t)sub_14501bbd0(v23->f0xfc0_32, v23->f0x1010_8);
                }
            }
        }
    }
    v24 = (void *)sub_140749840(a1);
    if (v24 != NULL) {
        if ((v18 & (uint8_t)sub_1450e1330(v24, 7)) == 1) {
            if (v1->f0x118_16 == 0) {
                v25 = 0.0f;
            } else {
                v26 = ((struct s_14250d3c0_39 *)(*(ptr_u *)v1->f0x110_64));
                if (v26 == NULL) {
                    v25 = 0.0f;
                } else {
                    v27 = (struct s_14250d3c0_40 *)v26->f0x30_64;
                    if (v27 == NULL) {
                        v25 = 0.0f;
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0x7e6720c3)   == 0) {
                        v25 = 0.0f;
                    } else {
                        v25 = *(float_u *)(v27->f0x10_64 + 536);
                    }
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)local_29c == 0), 0)) {
                v14 = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_143532c40)(*(uint32_u *)(a1->f0x60_64 + 156),   &v28);
                if (v25 > as_f32((uint32_t)v28)) {
                    v14 = 0;
                    v29 = 0;
                    goto L_b38;
                }
                r12 = 0;
                v14 = 0;
            }
        }
    }
    v30 = (struct s_14250d3c0_42 *)a1->f0x68_64;
    v29 = 1;
    if (v30 != NULL) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(local_1a8)), v30);
    }
L_b38:
    v31 = (struct s_14250d3c0_42 *)a1->f0x68_64;
    if (v31 != NULL) {
        if (v31->f0x30_8 == 3) {
            v32 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v31, 1))(v31, 0x94821659)   != 0 ? (uint64_t)v31 : 0) + 156);
            v33 = (struct s_14250d3c0_42 *)sub_144dd7510(v32);
            v31 = v33 != NULL ? v33 : v31;
        }
        sub_1450bc1b0(((struct s_140030be0_0 *)(local_1a8)), v31);
    }
    if (v17 == 0) {
        v34 = *(ptr_u *)&local_1a8[8];
        if (v34 != NULL) {
            v35 = *(uint128_t *)&local_288[48];
            local_b8 = *(uint128_t *)(((char *)(v34)) + 112);
            sub_144dc3790(&local_b8, &local_88);
            v36 = v_fsub32x4(local_88, v35);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            *(uint32_u *)&local_1a8[76] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
        }
    }
    v41 = (struct s_14250d3c0_33 *)a1->f0x10_64;
    v42 = (struct s_14250d3c0_42 *)a1->f0x68_64;
    v43 = v41->f0xfa_8;
    v44 = v42 != NULL;
    if (v43 > 6) {
        v45 = 0;
    } else if (((uint32_t)98 >> ((uint32_t)v43 & 0x1f)) & 1) {
        v45 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112))) & 7) != 0;
    } else {
        v45 = 0;
    }
    if (a1->f0xa1_8 != 0) {
        v46 = v43;
    } else {
        v47 = v42 == NULL;
        if ((v14 | v47) == 1) {
            v48 = (uint128_t)*(uint64_u *)(v1->f0x10_64 + 844) & u128(0x800000000020000, 0x800000000020000);
            v49 = v_sgt32x4(v48, 0);
            if (v17 == 0) {
                v46 = v43;
                v50 = (uint32_t)v49;
            } else {
                v50 = (uint32_t)v49;
                v51 = (uint8_t)((uint64_t)v43 - 7) < 254;
                v52 = v43 != 1;
                if (((uint8_t)v49 & 1) != 0) {
                    v46 = v52;
                } else {
                    v53 = v52 & v51;
                    if (v53 == 0) {
                        v46 = v53;
                        goto L_b53;
                    }
                    v46 = v53;
                }
            }
            v54 = (uint8_t)(v_eq32x4(v48, u128(0x800000000020000, 0x800000000020000)) >> 32) & v44;
            if (((~(uint8_t)sub_144dd09f0(v41->f0x9c_32) | v50 | v54 | v45) & 1) == 0) goto L_b62;
            if ((v45 | v47) != 0) goto L_b54;
            local_c8 = *(uint128_t *)(((char *)((void *)v42)) + 112);
            sub_144dc3790(&local_c8, &local_298);
            v55 = (uint64_t)&local_298;
            goto L_b74;
        }
        v46 = v43;
    }
L_b53:
    if (v45 != 0) {
    L_b54:
        v55 = (uint64_t)a1 + 112;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v55)) & 7) != 0) goto L_b74;
        v56 = (uint64_t)a1 + 128;
        v55 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v56)) & 7) != 0 ? v56 : (uint64_t)a1 + 176;
        goto L_b74;
    }
L_b62:
    v57 = a1->f0xa2_8;
    v58 = v57 == 0 ? (uint64_t)local_288 : (uint64_t)a1 + 144;
    if ((v19 & v29) != 1) {
        v55 = (uint64_t)a1 + ((uint32_t)v57 << 4) + 128;
    } else {
        v59 = (struct s_14250d3c0_34 *)a1->f0x40_64;
        v60 = (struct s_14250d3c0_35 *)v59->f0x28_64;
        if (v60 == NULL) {
            v61 = NULL;
        } else {
            v61 = (struct s_1405fda70_0 *)v60->f0x28_64;
        }
        v62 = *(uint128_t *)v58;
        v63 = v59->f0x14_32;
        v64 = (void *)v59->f0x348_64;
        if (v64 == NULL) {
            v65 = NULL;
        } else {
            v65 = (struct s_1405fda70_1 *)VCALL(v64, 11)(v64, v46);
        }
        v66 = sub_1405fda70(v61, v65, v63);
        sub_1405fd8f0(((struct s_1405fd8f0_0 *)(&local_128)), 0xd3fa20dc);
        *(uint64_u *)&local_108[8] = 0xe4df46d58451f94f;
        *(uint8_t *)&local_108[16] = 0;
        *(ptr_u *)local_108 = (void *)&g_1466ceab0;
        *(uint32_u *)&local_108[32] = 0;
        if ((uint8_t)sub_145334830(v59, ((struct s_140001550_33 *)(&local_128)), ((struct s_145334830_2 *)(local_108))) != 0) {
            v67 = *(float_u *)&local_108[32];
        } else {
            v67 = 1.0f;
        }
        v68 = (uint128_t)as_u32(v67 * as_f32((uint32_t)v66));
        local_298 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v62, *(uint128_u *)&local_288[48]);
        v55 = (uint64_t)&local_298;
    }
L_b74:
    *(uint64_u *)&local_248[120] = v55;
    if (a1->f0xa3_8 == 1) {
        *(uint8_t *)&local_1a8[56] = *(uint8_t *)&local_1a8[56] | 2;
    }
    if (*(uint8_t *)local_29c == 0) {
        if (*(uint8_t *)(a1->f0x10_64 + 250) == 4) {
            v69 = *(uint128_t *)&local_288[48];
            v70 = *(uint128_t *)local_288;
            v71 = v_fsub32x4(*(uint128_t *)v55, v69);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71), v70), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            if (0.98f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))) {
                local_298 = v_fmuladd32x4(v70, u128(0x4248000042480000, 0x4248000042480000), v69);
                v78 = (uint64_t)&local_298;
                *(uint64_u *)&local_248[120] = v78;
            }
        }
    } else if ((*(uint8_t *)(v1->f0x10_64 + 848) & 1) != 0 && a1->f0xa1_8 == 0) {
        v79 = v_fsub32x4(*(uint128_t *)v55, *(uint128_u *)&local_288[48]);
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = *(v256_u *)local_288;
        v85 = *(uint128_t *)(a1->f0xa2_8 == 0 ? (uint64_t)local_288 : (uint64_t)a1 + 144);
        local_138 = 0;
        v86 = v_fcmp_olt32x4(0, v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79);
        v87 = *(v256_u *)&local_288[32];
        *(v256_u *)local_108 = v84;
        local_298 = v85;
        *(v256_u *)&local_108[32] = v87;
        local_128 = *(uint128_t *)&local_288[48];
        if ((uint8_t)sub_14103bc40(((struct s_1400b3550_1 *)(a1->f0x40_64)), ((struct s_1400016d0_33 *)(a1->f0x60_64)), ((uint64_t)(local_108)), &local_128, ((uint64_t)(&local_138)), 0, 0, 0, 0, 1, 0) == 0) {
            v88 = local_298;
        } else {
            v89 = v_fsub32x4(local_138, *(uint128_u *)&local_288[48]);
            v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = rsqrtps(v92);
            v88 = v_fcmp_olt32x4(0, v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
            local_298 = v88;
        }
        v94 = v_shuffle32x4(v_fmul32x4(v88, v86), 0, 0, 1, 2, 7);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        if (0.7853982f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) {
            v96 = (uint64_t)a1 + 176;
            *(uint64_u *)&local_248[120] = v96;
        }
    }
    v97 = sub_140e0a0a0(((struct s_1400b3550_1 *)(a1->f0x40_64)), ((struct s_140e0a370_2 *)(local_248)), 0, 0);
    v98 = v97;
    if ((uint8_t)v97 != 0) {
        v99 = (struct s_14250d3c0_36 *)a1->f0x60_64;
        if (v99 != NULL) {
            v100 = ((uint64_t)(sub_1452da260(v99)));
            if (v100 != 0) {
                v101 = (void *)(v100 + 6016);
                sub_140540cd0(((struct s_140540cd0_0 *)(v101)));
            }
        }
        v102 = (struct s_14250d3c0_44 *)sub_1432efd10(((struct s_1400f3720_54 *)(v1->f0x10_64)));
        if (v102 != NULL) {
            v103 = v102->f0x14_f32;
            v104 = *(uint32_u *)&g_14abbef40;
            if (0.0f >= v103) {
                a1->f0x58_32 = v104;
            } else if (v104 - a1->f0x58_32 > f32_to_i32_trunc(v103 * 1000.0f)) {
                a1->f0x58_32 = v104;
            }
            v105 = v102->f0x10_f32;
            if (v105 > 0.0f) {
                v106 = *(uint128_u *)(a1->f0xa2_8 != 0 ? (uint64_t)a1 + 144 : (uint64_t)local_288) ^ u128(0x8000000080000000, 0x8000000080000000);
                ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156)) + 8),   &v107);
                v108 = (uint128_t)as_u32(as_f32((uint32_t)v107) * v105);
                v109 = (struct s_14250d3c0_46 *)sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156));
                v110 = *(uint128_t *)&local_288[48];
                local_98 = v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v106);
                local_a8 = v110;
                sub_141ae3400(v109->f0x8_64, &local_a8, &local_98);
            }
            if (a1->f0x54_32 != 0) {
                v111 = a1->f0xc4_f32;
                v112 = f32_unordered(v111, 0.0f);
                if (!f32_lessgreater(v111, 0.0f) && !v112) {
                    a1->f0xc4_32 = 0x3df775fa;
                }
            }
        }
    }
    v113 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[24]));
    if (v113 != NULL) {
        sub_1452e2b10(v113, *(uint16_u *)&local_1a8[16]);
    }
    *(uint64_u *)&local_1a8[24] = 0;
    v114 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[8]));
    if (v114 == NULL) {
        return v98;
    }
    sub_1452e2b10(v114, *(uint16_u *)local_1a8);
    return v98;
}

void *sub_14250dee0(void *a1)
{
    void *v1;
    uint8_t local_48[16];

    *(uint64_u *)local_48 = 7;
    VCALL(a1, 39)(a1, local_48);
    if (*(uint32_u *)&local_48[4] == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&local_48[8];
    }
    return v1;
}

struct class_1461f85f0 *class_1461f85f0::ctor(struct s_1400b3550_1 *a2, uint64_t a3)
{
    sub_14250c4e0(((struct class_1461f8480 *)(this)), a2, a3, 0, 0, 0);
    this->vt = ((struct class_1461f85f0_vtbl *)((void *)&g_1461f85f0));
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf0_32 = 0;
    return this;
}

int8_t class_1461f85f0::vf44()
{
    struct class_1461f85f0 *self = this;
    void *v1, *v3, *v60;
    uint32_t v2, v59, v63;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61, v62, v64;
    uint64_t v58;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[75];

    v1 = (void *)self->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_140196a10(((void *)(self->f0x10_64)), self->f0x48_32);
    if (v2 == -1) {
        return 0;
    }
    v3 = (void *)self->f0x10_64;
    VCALL(v3, 29)(v3, v2, local_188);
    v4 = *(uint128_t *)(((char *)((void *)self)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        *(uint128_t *)&local_188[48] = v_fadd32x4(v4, *(uint128_u *)&local_188[48]);
    }
    v5 = *(uint128_t *)(((char *)((void *)self)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v6 = (uint32_t)v5;
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = *(uint128_t *)&local_188[16];
        v19 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v9, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = *(uint128_t *)&local_188[32];
        v22 = v_fmuladd32x4(v21, v19, v_fmul32x4(v20, v18));
        v23 = v_fmuladd32x4(v_fneg32x4(v18), v19, v_fmul32x4(v20, v21));
        v24 = (uint128_t)as_u32(0.63661975f * self->f0x34_f32);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = self->f0x34_32;
        v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v28 = v_sitof32x4(v27);
        v29 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v28, v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
        v32 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v27 & u128(0x100000001, 0x100000001);
        v34 = v_select32x4(v_eq32x4(v33, 0), v31, v32);
        v35 = v_select32x4(v_sub32x4(0, v33), v31, v32);
        v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
        v37 = *(uint128_t *)local_188;
        v38 = v_select32x4(v_eq32x4(v_sub32x4(v27, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v39 = v_fmuladd32x4(v37, v36, v_fmul32x4(v38, v23));
        v40 = v_fmuladd32x4(v_fneg32x4(v23), v36, v_fmul32x4(v37, v38));
        *(uint128_t *)&local_188[32] = v39;
        v41 = *(uint128_u *)&self->f0x38_32;
        v42 = (uint128_t)as_u32(as_f32((uint32_t)v41) * 0.63661975f);
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = v_ftosi_rtz32x4(v_fadd32x4(v43, (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v45 = self->f0x38_32;
        v46 = v_sitof32x4(v44);
        v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v50 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
        v51 = v44 & u128(0x100000001, 0x100000001);
        v52 = v_select32x4(v_eq32x4(v51, 0), v50, v49);
        v53 = v_select32x4(v_sub32x4(0, v51), v50, v49);
        v54 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
        v55 = v_select32x4(v_eq32x4(v_sub32x4(v44, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        v56 = v_fmuladd32x4(v22, v54, v_fmul32x4(v40, v55));
        v57 = v_fmuladd32x4(v_fneg32x4(v54), v40, v_fmul32x4(v22, v55));
        *(uint128_t *)local_188 = v56;
        *(uint128_t *)&local_188[16] = v57;
        v58 = (uint64_t)(v41 >> 64);
    } else {
        v56 = *(uint128_t *)local_188;
        v57 = *(uint128_t *)&local_188[16];
        v39 = *(uint128_t *)&local_188[32];
        v58 = self->f0x40_64;
    }
    v59 = *(uint32_u *)&g_14abbef40;
    self->f0x58_32 = v59;
    v60 = (void *)self->f0x10_64;
    v61 = v_fmuladd32x4(v56, 0, *(uint128_t *)&local_188[48]);
    local_148 = *(uint128_t *)(((char *)((void *)self)) + 128);
    v62 = (uint32_t)sub_14250e4d0(v60, &local_148);
    local_138 = v_fmuladd32x4(0, v39, v_fmuladd32x4(0, v57, v61));
    local_128 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v56);
    sub_143a1db20(v60, v58, v60, &local_138, ((uint64_t)(&local_128)));
    v63 = self->f0xf0_32 + 400;
    if (v63 >= v59) {
    } else {
        v64 = *(uint128_t *)&local_188[48];
        *(uint128_t *)&local_118[16] = 0;
        *(uint32_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[44] = 0xffffffff00000000;
        *(uint16_u *)&local_118[72] = 2;
        *(uint64_u *)&local_118[36] = 0xbf8000003f800000;
        *(uint64_u *)&local_118[56] = 0xffffffffffffffff;
        *(uint64_u *)&local_118[64] = 0;
        *(uint8_t *)&local_118[74] = *(uint8_t *)&local_118[74] & 0xfc;
        *(uint128_t *)local_118 = v64;
        sub_1410aa2f0(((struct s_1400b3550_1 *)(self->f0x40_64)), ((struct s_1410aa2f0_1 *)(local_118)));
        self->f0xf0_32 = v59;
    }
    return 1;
}

uint128_t sub_14250e4d0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        v1 = 0x41c80000;
    } else {
        v2 = *(uint128_t *)a2;
        local_48 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, v2);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5));
        if (!(v7 > 0.0f) || !(17.0f > v7)) {
            v1 = 0x41c80000;
        } else {
            v8 = f32_fma(v7, 0.14285715f, -1.4285715f);
            v1 = v_select32x4(insert128(0x3e124925, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x4160000041600000, 0x4160000041600000), insert128(0x41300000, as_u32(f32_fma(f32_min_x86(1.0f, v8), 11.0f, 14.0f)), 0, 32));
        }
    }
    return v1;
}

void sub_14250e5d0(struct s_14250e5d0_0 *a1, void *a2)
{
    void *v1, *v4;
    uint128_t v2, v3, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x10_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
        a1->f0x58_32 = *(uint32_u *)&g_14abbef40;
        v2 = *(uint128_t *)a2;
        v3 = v_fmuladd32x4(0, *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(0, *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v2, 0, *(uint128_t *)(((char *)(a2)) + 48))));
        v4 = (void *)a1->f0x10_64;
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v5 = (uint32_t)sub_14250e4d0(v4, &local_68);
        local_58 = v3;
        local_48 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2);
        sub_143a1db20(v4, a1->f0x40_64, v4, &local_58, ((uint64_t)(&local_48)));
    }
    return;
}

void class_1461f8760::vf3()
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)this + (v1 << 3) + 64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 3)(v4);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0x78_32);
    return;
}

void class_1461f8760::vf7(uint128_t a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)this + (v1 << 3) + 64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 7)(v4, a2);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0x78_32);
    return;
}

void class_1461f8760::vf22()
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)this + (v1 << 3) + 64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 22)(v4);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0x78_32);
    return;
}

void class_1461f8760::vf23()
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)this + (v1 << 3) + 64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 23)(v4);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)this->f0x78_32);
    return;
}

void class_1461f8760::vf24(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v10, *v11, *v13, *v18;
    uint8_t v2, v3, v12, v17;
    struct s_14250e7e0_32 *v4;
    uint32_t v5, v7, v15;
    struct s_14250e7e0_33 *v6;
    int64_t v8;
    uint64_t v9;
    struct s_14250e7e0_36 *v14;
    float v16;
    int32_t v19;
    uint128_t local_68;
    uint128_t local_58;

    if ((int32_t)this->f0x78_32 < 1) {
        return;
    }
    v1 = (void *)this->f0x40_64;
    v2 = a8;
    v3 = a6;
    v4 = (struct s_14250e7e0_32 *)VCALL(v1, 25)(v1);
    if (v4 != NULL) {
        if (v4->f0x118_16 == 0) {
            v5 = *(uint32_u *)(v4->f0x10_64 + 40);
        } else {
            v6 = ((struct s_14250e7e0_33 *)(*(ptr_u *)v4->f0x110_64));
            if (v6 == NULL) {
                v5 = *(uint32_u *)(v4->f0x10_64 + 40);
            } else {
                v7 = *(uint32_u *)(v6->f0x10_64 + 224);
                if (v7 != 0) {
                    v5 = v7;
                } else {
                    v5 = *(uint32_u *)(v4->f0x10_64 + 40);
                }
            }
        }
        if (v5 == 4) {
            if (__builtin_expect(!!((int32_t)this->f0x78_32 < 1), 1)) {
                return;
            }
            v8 = 0;
            do {
                v9 = (uint64_t)this + (v8 << 3) + 64;
                v10 = *(ptr_u *)v9;
                if (v10 == NULL) goto continue_b12;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 18))(v10)   != 0) {
                    v11 = *(ptr_u *)v9;
                    v12 = a7;
                    local_68 = *(uint128_t *)a3;
                    VCALL(v11, 24)(v11, a2, &local_68, a4, 0, v3, v12, v2);
                }
            continue_b12:
                v8 = v8 + 1;
            } while (v8 < (int32_t)this->f0x78_32);
            return;
        }
    }
    v13 = *(ptr_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x7c_32 << 3) + 64);
    v14 = (struct s_14250e7e0_36 *)VCALL(v13, 25)(v13);
    if (v14 != NULL) {
        v15 = *(uint32_u *)&g_14abbef40;
        if (v2 == 0 && v15 <= this->f0x80_32) {
            return;
        }
        v16 = *(float_u *)(v14->f0x10_64 + 376);
        if (__builtin_expect(!!(v16 > 0.0f), 0)) {
            this->f0x80_32 = v15 + (uint32_t)f32_to_i64_trunc(v16 * 1000.0f);
        }
    }
    v17 = a7;
    v18 = *(ptr_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x7c_32 << 3) + 64);
    local_58 = *(uint128_t *)a3;
    VCALL(v18, 24)(v18, a2, &local_58, a4, 0, v3, v17, v2);
    v19 = this->f0x7c_32 + 1;
    this->f0x7c_32 = v19 < (int32_t)this->f0x78_32 ? v19 : 0;
    return;
}

uint64_t class_1461f8760::vf25()
{
    void *v1;

    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 25)(v1);
}

uint64_t class_1461f8760::vf26()
{
    void *v1;

    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 26)(v1);
}

uint64_t class_1461f8760::vf27()
{
    void *v1;

    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 27)(v1);
}

uint64_t class_1461f8760::vf30()
{
    void *v1;

    if ((int32_t)this->f0x78_32 < 1) {
        return 0;
    }
    v1 = (void *)this->f0x40_64;
    return VCALL(v1, 30)(v1);
}

void class_1461f8760::vf32(void *a2)
{
    int64_t v1;
    void *v2;
    uint128_t local_38;

    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 64);
            local_38 = *(uint128_t *)a2;
            VCALL(v2, 32)(v2, &local_38);
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x78_32);
    }
    return;
}

void class_1461f8760::vf38(void *a2)
{
    int64_t v1;
    void *v2;
    uint128_t local_38;

    if ((int32_t)this->f0x78_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 64);
            local_38 = *(uint128_t *)a2;
            VCALL(v2, 38)(v2, &local_38);
            v1 = v1 + 1;
        } while (v1 < (int32_t)this->f0x78_32);
    }
    return;
}

int8_t class_1461f8760::vf40(uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;

    v1 = this->f0x78_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x40_64;
        v4 = VCALL(v3, 40)(v3);
        v2 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v2;
        }
        v5 = (int64_t)v1 - 1;
        v6 = 0;
        for (;;) {
            if (v5 == v6) {
                v6 = v1;
                break;
            }
            v7 = *(ptr_u *)(((char *)((void *)this)) + (v6 << 3) + 72);
            v2 = VCALL(v7, 40)(v7, a2);
            v6 = v6 + 1;
            if ((uint8_t)v2 != 0) break;
        }
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint64_t)v1);
    }
    return v2;
}

void sub_14250eb20(struct class_1461f8760 *a1, struct s_14250eb20_1 *a2)
{
    int32_t v1;

    v1 = a1->f0x78_32;
    if (v1 <= 6) {
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 64) = a2;
        a2->f0x18_32 = v1;
        a1->f0x78_32 = v1 + 1;
    }
    return;
}

struct class_1461f88c0 *class_1461f88c0::ctor(struct s_1400b3550_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14250eb40_32 *v3;

    sub_14250c4e0(((struct class_1461f8480 *)(this)), a2, a3, 0, 0, 0);
    this->vt = ((struct class_1461f88c0_vtbl *)((void *)&g_1461f88c0));
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf8_64 = 0x1ffff;
    sub_141b370f0(((char *)((void *)this)) + 400);
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0x1ffffffff;
    this->f0x220_32 = 0;
    this->f0x224_8 = 0;
    this->f0x228_32 = *(uint32_u *)&g_14abbef40;
    this->f0x22c_32 = 0;
    this->f0xe0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    v1 = this->f0xf8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return this;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return this;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        this->f0xf8_32 = 0x1ffff;
    }
    return this;
}

int32_t class_1461f88c0::vf30()
{
    return sub_140d94e00(*(uint32_u *)(this->f0x10_64 + 156));
}

int32_t class_1461f88c0::vf44()
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = sub_140d94e00(v1);
    sub_140b26d30(v1, (uint32_t)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1)));
    return sub_14250d3c0(this);
}

void class_1461fa1e0::vf22()
{
    float v1;
    uint64_t v2;

    v1 = f32_fma(*(float_u *)&g_14abbef4c, 1.5707964f, this->f0xe0_f32);
    this->f0xe0_32 = insert128(0x40c90fdb, (uint32_t)-(int32_t)!(6.2831855f <= v1), 0, 32) & insert128(0x3fc90fdb, as_u32(v1), 0, 32);
    v2 = sub_140196a10(((void *)(this->f0x10_64)), this->f0x48_32);
    if ((uint32_t)v2 != -1) {
        sub_14528a840(((struct s_1400016d0_33 *)(this->f0x10_64)), (uint32_t)v2, 2, this->f0xe0_32, 1, 0, 0);
    }
    return;
}

struct class_1461f8a28 *class_1461f8a28::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void sub_14250ed80(struct s_14250ed80_0 *a1)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)a1->f0xac_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 64;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 23)(v4);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0xac_32);
    return;
}

void sub_14250edd0(struct s_14250edd0_0 *a1, struct s_14250edd0_1 *a2)
{
    uint128_t xmm6;
    uint64_t v1, v7, v8, v14, v15, v21, v23, v45, v48, v55, v56, v62, v63, v73, v74, v82, v86, v87, v88,
        v89, v94, v97, v105, v106, v112, v113, v150, v160, v179, v182, v184, v187, v188, v189, v190, v194;
    struct s_14250edd0_32 *v2;
    uint32_t v3, v4, v9, v16, v17, v18, v46, v50, v52, v57, v64, v65, v66, v67, v69, v75, v78, v79, v80,
        v81, v83, v90, v96, v99, v101, v102, v107, v114, v115, v116, v118, v119, v120, v121, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v140, v141, v144,
        v153, v159, v161, v162, v163, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v177, v178, v180, v181, v183, v196;
    void *v5, *v6, *v12, *v13, *v20, *v22, *v24, *v25, *v29, *v30, *v49, *v53, *v54, *v60, *v61, *v92,
        *v93, *v103, *v104, *v110, *v111, *v145, *v151, *v152, *v155, *v191;
    struct s_14250edd0_33 *v10;
    int32_t v11, v42, v59, v85, v95, v98, v109, v146, v147, v154, v166, v193;
    int16_t v19, v72;
    v256_t v26, v27, v31, v32, v37, v38, v39, v41;
    uint128_t v28, v33, v34, v35, v36, v40, v43, v44, v76, v77, v122, v123;
    struct s_1400746e0_0 *v47;
    struct s_14250edd0_34 *v51;
    struct s_14250edd0_35 *v58;
    int64_t v68;
    struct s_14250edd0_36 *v70;
    struct s_14250edd0_37 *v71;
    struct s_140e0cdc0_0 *v84;
    struct class_1461fa1e0 *v91;
    struct s_14250edd0_39 *v100;
    struct s_14250edd0_40 *v108;
    struct s_14250edd0_42 *v117;
    struct s_144e25a70_0 *v139;
    struct s_14250edd0_45 *v142;
    struct s_14250edd0_46 *v143;
    bool v148, v149, v156, v157, v185;
    struct class_1461f7f70 *v158;
    struct s_14250edd0_41 *v176;
    struct class_1461f8760 *v186, *v192;
    struct s_14250edd0_48 *v195;
    uint8_t local_a08[108];
    uint8_t local_99c[32];
    uint8_t local_97c[64];
    uint32_t local_93c;
    uint8_t local_938[48];
    uint128_t local_908;
    uint8_t local_8f8[148];
    uint8_t local_860[40];
    uint32_t local_828;
    uint8_t local_808[24];
    uint8_t local_7f0[56];
    uint8_t local_7b8[56];
    uint8_t local_780[56];
    uint8_t local_748[56];
    uint8_t local_710[56];
    uint8_t local_6d8[56];
    uint8_t local_6a0[56];
    uint8_t local_668[56];
    uint8_t local_630[56];
    uint8_t local_5f8[56];
    uint8_t local_5c0[56];
    uint8_t local_588[56];
    uint8_t local_550[56];
    uint8_t local_518[56];
    uint8_t local_4e0[56];
    uint8_t local_4a8[56];
    uint8_t local_470[56];
    uint8_t local_438[56];
    uint8_t local_400[56];
    uint8_t local_3c8[56];
    uint8_t local_390[56];
    uint8_t local_358[56];
    uint8_t local_320[56];
    uint8_t local_2e8[56];
    uint8_t local_2b0[56];
    uint8_t local_278[56];
    uint8_t local_240[56];
    uint8_t local_208[56];
    uint8_t local_1d0[56];
    uint8_t local_198[56];
    uint8_t local_160[60];
    uint8_t local_120[52];

    if (a2 == NULL) {
        return;
    }
    v1 = VCALL(a2, 21)(a2);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_a08[88] = v1;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_860))->ctor_112();
    *(ptr_u *)&local_99c[12] = a1;
    *(ptr_u *)&local_99c[4] = a2;
    for (;;) {
    continue_b3:
        if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_860))) == 0) break;
        sub_1432eac70(((void *)(*(uint64_u *)&local_860[32])), &local_93c);
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568270));
        if (v2 == NULL) continue;
        v3 = local_93c;
        if (v3 == 0) continue;
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) continue;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v5 = (void *)v2->f0x18_64;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
                if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                v8 = v8 + 4;
                if (v7 == v8) goto continue_b3;
            }
        } else {
            v11 = v2->f0x14_32 - 1;
            if (v11 < 0) continue;
            v12 = (void *)v2->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == v3) break;
                if (v18 > v3) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) goto continue_b3;
            }
        }
        if (v10 == NULL || v10->f0x19_8 != 1) continue;
        sub_1432eac70(((void *)(*(uint64_u *)&local_860[32])), &local_828);
        v19 = a1->f0x80_16;
        v20 = (void *)a1->f0x78_64;
        if (v19 != a1->f0x82_16) {
            v21 = v19;
            a1 = ((struct s_14052f8c0_33 *)(*(ptr_u *)&local_99c[12]));
            v22 = v20;
        } else {
            v23 = (uint64_t)v19 << 2;
            v22 = (void *)sub_144d9c140(7, v23 + 64);
            memcpy(v22, v20, v23);
            v24 = ((char *)(v22)) + v23;
            v25 = ((char *)(v24)) + 28;
            v26 = concat256_128(__clobbered_ymm6h, xmm6);
            v27 = v_eq32x8(v26, v26);
            v28 = (uint64_t)v24 + 48;
            v29 = ((char *)(v24)) + 52;
            v30 = ((char *)(v24)) + 60;
            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 24), (uint128_t)(uint64_t)v25, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v24 + 16), (uint128_t)((uint64_t)v24 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v24 + 8), (uint128_t)((uint64_t)v24 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)((uint64_t)v24 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v27);
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = v_shuffle64x2((uint128_t)((uint64_t)v24 + 40), (uint128_t)((uint64_t)v24 + 44), 0, 2);
            v35 = v_shuffle64x2((uint128_t)((uint64_t)v24 + 32), (uint128_t)((uint64_t)v24 + 36), 0, 2);
            v36 = (uint64_t)v24 + 56;
            v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v25,   trunc128_256(v37),   0,   extract128_256(v37, 128),   0);
            v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v36, (uint128_t)(uint64_t)v30, 0, 2), v_shuffle64x2(v28, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v34, v35), v256(0, 0, 0, 0))));
            v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v27);
            v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v30,   trunc128_256(v41),   0,   extract128_256(v41, 128),   0);
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            a1 = ((struct s_14052f8c0_33 *)(*(ptr_u *)&local_99c[12]));
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_99c[4]));
            a1->f0x82_16 = v19 + 16;
            a1->f0x78_64 = (uint64_t)v22;
            v21 = a1->f0x80_16;
            xmm6 = trunc128_256(v27);
        }
        a1->f0x80_16 = v21 + 1;
        *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v21 << 2)) = local_828;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)&local_828))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_7f0))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_7b8))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_780))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_748))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_710))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_6d8))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_6a0))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_668))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_630))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_5f8))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_5c0))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_588))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_550))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_518))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_4e0))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_4a8))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_470))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_438))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_400))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_3c8))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_390))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_358))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_320))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_2e8))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_2b0))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_278))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_240))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_208))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1d0))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_198))->ctor_71();
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_160))->ctor_71();
    *(uint32_u *)&local_160[56] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_71();
    for (;;) {
        if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_120))) == 0) break;
        v42 = *(uint32_u *)&local_160[56];
        if (v42 != 32) {
            v43 = *(uint128_u *)&local_120[8];
            v44 = *(uint128_u *)&local_120[32];
            *(uint32_u *)&local_160[56] = v42 + 1;
            v45 = (uint64_t)local_a08 + (int64_t)v42 * 56;
            *(uint64_u *)(v45 + 504) = *(uint64_u *)&local_120[24];
            v46 = *(uint32_u *)&local_120[48];
            *(uint128_u *)(v45 + 488) = v43;
            *(uint128_u *)(v45 + 512) = v44;
            *(uint32_u *)(v45 + 528) = v46;
        }
    }
    v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
    if (a1->f0x80_16 == 0) {
        sub_141a2a5e0(((struct s_1402c4b00_0 *)(a1)));
        return;
    }
    v48 = 0;
    do {
        v49 = (void *)a1->f0x78_64;
        *(uint64_u *)&local_938[32] = v48;
        v50 = *(uint32_u *)(((char *)(v49)) + (v48 << 2));
        if (v50 == 0) goto continue_b167;
        v51 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568270));
        if (v51 == NULL) {
            return;
        }
        if (v51->f0x20_8 != 1 || v51->f0x21_8 == 1) {
            v52 = v51->f0x14_32;
            if (v52 == 0) {
                return;
            }
            v53 = (void *)v51->f0x18_64;
            v54 = *(ptr_u *)&g_14ab83ec0;
            v55 = (uint64_t)v52 << 2;
            v56 = 0;
            for (;;) {
                v57 = *(uint32_u *)(((char *)(v53)) + v56);
                v58 = ((struct s_14250edd0_35 *)(((char *)(v54)) + v57));
                if (*(uint32_u *)((v57 != 0 ? (uint64_t)v58 : (uint64_t)v57) + 32) == v50) break;
                v56 = v56 + 4;
                if (v55 == v56) {
                    return;
                }
            }
        } else {
            v59 = v51->f0x14_32 - 1;
            if (v59 < 0) {
                return;
            }
            v60 = (void *)v51->f0x18_64;
            v61 = *(ptr_u *)&g_14ab83ec0;
            v62 = 0;
            v63 = (uint32_t)v59;
            for (;;) {
                v64 = (uint32_t)(v62 + v63) >> 1;
                v65 = *(uint32_u *)(((char *)(v60)) + ((uint64_t)v64 << 2));
                v58 = ((struct s_14250edd0_35 *)(((char *)(v61)) + v65));
                v66 = *(uint32_u *)((v65 != 0 ? (uint64_t)v58 : (uint64_t)v65) + 32);
                if (v66 == v50) break;
                if (v66 > v50) {
                    v63 = v64 - 1;
                } else {
                    v62 = v64 + 1;
                }
                if ((int32_t)v62 > (int32_t)v63) {
                    return;
                }
            }
        }
        if (v58 == NULL) {
            return;
        }
        if (v58->f0x19_8 != 1) {
            return;
        }
        v67 = (uint32_t)sub_1404e8550(*(uint16_u *)(v58->f0x10_64 + 24));
        if (v67 == 0) {
            return;
        }
        *(ptr_u *)&local_938[40] = v58;
        *(uint32_u *)&local_97c[40] = v67;
        v68 = 0;
        v69 = v67;
        do {
            v70 = (struct s_14250edd0_36 *)v58->f0x10_64;
            *(uint32_u *)&local_99c[28] = v68;
            v71 = (struct s_14250edd0_37 *)sub_142012d50(v70, v68);
            if (v71 == NULL) goto continue_b154;
            v72 = v71->f0x18_16;
            *(uint64_u *)&local_938[24] = v72;
            if (v72 == 0) goto continue_b154;
            *(uint32_u *)&local_a08[80] = 0;
            *(uint32_u *)&local_8f8[80] = 0;
            *(uint32_u *)&local_8f8[144] = 0;
            v73 = 0;
            do {
                v74 = v71->f0x10_64 + v73 * 96;
                v75 = *(uint32_u *)(v74 + 12);
                if (v75 == 0) goto continue_b139;
                v76 = *(uint128_t *)(v74 + 64);
                v77 = *(uint128_t *)(v74 + 80);
                v78 = *(uint32_u *)(v74 + 4);
                v79 = *(uint32_u *)(v74 + 20);
                v80 = *(uint32_u *)(v74 + 24);
                *(uint32_u *)&local_99c[24] = *(uint32_u *)(v74 + 8);
                *(uint32_u *)&local_a08[96] = *(uint32_u *)(v74 + 16);
                *(uint32_u *)&local_a08[104] = *(uint32_u *)(v74 + 28);
                *(uint32_u *)&local_a08[76] = *(uint32_u *)(v74 + 32);
                *(uint32_u *)&local_97c[60] = *(uint32_u *)(v74 + 36);
                *(uint32_u *)&local_99c[20] = *(uint32_u *)(v74 + 40);
                *(uint32_u *)&local_97c[52] = *(uint32_u *)(v74 + 44);
                *(uint32_u *)&local_97c[56] = *(uint32_u *)(v74 + 48);
                *(uint32_u *)&local_a08[100] = *(uint32_u *)(v74 + 52);
                v81 = *(uint32_u *)(v74 + 56);
                *(uint32_u *)local_97c = 0xffffffff;
                *(uint32_u *)&local_97c[48] = v81;
                v82 = sub_1400746e0(v47, v75, local_97c);
                v83 = *(uint32_u *)local_97c;
                if (((v83 != -1) & (uint8_t)v82) != 1) goto continue_b139;
                *(uint32_u *)&local_97c[44] = v83;
                v84 = (struct s_140e0cdc0_0 *)sub_140e0cb20(v78, 0x61a8, 1, 0, 0, 0xffffffff);
                if (__builtin_expect(!!(v84 != NULL), 1)) {
                    v85 = *(uint32_u *)&local_160[56];
                    if (v85 != 0) {
                        v86 = (uint64_t)local_808;
                        v87 = (int64_t)v85 * 56;
                        do {
                            sub_1432eacf0(((void *)(*(uint64_u *)v86)), local_938);
                            if (*(uint32_u *)local_938 != *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_99c[12] + 120) + (*(uint64_u *)&local_938[32] << 2))) goto continue_b68;
                            if ((uint8_t)sub_1432ead60(((void *)(*(uint64_u *)v86))) == 0) {
                                v88 = sub_1432ead80(((void *)(*(uint64_u *)v86)));
                                if ((uint32_t)v88 != *(uint32_u *)&local_99c[28]) goto continue_b68;
                                v89 = sub_1432eada0(((void *)(*(uint64_u *)v86)));
                                if ((uint32_t)v89 != *(uint32_u *)&local_a08[80]) goto continue_b68;
                            }
                            sub_1432ead40(((void *)(*(uint64_u *)v86)), local_938);
                            *(uint128_t *)(((char *)((void *)v84)) + 4480) = *(uint128_t *)local_938;
                            goto L_b71;
                        continue_b68:
                            v86 = v86 + 56;
                            v87 = v87 - 56;
                        } while (v87 != 0);
                    }
                L_b71:
                    v90 = *(uint32_u *)&local_99c[24];
                    if (v90 == 3) {
                        v91 = (struct class_1461fa1e0 *)sub_144f97130(240);
                        v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                        if (v91 == NULL) goto L_b95;
                        sub_14250c4e0(((struct class_1461f8480 *)(v91)), v84, v75, 0, 0, 0);
                        v91->vt = ((struct class_1461fa1e0_vtbl *)((void *)&g_1461fa1e0));
                        v91->f0xe0_32 = 0;
                    } else if (v90 == 1) {
                        v91 = (struct class_1461fa1e0 *)sub_144f97130(256);
                        v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                        if (v91 == NULL) goto L_b95;
                        ((struct class_1461f85f0 *)((struct class_1461f85f0 *)v91))->ctor(v84, v75);
                    } else {
                        v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                        if (v90 != 0) {
                            v91 = (struct class_1461fa1e0 *)sub_144f97130(224);
                            if (v91 == NULL) goto L_b95;
                            sub_14250c4e0(((struct class_1461f8480 *)(v91)), v84, v75, *(uint32_u *)&local_a08[96], v79, v80);
                        } else {
                            v91 = (struct class_1461fa1e0 *)sub_144f97130(560);
                            if (v91 == NULL) goto L_b95;
                            ((struct class_1461f88c0 *)((struct class_1461f88c0 *)v91))->ctor(v84, v75);
                        }
                    }
                    v92 = (void *)(uint64_t)v91->vt;
                    *(uint128_t *)local_8f8 = v76;
                    ((struct class_1461fa1e0_vtbl *)v92)->vf34(v91, local_8f8);
                    v93 = (void *)(uint64_t)v91->vt;
                    local_908 = v77;
                    ((struct class_1461fa1e0_vtbl *)v93)->vf36(v91, &local_908);
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_99c[4]));
                    v94 = *(uint32_u *)&local_a08[104];
                    v91->f0x10_64 = (uint64_t)a2;
                    v91->vt->vf41(v91, v94);
                    v95 = *(uint32_u *)&local_8f8[80];
                    v96 = *(uint32_u *)&local_a08[76];
                    *(uint32_u *)local_938 = 0xffffffff;
                    *(uint32_u *)&local_8f8[80] = v95 + 1;
                    *(ptr_u *)(local_a08 + ((int64_t)v95 << 3) + 296) = v91;
                    if (__builtin_expect(!!(v96 != 0), 1)) {
                        v97 = sub_1400746e0(v47, v96, local_938);
                        v98 = *(uint32_u *)local_938;
                        if (__builtin_expect(!!(((v98 > -1) & (uint8_t)v97) == 1), 1)) {
                            v99 = *(uint32_u *)&local_97c[60];
                            *(uint32_u *)local_99c = 0xffffffff;
                            if (v99 != 0) {
                                sub_1400746e0(v47, v99, local_99c);
                            }
                            v100 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568278));
                            v101 = *(uint32_u *)&local_a08[100];
                            if (__builtin_expect(!!(v100 != NULL && v101 != 0), 1)) {
                                if (v100->f0x20_8 != 1 || v100->f0x21_8 == 1) {
                                    v102 = v100->f0x14_32;
                                    if (v102 == 0) goto L_b137;
                                    v103 = (void *)v100->f0x18_64;
                                    v104 = *(ptr_u *)&g_14ab83ec0;
                                    v105 = (uint64_t)v102 << 2;
                                    v106 = 0;
                                    for (;;) {
                                        v107 = *(uint32_u *)(((char *)(v103)) + v106);
                                        v108 = ((struct s_14250edd0_40 *)(((char *)(v104)) + v107));
                                        if (*(uint32_u *)((v107 != 0 ? (uint64_t)v108 : (uint64_t)v107) + 32) == v101) break;
                                        v106 = v106 + 4;
                                        if (v105 == v106) goto L_b137;
                                    }
                                } else {
                                    v109 = v100->f0x14_32 - 1;
                                    if (v109 < 0) goto L_b137;
                                    v110 = (void *)v100->f0x18_64;
                                    v111 = *(ptr_u *)&g_14ab83ec0;
                                    v112 = 0;
                                    v113 = (uint32_t)v109;
                                    for (;;) {
                                        v114 = (uint32_t)(v112 + v113) >> 1;
                                        v115 = *(uint32_u *)(((char *)(v110)) + ((uint64_t)v114 << 2));
                                        v108 = ((struct s_14250edd0_40 *)(((char *)(v111)) + v115));
                                        v116 = *(uint32_u *)((v115 != 0 ? (uint64_t)v108 : (uint64_t)v115) + 32);
                                        if (v116 == v101) break;
                                        if (v116 > v101) {
                                            v113 = v114 - 1;
                                        } else {
                                            v112 = v114 + 1;
                                        }
                                        if ((int32_t)v112 > (int32_t)v113) goto L_b137;
                                    }
                                }
                                if (__builtin_expect(!!(v108 != NULL && v108->f0x19_8 == 1), 0)) {
                                    v117 = (struct s_14250edd0_42 *)v108->f0x10_64;
                                    v118 = v117->f0x2c_32;
                                    v119 = v117->f0x24_32;
                                    v120 = v117->f0xc_32;
                                    v121 = v117->f0x10_32;
                                    v122 = v117->f0x18_32;
                                    v123 = v117->f0x1c_32;
                                    v124 = v117->f0x14_32;
                                    v125 = v117->f0x20_32;
                                    v126 = v117->f0x38_32;
                                    v127 = v117->f0x3c_32;
                                    v128 = v117->f0x40_32;
                                    v129 = v117->f0x44_32;
                                    *(uint32_u *)&local_a08[100] = v117->f0x28_32;
                                    v130 = v117->f0x30_32;
                                    *(uint32_u *)&local_a08[96] = v118;
                                    v131 = v117->f0x34_32;
                                    *(uint32_u *)&local_a08[104] = v119;
                                    *(uint32_u *)&local_97c[36] = v130;
                                    v132 = v117->f0x48_32;
                                    *(uint32_u *)&local_97c[32] = v131;
                                    v133 = v117->f0x4c_32;
                                    *(uint32_u *)&local_97c[28] = v132;
                                    v134 = v117->f0x50_32;
                                    *(uint32_u *)&local_97c[24] = v133;
                                    v135 = v117->f0x54_32;
                                    *(uint32_u *)&local_97c[20] = v134;
                                    v136 = v117->f0x58_32;
                                    *(uint32_u *)&local_97c[16] = v135;
                                    v137 = v117->f0x5c_32;
                                    *(uint32_u *)&local_97c[12] = v136;
                                    v138 = v117->f0x60_32;
                                    *(uint32_u *)&local_97c[8] = v137;
                                    *(uint32_u *)&local_97c[4] = v138;
                                    v139 = (struct s_144e25a70_0 *)sub_144e258f0(a2);
                                    if (v139 == NULL) {
                                        v140 = v96;
                                        v141 = v98;
                                    } else {
                                        v142 = ((struct s_14250edd0_45 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e25a70(v139, (uint32_t)v98))) + 424) + 24)));
                                        if (v142 == NULL) {
                                            v140 = v96;
                                            v141 = v98;
                                        } else {
                                            v143 = (struct s_14250edd0_46 *)v142->f0x90_64;
                                            if (v143 == NULL) {
                                                v140 = v96;
                                                v141 = v98;
                                            } else {
                                                *(uint32_u *)&local_a08[84] = v98;
                                                v144 = v143->f0x2c_32;
                                                v145 = (void *)v143->f0x30_64;
                                                v146 = (uint32_t)sub_140489bb0(v96, v144, v145);
                                                v147 = *(uint32_u *)local_99c;
                                                v148 = v145 == NULL;
                                                v149 = (v148 | (v146 < 0)) != 0;
                                                if (__builtin_expect(!!(!v149), 1)) {
                                                    v150 = (uint64_t)(uint32_t)v146 * 48;
                                                    if (v147 == -1) {
                                                        v151 = ((char *)(v145)) + v150;
                                                        v123 = *(uint32_u *)(((char *)(v151)) + 16);
                                                        v122 = *(uint32_u *)v151;
                                                    }
                                                    v152 = ((char *)(v145)) + v150;
                                                    v121 = *(uint32_u *)(((char *)(v152)) + 8);
                                                    v124 = *(uint32_u *)(((char *)(v152)) + 24);
                                                }
                                                v153 = *(uint32_u *)&local_99c[24] | ~v147;
                                                *(uint32_u *)&local_99c[24] = v153;
                                                if (v153 != 0) {
                                                    if (v147 >= 0) {
                                                        v154 = (uint32_t)sub_140489bb0(v99, v144, v145);
                                                        if (v154 >= 0 && !v148) {
                                                            v155 = ((char *)(v145)) + (uint64_t)(uint32_t)v154 * 48;
                                                            v122 = *(uint128_t *)v155;
                                                            v123 = *(uint128_t *)(((char *)(v155)) + 16);
                                                            v156 = f32_unordered(as_f32((uint32_t)v122), 0.0f);
                                                            if (f32_lessgreater(as_f32((uint32_t)v122), 0.0f) || v156) {
                                                                v141 = *(uint32_u *)&local_a08[84];
                                                                goto L_b128;
                                                            }
                                                            v141 = *(uint32_u *)&local_a08[84];
                                                            v157 = f32_unordered(as_f32((uint32_t)v123), 0.0f);
                                                            if (f32_lessgreater(as_f32((uint32_t)v123), 0.0f) || v157) goto L_b128;
                                                            v123 = v_shuffle32x4(v123, v123, 1, 1, 3, 3);
                                                            v122 = v_shuffle32x4(v122, v122, 1, 1, 3, 3);
                                                            goto L_b128;
                                                        }
                                                    }
                                                    v141 = *(uint32_u *)&local_a08[84];
                                                    if (!v149) {
                                                    L_b128:
                                                        if ((uint8_t)sub_142064d00(a2, v141) == 0) {
                                                            v158 = (struct class_1461f7f70 *)sub_144f97130(336);
                                                            if (v158 != NULL) {
                                                                v159 = *(uint32_u *)&local_a08[76];
                                                                ((struct class_1461f8040 *)((struct class_1461f8040 *)v158))->ctor(v159, v147 < 2 ? v159 : v99, *(uint32_u *)&local_99c[20], v120, (uint32_t)v122, (uint32_t)v123, v125);
                                                                goto L_b132;
                                                            }
                                                        }
                                                    }
                                                    v140 = *(uint32_u *)&local_a08[76];
                                                } else {
                                                    v140 = *(uint32_u *)&local_a08[76];
                                                    v141 = *(uint32_u *)&local_a08[84];
                                                }
                                            }
                                        }
                                    }
                                    v158 = (struct class_1461f7f70 *)sub_144f97130(304);
                                    if (v158 == NULL) goto L_b137;
                                    ((struct class_1461f7f70 *)(v158))->ctor(v140, *(int32_u *)local_99c < 0 ? v140 : v99, *(uint32_u *)&local_99c[20], v120, (uint32_t)v122, (uint32_t)v123, v125);
                                L_b132:
                                    v160 = *(uint32_u *)&local_97c[44];
                                    v158->f0x10_64 = (uint64_t)a2;
                                    v158->f0xc4_32 = v121;
                                    v158->f0xc8_32 = v124;
                                    sub_141f81a60(v158, v141, v160);
                                    v158->f0xa0_32 = *(uint32_u *)(*(uint64_u *)&local_99c[12] + 172);
                                    sub_141a26570(v158);
                                    sub_1406c89b0(v158, *(uint32_u *)&local_97c[48]);
                                    v161 = *(uint32_u *)&local_97c[52];
                                    if (v161 != 0) {
                                        v158->f0x40_32 = v161;
                                    }
                                    v162 = *(uint32_u *)&local_97c[56];
                                    if (v162 != 0) {
                                        v158->f0x44_32 = v162;
                                    }
                                    v163 = *(uint32_u *)&local_a08[104];
                                    v164 = *(uint32_u *)&local_a08[100];
                                    v165 = *(uint32_u *)&local_a08[96];
                                    v166 = *(uint32_u *)&local_8f8[144];
                                    *(uint32_u *)&local_8f8[144] = v166 + 1;
                                    *(ptr_u *)(local_a08 + ((int64_t)v166 << 3) + 360) = v158;
                                    v158->f0xe0_32 = v163;
                                    v158->f0xe4_32 = v164;
                                    v167 = *(uint32_u *)&local_97c[36];
                                    v158->f0xe8_32 = v165;
                                    v168 = *(uint32_u *)&local_97c[32];
                                    v158->f0xec_32 = v167;
                                    v169 = *(uint32_u *)&local_97c[28];
                                    v158->f0xf0_32 = v168;
                                    v158->f0xf4_32 = v126;
                                    v158->f0xf8_32 = v127;
                                    v158->f0xfc_32 = v128;
                                    v158->f0x100_32 = v129;
                                    v170 = *(uint32_u *)&local_97c[24];
                                    v158->f0x104_32 = v169;
                                    v171 = *(uint32_u *)&local_97c[20];
                                    v158->f0x108_32 = v170;
                                    v172 = *(uint32_u *)&local_97c[16];
                                    v158->f0x10c_32 = v171;
                                    v173 = *(uint32_u *)&local_97c[12];
                                    v158->f0x110_32 = v172;
                                    v174 = *(uint32_u *)&local_97c[8];
                                    v158->f0x114_32 = v173;
                                    v175 = *(uint32_u *)&local_97c[4];
                                    v158->f0x118_32 = v174;
                                    v158->f0x11c_32 = v175;
                                }
                            }
                        L_b137:
                            v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                        }
                    }
                    *(uint32_u *)&local_a08[80] = *(uint32_u *)&local_a08[80] + 1;
                    goto continue_b139;
                L_b95:
                    sub_140e0cdc0(v84);
                    v176 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
                    v177 = ((uint64_t)v84 - v176->f0x0_64) / v176->f0x8_32;
                    v178 = (*(uint32_u *)(v176->f0x28_64 + ((uint64_t)v177 << 2)) & 0xfffe0000) | v177;
                    v179 = v176->f0x20_64;
                    v180 = v178 < 0xfffe0000 ? v178 + 0x20000 : (v177 & 0x1ffff) | 0x20000;
                    v181 = atomic_add32((uint64_t)&v176->f0x10_32, 0xffffffff);
                    v182 = v180 & 0x1ffff;
                    v183 = v180 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v176->f0x28_64 + (v182 << 2)) = ((uint32_t)v179 & 0x1ffff) | v183;
                        v184 = atomic_cas64((uint64_t)&v176->f0x20_64, v179, ((v179 & 0xffffffff00000000) | v182) + 0x100000000);
                        v185 = v179 == v184;
                        if (v179 != v184) {
                            v179 = v185 ? v179 : v184;
                        } else {
                            break;
                        }
                    }
                    if (v176->f0x18_64 != 0) {
                        sub_140189080(v176, v84);
                    }
                }
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_99c[4]));
            continue_b139:
                v73 = v73 + 1;
            } while (v73 != *(uint64_u *)&local_938[24]);
            a1 = ((struct s_14052f8c0_33 *)(*(ptr_u *)&local_99c[12]));
            if (*(int32_u *)&local_a08[80] < 1) {
                v69 = *(uint32_u *)&local_97c[40];
                v58 = ((struct s_14250edd0_35 *)(*(ptr_u *)&local_938[40]));
                v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
            } else {
                if (__builtin_expect(!!(*(uint32_u *)&local_938[24] != 1), 0)) {
                    v186 = (struct class_1461f8760 *)sub_144f97130(144);
                    ((struct class_1461f8760 *)(v186))->ctor();
                    v187 = *(uint32_u *)&local_a08[80];
                    v186->f0x10_64 = (uint64_t)a2;
                    v188 = 0;
                    do {
                        sub_14250eb20(v186, ((struct s_140003730_35 *)(*(uint64_u *)(local_a08 + (v188 << 3) + 296))));
                        v188 = v188 + 1;
                    } while (v187 != v188);
                    if ((uint8_t)sub_141ba27d0(((struct s_140040480_0 *)(a1)), v186, ((struct s_1400095e0_32 *)(v71))) == 0) {
                        v189 = 0;
                        do {
                            v190 = (uint64_t)local_a08 + (v189 << 3) + 296;
                            v191 = *(ptr_u *)v190;
                            if (v191 != NULL) {
                                VCALL(v191, 0)(v191, 1);
                            }
                            *(uint64_u *)v190 = 0;
                            v189 = v189 + 1;
                        } while (v187 != v189);
                        v186->vt->vf0(v186, 1);
                        v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                        goto continue_b167;
                    }
                } else if (*(uint32_u *)&local_a08[80] == 1) {
                    v192 = ((struct class_1461f8760 *)(*(ptr_u *)&local_8f8[24]));
                    if ((uint8_t)sub_141ba27d0(((struct s_140040480_0 *)(a1)), v192, ((struct s_1400095e0_32 *)(v71))) == 0) {
                        if (v192 != NULL) {
                            v192->vt->vf0(v192, 1);
                        }
                        v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                        goto continue_b167;
                    }
                }
                v193 = *(uint32_u *)&local_8f8[144];
                if (v193 < 1) {
                    v69 = *(uint32_u *)&local_97c[40];
                    v58 = ((struct s_14250edd0_35 *)(*(ptr_u *)&local_938[40]));
                    v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                } else {
                    v194 = 0;
                    for (;;) {
                        v195 = ((struct s_1400535c0_34 *)(*(ptr_u *)(local_a08 + (v194 << 3) + 360)));
                        if (((v195 == NULL) | (uint8_t)sub_14250ffe0(((struct s_14006e770_32 *)(a1)), ((struct s_14015b5a0_0 *)(v195)), ((struct s_1400095e0_32 *)(v71)))) == 0) break;
                        v194 = v194 + 1;
                        if ((uint64_t)v193 == v194) {
                            v69 = *(uint32_u *)&local_97c[40];
                            v58 = ((struct s_14250edd0_35 *)(*(ptr_u *)&local_938[40]));
                            v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                            goto continue_b154;
                        }
                    }
                    VCALL(v195, 0)(v195, 1);
                    v69 = *(uint32_u *)&local_97c[40];
                    v58 = ((struct s_14250edd0_35 *)(*(ptr_u *)&local_938[40]));
                    v47 = ((struct class_146699e40 *)(*(ptr_u *)&local_a08[88]));
                }
            }
        continue_b154:
            v196 = *(uint32_u *)&local_99c[28] + 1;
            v68 = v196;
        } while (v196 != v69);
    continue_b167:
        v48 = *(uint64_u *)&local_938[32] + 1;
    } while (v48 < a1->f0x80_16);
    sub_141a2a5e0(((struct s_1402c4b00_0 *)(a1)));
    return;
}

int8_t sub_14250ffe0(struct s_14250ffe0_0 *a1, struct s_14250ffe0_1 *a2, struct s_14250ffe0_2 *a3)
{
    int32_t v1, v2;
    uint32_t v3;
    void *v4, *v5;
    bool v6;
    uint64_t v7, v8;

    v1 = a1->f0xa8_32;
    if (v1 > 6) {
        return v1 < 7;
    }
    if (a2 == NULL) {
        v2 = v1;
    } else {
        v3 = a3->f0x4_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a2->f0x94_32 = 0;
        } else {
            v4 = (void *)a3->f0x8_64;
            v5 = (void *)sub_144d9c140(1, v3);
            v6 = v5 == NULL;
            if (v6) {
                __trap("bp");
            }
            memcpy(v5, v4, v3);
            a2->f0x94_32 = 0;
            if (a2->f0x90_32 < v3) {
                v7 = a2->f0x98_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    sub_144d9c130(v7);
                }
                a2->f0x98_64 = 0;
                a2->f0x90_32 = 0;
                v8 = sub_144d9c140(1, v3);
                a2->f0x98_64 = v8;
                if (__builtin_expect(!!(v8 == 0), 0)) {
                    __trap("bp");
                }
                a2->f0x90_32 = v3;
            }
            memcpy(((void *)(a2->f0x98_64)), v5, v3);
            a2->f0x94_32 = v3;
            if (!v6) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        v2 = a1->f0xa8_32;
    }
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 8) = a2;
    sub_141ba2820(((struct s_141ba2820_0 *)(((char *)((void *)a1)) + 152)), a3);
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    return v1 < 7;
}
