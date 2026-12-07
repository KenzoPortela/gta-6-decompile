#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404de5e0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/script/script_140c96fd0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410984c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c6f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6420.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/network/network_141b3e120.h"
#include "americas/src/sub_story/game/camera/camera_141b8b3a0.h"
#include "americas/src/sub_story/game/network/network_141df6cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fdaef0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_142db7130.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/camera/camera_14383a830.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/text/text_1440c9cd0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145217440.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145764740.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f200.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c37ae0.h"

void sub_1414b6c50(struct class_146663950 *a1)
{
    struct s_1414b6c50_32 *v1;
    uint128_t v2, v3;
    uint32_t v4, v12, v16, v17, v24, v25;
    struct s_14096c770_1 *v5;
    struct s_1414b6c50_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v18, v21;
    bool v11;
    void *v14, *v15, *v19, *v20;
    struct s_1450caf90_0 *v22;
    struct s_1414b6c50_34 *v23;
    struct s_1414b6c50_35 *v26;
    float v27;
    uint128_t local_a8;
    uint8_t local_98[64];

    a1->f0x32c_32 = 0;
    a1->f0x330_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_1414b6c50_32 *)a1->f0x10_64;
    sub_1414b6fc0(a1);
    if (a1->f0x548_32 != -1) {
        a1->f0x548_32 = 0xffffffff;
    }
    ((void (*)(FD_ANYARGS))sub_1414b6f50)(a1->f0x10_64, a1->f0x140_32,   &v2);
    sub_1414b72d0(a1);
    sub_141aa1a60(a1, __noarg, __noarg);
    v3 = sub_1414b7960(a1, v1->f0x9c_32, a1->f0x234_32);
    if (__builtin_expect(!!((uint8_t)sub_140dcf180(v1->f0x9c_32) != 0), 0)) {
        v4 = a1->f0x310_32;
        v5 = (struct s_14096c770_1 *)sub_1450fb340(a1->f0x140_32);
        sub_14096c770(local_98, v5, v4, 0, 0);
        local_a8 = *(uint128_t *)&local_98[48];
        a1->f0x394_32 = (uint32_t)sub_1446e6c40(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x140_32, &local_a8, v3);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (__builtin_expect(!!(v7 == v10), 0)) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            v16 = a1->f0x140_32;
            v17 = a1->f0x1b8_32;
            v18 = a1->f0x310_32;
            v19 = ((char *)((void *)a1)) + 1584;
            v20 = ((char *)((void *)a1)) + 480;
            v21 = (uint64_t)v16 & 0x1ffff;
            if (v21 == 0x1ffff) {
                v22 = NULL;
            } else {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    v22 = NULL;
                } else {
                    v24 = v23->f0x30_32;
                    v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                    v22 = (struct s_1450caf90_0 *)((((v16 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0);
                }
            }
            ((struct class_146665ff0 *)((struct class_146665ff0 *)v15))->ctor(v22, v3, v18, ((uint64_t)(v20)), ((uint64_t)(v19)), (uint32_t)v2, 0x43480000, 0x7530, 1, (uint8_t)((v17 >> 18) & 1));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0);
            v26 = (struct s_1414b6c50_35 *)sub_144dd7540(v1->f0x9c_32);
            if (v26 != NULL) {
                v26->f0x54c_32 = (v26->f0x54c_32 & 0xf7fffff7) | 8;
                v26->f0x554_8 = v26->f0x554_8 & 0xfe;
            }
            v27 = *(float_u *)&g_14a9517ac * 1000.0f;
            a1->f0x360_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x364_32 = f32_to_i32_trunc(v27);
            a1->f0x368_8 = 1;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            sub_1414b7ca0(a1, v1); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_1414b6f50(struct s_1414b6f50_0 *a1, uint32_t a2)
{
    struct s_1414b6f50_32 *v1;

    v1 = (struct s_1414b6f50_32 *)sub_1411d14d0(a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 9) < 3), 0)) {
            (void)(sub_144e63d10(a1->f0x9c_32) == 0);
        }
    }
    return;
}

void sub_1414b6fc0(struct class_146663950 *a1)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_1414b6fc0_32 *v3;
    uint64_t v7, v9, v13;
    struct s_1414b6fc0_33 *v8;
    void *v10, *v11, *v12;
    uint128_t local_38;

    if ((a1->f0x1be_8 & 8) != 0) {
        return;
    }
    v1 = a1->f0x140_32;
    v2 = a1->f0x318_32;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14158d140)(*(uint8_t *)(v7 + 48), *(uint32_u *)(v7 + 156), v2, (uint8_t)v5)   == 0), 1)) {
        return;
    }
    v8 = (struct s_1414b6fc0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14383a830(((struct s_1400016d0_33 *)(sub_1450fb340(v1))), v8, &local_38, v2) == 0), 1)) {
        if ((uint8_t)sub_144e52850(v8->f0x9c_32) != 0) {
            v9 = ((uint64_t)(sub_145073c10()));
            v10 = ((char *)((void *)a1)) + 1008;
            v11 = (void *)(v9 + 400);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v10, *(uint128_u *)v11)) & 7) == 0) goto L_1414b70e3;
            *(uint128_t *)v10 = *(uint128_t *)v11;
            goto L_1414b70e3;
        }
    }
    v12 = ((char *)((void *)a1)) + 1008;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, local_38)) & 7) != 0) {
        *(uint128_t *)v12 = local_38;
    }
L_1414b70e3:
    v13 = sub_144dd7540(v8->f0x9c_32);
    *(uint128_t *)(v13 + 1760) = *(uint128_t *)(((char *)((void *)a1)) + 1008);
    return;
}

struct class_146665ff0 *class_146665ff0::ctor(struct s_1400016d0_33 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    uint8_t v1, v2;
    struct s_145072400_1 *v3;
    struct s_1414b7110_32 *v4;
    uint32_t v5, v6, v7;
    uint64_t v8, v9;

    v1 = a10;
    v2 = a11;
    v3 = (struct s_145072400_1 *)a5;
    v4 = (struct s_1414b7110_32 *)a6;
    v5 = a9;
    v6 = a7;
    v7 = a8;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146665ff0_vtbl *)((void *)&g_146665ff0));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 272)), v3);
    this->f0x150_32 = as_u32(a3);
    this->f0x154_32 = v6;
    this->f0x158_32 = v7;
    this->f0x15c_32 = v5;
    this->f0x160_32 = a4;
    this->f0x168_64 = (uint64_t)&g_14666d4b8;
    memcpy(((char *)((void *)this)) + 368, ((char *)((void *)v4)) + 8, 136);
    this->f0x168_64 = (uint64_t)&g_14666d4a8;
    this->f0x1f8_32 = v4->f0x90_32;
    this->f0x1fc_64 = v4->f0x94_64;
    this->f0x204_64 = v4->f0x9c_64;
    this->f0x20c_8 = v4->f0xa4_8;
    this->f0x210_8 = v1;
    this->f0x211_8 = v2;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 536)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xb9;
    if ((*(uint8_t *)&g_14a955027 & 2) == 0) {
        v8 = atomic_or64((uint64_t)&g_14a955020, 0x200000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x200000000000000) == 0) {
        v9 = atomic_or64((uint64_t)&g_14a9550a0, 0x200000000000000);
    }
    return this;
}

void sub_1414b72d0(struct class_146663950 *a1)
{
    struct s_1414b72d0_32 *v1;
    void *v2, *v34;
    float v3, v22, v47, v48, v55;
    uint32_t v4, v5, v8, v12, v17, v20, v37, v41, v50;
    struct s_140be9bd0_0 *v6;
    uint64_t v7, v16, v26, v51;
    struct s_1414b72d0_41 *v9;
    uint8_t v10, v11, v39;
    struct s_1414b72d0_33 *v13;
    bool v14;
    uint128_t v15, v23, v24, v27, v28, v30, v31, v32, v33, v36, v43, v44, v45, v46, v49, v53, v54;
    struct s_1414b72d0_34 *v18;
    struct s_1414b72d0_39 *v19;
    struct s_1414b72d0_40 *v21;
    struct s_1414b72d0_35 *v25;
    struct s_144e409c0_0 *v29;
    struct s_1414b72d0_38 *v35;
    struct s_1414b72d0_42 *v38;
    struct s_1414b72d0_43 *v40;
    uint32_t v42;
    struct s_141df6cd0_0 *v52;
    struct s_1414b72d0_36 *v56;
    struct s_140d498f0_0 *v57;
    uint64_t local_150;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!((a1->f0x1bb_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = (struct s_1414b72d0_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + 112;
    local_108 = *(uint128_t *)v2;
    sub_144dc3790(&local_108, &local_148);
    local_150 = sub_144dd79f0(v1->f0x9c_32);
    v3 = as_f32((uint32_t)sub_1411d1700(a1, 0));
    if (0.5625f > v3) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_1414b7ab0(v1, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
    }
    v5 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v5) != 0), 0)) {
        v6 = (struct s_140be9bd0_0 *)sub_1450718b0(v1, 1);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = sub_140be9bd0(v6);
            v8 = v1->f0x9c_32;
            if ((uint8_t)v7 != 0) {
                v9 = (struct s_1414b72d0_41 *)sub_144dd7540(v8);
                v10 = 1;
                if (v9 == NULL) {
                    v11 = 0;
                    goto L_b10;
                }
                v9->f0x54f_8 = v9->f0x54f_8 & 0xfb;
                v11 = 0;
                goto L_b10;
            }
            v12 = v8;
        } else {
            v12 = v1->f0x9c_32;
        }
    } else {
        v12 = v5;
    }
    v13 = (struct s_1414b72d0_33 *)sub_144d9f7c0(v12);
    v14 = v13 == NULL;
    if (v14) {
        v10 = v4;
        v15 = 0;
    } else {
        v15 = v13->f0x14a0_32;
        v16 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v13->f0xf45_8, 0);
        v10 = (uint8_t)v16 | (uint8_t)v4;
    }
    v17 = a1->f0x140_32;
    v18 = (struct s_1414b72d0_34 *)sub_140d761f0(v17);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = (struct s_1414b72d0_39 *)sub_144d9f7c0(v18->f0x9c_32);
        if (v19 == NULL) {
            v20 = v17;
        } else if ((!(v19->f0xf04_f32 > 1.0f) | v10) != 0) {
            v20 = v17;
        } else {
            v21 = (struct s_1414b72d0_40 *)sub_144dd7540(v12);
            v10 = 1;
            if (v21 == NULL) {
                v20 = v17;
            } else {
                v21->f0x54f_8 = v21->f0x54f_8 | 4;
                v20 = a1->f0x140_32;
            }
        }
        if ((uint8_t)sub_143856610(v1, ((struct s_14003d350_38 *)(sub_1450fb340(v20))), v15) == 0) {
            v11 = 0;
        } else {
            local_118 = *(uint128_t *)(sub_140d761f0(a1->f0x140_32) + 112);
            sub_144dc3790(&local_118, &local_f8);
            v22 = *(float_u *)&g_14a9517dc;
            v23 = v_fsub32x4(local_f8, local_148);
            v24 = v_fmul32x4(v23, v23);
            v10 = v10 | (v22 * v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
            v11 = 0;
        }
    } else {
        v25 = (struct s_1414b72d0_35 *)sub_1411d14d0(v17);
        if (v25 == NULL) {
            v11 = 0;
        } else {
            v26 = sub_14062d540(v12, v25, (__clobbered_r8 & 0xffffffffffffff00) | 1, *(uint32_u *)&g_14a9518b0);
            v11 = v26;
            local_128 = *(uint128_t *)(((char *)((void *)v25)) + 112);
            sub_144dc3790(&local_128, &local_f8);
            v27 = v_fsub32x4(local_f8, local_148);
            v28 = v_fmul32x4(v27, v27);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 100.0f) {
                if (__builtin_expect(!!((uint8_t)sub_1406e4300(v25) != 0), 0)) {
                    v10 = 1;
                    goto L_b10;
                }
            }
            if (((uint8_t)v26 | !(a1->f0xd4_f32 > 2.0f)) == 0) {
                v29 = (struct s_144e409c0_0 *)sub_1450bb780(v25->f0x9c_32);
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    sub_144e409c0(v29, &local_f8);
                    v30 = local_f8;
                }
                v31 = v_shuffle32x4(v_fmul32x4(v30, *(uint128_u *)(((char *)((void *)v25)) + 80)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (v14) {
                    v33 = 0;
                } else {
                    v34 = ((char *)((void *)v13)) + 5264;
                    v33 = sub_144e2d5a0(((struct s_140341340_1 *)(v34)), v1, local_138, 2, 0);
                }
                if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v33)) {
                    if (local_150 == 0) {
                        v10 = 1;
                        v11 = 0;
                    } else {
                        v35 = ((struct s_1405bccf0_38 *)(*(ptr_u *)(local_150 + 4584)));
                        if (v35 == NULL) {
                            v10 = 1;
                            v11 = 0;
                        } else if (v35->f0x276b_8 != 0) {
                            v11 = 0;
                        } else {
                            v10 = 1;
                            v11 = 0;
                        }
                    }
                } else {
                    v11 = 0;
                }
            }
        }
    }
L_b10:
    v36 = a1->f0x234_32;
    if (__builtin_expect(!!(v11 == 0 && v10 != 0), 0)) {
        v37 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v37) != 0), 0)) {
            v38 = (struct s_1414b72d0_42 *)sub_144da6540(v37);
            if (v38 == NULL) {
                v39 = v4;
            } else {
                v40 = (struct s_1414b72d0_43 *)v38->f0x10b8_64;
                if (v40 == NULL) {
                    v39 = v4;
                } else {
                    sub_140b8d670(((struct s_14074f330_0 *)(((char *)((void *)v40)) + 3288)), 1);
                    v39 = (uint8_t)v4 | (v40->f0xe0e_8 > 4);
                }
            }
        } else {
            v39 = v4;
        }
        if (v39 == 0) {
            v41 = a1->f0x310_32;
            if ((uint8_t)sub_1414e01c0(((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), v41) != 0) {
                v36 = 0x40400000;
            } else {
                v36 = 0x40000000;
            }
        } else {
            v36 = 0x40400000;
        }
    }
    v42 = a1->f0x1c8_32;
    if (((uint32_t)v42 >> 14) & 1) {
        v43 = *(uint128_t *)v2;
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43), *(uint128_u *)(((char *)((void *)a1)) + 1904));
        v46 = v_fmul32x4(v45, v45);
        v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v48 = as_f32(rsqrtss(as_u32(v47)));
        v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v47), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47), 0, 32);
        v36 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < 3.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < 0.0f), 0, 32) & insert128(0x3fd9999a, as_u32(f32_min_x86(1.7f, as_f32((uint32_t)v36))), 0, 32));
    }
    if (v42 <= -1) {
        v36 = 0x3f800000;
    }
    v50 = v1->f0x9c_32;
    v51 = sub_144ef6280(v50);
    if (v51 != 0) {
        if ((*(uint8_t *)(v51 + 143) & 4) != 0 || (*(uint8_t *)(v51 + 283) & 4) != 0) {
            v52 = (struct s_141df6cd0_0 *)sub_144d9f7c0(v50);
            if (v52 != NULL) {
                v53 = sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v52)) + 5264)), v1, &local_f8, 2, 0);
                if (100.0f > v3 && as_f32((uint32_t)v53) > 1.5f) {
                    sub_141df6cd0(v52, 1.5f);
                    v36 = 0x3fc00000;
                }
            }
        }
    }
    v54 = sub_1414b7960(a1, v1->f0x9c_32, v36);
    v55 = as_f32((uint32_t)v54) - a1->f0x234_f32;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v54, as_u32(v55), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v55)), 1)) {
        return;
    }
    a1->f0x234_32 = v54;
    v56 = (struct s_1414b72d0_36 *)a1->f0x20_64;
    if (((v56 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if (__builtin_expect(!!((v56->f0xd0_32 & 0x7ff) == 185), 0)) {
            sub_145764740(((struct s_145764740_0 *)(v56)), v54);
            return;
        }
    }
    if (local_150 != 0) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)&local_f8))->ctor_5();
        *(uint32_u *)local_138 = v54;
        *(uint64_u *)&local_138[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_138)), v54);
        v57 = (struct s_140d498f0_0 *)local_150;
        *(uint32_u *)&local_138[4] = 0x3f000000;
        sub_140d498f0(v57, ((struct s_14040bfb0_1 *)(local_138)), ((struct class_1461bf888 *)(&local_f8)));
    }
    return;
}

uint128_t sub_1414b7960(struct class_146663950 *a1, uint64_t a2, uint128_t a3)
{
    struct s_1414b7960_34 *v1;
    void *v2;
    uint64_t v3;
    uint128_t v4, v7, v8, v9;
    struct s_1414b7960_32 *v5;
    uint32_t v6;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0((uint32_t)a2) != 0), 0)) {
        v1 = (struct s_1414b7960_34 *)sub_144da6540((uint32_t)a2);
        if (v1 == NULL) {
            return a3;
        }
        v2 = (void *)v1->f0x10b8_64;
        if (v2 == NULL) {
            return a3;
        }
        if (1.001f > as_f32((uint32_t)a3)) {
            v3 = (a2 & 0xffffffffffffff00) | 1;
        } else if (1.501f > as_f32((uint32_t)a3)) {
            v3 = (a2 & 0xffffffffffffff00) | 3;
        } else {
            v3 = (a2 & 0xffffffffffffff00) | ((2.001f > as_f32((uint32_t)a3)) ^ 5);
        }
        ((void (*)(FD_ANYARGS))sub_142822850)(((char *)(v2)) + 3288, v3, 1.0f,   &v4);
        a3 = insert128(a3, as_u32(f32_max_x86(f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v4)), a1->f0x234_f32)), 0, 32);
    } else {
        v5 = (struct s_1414b7960_32 *)sub_144d9f7c0((uint32_t)a2);
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x14b0_64 + 156);
            ((struct s_140c97140_16 * (*)(FD_ANYARGS))sub_140c97140)(v6,   &v7);
            ((void (*)(FD_ANYARGS))sub_1414b7a80)(v6,   &v8);
            v9 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v8)), 0, 32), v8, insert128(v7, as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)a3))), 0, 32));
            a3 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) != 3.0f), 0, 32), v9, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) != 0.0f), 0, 32), v9, a3));
        }
    }
    return a3;
}

void sub_1414b7a80(uint32_t a1)
{
    (void)((*(uint8_t *)(((char *)(sub_144d9f7c0(a1))) + 367) & 0x40) == 0);
    return;
}

int32_t sub_1414b7ab0(struct s_1414b7ab0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t r15;
    uint32_t v1, v4, v6, v10;
    uint64_t v2, v5, v7, v9;
    struct s_1414b7ab0_32 *v3;
    struct s_1414b7ab0_33 *v8;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0 && (*(int8_t *)(v2 + 105) < 0 || *(int8_t *)(v2 + 245) <= -1)) {
        return 0;
    }
    if ((uint8_t)sub_144db7b40(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v1, 147) != 0) {
        return 0;
    }
    v3 = (struct s_1414b7ab0_32 *)((void * (*)(FD_ANYARGS))sub_144eda820)(v1, 147);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0xc8_32;
        v5 = ((int8_t (*)(FD_ANYARGS))sub_1414b7bf0)(v4, 147);
        v6 = (r15 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return v6;
        }
        if (a4 != 0 && v4 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)(v4, 147)   <= a4) {
                return v6;
            }
        }
    }
    v7 = sub_1414b7c00(v1, 5000);
    v6 = v7;
    if (__builtin_expect(!!((uint8_t)v7 != 0 || a2 == 0), 0)) {
        return v6;
    }
    v8 = (struct s_1414b7ab0_33 *)sub_1402eb370(a1, 0);
    v9 = sub_144fd53c0();
    if (v8 != NULL) {
        v10 = (uint32_t)sub_144dc06d0(v8->f0xb180_32, (uint32_t)v9);
    } else {
        v10 = (uint32_t)v9 + 0xdbf37bff;
    }
    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | ((((uint8_t)a3 ^ 1) | (v10 < 3000)) & (uint8_t)sub_144efb370(a1->f0x9c_32));
    return v6;
}

int8_t sub_1414b7bf0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef40 <= a1;
}

int8_t sub_1414b7c00(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;

    v1 = sub_144f3aef0(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)(v1 + 16);
    v3 = sub_1450e52e0(v2, 26);
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 26);
        if ((uint32_t)v4 <= a2) {
            return 1;
        }
    }
    v5 = sub_1450e52e0(v2, 51);
    if (__builtin_expect(!!((uint32_t)v5 != 0), 0)) {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 51);
        if (__builtin_expect(!!((uint32_t)v4 <= a2), 0)) {
            return 1;
        }
    }
    v6 = sub_1450e52e0(v2, 152);
    if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 152);
        if (__builtin_expect(!!((uint32_t)v4 <= a2), 0)) {
            return 1;
        }
    }
    v7 = sub_1450e52e0(v2, 158);
    if ((uint32_t)v7 != 0) {
        v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 158);
        if ((uint32_t)v8 <= a2) {
            return 1;
        }
    }
    return 0;
}

void sub_1414b7ca0(struct class_146663950 *a1, struct s_1414b7ca0_1 *a2)
{
    uint64_t v1, v6, v11, v12, v13, v16, v20, v21, v23, v24, v28, v30, v31, v36, v43, v45, v48, v60, v63,
        v75, v78, v83, v84, v85, v87, v89, v90, v94, v96, v98, v104, v108, v109, v114, v115, v123, v124,
        v126, v127, v130, v133, v134, v135, v137, v140, v141, v143, v144, v149, v150, v152, v156, v157,
        v159, v161, v163, v164, v165, v167, v179, v183, v184, v195, v204, v209, v211, v212, v213, v214,
        v217;
    struct s_1414b7ca0_33 *v2;
    struct s_1414b7ca0_34 *v3;
    uint32_t v4, v7, v34, v40, v42, v46, v47, v51, v52, v53, v57, v59, v61, v62, v66, v67, v68, v72, v74,
        v76, v77, v80, v81, v82, v86, v93, v99, v100, v101, v105, v107, v112, v113, v116, v118, v119,
        v120, v121, v122, v129, v131, v136, v145, v146, v148, v151, v153, v154, v155, v158, v160, v162,
        v168, v169, v174, v175, v177, v178, v181, v185, v189, v190, v194, v198, v199, v200, v205, v207,
        v216, v222, v223, v224;
    struct s_1414b7ca0_35 *v5;
    uint8_t v8, v22, v25, v38, v39, v41, v55, v56, v58, v70, v71, v73, v88, v91, v95, v102, v103, v117,
        v132, v138, v139, v142, v173, v187, v196, v201;
    void *v9, *v27, *v33, *v186, *v202, *v218, *v219;
    struct s_14109c7f0_0 *v10;
    struct s_140d6c790_3 *v14;
    struct s_1414b7ca0_36 *v15;
    struct s_1414b7ca0_37 *v17;
    struct s_14109c7f0_0 *v18;
    struct s_140d6c790_3 *v19;
    uint16_t v26;
    struct s_144fc0770_0 *v29;
    int64_t v32;
    struct s_1414b7ca0_39 *v35;
    uint128_t v37, v44;
    struct s_1414b7ca0_41 *v49;
    struct s_143043640_1 *v50, *v65, *v147;
    struct s_1414b7ca0_43 *v54;
    struct s_1414b7ca0_45 *v64;
    struct s_1414b7ca0_47 *v69;
    struct s_1414b7ca0_49 *v79;
    struct s_1414b7ca0_50 *v92;
    struct s_141fdaef0_0 *v97;
    struct s_145c37ae0_1 *v106;
    struct s_1414b7ca0_51 *v110;
    struct s_1414b7ca0_52 *v111;
    bool v125, v192, v215;
    struct s_143043640_0 *v128;
    struct s_1414b7ca0_54 *v166;
    struct s_1440b90c0_0 *v170;
    struct s_1414b7ca0_55 *v171;
    struct s_1414b7ca0_56 *v172;
    struct s_1414b7ca0_57 *v176;
    struct s_1440c9cd0_0 *v180;
    struct s_140dcf0a0_2 *v182;
    struct s_1414b7ca0_61 *v188;
    struct s_1414b7ca0_58 *v191;
    struct s_1440c9cd0_0 *v193, *v203;
    struct s_1414b7ca0_62 *v197;
    struct s_1414b7ca0_64 *v206;
    struct s_1414b7ca0_65 *v208;
    struct s_1414b7ca0_68 *v210;
    struct s_1414b7ca0_66 *v220;
    struct s_1414b7ca0_67 *v221;
    uint8_t local_218[48];
    uint8_t local_1da;
    uint8_t local_1d9[49];
    uint8_t local_1a8[112];
    uint8_t local_138[100];
    uint8_t local_d4[20];
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_8c[8];
    uint8_t local_84[12];
    uint8_t local_78[56];

    v1 = a1->f0x4c0_64;
    if (__builtin_expect(!!((v1 >> 22) & 1), 1)) {
        return;
    }
    a1->f0x4c0_64 = v1 | 0x400000;
    if (__builtin_expect(!!(a1->f0x314_32 == -1), 1)) {
        return;
    }
    if ((uint8_t)sub_144fc0700(a2) == 0) {
        return;
    }
    v2 = (struct s_1414b7ca0_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414b7ca0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_1414b7ca0_35 *)sub_144f3e9a0(v4, 0, 0xffffffff);
    *(ptr_u *)&local_1d9[1] = a2;
    *(ptr_u *)&local_1d9[9] = v3;
    if (v5 == NULL) {
        *(uint64_u *)&local_1a8[64] = 0;
        *(uint64_u *)&local_1a8[72] = 0;
        *(uint64_u *)&local_1a8[80] = 0;
        v6 = 0;
    } else {
        v7 = a1->f0x314_32;
        if ((uint8_t)sub_1451edeb0(v3->f0x8_64, v7) == 0) {
            v8 = 0;
        } else {
            v9 = ((char *)((void *)v3)) + 64;
            v8 = sub_144db6390(v9, v7) != 0;
        }
        v10 = (struct s_14109c7f0_0 *)v5->f0x3f0_64;
        v11 = sub_14109c7f0(v10);
        v12 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v8 != 0 || (uint8_t)v11 == 0) {
            v13 = v4;
        } else {
            v14 = (struct s_140d6c790_3 *)sub_145440e00(((struct class_146628a10 *)(v5->f0x1e0_64)), v10);
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
            v16 = sub_140d6c790(v15, v2, v7, v14);
            v12 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
            v13 = v15->f0x9c_32;
        }
        *(uint64_u *)&local_1a8[64] = v12;
        *(ptr_u *)&local_1a8[80] = ((char *)((void *)v5)) + 296;
        if ((uint8_t)sub_1405580e0((uint32_t)v13) == 0) {
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
            *(uint64_u *)&local_1a8[72] = 0;
            v6 = 0;
        } else {
            v17 = (struct s_1414b7ca0_37 *)sub_140558120((uint32_t)v13, 1);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
            if (__builtin_expect(!!((((void *)v17 == v5) | (v17 == NULL)) == 0), 0)) {
                v18 = (struct s_14109c7f0_0 *)v17->f0x3f0_64;
                if (__builtin_expect(!!((v8 | ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14109c7f0)(v18, 1)   ^ 1)) != 0), 0)) {
                    v6 = (v13 & 0xffffffffffffff00) | 1;
                } else {
                    v19 = (struct s_140d6c790_3 *)sub_145440e00(((struct class_146628a10 *)(v17->f0x1e0_64)), v18);
                    v20 = sub_140d6c790(a2, v2, a1->f0x314_32, v19);
                    v6 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 ^ 1);
                }
                if ((uint8_t)sub_140d8a980(((void *)(v5->f0x138_64)), v5->f0x140_16) == 0) {
                    v21 = *(uint64_u *)&local_1a8[64];
                    v22 = 0;
                } else {
                    v23 = sub_140d8a980(((void *)(v17->f0x138_64)), v17->f0x140_16);
                    v24 = *(uint64_u *)&local_1a8[64];
                    v25 = (uint8_t)v23 ^ 1;
                    v21 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | v25);
                    v22 = v25;
                }
                *(uint64_u *)&local_1a8[64] = v21;
                *(uint64_u *)&local_1a8[72] = 0;
                if (v22 == 0 && a1->f0x314_32 == (uint32_t)*(int8_t *)(*(uint64_u *)&local_1d9[9] + 64)) {
                    v26 = v17->f0x140_16;
                    v27 = (void *)v17->f0x138_64;
                    *(ptr_u *)&local_1a8[72] = ((char *)((void *)v17)) + 296;
                    v28 = ((uint64_t)(sub_140a09cc0(v27, v26)));
                    v6 = (uint32_t)((v28 & 0xffffffffffffff00) | ((v28 != 0) | (uint8_t)v6));
                }
            } else {
                *(uint64_u *)&local_1a8[72] = 0;
                v6 = 0;
            }
        }
    }
    v29 = (struct s_144fc0770_0 *)sub_144f3f020(a2->f0x9c_32);
    if (__builtin_expect(!!(v29 == NULL), 1)) {
        return;
    }
    *(uint64_u *)&local_1a8[56] = v6;
    *(ptr_u *)&local_1a8[96] = v2;
    v30 = sub_14522d140(v29, local_78, 6, 1, 0);
    v31 = *(uint64_u *)&local_1a8[80];
    v32 = (uint32_t)v30;
    *(uint64_u *)local_8c = 3;
    *(uint64_u *)&local_1a8[104] = v32;
    sub_1446dcf00(local_78, local_218 + (v32 << 3) + 416, v32, v31);
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_c0)), ((struct s_140c39010_0 *)(v29)));
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_c0)), ((uint64_t)(local_1a8)), 0xc9843c43, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v34 = *(uint32_u *)&local_1a8[28] & 0xffffff8a;
        v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v36 = *(uint64_u *)v33;
        *(uint32_u *)&local_1a8[28] = v34;
        v37 = *(uint128_u *)local_1a8;
        v38 = v35->f0x8_8;
        *(uint64_u *)&local_d4[4] = v36 + 5192;
        *(uint128_t *)local_138 = v37;
        if (__builtin_expect(!!(v38 == 0), 1)) {
            sub_1455db994();
            v39 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
            if (v39 != 0) {
                v40 = v34;
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
            } else {
                sub_1455db994();
                v41 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
                if (v41 == 0) {
                    sub_1455db994();
                }
                v40 = v34;
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
            }
        } else {
            v40 = v34;
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
            *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
        }
    } else {
        v42 = *(uint32_u *)&local_1a8[28] & 0xffffff8a;
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_1a8[28] = v42;
        v44 = *(uint128_u *)local_1a8;
        *(uint64_u *)&local_d4[4] = v43 + 5192;
        *(uint128_t *)local_138 = v44;
        v40 = v42;
        *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
        *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
    }
    v45 = *(uint64_u *)&local_1a8[32];
    v46 = *(uint32_u *)&local_1a8[40];
    *(uint32_u *)&local_138[28] = v40;
    *(uint64_u *)&local_138[32] = v45;
    *(uint32_u *)&local_138[40] = v46;
    v47 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_138, (uint8_t)v46)))   + 8);
    v48 = (uint64_t)v47 & 0x1ffff;
    if (v48 != 0x1ffff) {
        v49 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
        if (v49 == NULL) {
            v50 = NULL;
        } else {
            v51 = v49->f0x30_32;
            v52 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
            v50 = (struct s_143043640_1 *)((((v47 >> 22) ^ ((v52 >> 17) & 0x3ff)) | ((v52 & v51) ^ v51)) == 0 ? v49->f0x8_32 * (uint32_t)v48 + v49->f0x0_64 : 0);
        }
    } else {
        v50 = NULL;
    }
    sub_1452fbe00(((struct s_1452fbe00_0 *)(local_c0)), ((struct s_140c39010_0 *)(v29)));
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_c0)), ((uint64_t)(local_1a8)), 0xe4b1cf68, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = *(uint32_u *)&local_1a8[28] & 0xffffff8a;
        v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_1a8[28] = v53;
        v55 = v54->f0x8_8;
        *(uint128_t *)local_138 = *(uint128_u *)local_1a8;
        if (v55 == 0) {
            sub_1455db994();
            v56 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
            if (v56 != 0) {
                v57 = v53;
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
            } else {
                sub_1455db994();
                v58 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
                if (v58 == 0) {
                    sub_1455db994();
                }
                v57 = v53;
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
            }
        } else {
            v57 = v53;
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
            *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
        }
    } else {
        v59 = *(uint32_u *)&local_1a8[28] & 0xffffff8a;
        *(uint32_u *)&local_1a8[28] = v59;
        *(uint128_t *)local_138 = *(uint128_u *)local_1a8;
        v57 = v59;
        *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
        *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
    }
    v60 = *(uint64_u *)&local_1a8[32];
    v61 = *(uint32_u *)&local_1a8[40];
    *(uint32_u *)&local_138[28] = v57;
    *(uint64_u *)&local_138[32] = v60;
    *(uint32_u *)&local_138[40] = v61;
    v62 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_138, (uint8_t)v61)))   + 8);
    v63 = (uint64_t)v62 & 0x1ffff;
    if (v63 != 0x1ffff) {
        v64 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
        if (v64 == NULL) {
            v65 = NULL;
        } else {
            v66 = v64->f0x30_32;
            v67 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
            v65 = (struct s_143043640_1 *)((((v62 >> 22) ^ ((v67 >> 17) & 0x3ff)) | ((v67 & v66) ^ v66)) == 0 ? v64->f0x8_32 * (uint32_t)v63 + v64->f0x0_64 : 0);
        }
    } else {
        v65 = NULL;
    }
    if ((a1->f0x1cb_8 & 0x40) != 0) {
        *(uint64_u *)&local_1d9[41] = 0;
    } else {
        sub_1452fbe00(((struct s_1452fbe00_0 *)(local_c0)), ((struct s_140c39010_0 *)(v29)));
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_c0)), ((uint64_t)(local_1a8)), 0x831e3be5, 1, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v68 = *(uint32_u *)&local_1a8[28] & 0xffffff8a;
            v69 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_1a8[28] = v68;
            v70 = v69->f0x8_8;
            *(uint128_t *)local_138 = *(uint128_u *)local_1a8;
            if (__builtin_expect(!!(v70 == 0), 1)) {
                sub_1455db994();
                v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
                if (v71 != 0) {
                    v72 = v68;
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                    *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
                } else {
                    sub_1455db994();
                    v73 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
                    if (v73 == 0) {
                        sub_1455db994();
                    }
                    v72 = v68;
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                }
            } else {
                v72 = v68;
                *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
            }
        } else {
            v74 = *(uint32_u *)&local_1a8[28] & 0xffffff8a;
            *(uint32_u *)&local_1a8[28] = v74;
            *(uint128_t *)local_138 = *(uint128_u *)local_1a8;
            v72 = v74;
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_1a8[16];
            *(uint32_u *)&local_138[24] = *(uint32_u *)&local_1a8[24];
        }
        v75 = *(uint64_u *)&local_1a8[32];
        v76 = *(uint32_u *)&local_1a8[40];
        *(uint32_u *)&local_138[28] = v72;
        *(uint64_u *)&local_138[32] = v75;
        *(uint32_u *)&local_138[40] = v76;
        v77 = *(uint32_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f3f090)(local_138, (uint8_t)v76)))   + 8);
        v78 = (uint64_t)v77 & 0x1ffff;
        if (v78 != 0x1ffff) {
            v79 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v77 >> 17) & 0x1f) << 3))));
            if (v79 == NULL) {
                *(uint64_u *)&local_1d9[41] = 0;
            } else {
                v80 = v79->f0x30_32;
                v81 = *(uint32_u *)(v79->f0x28_64 + (v78 << 2));
                *(uint64_u *)&local_1d9[41] = (((v77 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v80) ^ v80)) == 0 ? v79->f0x8_32 * (uint32_t)v78 + v79->f0x0_64 : 0;
            }
        } else {
            *(uint64_u *)&local_1d9[41] = 0;
        }
    }
    if (__builtin_expect(!!(v50 == NULL), 1)) {
        v82 = 0;
    } else {
        sub_140dcf0a0(local_138, v50, a2);
        v82 = *(uint32_u *)local_138;
    }
    if (__builtin_expect(!!(v65 == NULL), 0)) {
        v83 = sub_141347610(v82);
        if (__builtin_expect(!!((uint8_t)v83 == 0), 1)) {
            *(uint64_u *)&local_1d9[25] = 0;
            v84 = sub_141347610(0);
            *(uint64_u *)&local_1a8[88] = v84;
        } else {
            *(uint64_u *)&local_1d9[25] = 0;
            v85 = (v83 & 0xffffffffffffff00) | 1;
            *(uint64_u *)&local_1a8[88] = v85;
        }
    } else {
        sub_140dcf0a0(local_138, v65, a2);
        v86 = *(uint32_u *)local_138;
        v87 = sub_141347610(v82);
        if ((uint8_t)v87 == 0) {
            v88 = (uint8_t)sub_141347610(v86);
            *(uint64_u *)&local_1a8[88] = 0;
            *(uint64_u *)&local_1d9[25] = v88 != 0 ? 0 : (uint64_t)v65;
            if (v88 == 0) goto L_b61;
            v87 = 0;
        }
        *(uint64_u *)&local_1d9[25] = 0;
        v89 = (v87 & 0xffffffffffffff00) | 1;
        *(uint64_u *)&local_1a8[88] = v89;
        v50 = v65;
    }
L_b61:
    v90 = sub_144ef6280(a2->f0x9c_32);
    if (v90 == 0) {
        *(uint32_u *)&local_1a8[52] = 0;
    } else {
        v91 = *(uint8_t *)(v90 + 80) & 2;
        *(uint32_u *)&local_1a8[52] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v91 == 0) {
            *(uint32_u *)&local_1a8[52] = (v90 & 0xffffffffffffff00) | ((*(uint8_t *)(v90 + 220) & 2) >> 1);
        }
    }
    v92 = ((struct class_1465a8e60 *)(*(ptr_u *)&local_1d9[9]));
    *(uint8_t *)local_1d9 = 0;
    local_1da = 0;
    v93 = a1->f0x188_32;
    v94 = sub_1412932f0(v92->f0x8_64, v92->f0xf4c_32, a1->f0x310_32);
    if ((uint8_t)sub_140d66340(v92, (uint32_t)v94, a2, 0) == 0) {
        v95 = (a1->f0x1bc_8 & 0x10) >> 4;
    } else {
        v96 = sub_1413e6420(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a8[96])), 0xd33191a4, a1->f0x310_32);
        v95 = 1;
        if ((uint8_t)v96 == 0) {
            v95 = (a1->f0x1bc_8 & 0x10) >> 4;
        }
    }
    *(uint8_t *)&local_1d9[22] = v95;
    v97 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[96]));
    *(ptr_u *)&local_d4[12] = a1;
    sub_141fdaef0(v97, v93, local_1d9, &local_1da, v95);
    v98 = *(uint64_u *)&local_1a8[104];
    *(uint64_u *)local_138 = 6;
    *(ptr_u *)&local_1d9[9] = v50;
    if (v98 == 0) {
        *(uint32_u *)&local_1a8[56] = 0xffffffff;
        *(uint32_u *)&local_1d9[37] = 0xffffffff;
        *(uint32_u *)&local_1d9[17] = 0xffffffff;
        v99 = 0;
    } else {
        v100 = *(uint8_t *)&local_1a8[56];
        v101 = *(uint8_t *)&local_1a8[64];
        v102 = *(uint8_t *)local_1d9;
        v103 = local_1da;
        *(uint32_u *)&local_1d9[17] = 0xffffffff;
        *(uint32_u *)&local_1d9[37] = 0xffffffff;
        *(uint32_u *)&local_1a8[56] = 0xffffffff;
        *(uint8_t *)&local_1d9[24] = v102;
        *(uint8_t *)&local_1d9[23] = v103;
        *(uint32_u *)&local_138[96] = v101 | 0xa;
        *(uint32_u *)&local_138[92] = v100 | 0xa;
        v104 = 0;
        v99 = 0;
        v105 = 0;
        do {
            v106 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_218 + (v104 << 3) + 416)));
            if (v106 == NULL) goto continue_b100;
            v107 = *(uint32_u *)&local_138[4];
            v108 = *(uint64_u *)&local_1a8[80];
            *(uint32_u *)&local_138[4] = v107 + 1;
            v109 = (uint64_t)&local_138[8] + (uint64_t)v107 * 12;
            *(uint64_u *)&local_1a8[64] = (uint64_t)v107 * 3;
            *(uint64_u *)v109 = 0xffffffff;
            *(uint32_u *)(v109 + 7) = 0;
            if (v108 != 0) {
                v110 = ((struct s_140073030_34 *)(*(ptr_u *)&local_1a8[80]));
                if ((uint8_t)sub_1458e3040(((void *)(v110->f0x10_64)), v110->f0x18_16, v106) == 0) {
                    a2 = NULL;
                } else {
                    *(uint32_u *)v109 = *(uint32_u *)&local_138[96];
                    a2 = (struct s_1414b7ca0_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                }
            } else {
                a2 = NULL;
            }
            if (__builtin_expect(!!(*(uint64_u *)&local_1a8[72] != 0), 0)) {
                v111 = ((struct s_140073030_34 *)(*(ptr_u *)&local_1a8[72]));
                if ((uint8_t)sub_1458e3040(((void *)(v111->f0x10_64)), v111->f0x18_16, v106) != 0) {
                    *(uint32_u *)v109 = *(uint32_u *)&local_138[92];
                    a2 = (struct s_1414b7ca0_1 *)(((uint64_t)a2 & 0xffffffffffffff00) | 1);
                }
            }
            if ((void *)v106 == v50) {
                if (*(uint8_t *)&local_1a8[52] != 0) {
                    *(uint32_u *)v109 = 2;
                    *(uint8_t *)(v109 + 8) = 1;
                }
                *(uint32_u *)&local_1d9[17] = v104;
                v112 = v99;
            } else if ((uint64_t)v106 == *(uint64_u *)&local_1d9[25]) {
                if (*(uint8_t *)&local_1a8[52] != 0) {
                    *(uint32_u *)v109 = 2;
                    *(uint8_t *)(v109 + 8) = 1;
                }
                *(uint32_u *)&local_1d9[37] = v104;
                v112 = v99;
            } else {
                *(uint32_u *)&local_1a8[56] = (uint64_t)v106 == *(uint64_u *)&local_1d9[41] ? (uint32_t)v104 : *(uint32_u *)&local_1a8[56];
                v112 = v99;
            }
            sub_140dcf0a0(local_1a8, v106, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])));
            v113 = *(uint32_u *)local_1a8;
            v114 = sub_140087aa0(v113);
            if (__builtin_expect(!!((uint8_t)(uint64_t)a2 == 0), 1)) {
                if (__builtin_expect(!!((*(uint8_t *)&local_1d9[24] & 1) == 0), 0)) {
                    if (((uint8_t)v105 & 1) == 0) goto L_1414b8746;
                    v115 = 0;
                } else {
                    v115 = sub_14108bde0(v113);
                    if ((((uint8_t)v115 | (uint8_t)v105) & 1) == 0) goto L_1414b8746;
                }
                v99 = v112;
                v116 = *(uint32_u *)v109;
                v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                goto L_b97;
            L_1414b8746:
                if (((uint8_t)v112 & 1) == 0) {
                    v117 = (uint8_t)v114 & *(uint8_t *)&local_1d9[23];
                    v115 = ((uint64_t)(uint32_t)v114 & 0xffffffffffffff00) | v117;
                    v99 = v117 != 0 ? 1 : (uint32_t)(uint8_t)v112;
                    v116 = *(uint32_u *)v109;
                    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                } else {
                    v115 = 0;
                    v99 = v112;
                    v116 = *(uint32_u *)v109;
                    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                }
            } else {
                v118 = *(uint32_u *)v109;
                if (((uint8_t)v114 & (v118 == 10)) == 1) {
                    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                    v99 = v112;
                    if (((uint8_t)v112 & 1) == 0) {
                        v119 = ((uint64_t)v118 & 0xffffffffffffff00) | 1;
                        v105 = v119;
                        goto continue_b100;
                    }
                    v120 = 11;
                    *(uint32_u *)v109 = v120;
                    v121 = v105;
                    goto L_b311;
                }
                v116 = v118;
                v115 = 0;
                v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                v99 = v112;
            }
        L_b97:
            if (v116 != -1) {
                v122 = v105;
                v105 = v122;
                goto continue_b100;
            }
            v123 = (uint64_t)&local_138[8] + (*(uint64_u *)&local_1a8[64] << 2);
            v124 = sub_145c37ae0(((void *)(*(uint64_u *)&local_1d9[1])), v106, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a8[96])), (uint8_t)v115, v123 + 8, v123 + 10, 0);
            *(uint32_u *)v109 = v124;
            v121 = v105;
        L_b311:
            v105 = v121;
        continue_b100:
            v104 = v104 + 1;
        } while (*(uint64_u *)&local_1a8[104] != v104);
    }
    v125 = v50 == NULL;
    if (!v125 && *(int32_u *)&local_1d9[17] < 0) {
        return;
    }
    if (*(uint64_u *)&local_1d9[25] != 0 && *(int32_u *)&local_1d9[37] < 0) {
        return;
    }
    if (*(uint64_u *)&local_1d9[41] != 0 && *(int32_u *)&local_1a8[56] < 0) {
        return;
    }
    v126 = sub_140803d20(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a8[96])), *(uint32_u *)(*(uint64_u *)&local_d4[12] + 784));
    if (__builtin_expect(!!(v126 != 0), 0)) {
        v127 = sub_14576f270(*(uint32_u *)(v126 + 168));
        v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
        if (v127 == 0) {
            v129 = 2;
        } else {
            sub_1407f31c0(((struct s_1407f31c0_0 *)(local_1a8)));
            v130 = sub_141b8b3a0(((struct s_1400095e0_32 *)(v127 + 16)), v128, ((struct s_140300b20_1 *)(local_1a8)));
            v131 = *(uint32_u *)local_1a8;
            v129 = (uint8_t)v130 == 0 ? 2 : (v131 == 0 ? 2 : v131);
        }
    } else {
        v129 = 2;
        v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
    }
    if (*(uint8_t *)&local_1a8[88] == 0) {
        v132 = 0;
    } else {
        v133 = *(uint32_u *)&local_1d9[17];
        v134 = (uint64_t)local_218 + v133 * 12;
        v135 = v134 + 232;
        v136 = *(uint32_u *)v135;
        if (v136 > 5) {
            v132 = 0;
        } else if (((uint32_t)51 >> (v136 & 0x1f)) & 1) {
            v137 = v134 + 242;
            v138 = *(uint8_t *)v137;
            v139 = v138;
            if (v129 != 1) {
                if (v138 == 0) {
                    v140 = sub_141b3e120(v128, v50, 0xe4b1cf68);
                    if ((uint8_t)v140 != 0) goto L_b134;
                    v139 = *(uint8_t *)v137;
                }
                if ((v139 & 1) != 0) {
                    *(uint32_u *)v135 = 2;
                    v132 = 0;
                    goto L_b148;
                }
                if ((uint8_t)sub_141b3e120(v128, v50, 0xc9843c43) != 0) goto L_b142;
                *(uint32_u *)v135 = 2;
                v132 = 0;
                goto L_b148;
            }
            if (v138 == 0) {
                v141 = sub_141b3e120(v128, v50, 0xc9843c43);
                if ((uint8_t)v141 != 0) goto L_b142;
                v139 = *(uint8_t *)v137;
            }
            if ((v139 & 1) != 0) {
                *(uint32_u *)v135 = 2;
                v132 = 0;
                goto L_b148;
            }
            if ((uint8_t)sub_141b3e120(v128, v50, 0xe4b1cf68) == 0) {
                *(uint32_u *)v135 = 2;
                v132 = 0;
                goto L_b148;
            }
        L_b134:
            if (*(uint32_u *)v135 != 5) {
                *(uint32_u *)v135 = (uint64_t)((uint32_t)local_1da ^ 1) * 5 + 3;
            }
            *(uint32_u *)(v134 + 236) = 0xe4b1cf68;
            v132 = 1;
            goto L_b148;
        L_b142:
            if (*(uint32_u *)v135 == 5) {
                *(uint32_u *)(v134 + 236) = 0xc9843c43;
                v132 = 1;
            } else {
                *(uint32_u *)v135 = (uint64_t)((uint32_t)local_1da ^ 1) * 5 + 3;
                *(uint32_u *)(v134 + 236) = 0xc9843c43;
                v132 = 1;
            }
        } else {
            v132 = 0;
        }
    }
L_b148:
    if ((~*(uint8_t *)&local_1d9[22] & (v129 != 3)) != 0) {
        if (v129 == 1) {
            v142 = local_1da;
            if (__builtin_expect(!!(((*(uint64_u *)&local_1d9[25] == 0) | v142) == 0 && v132 == 0), 0)) {
                v143 = (uint64_t)local_218 + (uint64_t)*(uint32_u *)&local_1d9[37] * 12;
                if (*(uint8_t *)(v143 + 242) == 0) {
                    v144 = v143 + 232;
                    v145 = *(uint32_u *)v144;
                    if (v145 > 4 || !(((uint32_t)19 >> (v145 & 0x1f)) & 1)) {
                        v146 = v145;
                    } else {
                        if (((uint8_t)v99 & 1) == 0) {
                            *(uint32_u *)v144 = v145 == 0 ? (uint32_t)2 : 14;
                        }
                        if (*(uint64_u *)&local_1d9[9] != 0) {
                            v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                            v147 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                            if (*(uint64_u *)&local_1d9[41] != 0) {
                                v50 = v147;
                                goto L_b205;
                            }
                            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[25]));
                            goto L_b180;
                        }
                        if ((uint8_t)sub_141b3e120(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[25])), 0xc9843c43) != 0) {
                            v148 = (uint64_t)(v142 ^ 1) * 5 + 3;
                            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                            v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                            goto L_b193;
                        }
                        v146 = *(uint32_u *)v144;
                    }
                    if (*(uint64_u *)&local_1d9[9] != 0) {
                        v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                        v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                        goto L_b205;
                    }
                    v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                    if (v146 != 10) goto L_b205;
                    v148 = 13;
                L_b193:
                    *(uint32_u *)v144 = v148;
                    *(uint32_u *)(v143 + 236) = 0xc9843c43;
                    v132 = 1;
                }
            }
        L_b205:
            if (*(uint64_u *)&local_1d9[41] == 0 || *(uint8_t *)local_1d9 != 0 || v132 != 0) goto L_b214;
            v149 = (uint64_t)local_218 + (uint64_t)*(uint32_u *)&local_1a8[56] * 12;
            if (*(uint8_t *)(v149 + 242) != 0) goto L_b214;
            v150 = v149 + 232;
            v151 = *(uint32_u *)v150;
            if (v151 > 4 || !(((uint32_t)19 >> (v151 & 0x1f)) & 1)) goto L_b214;
            if (((uint64_t)v50 | *(uint64_u *)&local_1d9[25]) != 0) goto L_b214;
            if ((uint8_t)sub_141b3e120(v128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[41])), 0xc9843c43) == 0) goto L_b214;
            *(uint32_u *)v150 = (uint64_t)((uint32_t)local_1da ^ 1) * 5 + 3;
            *(uint32_u *)(v149 + 236) = 0xc9843c43;
            goto L_b214;
        }
        if (v129 != 2) goto L_b214;
        if (!v125 && local_1da == 0 && v132 == 0) {
            v152 = (uint64_t)local_218 + (uint64_t)*(uint32_u *)&local_1d9[17] * 12;
            if (*(uint8_t *)(v152 + 242) == 0) {
                v144 = v152 + 232;
                v153 = *(uint32_u *)v144;
                if (v153 > 4 || !(((uint32_t)19 >> (v153 & 0x1f)) & 1)) {
                    v154 = v153;
                } else {
                    if (((uint8_t)v99 & 1) == 0) {
                        *(uint32_u *)v144 = v153 == 0 ? (uint32_t)2 : 14;
                    }
                    if (*(uint64_u *)&local_1d9[25] != 0) {
                        v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                        v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                        if (*(uint64_u *)&local_1d9[41] != 0) goto L_b195;
                        v147 = v50;
                        goto L_b180;
                    }
                    if ((uint8_t)sub_141b3e120(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[9])), 0xe4b1cf68) != 0) {
                        v155 = (uint64_t)((uint32_t)local_1da ^ 1) * 5 + 3;
                        v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                        v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                        goto L_b189;
                    }
                    v154 = *(uint32_u *)v144;
                }
                if (__builtin_expect(!!(*(uint64_u *)&local_1d9[25] != 0), 0)) {
                    v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                    v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                    goto L_b195;
                }
                v128 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[9]));
                if (v154 != 10) goto L_b195;
                v155 = 13;
            L_b189:
                *(uint32_u *)v144 = v155;
                *(uint32_u *)(v152 + 236) = 0xe4b1cf68;
                v132 = 1;
            }
        }
    L_b195:
        if (*(uint64_u *)&local_1d9[41] == 0 || *(uint8_t *)local_1d9 != 0 || v132 != 0) goto L_b214;
        v156 = (uint64_t)local_218 + (uint64_t)*(uint32_u *)&local_1a8[56] * 12;
        if (*(uint8_t *)(v156 + 242) != 0) goto L_b214;
        v157 = v156 + 232;
        v158 = *(uint32_u *)v157;
        if (v158 > 4 || !(((uint32_t)19 >> (v158 & 0x1f)) & 1)) goto L_b214;
        if (((uint64_t)v50 | *(uint64_u *)&local_1d9[25]) != 0) goto L_b214;
        if ((uint8_t)sub_141b3e120(v128, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[41])), 0xe4b1cf68) == 0) goto L_b214;
        *(uint32_u *)v157 = (uint64_t)((uint32_t)local_1da ^ 1) * 5 + 3;
        *(uint32_u *)(v156 + 236) = 0xe4b1cf68;
        goto L_b214;
    L_b180:
        if ((uint8_t)sub_141b3e120(v128, v50, 0x831e3be5) == 0) {
            v50 = v147;
        } else {
            *(uint32_u *)v144 = (uint64_t)((uint32_t)*(uint8_t *)local_1d9 ^ 1) * 5 + 3;
            *(uint32_u *)(v144 + 4) = 0x831e3be5;
            v50 = v147;
        }
    } else {
        if (!v125) {
            v159 = (uint64_t)local_218 + (uint64_t)*(uint32_u *)&local_1d9[17] * 12 + 232;
            v160 = *(uint32_u *)v159;
            if (v160 <= 4) {
                if (((uint32_t)19 >> (v160 & 0x1f)) & 1) {
                    *(uint32_u *)v159 = 14;
                }
            }
        }
        if (*(uint64_u *)&local_1d9[25] != 0) {
            v161 = (uint64_t)local_218 + (uint64_t)*(uint32_u *)&local_1d9[37] * 12 + 232;
            v162 = *(uint32_u *)v161;
            if (v162 <= 4) {
                if (((uint32_t)19 >> (v162 & 0x1f)) & 1) {
                    *(uint32_u *)v161 = 14;
                }
            }
        }
    }
L_b214:
    if (*(uint32_u *)&local_1a8[104] != 0) {
        v163 = *(uint32_u *)&local_1d9[17];
        *(uint8_t *)&local_1a8[80] = (v50 != NULL) & (*(uint64_u *)&local_1d9[25] != 0);
        v164 = 0;
        v165 = (uint64_t)&local_138[12];
        do {
            v166 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_218 + (v164 << 3) + 416)));
            if (v166 == NULL) goto continue_b249;
            v167 = v165 - 4;
            v168 = *(uint32_u *)v167;
            v169 = v168 + 1;
            if (v169 > 16) goto continue_b249;
            switch ((uint64_t)v169) {
            case 0: case 3: case 12:
                v170 = (struct s_1440b90c0_0 *)sub_1450da490(v166->f0x9c_32);
                if (v170 != NULL) {
                    sub_1440b90c0(v170);
                }
                v171 = (struct s_1414b7ca0_55 *)sub_141314150(v166);
                if (__builtin_expect(!!(v171 != NULL && (v171->f0xc7_8 & 1) != 0), 1)) {
                    if ((uint8_t)sub_143030db0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])), v166, 0, 1) != 0) goto continue_b249;
                }
                if (__builtin_expect(!!(((v163 == v164) & *(uint8_t *)&local_1a8[88]) == 1), 1)) {
                    v172 = ((struct s_1414b7ca0_56 *)(*(ptr_u *)&g_14abb6918));
                    v173 = v166->f0x30_8;
                    v174 = (uint32_t)((*(uint64_u *)&local_1d9[1] - v172->f0x0_64) / v172->f0x8_32) & 0x1ffff;
                    v175 = (*(uint32_u *)(v172->f0x28_64 + ((uint64_t)v174 << 2)) & 0xfffe0000) | v174;
                    v176 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v173 << 3))));
                    v177 = (uint32_t)(((uint64_t)v166 - v176->f0x0_64) / v176->f0x8_32) & 0x1ffff;
                    v178 = *(uint32_u *)(v176->f0x28_64 + ((uint64_t)v177 << 2));
                    *(ptr_u *)local_1a8 = local_c0;
                    *(ptr_u *)&local_1a8[8] = (void *)sub_1446ddb20;
                    *(ptr_u *)&local_1a8[16] = (void *)sub_14236c450;
                    *(uint32_u *)local_c0 = (((uint32_t)v173 & 0x1f) << 17) | v177 | ((v178 << 5) & 0xffc00000);
                    *(uint32_u *)&local_c0[4] = v175;
                    v179 = (uint64_t)sub_140004380;
                    goto L_b246;
                }
                sub_14598fe20(((struct s_140001550_33 *)(local_8c)), ((struct class_1462e6510 *)(v166)));
                goto continue_b249;
            case 1: case 2: case 5: case 6:
                v180 = (struct s_1440c9cd0_0 *)sub_1450da490(v166->f0x9c_32);
                if (v180 != NULL) {
                    sub_1440c9cd0(v180, v168, *(uint32_u *)v165);
                }
                v181 = *(uint32_u *)v165;
                if (__builtin_expect(!!(v181 == 0), 1)) {
                    v182 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                    sub_140dcf0a0(local_d4, v166, v182);
                    v183 = *(uint32_u *)local_d4;
                    *(uint8_t *)&local_218[40] = 0;
                    *(uint8_t *)&local_218[32] = 0;
                } else {
                    v182 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1d9[1]));
                    *(uint8_t *)&local_218[40] = 0;
                    *(uint8_t *)&local_218[32] = 0;
                    v183 = v181;
                }
                sub_143043530(v182, v166, v183, 2, *(uint64_u *)&local_218[32], *(uint64_u *)&local_218[40]);
                goto continue_b249;
            case 4: case 9:
                v184 = ((uint64_t)(sub_140890620(*(uint32_u *)(*(uint64_u *)&local_1d9[1] + 156))));
                if (v184 != 0) {
                    *(uint64_u *)local_1a8 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v185 = *(uint32_u *)&local_1a8[8];
                    v186 = *(ptr_u *)&local_d4[4];
                    *(uint32_u *)&local_1a8[12] = 0x1ffff;
                    *(uint32_u *)&local_1a8[8] = *(uint64_u *)v186 == 0 ? 4 : v185 | 4;
                    v187 = v166->f0x30_8;
                    v188 = ((struct s_1407e1bd0_38 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v187 << 3))));
                    v189 = (uint32_t)(((uint64_t)v166 - v188->f0x0_64) / v188->f0x8_32) & 0x1ffff;
                    v190 = *(uint32_u *)v165;
                    *(uint32_u *)&local_1a8[12] = (((uint32_t)v187 & 0x1f) << 17) | v189 | ((*(uint32_u *)(v188->f0x28_64 + ((uint64_t)v189 << 2)) << 5) & 0xffc00000);
                    sub_14133e5b0(((void *)(v184)), v190, 1, ((uint64_t)(local_1a8)));
                }
                sub_143043530(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])), v166, *(uint32_u *)v165, 2, 0, 0);
                break;
            case 7: case 8: case 10: case 11: case 16:
                break;
            case 13: case 15:
                v191 = (struct s_1414b7ca0_58 *)sub_141314150(v166);
                if (v191 != NULL) {
                    v192 = (v191->f0xc7_8 & 1) == 0;
                    if (*(uint64_u *)&local_1d9[41] == 0 && (v192 | *(uint8_t *)&local_1a8[80]) == 0) {
                        if ((uint8_t)sub_143030db0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])), v166, 0, 1) != 0) {
                            v193 = (struct s_1440c9cd0_0 *)sub_1450da490(v166->f0x9c_32);
                            if (v193 == NULL) goto continue_b249;
                            v194 = *(uint32_u *)v167;
                            if (v194 != 14) {
                                v195 = v194;
                                sub_1440c9cd0(v193, v195, *(uint32_u *)v165);
                                goto continue_b249;
                            }
                            goto continue_b249;
                        }
                    }
                }
                v196 = v166->f0x30_8;
                v197 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v196 << 3))));
                v198 = *(uint32_u *)v167;
                v199 = (uint32_t)(((uint64_t)v166 - v197->f0x0_64) / v197->f0x8_32) & 0x1ffff;
                v200 = (((uint32_t)v196 & 0x1f) << 17) | v199 | ((*(uint32_u *)(v197->f0x28_64 + ((uint64_t)v199 << 2)) << 5) & 0xffc00000);
                v201 = ((*(uint32_u *)(*(uint64_u *)&local_d4[12] + 208) & 0x1fc0000) == 0x400000) | (v198 != 14);
                sub_143043530(((struct s_1400016d0_33 *)(*(uint64_u *)&local_1d9[1])), v166, *(uint32_u *)v165, 2, v201, 0);
                *(uint32_u *)local_c0 = v200;
                *(uint32_u *)&local_c0[4] = v198;
                *(uint8_t *)local_b8 = v201;
                *(ptr_u *)local_1a8 = local_c0;
                *(ptr_u *)&local_1a8[8] = (void *)sub_1446ddc00;
                *(ptr_u *)&local_1a8[16] = (void *)sub_140ac0700;
                v179 = (uint64_t)sub_140004380;
                goto L_b246;
            case 14:
                v202 = (void *)sub_144f12500(*(uint32_u *)(*(uint64_u *)&local_1d9[1] + 156));
                if (v202 == NULL) goto continue_b249;
                sub_1404de5e0(local_1a8, (uint8_t)(*(uint32_u *)v165 == 0xe4b1cf68 ? (uint32_t)7 : 13), 4, 0);
                sub_145217440(local_1a8, v202, 3, 14);
                sub_1404de5e0(local_c0, (uint8_t)(*(uint32_u *)v165 == 0xe4b1cf68 ? (uint32_t)13 : 7), 0, 0);
                sub_145217440(local_c0, v202, 0, 14);
                goto continue_b249;
            default:
                __unreachable();
            }
            v203 = (struct s_1440c9cd0_0 *)sub_1450da490(v166->f0x9c_32);
            if (v203 == NULL) goto continue_b249;
            v204 = *(uint32_u *)v167;
            sub_1440c9cd0(v203, v204, *(uint32_u *)v165);
            goto continue_b249;
        L_b246:
            *(uint64_u *)&local_1a8[24] = v179;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
        continue_b249:
            v164 = v164 + 1;
            v165 = v165 + 12;
        } while (*(uint64_u *)&local_1a8[104] != v164);
    }
    v205 = *(uint32_u *)&local_8c[4];
    v206 = ((struct s_1405791f0_39 *)(*(ptr_u *)&local_1d9[1]));
    if (v205 == 0) {
        return;
    }
    v207 = v206->f0x9c_32;
    v208 = (struct s_1414b7ca0_65 *)sub_144da10f0(v207);
    if (v208 == NULL) {
        return;
    }
    if (*(uint64_u *)(v208->f0x658_64 + 32) == 0) {
        v209 = sub_144e52850(v207);
        v210 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v211 = v210->f0x20_64;
        for (;;) {
            if ((uint32_t)v211 == 0x1fffe) break;
            v212 = (uint64_t)(uint32_t)v211 << 2;
            v213 = (*(uint32_u *)(v210->f0x28_64 + v212) & 0x1ffff) | (v211 & 0xffffffff00000000);
            v214 = atomic_cas64((uint64_t)&v210->f0x20_64, v211, v213);
            v215 = v211 == v214;
            if (v211 == v214) {
                v216 = atomic_add32((uint64_t)&v210->f0x10_32, 1);
                v217 = v210->f0x28_64 + v212;
                *(uint32_u *)v217 = *(uint32_u *)v217 | v210->f0x30_32;
                v218 = (void *)v210->f0x0_64;
                if (v218 == NULL) break;
                v219 = ((char *)(v218)) + v210->f0x8_32 * (uint32_t)v211;
                if (v210->f0x18_64 != 0) {
                    sub_14004c030(v210, v219);
                }
                ((struct class_1463bf710 *)((struct class_1463bf710 *)v219))->ctor_2(((struct s_140001550_33 *)(local_8c)), ((uint32_t)(uint8_t)v209 << 20) | 0x10844, 0);
                v220 = (struct s_1414b7ca0_66 *)v208->f0x658_64;
                VCALL(v220, 8)(v220, v219, 1);
                VCALL(&v208->f0x640_64, 5)(((char *)((void *)v208)) + 1600);
                return;
            }
            v211 = v215 ? v211 : v214;
        }
        __trap("bp");
    }
    v221 = ((struct s_1414b7ca0_67 *)(*(ptr_u *)&g_14abb6918));
    v222 = (uint32_t)(((uint64_t)v206 - v221->f0x0_64) / v221->f0x8_32) & 0x1ffff;
    v223 = *(uint32_u *)(v221->f0x28_64 + ((uint64_t)v222 << 2)) & 0xfffe0000;
    *(uint32_u *)&local_c0[4] = 0;
    v224 = v223 | v222;
    *(uint32_u *)local_c0 = v205 > 3 ? v205 : 3;
    memcpy(local_b8, local_84, (uint64_t)v205 << 2);
    *(uint32_u *)&local_c0[4] = v205;
    *(uint32_u *)&local_b8[12] = v224;
    *(ptr_u *)local_1a8 = local_c0;
    *(ptr_u *)&local_1a8[8] = (void *)sub_1446ddd40;
    *(ptr_u *)&local_1a8[16] = (void *)sub_1446ddfa0;
    *(ptr_u *)&local_1a8[24] = (void *)sub_1446ddff0;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1a8)));
    return;
}
