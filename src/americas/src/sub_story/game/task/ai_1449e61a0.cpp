#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/scene/scene_14054f050.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b4b0.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_14139f9a0.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425703e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/peds/peds_142db5760.h"
#include "americas/src/sub_story/game/scene/scene_14380f250.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449c6f60.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_1449cde50.h"
#include "americas/src/sub_story/game/task/ai_1449e4820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454155c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1457487f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a6dfe0.h"
#include "americas/src/sub_story/game/task/ai_145e88a80.h"
#include "americas/src/sub_story/game/system/system_145e89060.h"

uint64_t sub_1449e61a0(struct s_1449e61a0_0 *a1)
{
    float v1;
    void *v2, *v5, *v15, *v16, *v25, *v35, *v38, *v41, *v49, *v58, *v67, *v76, *v86, *v95, *v104, *v113,
        *v122, *v131, *v141, *v150;
    uint32_t v3, v4, v6, v13, v23, v33, v39, v47, v56, v65, v74, v77, v84, v93, v102, v111, v120, v129,
        v139, v148;
    struct s_1449e61a0_32 *v7;
    uint64_t v8, v9, v10, v11, v14, v18, v19, v20, v21, v24, v28, v29, v30, v31, v34, v36, v42, v43, v44,
        v45, v48, v51, v52, v53, v54, v57, v60, v61, v62, v63, v66, v69, v70, v71, v72, v75, v79, v80,
        v81, v82, v85, v88, v89, v90, v91, v94, v97, v98, v99, v100, v103, v106, v107, v108, v109, v112,
        v115, v116, v117, v118, v121, v124, v125, v126, v127, v130, v134, v135, v136, v137, v140, v143,
        v144, v145, v146, v149;
    bool v12, v22, v32, v46, v55, v64, v73, v83, v92, v101, v110, v119, v128, v138, v147;
    struct s_1449e61a0_43 *v17;
    struct s_1449e61a0_40 *v26;
    uint8_t v27;
    struct s_1449e61a0_42 *v37;
    struct s_1449e61a0_48 *v40;
    struct s_1449e61a0_39 *v50;
    struct s_1449e61a0_35 *v59;
    struct s_1449e61a0_37 *v68;
    struct s_1449e61a0_44 *v78;
    struct s_1449e61a0_45 *v87;
    struct s_1449e61a0_47 *v96;
    struct s_1449e61a0_46 *v105;
    struct s_1449e61a0_34 *v114;
    struct s_1449e61a0_38 *v123;
    uint128_t v132;
    struct s_1449e61a0_36 *v133;
    struct s_1449e61a0_33 *v142;
    uint8_t local_208[305];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x110_f32;
    *(uint32_u *)&local_208[40] = 0;
    *(v256_u *)&local_208[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_208 = (void *)&g_146714218;
    *(uint128_t *)&local_208[48] = 0;
    *(uint32_u *)&local_208[64] = 0x104083;
    *(uint128_u *)&local_208[72] = 0;
    *(uint32_u *)&local_208[88] = 0;
    *(uint64_u *)&local_208[92] = 0xbf800000;
    *(uint8_t *)&local_208[100] = 0;
    *(v256_u *)&local_208[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_208[168] = 0;
    *(uint8_t *)&local_208[184] = 0;
    *(uint128_t *)&local_208[192] = 0;
    *(uint32_u *)&local_208[208] = 0;
    *(uint64_u *)&local_208[212] = 0x42700000;
    *(uint8_t *)&local_208[220] = 0;
    *(uint128_t *)&local_208[224] = 0;
    *(uint32_u *)&local_208[244] = 0;
    *(v256_u *)&local_208[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[92] = 0x40800000;
    *(uint32_u *)&local_208[212] = 0x42700000;
    *(uint32_u *)&local_208[240] = 0x1ffff;
    local_c8 = 0;
    local_b8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_b8, &local_c8) == 0), 0)) {
        *(uint32_u *)&local_208[244] = 0;
    }
    *(uint128_t *)&local_208[272] = 0;
    *(uint128_t *)&local_208[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_208)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        local_58 = *(uint128_t *)v2;
        sub_1452fe1a0(local_208, &local_58);
    }
    *(uint32_u *)&local_208[92] = a1->f0xcc_32;
    *(uint32_u *)&local_208[212] = a1->f0x2c_32;
    v3 = a1->f0x110_32;
    v4 = a1->f0x108_32;
    v5 = (void *)a1->f0x20_64;
    if (v5 != NULL) {
        local_68 = *(uint128_t *)v5;
        sub_140647fa0(local_208, &local_68);
    }
    v6 = a1->f0x8_32 - 2;
    if (__builtin_expect(!!(v6 > 26), 0)) {
        return 0;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v8 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v14 = v7->f0x28_64 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
        v15 = (void *)v7->f0x0_64;
        if (v15 != NULL) {
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), 0, 0);
            return (uint64_t)v16;
        }
        break;
    case 1:
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v18 = v17->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v18 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v19 = (uint64_t)(uint32_t)v18 << 2;
            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
            v22 = v18 == v21;
            if (v18 != v21) {
                v18 = v22 ? v18 : v21;
            } else {
                break;
            }
        }
        v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
        v24 = v17->f0x28_64 + v19;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
        v25 = (void *)v17->f0x0_64;
        if (v25 != NULL) {
            v16 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v16);
            }
            ((struct class_1466b8450 *)((struct class_1466b8450 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), 0);
            return (uint64_t)v16;
        }
        break;
    case 2:
        if (__builtin_expect(!!((a1->f0x2b_8 & 1) == 0), 0)) {
            v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v27 = a1->f0x114_8;
            v28 = v26->f0x20_64;
            for (;;) {
                if ((uint32_t)v28 == 0x1fffe) break;
                v29 = (uint64_t)(uint32_t)v28 << 2;
                v30 = (*(uint32_u *)(v26->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
                v31 = atomic_cas64((uint64_t)&v26->f0x20_64, v28, v30);
                v32 = v28 == v31;
                if (v28 == v31) {
                    v33 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v34 = v26->f0x28_64 + v29;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | v26->f0x30_32;
                    v35 = (void *)v26->f0x0_64;
                    if (v35 == NULL) break;
                    v16 = ((char *)(v35)) + v26->f0x8_32 * (uint32_t)v28;
                    if (v26->f0x18_64 != 0) {
                        sub_14004c030(v26, v16);
                    }
                    v36 = (uint64_t)v27 << 2;
                    ((struct class_1466ab240 *)((struct class_1466ab240 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), (uint16_t)(!(v1 >= 0.0f) ? (uint32_t)v36 : (uint32_t)(v36 + 8)), v3);
                    v37 = (struct s_1449e61a0_42 *)sub_145299740(*(uint32_u *)(a1->f0x0_64 + 156));
                    if (v37 != NULL) {
                        v37->f0x22c_32 = v4;
                    }
                    if (v16 == NULL || *(int32_u *)&g_146dc49b4 > -1) {
                        return (uint64_t)v16;
                    }
                    v38 = ((char *)(v16)) + 320;
                    v39 = *(uint32_u *)v38;
                    if ((v39 >> 17) & 1) {
                        return (uint64_t)v16;
                    }
                    *(uint32_u *)v38 = v39 | 0x20000;
                    return (uint64_t)v16;
                }
                v28 = v32 ? v28 : v31;
            }
            __trap("bp");
        }
        v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v41 = ((char *)((void *)a1)) + 48;
        v42 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v42 == 0x1fffe) {
                __trap("bp");
            }
            v43 = (uint64_t)(uint32_t)v42 << 2;
            v44 = (*(uint32_u *)(v40->f0x28_64 + v43) & 0x1ffff) | (v42 & 0xffffffff00000000);
            v45 = atomic_cas64((uint64_t)&v40->f0x20_64, v42, v44);
            v46 = v42 == v45;
            if (v42 != v45) {
                v42 = v46 ? v42 : v45;
            } else {
                break;
            }
        }
        v47 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
        v48 = v40->f0x28_64 + v43;
        *(uint32_u *)v48 = *(uint32_u *)v48 | v40->f0x30_32;
        v49 = (void *)v40->f0x0_64;
        if (v49 != NULL) {
            v16 = ((char *)(v49)) + v40->f0x8_32 * (uint32_t)v42;
            if (v40->f0x18_64 != 0) {
                sub_14004c030(v40, v16);
            }
            ((struct class_1466beb80 *)((struct class_1466beb80 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), ((struct class_146714220 *)(v41)));
            return (uint64_t)v16;
        }
        break;
    case 3:
        v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v51 = v50->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v51 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v52 = (uint64_t)(uint32_t)v51 << 2;
            v53 = (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000);
            v54 = atomic_cas64((uint64_t)&v50->f0x20_64, v51, v53);
            v55 = v51 == v54;
            if (v51 != v54) {
                v51 = v55 ? v51 : v54;
            } else {
                break;
            }
        }
        v56 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
        v57 = v50->f0x28_64 + v52;
        *(uint32_u *)v57 = *(uint32_u *)v57 | v50->f0x30_32;
        v58 = (void *)v50->f0x0_64;
        if (v58 != NULL) {
            v16 = ((char *)(v58)) + v50->f0x8_32 * (uint32_t)v51;
            if (v50->f0x18_64 != 0) {
                sub_14004c030(v50, v16);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v16))->ctor_2(((struct s_140fdecc0_1 *)(local_208)), 0);
            return (uint64_t)v16;
        }
        break;
    case 4:
        v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v60 = v59->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v60 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v61 = (uint64_t)(uint32_t)v60 << 2;
            v62 = (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000);
            v63 = atomic_cas64((uint64_t)&v59->f0x20_64, v60, v62);
            v64 = v60 == v63;
            if (v60 != v63) {
                v60 = v64 ? v60 : v63;
            } else {
                break;
            }
        }
        v65 = atomic_add32((uint64_t)&v59->f0x10_32, 1);
        v66 = v59->f0x28_64 + v61;
        *(uint32_u *)v66 = *(uint32_u *)v66 | v59->f0x30_32;
        v67 = (void *)v59->f0x0_64;
        if (v67 != NULL) {
            v16 = ((char *)(v67)) + v59->f0x8_32 * (uint32_t)v60;
            if (v59->f0x18_64 != 0) {
                sub_14004c030(v59, v16);
            }
            ((struct class_1466a6f00 *)((struct class_1466a6f00 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), v3, v4, 0);
            return (uint64_t)v16;
        }
        break;
    case 5:
        v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v69 = v68->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v69 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v70 = (uint64_t)(uint32_t)v69 << 2;
            v71 = (*(uint32_u *)(v68->f0x28_64 + v70) & 0x1ffff) | (v69 & 0xffffffff00000000);
            v72 = atomic_cas64((uint64_t)&v68->f0x20_64, v69, v71);
            v73 = v69 == v72;
            if (v69 != v72) {
                v69 = v73 ? v69 : v72;
            } else {
                break;
            }
        }
        v74 = atomic_add32((uint64_t)&v68->f0x10_32, 1);
        v75 = v68->f0x28_64 + v70;
        *(uint32_u *)v75 = *(uint32_u *)v75 | v68->f0x30_32;
        v76 = (void *)v68->f0x0_64;
        if (v76 != NULL) {
            v16 = ((char *)(v76)) + v68->f0x8_32 * (uint32_t)v69;
            if (v68->f0x18_64 != 0) {
                sub_14004c030(v68, v16);
            }
            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), 20, 0, 0xbf800000, 20, 0, 0);
            return (uint64_t)v16;
        }
        break;
    case 6:
        v77 = *(uint32_u *)&local_208[64];
        if (!((v77 >> 21) & 1)) {
            *(uint32_u *)&local_208[64] = v77 | 0x200000;
        }
        v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v79 = v78->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v79 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v80 = (uint64_t)(uint32_t)v79 << 2;
            v81 = (*(uint32_u *)(v78->f0x28_64 + v80) & 0x1ffff) | (v79 & 0xffffffff00000000);
            v82 = atomic_cas64((uint64_t)&v78->f0x20_64, v79, v81);
            v83 = v79 == v82;
            if (v79 != v82) {
                v79 = v83 ? v79 : v82;
            } else {
                break;
            }
        }
        v84 = atomic_add32((uint64_t)&v78->f0x10_32, 1);
        v85 = v78->f0x28_64 + v80;
        *(uint32_u *)v85 = *(uint32_u *)v85 | v78->f0x30_32;
        v86 = (void *)v78->f0x0_64;
        if (v86 != NULL) {
            v16 = ((char *)(v86)) + v78->f0x8_32 * (uint32_t)v79;
            if (v78->f0x18_64 != 0) {
                sub_14004c030(v78, v16);
            }
            ((struct class_1466aa4b0 *)((struct class_1466aa4b0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), v4, v1 >= 0.0f, v3, 0);
            return (uint64_t)v16;
        }
        break;
    case 7:
        v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v88 = v87->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v88 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v89 = (uint64_t)(uint32_t)v88 << 2;
            v90 = (*(uint32_u *)(v87->f0x28_64 + v89) & 0x1ffff) | (v88 & 0xffffffff00000000);
            v91 = atomic_cas64((uint64_t)&v87->f0x20_64, v88, v90);
            v92 = v88 == v91;
            if (v88 != v91) {
                v88 = v92 ? v88 : v91;
            } else {
                break;
            }
        }
        v93 = atomic_add32((uint64_t)&v87->f0x10_32, 1);
        v94 = v87->f0x28_64 + v89;
        *(uint32_u *)v94 = *(uint32_u *)v94 | v87->f0x30_32;
        v95 = (void *)v87->f0x0_64;
        if (v95 != NULL) {
            v16 = ((char *)(v95)) + v87->f0x8_32 * (uint32_t)v88;
            if (v87->f0x18_64 != 0) {
                sub_14004c030(v87, v16);
            }
            ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), v3, v4, 0);
            return (uint64_t)v16;
        }
        break;
    case 8: case 9: case 10: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 21: case 24: case 25:
        return 0;
    case 11:
        v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v97 = v96->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v97 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v98 = (uint64_t)(uint32_t)v97 << 2;
            v99 = (*(uint32_u *)(v96->f0x28_64 + v98) & 0x1ffff) | (v97 & 0xffffffff00000000);
            v100 = atomic_cas64((uint64_t)&v96->f0x20_64, v97, v99);
            v101 = v97 == v100;
            if (v97 != v100) {
                v97 = v101 ? v97 : v100;
            } else {
                break;
            }
        }
        v102 = atomic_add32((uint64_t)&v96->f0x10_32, 1);
        v103 = v96->f0x28_64 + v98;
        *(uint32_u *)v103 = *(uint32_u *)v103 | v96->f0x30_32;
        v104 = (void *)v96->f0x0_64;
        if (v104 != NULL) {
            v16 = ((char *)(v104)) + v96->f0x8_32 * (uint32_t)v97;
            if (v96->f0x18_64 != 0) {
                sub_14004c030(v96, v16);
            }
            ((struct class_1466b7690 *)((struct class_1466b7690 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)));
            return (uint64_t)v16;
        }
        break;
    case 12:
        v105 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v106 = v105->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v106 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v107 = (uint64_t)(uint32_t)v106 << 2;
            v108 = (*(uint32_u *)(v105->f0x28_64 + v107) & 0x1ffff) | (v106 & 0xffffffff00000000);
            v109 = atomic_cas64((uint64_t)&v105->f0x20_64, v106, v108);
            v110 = v106 == v109;
            if (v106 != v109) {
                v106 = v110 ? v106 : v109;
            } else {
                break;
            }
        }
        v111 = atomic_add32((uint64_t)&v105->f0x10_32, 1);
        v112 = v105->f0x28_64 + v107;
        *(uint32_u *)v112 = *(uint32_u *)v112 | v105->f0x30_32;
        v113 = (void *)v105->f0x0_64;
        if (v113 != NULL) {
            v16 = ((char *)(v113)) + v105->f0x8_32 * (uint32_t)v106;
            if (v105->f0x18_64 != 0) {
                sub_14004c030(v105, v16);
            }
            ((struct class_1466a8100 *)((struct class_1466a8100 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)));
            return (uint64_t)v16;
        }
        break;
    case 17:
        v114 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v115 = v114->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v115 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v116 = (uint64_t)(uint32_t)v115 << 2;
            v117 = (*(uint32_u *)(v114->f0x28_64 + v116) & 0x1ffff) | (v115 & 0xffffffff00000000);
            v118 = atomic_cas64((uint64_t)&v114->f0x20_64, v115, v117);
            v119 = v115 == v118;
            if (v115 != v118) {
                v115 = v119 ? v115 : v118;
            } else {
                break;
            }
        }
        v120 = atomic_add32((uint64_t)&v114->f0x10_32, 1);
        v121 = v114->f0x28_64 + v116;
        *(uint32_u *)v121 = *(uint32_u *)v121 | v114->f0x30_32;
        v122 = (void *)v114->f0x0_64;
        if (v122 != NULL) {
            v16 = ((char *)(v122)) + v114->f0x8_32 * (uint32_t)v115;
            if (v114->f0x18_64 != 0) {
                sub_14004c030(v114, v16);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v16))->ctor();
            return (uint64_t)v16;
        }
        break;
    case 22:
        v123 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v124 = v123->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v124 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v125 = (uint64_t)(uint32_t)v124 << 2;
            v126 = (*(uint32_u *)(v123->f0x28_64 + v125) & 0x1ffff) | (v124 & 0xffffffff00000000);
            v127 = atomic_cas64((uint64_t)&v123->f0x20_64, v124, v126);
            v128 = v124 == v127;
            if (v124 != v127) {
                v124 = v128 ? v124 : v127;
            } else {
                break;
            }
        }
        v129 = atomic_add32((uint64_t)&v123->f0x10_32, 1);
        v130 = v123->f0x28_64 + v125;
        *(uint32_u *)v130 = *(uint32_u *)v130 | v123->f0x30_32;
        v131 = (void *)v123->f0x0_64;
        if (v131 != NULL) {
            v16 = ((char *)(v131)) + v123->f0x8_32 * (uint32_t)v124;
            if (v123->f0x18_64 != 0) {
                sub_14004c030(v123, v16);
            }
            v132 = *(uint128_t *)&local_208[272];
            local_78 = *(uint128_t *)&local_208[128];
            local_88 = v132;
            ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v16))->ctor(&local_88, &local_78, 0.2f);
            return (uint64_t)v16;
        }
        break;
    case 23:
        v133 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v134 = v133->f0x20_64;
        for (;;) {
            if ((uint32_t)v134 == 0x1fffe) {
                __trap("bp");
            }
            v135 = (uint64_t)(uint32_t)v134 << 2;
            v136 = (*(uint32_u *)(v133->f0x28_64 + v135) & 0x1ffff) | (v134 & 0xffffffff00000000);
            v137 = atomic_cas64((uint64_t)&v133->f0x20_64, v134, v136);
            v138 = v134 == v137;
            if (v134 != v137) {
                v134 = v138 ? v134 : v137;
            } else {
                break;
            }
        }
        v139 = atomic_add32((uint64_t)&v133->f0x10_32, 1);
        v140 = v133->f0x28_64 + v135;
        *(uint32_u *)v140 = *(uint32_u *)v140 | v133->f0x30_32;
        v141 = (void *)v133->f0x0_64;
        if (v141 != NULL) {
            v16 = ((char *)(v141)) + v133->f0x8_32 * (uint32_t)v134;
            if (v133->f0x18_64 != 0) {
                sub_14004c030(v133, v16);
            }
            ((struct class_1466aed10 *)((struct class_1466aed10 *)v16))->ctor(((struct class_146714218 *)(local_208)));
            return (uint64_t)v16;
        }
        break;
    case 26:
        v142 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v143 = v142->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v143 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v144 = (uint64_t)(uint32_t)v143 << 2;
            v145 = (*(uint32_u *)(v142->f0x28_64 + v144) & 0x1ffff) | (v143 & 0xffffffff00000000);
            v146 = atomic_cas64((uint64_t)&v142->f0x20_64, v143, v145);
            v147 = v143 == v146;
            if (v143 != v146) {
                v143 = v147 ? v143 : v146;
            } else {
                break;
            }
        }
        v148 = atomic_add32((uint64_t)&v142->f0x10_32, 1);
        v149 = v142->f0x28_64 + v144;
        *(uint32_u *)v149 = *(uint32_u *)v149 | v142->f0x30_32;
        v150 = (void *)v142->f0x0_64;
        if (v150 != NULL) {
            v16 = ((char *)(v150)) + v142->f0x8_32 * (uint32_t)v143;
            if (v142->f0x18_64 != 0) {
                sub_14004c030(v142, v16);
            }
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 288);
            ((struct class_1466af180 *)((struct class_1466af180 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_208)), &local_a8, &local_98);
            return (uint64_t)v16;
        }
        break;
    default:
        __unreachable();
    }
    __trap("bp");
}

uint64_t sub_1449e6d20(struct s_1449e6d20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v13, v23, v32, v38, v45, v54, v63, v72, v81, v91, v101, v110, v119, v130,
        v139, v148, v157, v166, v170, v178, v181;
    void *v2, *v15, *v16, *v25, *v34, *v37, *v47, *v56, *v65, *v74, *v83, *v93, *v103, *v112, *v132, *v141,
        *v150, *v159, *v168, *v180, *v183;
    struct s_1449e6d20_32 *v7;
    uint64_t v8, v9, v10, v11, v14, v18, v19, v20, v21, v24, v27, v28, v29, v30, v33, v40, v41, v42, v43,
        v46, v49, v50, v51, v52, v55, v58, v59, v60, v61, v64, v67, v68, v69, v70, v73, v76, v77, v78,
        v79, v82, v86, v87, v88, v89, v92, v96, v97, v98, v99, v102, v105, v106, v107, v108, v111, v114,
        v115, v116, v117, v120, v121, v122, v125, v126, v127, v128, v131, v134, v135, v136, v137, v140,
        v143, v144, v145, v146, v149, v152, v153, v154, v155, v158, v161, v162, v163, v164, v167, v173,
        v174, v175, v176, v179, v182;
    bool v12, v22, v31, v44, v53, v62, v71, v80, v90, v100, v109, v118, v123, v129, v138, v147, v156,
        v165, v177;
    struct s_1449e6d20_38 *v17;
    struct s_1449e6d20_41 *v26;
    struct s_1449e6d20_43 *v35;
    float v36;
    struct s_1449e6d20_40 *v39;
    struct s_1449e6d20_36 *v48;
    struct s_1449e6d20_39 *v57;
    struct s_1449e6d20_44 *v66;
    struct s_1449e6d20_45 *v75;
    uint128_t v84, v94, v171;
    struct s_1449e6d20_49 *v85;
    struct s_1449e6d20_48 *v95;
    struct s_1449e6d20_35 *v104;
    struct s_1449e6d20_37 *v113;
    struct s_1449e6d20_34 *v124;
    struct s_1449e6d20_46 *v133;
    struct s_1449e6d20_47 *v142;
    struct s_1449e6d20_51 *v151;
    struct s_1449e6d20_50 *v160;
    struct class_1466aadb0 *v169;
    struct s_1449e6d20_33 *v172;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (a1->f0x110_f32 >= 0.0f) | a1->f0x118_32;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[40] = 0;
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1d8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        local_48 = *(uint128_t *)v2;
        sub_1452fe1a0(local_1d8, &local_48);
    }
    *(uint32_u *)&local_1d8[92] = a1->f0xcc_32;
    *(uint32_u *)&local_1d8[212] = a1->f0x2c_32;
    v3 = a1->f0x28_32;
    *(uint32_u *)&local_1d8[64] = v3;
    v4 = a1->f0x8_32 - 2;
    if (__builtin_expect(!!(v4 > 43), 1)) {
        return 0;
    }
    v5 = a1->f0x110_32;
    v6 = a1->f0x108_32;
    switch ((uint64_t)v4) {
    case 0:
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v8 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v14 = v7->f0x28_64 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
        v15 = (void *)v7->f0x0_64;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
        if (v7->f0x18_64 != 0) {
            sub_14004c030(v7, v16);
        }
        ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 0, 0);
        break;
    case 1:
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v18 = v17->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v18 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v19 = (uint64_t)(uint32_t)v18 << 2;
            v20 = (*(uint32_u *)(v17->f0x28_64 + v19) & 0x1ffff) | (v18 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v17->f0x20_64, v18, v20);
            v22 = v18 == v21;
            if (v18 != v21) {
                v18 = v22 ? v18 : v21;
            } else {
                break;
            }
        }
        v23 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
        v24 = v17->f0x28_64 + v19;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v17->f0x30_32;
        v25 = (void *)v17->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v25)) + v17->f0x8_32 * (uint32_t)v18;
        if (v17->f0x18_64 != 0) {
            sub_14004c030(v17, v16);
        }
        ((struct class_1466b8450 *)((struct class_1466b8450 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 0);
        break;
    case 2:
        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v27 = v26->f0x20_64;
        for (;;) {
            if ((uint32_t)v27 == 0x1fffe) break;
            v28 = (uint64_t)(uint32_t)v27 << 2;
            v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
            v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
            v31 = v27 == v30;
            if (v27 == v30) {
                v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                v33 = v26->f0x28_64 + v28;
                *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                v34 = (void *)v26->f0x0_64;
                if (v34 == NULL) break;
                v16 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v16);
                }
                ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), v1, v5, 0xbf800000);
                v35 = (struct s_1449e6d20_43 *)sub_145299740(*(uint32_u *)(a1->f0x0_64 + 156));
                if (__builtin_expect(!!(v35 != NULL), 0)) {
                    v35->f0x22c_32 = v6;
                }
                v36 = a1->f0x10c_f32;
                if (v36 > 0.0f) {
                    *(float_u *)(((char *)(v16)) + 900) = v36;
                }
                if (*(int32_u *)&g_146dc49b4 > -1) {
                    return (uint64_t)v16;
                }
                v37 = ((char *)(v16)) + 320;
                v38 = *(uint32_u *)v37;
                if ((v38 >> 17) & 1) {
                    return (uint64_t)v16;
                }
                *(uint32_u *)v37 = v38 | 0x20000;
                return (uint64_t)v16;
            }
            v27 = v31 ? v27 : v30;
        }
        __trap("bp");
    case 3:
        v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v40 = v39->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v40 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v41 = (uint64_t)(uint32_t)v40 << 2;
            v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000);
            v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
            v44 = v40 == v43;
            if (v40 != v43) {
                v40 = v44 ? v40 : v43;
            } else {
                break;
            }
        }
        v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
        v46 = v39->f0x28_64 + v41;
        *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
        v47 = (void *)v39->f0x0_64;
        if (v47 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40;
        if (v39->f0x18_64 != 0) {
            sub_14004c030(v39, v16);
        }
        ((struct class_1466c1590 *)((struct class_1466c1590 *)v16))->ctor_2(((struct s_140fdecc0_1 *)(local_1d8)), 0);
        break;
    case 4:
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v49 = v48->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v49 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 != v52) {
                v49 = v53 ? v49 : v52;
            } else {
                break;
            }
        }
        v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
        v55 = v48->f0x28_64 + v50;
        *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
        v56 = (void *)v48->f0x0_64;
        if (v56 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
        if (v48->f0x18_64 != 0) {
            sub_14004c030(v48, v16);
        }
        ((struct class_1466a6f00 *)((struct class_1466a6f00 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), v5, v6, v1);
        break;
    case 5:
        v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v58 = v57->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v58 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v59 = (uint64_t)(uint32_t)v58 << 2;
            v60 = (*(uint32_u *)(v57->f0x28_64 + v59) & 0x1ffff) | (v58 & 0xffffffff00000000);
            v61 = atomic_cas64((uint64_t)&v57->f0x20_64, v58, v60);
            v62 = v58 == v61;
            if (v58 != v61) {
                v58 = v62 ? v58 : v61;
            } else {
                break;
            }
        }
        v63 = atomic_add32((uint64_t)&v57->f0x10_32, 1);
        v64 = v57->f0x28_64 + v59;
        *(uint32_u *)v64 = *(uint32_u *)v64 | v57->f0x30_32;
        v65 = (void *)v57->f0x0_64;
        if (v65 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v65)) + v57->f0x8_32 * (uint32_t)v58;
        if (v57->f0x18_64 != 0) {
            sub_14004c030(v57, v16);
        }
        ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 20, 1, v5, v6, v1, 0);
        break;
    case 6:
        if (!((v3 >> 21) & 1)) {
            *(uint32_u *)&local_1d8[64] = v3 | 0x200000;
        }
        v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v67 = v66->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v67 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v68 = (uint64_t)(uint32_t)v67 << 2;
            v69 = (*(uint32_u *)(v66->f0x28_64 + v68) & 0x1ffff) | (v67 & 0xffffffff00000000);
            v70 = atomic_cas64((uint64_t)&v66->f0x20_64, v67, v69);
            v71 = v67 == v70;
            if (v67 != v70) {
                v67 = v71 ? v67 : v70;
            } else {
                break;
            }
        }
        v72 = atomic_add32((uint64_t)&v66->f0x10_32, 1);
        v73 = v66->f0x28_64 + v68;
        *(uint32_u *)v73 = *(uint32_u *)v73 | v66->f0x30_32;
        v74 = (void *)v66->f0x0_64;
        if (v74 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v74)) + v66->f0x8_32 * (uint32_t)v67;
        if (v66->f0x18_64 != 0) {
            sub_14004c030(v66, v16);
        }
        ((struct class_1466aa4b0 *)((struct class_1466aa4b0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), v6, (uint8_t)v1 & 1, v5, 0);
        break;
    case 7:
        v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v76 = v75->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v76 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v77 = (uint64_t)(uint32_t)v76 << 2;
            v78 = (*(uint32_u *)(v75->f0x28_64 + v77) & 0x1ffff) | (v76 & 0xffffffff00000000);
            v79 = atomic_cas64((uint64_t)&v75->f0x20_64, v76, v78);
            v80 = v76 == v79;
            if (v76 != v79) {
                v76 = v80 ? v76 : v79;
            } else {
                break;
            }
        }
        v81 = atomic_add32((uint64_t)&v75->f0x10_32, 1);
        v82 = v75->f0x28_64 + v77;
        *(uint32_u *)v82 = *(uint32_u *)v82 | v75->f0x30_32;
        v83 = (void *)v75->f0x0_64;
        if (v83 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v83)) + v75->f0x8_32 * (uint32_t)v76;
        if (v75->f0x18_64 != 0) {
            sub_14004c030(v75, v16);
        }
        ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), v5, v6, v1);
        break;
    case 8:
        v84 = a1->f0x11c_32;
        v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v86 = v85->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v86 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v87 = (uint64_t)(uint32_t)v86 << 2;
            v88 = (*(uint32_u *)(v85->f0x28_64 + v87) & 0x1ffff) | (v86 & 0xffffffff00000000);
            v89 = atomic_cas64((uint64_t)&v85->f0x20_64, v86, v88);
            v90 = v86 == v89;
            if (v86 != v89) {
                v86 = v90 ? v86 : v89;
            } else {
                break;
            }
        }
        v91 = atomic_add32((uint64_t)&v85->f0x10_32, 1);
        v92 = v85->f0x28_64 + v87;
        *(uint32_u *)v92 = *(uint32_u *)v92 | v85->f0x30_32;
        v93 = (void *)v85->f0x0_64;
        if (v93 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v93)) + v85->f0x8_32 * (uint32_t)v86;
        if (v85->f0x18_64 != 0) {
            sub_14004c030(v85, v16);
        }
        v94 = v84 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_58 = v_shuffle32x4(v94, v94, -1, 4, -1, -1);
        ((struct class_1466ac480 *)((struct class_1466ac480 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), &local_58, v6, 0, 0, 2, 1, 1);
        break;
    case 9: case 10: case 13: case 14: case 18: case 20: case 22: case 23: case 24: case 25: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
        v16 = NULL;
        break;
    case 11:
        v95 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v96 = v95->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v96 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v97 = (uint64_t)(uint32_t)v96 << 2;
            v98 = (*(uint32_u *)(v95->f0x28_64 + v97) & 0x1ffff) | (v96 & 0xffffffff00000000);
            v99 = atomic_cas64((uint64_t)&v95->f0x20_64, v96, v98);
            v100 = v96 == v99;
            if (v96 != v99) {
                v96 = v100 ? v96 : v99;
            } else {
                break;
            }
        }
        v101 = atomic_add32((uint64_t)&v95->f0x10_32, 1);
        v102 = v95->f0x28_64 + v97;
        *(uint32_u *)v102 = *(uint32_u *)v102 | v95->f0x30_32;
        v103 = (void *)v95->f0x0_64;
        if (v103 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v103)) + v95->f0x8_32 * (uint32_t)v96;
        if (v95->f0x18_64 != 0) {
            sub_14004c030(v95, v16);
        }
        ((struct class_1466b7690 *)((struct class_1466b7690 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)));
        break;
    case 12:
        v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v105 = v104->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v105 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v106 = (uint64_t)(uint32_t)v105 << 2;
            v107 = (*(uint32_u *)(v104->f0x28_64 + v106) & 0x1ffff) | (v105 & 0xffffffff00000000);
            v108 = atomic_cas64((uint64_t)&v104->f0x20_64, v105, v107);
            v109 = v105 == v108;
            if (v105 != v108) {
                v105 = v109 ? v105 : v108;
            } else {
                break;
            }
        }
        v110 = atomic_add32((uint64_t)&v104->f0x10_32, 1);
        v111 = v104->f0x28_64 + v106;
        *(uint32_u *)v111 = *(uint32_u *)v111 | v104->f0x30_32;
        v112 = (void *)v104->f0x0_64;
        if (v112 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v112)) + v104->f0x8_32 * (uint32_t)v105;
        if (v104->f0x18_64 != 0) {
            sub_14004c030(v104, v16);
        }
        ((struct class_1466a8100 *)((struct class_1466a8100 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)));
        break;
    case 15:
        v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v114 = v113->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v114 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v115 = (uint32_t)v114;
            v116 = (*(uint32_u *)(v113->f0x28_64 + (v115 << 2)) & 0x1ffff) | (v114 & 0xffffffff00000000);
            v117 = atomic_cas64((uint64_t)&v113->f0x20_64, v114, v116);
            v118 = v114 == v117;
            if (v114 == v117) {
                v119 = v115;
                goto L_b63;
            }
            v114 = v118 ? v114 : v117;
        }
        break;
    case 16:
        if (!((v3 >> 17) & 1)) {
            *(uint32_u *)&local_1d8[64] = v3 | 0x20000;
        }
        v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v120 = v113->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v120 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v115 = (uint32_t)v120;
            v121 = (*(uint32_u *)(v113->f0x28_64 + (v115 << 2)) & 0x1ffff) | (v120 & 0xffffffff00000000);
            v122 = atomic_cas64((uint64_t)&v113->f0x20_64, v120, v121);
            v123 = v120 == v122;
            v120 = v123 ? v120 : v122;
            if (v123) {
                v119 = v115;
                goto L_b63;
            }
        }
        break;
    case 17:
        v124 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v125 = v124->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v125 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v126 = (uint64_t)(uint32_t)v125 << 2;
            v127 = (*(uint32_u *)(v124->f0x28_64 + v126) & 0x1ffff) | (v125 & 0xffffffff00000000);
            v128 = atomic_cas64((uint64_t)&v124->f0x20_64, v125, v127);
            v129 = v125 == v128;
            if (v125 != v128) {
                v125 = v129 ? v125 : v128;
            } else {
                break;
            }
        }
        v130 = atomic_add32((uint64_t)&v124->f0x10_32, 1);
        v131 = v124->f0x28_64 + v126;
        *(uint32_u *)v131 = *(uint32_u *)v131 | v124->f0x30_32;
        v132 = (void *)v124->f0x0_64;
        if (v132 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v132)) + v124->f0x8_32 * (uint32_t)v125;
        if (v124->f0x18_64 != 0) {
            sub_14004c030(v124, v16);
        }
        ((struct class_1466aa040 *)((struct class_1466aa040 *)v16))->ctor();
        break;
    case 19:
        v133 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v134 = v133->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v134 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v135 = (uint64_t)(uint32_t)v134 << 2;
            v136 = (*(uint32_u *)(v133->f0x28_64 + v135) & 0x1ffff) | (v134 & 0xffffffff00000000);
            v137 = atomic_cas64((uint64_t)&v133->f0x20_64, v134, v136);
            v138 = v134 == v137;
            if (v134 != v137) {
                v134 = v138 ? v134 : v137;
            } else {
                break;
            }
        }
        v139 = atomic_add32((uint64_t)&v133->f0x10_32, 1);
        v140 = v133->f0x28_64 + v135;
        *(uint32_u *)v140 = *(uint32_u *)v140 | v133->f0x30_32;
        v141 = (void *)v133->f0x0_64;
        if (v141 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v141)) + v133->f0x8_32 * (uint32_t)v134;
        if (v133->f0x18_64 != 0) {
            sub_14004c030(v133, v16);
        }
        ((struct class_1466ac910 *)((struct class_1466ac910 *)v16))->ctor(((struct class_146714218 *)(local_1d8)), a1->f0xcc_32, v6, v1);
        break;
    case 21:
        v142 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v143 = v142->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v143 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v144 = (uint64_t)(uint32_t)v143 << 2;
            v145 = (*(uint32_u *)(v142->f0x28_64 + v144) & 0x1ffff) | (v143 & 0xffffffff00000000);
            v146 = atomic_cas64((uint64_t)&v142->f0x20_64, v143, v145);
            v147 = v143 == v146;
            if (v143 != v146) {
                v143 = v147 ? v143 : v146;
            } else {
                break;
            }
        }
        v148 = atomic_add32((uint64_t)&v142->f0x10_32, 1);
        v149 = v142->f0x28_64 + v144;
        *(uint32_u *)v149 = *(uint32_u *)v149 | v142->f0x30_32;
        v150 = (void *)v142->f0x0_64;
        if (v150 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v150)) + v142->f0x8_32 * (uint32_t)v143;
        if (v142->f0x18_64 != 0) {
            sub_14004c030(v142, v16);
        }
        ((struct class_1466acda0 *)((struct class_1466acda0 *)v16))->ctor(((struct class_146714218 *)(local_1d8)), 0);
        break;
    case 26:
        v151 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v152 = v151->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v152 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v153 = (uint64_t)(uint32_t)v152 << 2;
            v154 = (*(uint32_u *)(v151->f0x28_64 + v153) & 0x1ffff) | (v152 & 0xffffffff00000000);
            v155 = atomic_cas64((uint64_t)&v151->f0x20_64, v152, v154);
            v156 = v152 == v155;
            if (v152 != v155) {
                v152 = v156 ? v152 : v155;
            } else {
                break;
            }
        }
        v157 = atomic_add32((uint64_t)&v151->f0x10_32, 1);
        v158 = v151->f0x28_64 + v153;
        *(uint32_u *)v158 = *(uint32_u *)v158 | v151->f0x30_32;
        v159 = (void *)v151->f0x0_64;
        if (__builtin_expect(!!(v159 == NULL), 1)) {
            __trap("bp");
        }
        v16 = ((char *)(v159)) + v151->f0x8_32 * (uint32_t)v152;
        if (v151->f0x18_64 != 0) {
            sub_14004c030(v151, v16);
        }
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 304);
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        ((struct class_1466af180 *)((struct class_1466af180 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), &local_78, &local_68);
        break;
    case 32:
        *(uint32_u *)&local_1d8[212] = 0x42480000;
        *(uint32_u *)&local_1d8[92] = 0x3f800000;
        if (v3 != 0x820000) {
            *(uint32_u *)&local_1d8[64] = 0x820000;
        }
        v160 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v161 = v160->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v161 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v162 = (uint64_t)(uint32_t)v161 << 2;
            v163 = (*(uint32_u *)(v160->f0x28_64 + v162) & 0x1ffff) | (v161 & 0xffffffff00000000);
            v164 = atomic_cas64((uint64_t)&v160->f0x20_64, v161, v163);
            v165 = v161 == v164;
            if (v161 != v164) {
                v161 = v165 ? v161 : v164;
            } else {
                break;
            }
        }
        v166 = atomic_add32((uint64_t)&v160->f0x10_32, 1);
        v167 = v160->f0x28_64 + v162;
        *(uint32_u *)v167 = *(uint32_u *)v167 | v160->f0x30_32;
        v168 = (void *)v160->f0x0_64;
        if (v168 == NULL) {
            __trap("bp");
        }
        v169 = ((struct class_1466aadb0 *)(((char *)(v168)) + v160->f0x8_32 * (uint32_t)v161));
        if (v160->f0x18_64 != 0) {
            sub_14004c030(v160, v169);
        }
        v170 = v1 | 0x400000;
        v171 = 0xbf800000;
        v16 = (void *)v169;
        goto L_b134;
    case 43:
        v172 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v173 = v172->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v173 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v174 = (uint64_t)(uint32_t)v173 << 2;
            v175 = (*(uint32_u *)(v172->f0x28_64 + v174) & 0x1ffff) | (v173 & 0xffffffff00000000);
            v176 = atomic_cas64((uint64_t)&v172->f0x20_64, v173, v175);
            v177 = v173 == v176;
            if (v173 != v176) {
                v173 = v177 ? v173 : v176;
            } else {
                break;
            }
        }
        v178 = atomic_add32((uint64_t)&v172->f0x10_32, 1);
        v179 = v172->f0x28_64 + v174;
        *(uint32_u *)v179 = *(uint32_u *)v179 | v172->f0x30_32;
        v180 = (void *)v172->f0x0_64;
        if (v180 == NULL) {
            __trap("bp");
        }
        v16 = ((char *)(v180)) + v172->f0x8_32 * (uint32_t)v173;
        if (v172->f0x18_64 != 0) {
            sub_14004c030(v172, v16);
        }
        ((struct class_1466aa920 *)((struct class_1466aa920 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 1, 0.0);
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v16;
L_b63:
    v181 = atomic_add32((uint64_t)&v113->f0x10_32, 1);
    v182 = v113->f0x28_64 + (v115 << 2);
    *(uint32_u *)v182 = *(uint32_u *)v182 | v113->f0x30_32;
    v183 = (void *)v113->f0x0_64;
    if (v183 == NULL) {
        __trap("bp");
    }
    v169 = ((struct class_1466aadb0 *)(((char *)(v183)) + v113->f0x8_32 * v119));
    if (v113->f0x18_64 != 0) {
        sub_14004c030(v113, v169);
    }
    v170 = v1 | 0x20;
    v171 = v5;
    v16 = (void *)v169;
L_b134:
    ((struct class_1466aadb0 *)(v169))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), v170, v171, 0xbf800000);
    return (uint64_t)v16;
}

uint64_t sub_1449e7ae0(struct s_1449e7ae0_0 *a1)
{
    void *v1, *v18, *v19, *v26;
    uint32_t v2, v9, v16, v24;
    struct s_1449e7ae0_32 *v3;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v14, v17, v20, v21, v22, v25;
    bool v8, v15, v23;
    struct s_1449e7ae0_33 *v10;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint32_u *)&local_188[88] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[212] = 0x42700000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0), 0)) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_188)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        local_28 = *(uint128_t *)v1;
        sub_1452fe1a0(local_188, &local_28);
    }
    *(uint32_u *)&local_188[92] = a1->f0xcc_32;
    *(uint32_u *)&local_188[212] = a1->f0x2c_32;
    *(uint32_u *)&local_188[64] = a1->f0x28_32;
    v2 = a1->f0x8_32;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v4 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v5 = (uint32_t)v4;
            v6 = (*(uint32_u *)(v3->f0x28_64 + (v5 << 2)) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                v9 = v5;
                break;
            }
        }
    } else {
        if (v2 == 5) {
            v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v11 = v10->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v11 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                v15 = v11 == v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) {
                __trap("bp");
            }
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v19))->ctor_2(((struct s_140fdecc0_1 *)(local_188)), 0);
            return (uint64_t)v19;
        }
        if (v2 != 4) {
            return 0;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v3->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v20 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v5 = (uint32_t)v20;
            v21 = (*(uint32_u *)(v3->f0x28_64 + (v5 << 2)) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v3->f0x20_64, v20, v21);
            v23 = v20 == v22;
            v20 = v23 ? v20 : v22;
            if (v23) {
                v9 = v5;
                break;
            }
        }
    }
    v24 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v25 = v3->f0x28_64 + (v5 << 2);
    *(uint32_u *)v25 = *(uint32_u *)v25 | v3->f0x30_32;
    v26 = (void *)v3->f0x0_64;
    if (v26 == NULL) {
        __trap("bp");
    }
    v19 = ((char *)(v26)) + v3->f0x8_32 * v9;
    if (v3->f0x18_64 != 0) {
        sub_14004c030(v3, v19);
    }
    ((struct class_1466c03b0 *)((struct class_1466c03b0 *)v19))->ctor(((struct s_140fdecc0_1 *)(local_188)));
    return (uint64_t)v19;
}

struct class_1466b7690 *class_1466b7690::ctor(struct s_140fdecc0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466b7690_vtbl *)((void *)&g_1466b7690));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d4;
    if ((*(uint8_t *)&g_14a95504a & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x100000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x100000);
    }
    return this;
}

struct class_1466acda0 *class_1466acda0::ctor(struct class_146714218 *a2, uint8_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    v1 = ((char *)((void *)this)) + 592;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 736;
    this->vt = ((struct class_1466acda0_vtbl *)((void *)&g_1466acda0));
    *(ptr_u *)v1 = (void *)&g_1466ad210;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_8 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_8 = 0;
    this->f0x298_32 = 0xffffffff;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_8 = 0;
    sub_144e523e0(v2, 1);
    this->f0x2f0_64 = 0;
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    this->f0x2e8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x310_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x217;
    if (*(int8_t *)&g_14a955052 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955050, 0x800000);
    }
    if (*(int8_t *)&g_14a9550d2 >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550d0, 0x800000);
    }
    v5 = rand();
    sub_144e52400(v2, (uint32_t)v5);
    if (this->f0x2c8_8 != 0) {
        this->f0x2c8_8 = 0;
    }
    return this;
}

struct class_1466aa040 *class_1466aa040::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466aa040_vtbl *)((void *)&g_1466aa040));
    this->f0x250_64 = 0x27f25c0e0001ffff;
    this->f0x258_32 = 4;
    *(uint128_u *)(((char *)((void *)this)) + 604) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 617) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 636) = 0;
    this->f0x28c_32 = 0;
    this->f0x290_8 = 1;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21a;
    this->f0x294_64 = 0xbf80000000000000;
    if ((*(uint8_t *)&g_14a955053 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x4000000);
    }
    return this;
}

struct class_1466ac910 *class_1466ac910::ctor(struct class_146714218 *a2, float a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = a5;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466ac910_vtbl *)((void *)&g_1466ac910));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0x1ffffffff;
    this->f0x270_32 = 0;
    this->f0x274_8 = 0;
    this->f0x27c_64 = 0x4120000040400000;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    this->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 0.00021362957f, 3.0f);
    this->f0x288_64 = 0x41f0000041200000;
    this->f0x284_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 0.0006103702f, 10.0f);
    this->f0x294_64 = 0x4120000040a00000;
    *(uint64_u *)&g_146df5b88 = v5;
    this->f0x290_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 0.00015259255f, 5.0f);
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_32 = as_u32(a3);
    this->f0x2b8_32 = 0;
    this->f0x2bc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_32 = a4;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_32 = v1;
    this->f0x2f0_32 = 0x3f800000;
    this->f0x2f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x216;
    if ((*(uint8_t *)&g_14a955052 & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955050, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 0x40) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000);
    }
    return this;
}

struct class_1466aa920 *class_1466aa920::vf4()
{
    struct s_1449e8240_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466aa920 *v10;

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
            v10 = ((struct class_1466aa920 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466aa920 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x251_8, this->f0x26c_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449e82f0(struct class_1466aa920 *a1, struct s_1449e82f0_1 *a2)
{
    float v1;
    uint128_t v2;
    uint32_t v3, v9;
    uint8_t v4, v5, v7;
    uint64_t v6;
    struct s_1449e82f0_33 *v8;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[47];

    sub_1452d4d40(a2, &local_cc, local_d0);
    v1 = as_f32(local_cc);
    VCALL(a2, 138)(a2, local_78, 0);
    VCALL(a2, 142)(a2, &local_88, 0);
    local_c8 = v_fmuladd32x4(local_88, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_78);
    if (__builtin_expect(!!((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0 || (a1->f0x251_8 & 1) == 0), 1)) {
        v2 = local_c8;
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        local_a8 = v2;
        v3 = (uint32_t)sub_143a8fa80(&local_a8, &local_98, v1 + 7.0f, 6);
        a1->f0x278_32 = v3;
        v4 = a1->f0x250_8 & 0xfc;
        if (v3 == 0) {
            v5 = v4 | 1;
        } else {
            v5 = v4 | 2;
        }
        a1->f0x250_8 = v5;
    } else {
        *(uint32_u *)(((char *)(sub_145299740(a2->f0x9c_32))) + 552) = 0x3f800000;
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_c8);
        v6 = sub_144e24670(a2->f0x9c_32);
        if (v6 != 0) {
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_78);
            *(uint64_u *)&local_78[28] = 0xbf80000000000000;
            *(uint64_u *)&local_78[36] = 0x4040000000000000;
            *(uint16_u *)&local_78[44] = 0;
            *(uint8_t *)&local_78[46] = 0;
            *(ptr_u *)&local_78[16] = &local_c8;
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_78);
            v7 = a2->f0x30_8;
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
            v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_78[24] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
            *(uint16_u *)&local_78[30] = 0;
            sub_141b69e70(((struct s_14057bf40_0 *)(v6 + 4896)), ((struct s_141b69e70_1 *)(local_78)));
            a1->f0x250_8 = a1->f0x250_8 | 2;
        }
    }
    return;
}

void sub_1449e84e0(struct class_1466aa920 *a1, struct s_1449e84e0_1 *a2)
{
    uint8_t v1, v2, v5;
    struct s_1449e84e0_32 *v3;
    uint32_t v4, v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x250_8;
    v2 = v1;
    if ((v1 & 2) != 0) {
        if ((a1->f0x251_8 & 1) != 0) {
            v3 = (struct s_1449e84e0_32 *)sub_144e24670(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0x173c_32;
                if (__builtin_expect(!!(v4 == 10 && (int32_t)v3->f0x1750_32 >= 1), 1)) {
                    sub_1449e9490(a1, a2);
                    a1->f0x250_8 = a1->f0x250_8 & 0xfd;
                    sub_144ecf9b0(); return;
                }
                if (v4 != 11) {
                    sub_144ecf9b0(); return;
                }
                v5 = (v1 & 0xfc) + 1;
                a1->f0x250_8 = v5;
                v2 = v5;
            }
        }
    }
    if ((v2 & 1) == 0) {
        v6 = (uint32_t)sub_140255b50(a1->f0x278_32);
        if (v6 == 0) {
            sub_144ecf9b0(); return;
        }
        if (v6 != 2) {
            sub_1449e95b0(a1, a2);
            sub_144ecf9b0(); return;
        }
        a1->f0x250_8 = a1->f0x250_8 | 1;
    }
    a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    sub_144ecf9b0(); return;
}

void sub_1449e85b0(struct class_1466aa920 *a1)
{
    if (a1->f0x278_32 != 0) {
        sub_140255b70();
        a1->f0x278_32 = 0;
    }
    return;
}

void sub_1449e85e0(struct class_1466aa920 *a1, struct s_1449e85e0_1 *a2)
{
    struct s_1449e85e0_32 *v1;
    uint128_t v2, v6, v18;
    void *v3, *v15, *v27;
    uint8_t v4;
    uint32_t v5, v13, v17, v25;
    struct s_1449e85e0_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v20, v21, v22, v23, v26;
    bool v12, v24;
    struct class_1466aadb0 *v16;
    struct s_1449e85e0_33 *v19;
    uint128_t local_1c8;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = (struct s_1449e85e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x280_64 = v1->f0x700_64;
    }
    VCALL(a2, 138)(a2, local_178, 0);
    VCALL(a2, 142)(a2, &local_1c8, 0);
    v2 = v_fmuladd32x4(local_1c8, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_178);
    local_1ac = a1->f0x1d4_32;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_1c8);
    v3 = (void *)a1->f0x280_64;
    local_1a8 = v2;
    sub_1449e93f0(v3, a2, &local_1a8, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1ac)), 1);
    v4 = a2->f0xfa_8;
    if (v4 != 6) {
        if (__builtin_expect(!!(v4 == 5), 0)) {
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
            *(ptr_u *)local_178 = (void *)&g_146714218;
            v5 = a1->f0x140_32;
            *(uint128_t *)&local_178[48] = 0;
            *(uint32_u *)&local_178[64] = v5;
            *(uint32_u *)&local_178[88] = 0;
            *(uint128_u *)&local_178[72] = 0;
            *(uint32_u *)&local_178[92] = a1->f0x15c_32;
            *(uint32_u *)&local_178[96] = 0;
            *(uint8_t *)&local_178[100] = 0;
            *(uint128_t *)&local_178[112] = 0;
            *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
            *(uint128_t *)&local_178[144] = 0;
            *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
            *(uint128_u *)&local_178[168] = 0;
            *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
            *(uint32_u *)&local_178[208] = 0;
            *(uint128_t *)&local_178[192] = 0;
            *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
            *(uint32_u *)&local_178[216] = 0;
            *(uint8_t *)&local_178[220] = 0;
            *(uint128_t *)&local_178[224] = 0;
            *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
            *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
            *(uint128_t *)&local_178[256] = 0;
            *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
            *(uint128_t *)&local_178[288] = 0;
            v6 = local_1c8;
            *(uint8_t *)&local_178[304] = a1->f0x230_8;
            local_198 = v6;
            sub_1452fe1a0(local_178, &local_198);
            *(uint32_u *)&local_178[92] = 0x41700000;
            if (!((v5 >> 17) & 1)) {
                a1->f0x140_32 = v5 | 0x20000;
            }
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) {
                    __trap("bp");
                }
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 != v11) {
                    v8 = v12 ? v8 : v11;
                } else {
                    break;
                }
            }
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v16 = ((struct class_1466aadb0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466aadb0 *)(v16))->ctor(((struct s_140fdecc0_1 *)(local_178)), 128, -1.0f, 0xbf800000);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            return;
        }
        if (__builtin_expect(!!(v4 != 1), 0)) {
            return;
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    v17 = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = v17;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    v18 = local_1c8;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    local_188 = v18;
    sub_1452fe1a0(local_178, &local_188);
    *(uint32_u *)&local_178[92] = 0x41700000;
    if (!((v17 >> 17) & 1)) {
        a1->f0x140_32 = v17 | 0x20000;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = v19->f0x20_64;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v20 == 0x1fffe), 1)) {
            __trap("bp");
        }
        v21 = (uint64_t)(uint32_t)v20 << 2;
        v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
        v24 = v20 == v23;
        if (v20 != v23) {
            v20 = v24 ? v20 : v23;
        } else {
            break;
        }
    }
    v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
    v26 = v19->f0x28_64 + v21;
    *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
    v27 = (void *)v19->f0x0_64;
    if (v27 == NULL) {
        __trap("bp");
    }
    v16 = ((struct class_1466aadb0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
    if (v19->f0x18_64 != 0) {
        sub_14004c030(v19, v16);
    }
    ((struct class_1466ab240 *)((struct class_1466ab240 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_178)), 128, 0.0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
    return;
}

int32_t sub_1449e8a80(struct class_1466aa920 *a1, struct s_1449e8a80_1 *a2)
{
    uint128_t v1, v6, v7, v8, v12, v13, v14;
    void *v2;
    uint8_t v3;
    struct s_1449e8a80_32 *v4, *v9;
    float v5, v10, v11;
    uint128_t local_c8;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    VCALL(a2, 138)(a2, &local_c8, 0);
    VCALL(a2, 142)(a2, &local_a8, 0);
    v1 = v_fmuladd32x4(local_a8, u128(0x4080000040800000, 0x4080000040800000), local_c8);
    local_ac = a1->f0x1d4_32;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_c8);
    v2 = (void *)a1->f0x280_64;
    local_98 = v1;
    sub_1449e93f0(v2, a2, &local_98, ((uint64_t)(&local_c8)), ((uint64_t)(&local_ac)), 1);
    v3 = a2->f0xfa_8;
    if (!(v3 == 1 || v3 == 6)) {
        if (v3 != 5) {
            return 0;
        }
        v9 = (struct s_1449e8a80_32 *)a1->f0x20_64;
        if (((v9 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v9->f0xd0_32 & 0x7ff) != 511) {
            return 0;
        }
        local_58 = local_c8;
        sub_1452fe170(v9, &local_58);
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511) == 0 && v9->f0x230_8 != 1) {
            v10 = a1->f0x15c_f32;
            v11 = v10 * v10;
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_a8);
            VCALL(a2, 138)(a2, &local_68, 0);
            v12 = v_fsub32x4(local_a8, local_68);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                sub_1453e5ef0(v9, a1->f0x1d4_32);
                return 0;
            }
        }
    } else {
        v4 = (struct s_1449e8a80_32 *)a1->f0x20_64;
        if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v4->f0xd0_32 & 0x7ff) != 510) {
            return 0;
        }
        local_78 = local_c8;
        sub_1452fe170(v4, &local_78);
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 510) == 0 && v4->f0x230_8 != 1) {
            v5 = a1->f0x15c_f32;
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_a8);
            VCALL(a2, 138)(a2, &local_88, 0);
            v6 = v_fsub32x4(local_a8, local_88);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                return 0;
            }
        }
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    return 1;
}

void sub_1449e8d20(struct class_1466aa920 *a1, uint32_t a2)
{
    struct s_14114d590_0 *v1;

    v1 = (struct s_14114d590_0 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return;
    }
    a1->f0x280_64 = 0;
    sub_14114d590(v1, 1); return;
}

void sub_1449e8d60(struct class_1466aa920 *a1, struct s_1449e8d60_1 *a2)
{
    struct s_1449e8d60_32 *v1;
    uint128_t v2, v11;
    void *v3, *v21, *v22;
    struct s_1449e8d60_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v19;
    struct s_1449e8d60_34 *v13;
    uint64_t v14, v15, v16, v17, v20;
    bool v18;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = (struct s_1449e8d60_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x280_64 = v1->f0x700_64;
    }
    VCALL(a2, 138)(a2, local_178, 0);
    VCALL(a2, 142)(a2, &local_1a8, 0);
    v2 = v_fmuladd32x4(local_1a8, u128(0x4080000040800000, 0x4080000040800000), *(uint128_u *)local_178);
    local_1ac = a1->f0x1d4_32;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_178);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)local_178;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_1a8);
    v3 = (void *)a1->f0x280_64;
    local_198 = v2;
    sub_1449e93f0(v3, a2, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1ac)), 0);
    if ((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0) {
        return;
    }
    v4 = (struct s_1449e8d60_33 *)sub_145299740(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = a1->f0x140_32;
    } else {
        v6 = v4->f0x10_32;
        if (((uint8_t)v6 & 0x10) != 0) {
            v7 = v6;
        } else {
            v8 = v6 | 0x10;
            v4->f0x10_32 = v8;
            if ((v4->f0x28_64 | v4->f0x18_64) == 0) {
                v7 = v8;
            } else {
                ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 4);
                v7 = v4->f0x10_32;
            }
        }
        if (((uint8_t)v7 & 1) == 0) {
            v4->f0x10_32 = v7 | 1;
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 0);
            }
        }
        v9 = a1->f0x140_32;
        if ((v9 >> 17) & 1) {
            v5 = v9;
        } else {
            v10 = v9 | 0x20000;
            a1->f0x140_32 = v10;
            v5 = v10;
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    *(uint32_u *)&local_178[64] = v5;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_t *)&local_178[144] = 0;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[208] = 0;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    v11 = local_1a8;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    local_188 = v11;
    sub_1452fe1a0(local_178, &local_188);
    v12 = *(uint32_u *)&local_178[64];
    if ((~v12 & 0x60000) != 0) {
        *(uint32_u *)&local_178[64] = v12 | 0x60000;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (__builtin_expect(!!(v14 == v17), 0)) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v22))->ctor(((struct s_140fdecc0_1 *)(local_178)), 128, -1.0f, 0xbf800000);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}

int32_t sub_1449e90c0(struct class_1466aa920 *a1, struct s_1449e90c0_1 *a2)
{
    uint128_t v1, v4, v6, v10, v13, v14, v19, v20, v21;
    void *v2;
    struct s_1449e90c0_32 *v3, *v16;
    uint8_t v5;
    float v7, v8, v9, v11, v17, v18;
    uint32_t v12, v15;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0), 0)) {
        return 0;
    }
    VCALL(a2, 138)(a2, &local_58, 0);
    v1 = local_58;
    local_dc = a1->f0x1d4_32;
    local_c8 = 0;
    v2 = (void *)a1->f0x280_64;
    local_a8 = v1;
    sub_1449e93f0(v2, a2, &local_a8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_dc)), 0);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_68);
    v3 = (struct s_1449e90c0_32 *)a1->f0x20_64;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 656), local_68);
    v5 = a1->f0x68_32 == 0;
    v6 = v_fmul32x4(v4, v4);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8);
    v10 = insert128(0xbf000000, as_u32(v9), 0, 32);
    v11 = v9 * v7;
    v12 = -(int32_t)(1.1754944e-38f <= v7);
    if (((v3 == NULL) | v5) == 0 && (v3->f0xd0_32 & 0x7ff) == 511) {
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_d8);
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_78);
        v13 = v_fsub32x4(local_d8, local_78);
        v14 = v_fmul32x4(v13, v13);
        if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            v15 = v3->f0x140_32;
            if ((v15 >> 23) & 1) {
                v3->f0x140_32 = v15 & 0xff7fffff;
            }
        }
    }
    if (!(as_f32(v12 & as_u32(v11)) > 5.0f)) {
        v16 = (struct s_1449e90c0_32 *)a1->f0x20_64;
        if (((v16 == NULL) | v5) != 0 || (v16->f0xd0_32 & 0x7ff) != 511) {
            return 0;
        }
        local_88 = local_c8;
        sub_1452fe170(v16, &local_88);
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511) == 0 && v16->f0x230_8 != 1) {
            v17 = a1->f0x15c_f32;
            v18 = v17 * v17;
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_d8);
            VCALL(a2, 138)(a2, &local_98, 0, v10);
            v19 = v_fsub32x4(local_d8, local_98);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (!(v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                sub_1453e5ef0(v16, local_dc);
                return 0;
            }
        }
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        if ((a1->f0x142_8 & 2) == 0) {
            return 1;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    return 0;
}

void sub_1449e9370(struct class_1466aa920 *a1, struct s_1449e9370_1 *a2)
{
    uint32_t v1, v3;
    struct s_14114d590_0 *v2;
    struct s_1449e9370_32 *v4;
    struct s_143d204c0_0 *v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14114d590_0 *)sub_144e24670(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_1449e9370_32 *)a1->f0x280_64;
        if (v4 != NULL) {
            v4->f0x1ca0_32 = 0;
        }
        a1->f0x280_64 = 0;
        sub_14114d590(v2, 1);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_143d204c0_0 *)sub_144ec2d10(v3);
    if (v5 == NULL) {
        return;
    }
    sub_143d204c0(v5); return;
}

uint64_t sub_1449e93f0(void *a1, struct s_1449e93f0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint8_t local_68[39];

    v1 = *(uint128_t *)a3;
    v2 = a6;
    v3 = a5;
    v4 = sub_144e24670(a2->f0x9c_32);
    v5 = *(uint32_u *)(v4 == 0 ? v3 : v4 + 4264);
    *(uint128_t *)local_68 = v1;
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = v3;
    *(uint8_t *)&local_68[38] = 0;
    *(uint32_u *)&local_68[32] = v5;
    *(uint8_t *)&local_68[36] = 0;
    *(uint8_t *)&local_68[37] = v2;
    if (a1 == NULL) {
        v6 = 0;
    } else {
        v6 = VCALL(a1, 14)(a1, a2, local_68);
    }
    return v6;
}

void sub_1449e9490(struct class_1466aa920 *a1, struct s_1449e9490_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1449e9490_32 *v2;
    struct s_1449e9490_33 *v3;
    struct s_1449e9490_35 *v4;
    int32_t v5;
    struct s_1449e9490_34 *v6;
    uint128_t v7;
    uint64_t v8, v9, v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449e9490_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1449e9490_33 *)a1->f0x280_64;
    if (v3 == NULL) {
        v4 = (struct s_1449e9490_35 *)sub_144e24670(v1);
        if (v4 == NULL) {
            return;
        }
        v3 = (struct s_1449e9490_33 *)v4->f0x700_64;
        a1->f0x280_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
    }
    v3->f0x1ca0_32 = 0x3f800000;
    v5 = v2->f0x1750_32;
    v6 = (struct s_1449e9490_34 *)sub_145299740(a2->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0x40000000;
    } else {
        v7 = insert128(xmm0, as_u32((float)(int32_t)v6->f0x22c_32), 0, 32);
    }
    if (v5 >= 1) {
        v8 = (uint64_t)(uint32_t)v5 << 4;
        v9 = 0;
        do {
            v10 = (uint64_t)v2 + v9 + 5984;
            *(uint128_t *)v10 = v_fadd32x4(v_shuffle32x4(v7, v7, -1, -1, 4, -1), *(uint128_u *)v10);
            v9 = v9 + 16;
        } while (v8 != v9);
        v3 = (struct s_1449e9490_33 *)a1->f0x280_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, a2, ((char *)((void *)v2)) + 5984, (uint32_t)v5, a1->f0x1d4_32, 0)   != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    return;
}

void sub_1449e95b0(struct class_1466aa920 *a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7;
    uint128_t v5;
    void *v8;
    bool v9;
    uint8_t local_4078[48];
    uint8_t local_4048[4100];
    uint8_t local_3038[12292];

    __chkstk();
    *(uint32_u *)&local_3038[12288] = 0;
    v1 = sub_143a8fbf0(a1->f0x278_32, ((struct s_140d2c320_1 *)(local_3038)));
    *(uint32_u *)&local_4048[4096] = 0;
    v2 = *(uint32_u *)&local_3038[12288];
    if (v2 >= 1) {
        v3 = (int64_t)v2 * 48 + (uint64_t)local_3038 - 48;
        v4 = (int64_t)v2 + 1;
        do {
            v5 = *(uint128_t *)v3;
            v6 = *(uint32_u *)&local_4048[4096];
            v4 = v4 - 1;
            *(uint32_u *)&local_4048[4096] = v6 + 1;
            *(uint128_t *)(local_4078 + ((int64_t)v6 << 4) + 48) = v5;
            v3 = v3 - 48;
        } while (v4 > 1);
    }
    if (!((uint32_t)v1 == 0)) {
        if ((uint32_t)v1 == 1) goto L_1449e96ae;
        v9 = *(uint32_u *)&local_4048[4096] == 0;
    } else {
        v7 = *(uint32_u *)&local_4048[4096];
        if (v7 >= 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            a1->f0x250_8 = a1->f0x250_8 & 0xfe;
            v8 = (void *)a1->f0x280_64;
            if (v8 == NULL) {
                return;
            }
            VCALL(v8, 8)(v8, a2, local_4048, (uint32_t)v2, a1->f0x1d4_32, 0);
            return;
        }
        v9 = v7 == 0;
    }
    if (!v9) {
        return;
    }
L_1449e96ae:
    a1->f0x250_8 = a1->f0x250_8 | 1;
    a1->f0x28c_32 = *(uint32_u *)&g_14abbef40;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

struct class_1466af180 *class_1466af180::vf4()
{
    struct s_1449e96e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466af180 *v10;
    uint128_t local_38;
    uint128_t local_28;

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
            v10 = ((struct class_1466af180 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 672);
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 656);
            ((struct class_1466af180 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), &local_38, &local_28);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466af180::vf95()
{
    return ((uint64_t)(sub_141828b00(this, this->f0x2d0_32)));
}

struct class_1466ac910 *class_1466ac910::vf4()
{
    struct s_1449e97c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ac910 *v10;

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
            v10 = ((struct class_1466ac910 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ac910 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466ac910::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1449e98d0_1 *v2;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 1) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            v2 = (struct s_1449e98d0_1 *)this->f0x10_64;
            if (a3 == 1) {
                sub_1449e9b80(this, v2);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1449e98d0(this, v2);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            return 1;
        }
        if (a3 == 1) {
            sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1449e98d0(struct class_1466ac910 *a1, struct s_1449e98d0_1 *a2)
{
    uint32_t v1, v8;
    struct s_1449e98d0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10, *v11;
    struct s_1449e98d0_34 *v12;
    uint128_t v13, v14;
    float v15, v16;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    v1 = a1->f0x1f4_32;
    *(uint32_u *)&local_168[244] = v1;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    *(uint128_t *)&local_168[288] = 0;
    *(uint32_u *)&local_168[240] = 0x1ffff;
    local_1a8 = 0;
    local_198 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_198, &local_1a8) == 0) {
        *(uint32_u *)&local_168[244] = 0;
    }
    sub_1449eacc0(a1->f0x1f0_32, local_178);
    sub_1452fe1a0(local_168, local_178);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_168[92] = 0xbf800000;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v11))->ctor(((struct s_140fdecc0_1 *)(local_168)), a1->f0x2e8_32 | 0x200, -1.0f, 0xbf800000);
            v12 = (struct s_1449e98d0_34 *)sub_145299740(*(uint32_u *)(a1->f0x10_64 + 156));
            if (v12 != NULL) {
                v12->f0x22c_32 = a1->f0x2d0_32;
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_188);
            v13 = local_188;
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            *(uint32_u *)(((char *)(v11)) + 900) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1449e9b80(struct class_1466ac910 *a1, struct s_1449e9b80_1 *a2)
{
    struct s_1449e9b80_32 *v1;
    struct s_1449e9b80_33 *v2;
    float v3, v4, v5, v6, v8, v10, v14, v15, v17, v21, v26, v29, v30, v35, v36, v37, v38, v40;
    uint64_t v7, v9, v11, v13, v16, v20, v22, v23, v25, v27, v28;
    uint8_t v12, v19;
    uint32_t v18, v32, v43;
    uint128_t v24, v31, v33, v34, v39, v41;
    void *v42;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1449e9b80_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = (struct s_1449e9b80_33 *)sub_144da0df0(a2->f0x9c_32);
    v3 = a1->f0x284_f32;
    v4 = v2->f0x68_f32;
    if (v3 > 0.0f) {
        a1->f0x284_f32 = v3 - v4;
    }
    v5 = a1->f0x278_f32;
    if (v5 > 0.0f) {
        a1->f0x278_f32 = v5 - v4;
    }
    v6 = a1->f0x290_f32;
    if (v6 > 0.0f) {
        a1->f0x290_f32 = v6 - v4;
    }
    v7 = sub_1449ea040(a2->f0x9c_32);
    if ((uint8_t)v7 != 0) {
        v8 = a1->f0x27c_f32;
        v9 = *(uint64_u *)&g_146df5b88;
        v7 = v9 >> 32;
        v10 = (a1->f0x280_f32 - v8) * 3.051851e-5f;
        v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + v7;
        *(uint64_u *)&g_146df5b88 = v11;
        a1->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), v10, v8);
    }
    v12 = a1->f0x2f4_8;
    if ((v12 & 2) != 0) {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = a1->f0x294_f32;
        v15 = a1->f0x298_f32;
        v16 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v16;
        v17 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), (v15 - v14) * 3.051851e-5f, v14);
        a1->f0x290_f32 = v17;
        v18 = a1->f0x2f0_32 ^ 0x80000000;
        v19 = (v12 & 0xf9) | 4;
    } else {
        if (!(0.0f >= a1->f0x278_f32) && !(0.0f >= a1->f0x284_f32)) {
            v17 = a1->f0x290_f32;
            goto L_b16;
        }
        v20 = *(uint64_u *)&g_146df5b88;
        v21 = a1->f0x294_f32;
        v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
        v17 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fff), (a1->f0x298_f32 - v21) * 3.051851e-5f, v21);
        a1->f0x290_f32 = v17;
        *(uint64_u *)&g_146df5b88 = v23;
        v18 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(((uint32_t)v23 & 0x7fff) < 0x3fff) << 2));
        v19 = v12 | 4;
    }
    a1->f0x2f0_32 = v18;
    a1->f0x2f4_8 = v19;
L_b16:
    if (0.0f >= v17) {
        v24 = 0;
    } else {
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = a1->f0x288_f32;
        v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        a1->f0x284_f32 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fff), (a1->f0x28c_f32 - v26) * 3.051851e-5f, v26);
        v29 = a1->f0x27c_f32;
        *(uint64_u *)&g_146df5b88 = v28;
        v30 = a1->f0x280_f32;
        a1->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fff), (v30 - v29) * 3.051851e-5f, v29);
        v24 = (uint128_t)as_u32(a1->f0x2f0_f32 * 25.0f);
    }
    sub_1449ea0d0(a1, &local_78, a2, v24);
    v31 = local_78;
    local_88 = v31;
    sub_1449ea450(a1, ((struct s_1419a22c0_0 *)(a2)), &local_88);
    local_98 = v31;
    sub_1452fe170(v1, &local_98);
    v32 = v1->f0x368_32;
    if (((uint8_t)v32 & 1) != 0) {
        v1->f0x368_32 = v32 & 0xfffffffe;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_b8);
    v33 = *(uint128_t *)local_b8;
    v34 = v_fmul32x4(v33, v33);
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    v1->f0x384_32 = (uint32_t)sub_1449eaac0(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32));
    *(uint32_u *)local_b8 = 0xbf800000;
    local_a8 = v31;
    if ((uint8_t)sub_1449eab10(a1, local_b8, a2, &local_a8) == 0) {
        return;
    }
    v37 = *(float_u *)local_b8;
    v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v39 = fmodf(v38 + v37, 6.2831855f);
    v40 = as_f32((uint32_t)v39) - v38;
    v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
    v1->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32));
    v1->f0x590_32 = 0x1ffff;
    v42 = ((char *)((void *)v1)) + 1456;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v42)) & 7) != 0) {
        *(uint128_t *)v42 = 0;
    }
    v1->f0x614_32 = 0;
    v43 = v1->f0x368_32;
    if (((uint8_t)v43 & 1) == 0) {
        v1->f0x368_32 = v43 | 1;
    }
    return;
}

int32_t sub_1449ea040(uint32_t a1)
{
    struct s_1449ea040_32 *v1;
    uint32_t v2, v8;
    void *v3;
    uint64_t v4, v7;
    struct s_1449ea040_33 *v5;
    struct s_1451d0260_0 *v6;

    v1 = (struct s_1449ea040_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((char *)((void *)v1)) + 64;
    v4 = 0;
    do {
        v5 = (struct s_1449ea040_33 *)sub_144db6390(v3, (uint32_t)v4);
        if (v5 == NULL) goto continue_b7;
        v6 = (struct s_1451d0260_0 *)sub_145311f50(v5->f0x9c_32);
        if (v6 == NULL) goto continue_b7;
        v7 = sub_142db5760(v6);
        if (v7 == 0) goto continue_b7;
        if ((uint8_t)sub_140fc4df0(v6, ((void *)(v7))) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b7:
        v8 = (uint32_t)v4 + 1;
        v4 = v8;
    } while (v2 != v8);
    return 0;
}

void sub_1449ea0d0(struct class_1466ac910 *a1, void *a2, struct s_1449ea0d0_2 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v42;
    struct s_1449ea0d0_32 *v30;
    float v39;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_f8, &local_d8);
    sub_1449eacc0(a1->f0x1f0_32, &local_e8);
    v1 = local_e8;
    v2 = v_fsub32x4(local_d8, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v6, v2);
    v8 = v_shuffle32x4(v7, 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(rsqrtps(v11), v8), v7);
    v13 = (uint128_t)as_u32(a4 * 0.017453292f);
    v14 = (uint128_t)as_u32(a4 * 0.01111111f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
    v27 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_fadd32x4(v27, v28);
    v30 = (struct s_1449ea0d0_32 *)sub_144da0df0(a3->f0x9c_32);
    v31 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v32 = a1->f0x2b4_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v33);
    v35 = v_fadd32x4(v34, v33);
    v36 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v5, v_fmul32x4(v6, v6)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), v34), v35);
    v37 = (uint128_t)as_u32(v30->f0x68_f32 * 5.0f);
    v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v12, v29, 2, 1, 5, 7), 2, 1, 4, 6), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fsub32x4(v33, v36), v36), v1);
    *(uint128_t *)a2 = v38;
    v39 = (float)(int32_t)a1->f0x2d0_32;
    v40 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v38, v38, 1, 2)) + v39);
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v38, v_shuffle32x4(v38, v38, 1, 1, 3, 3), __noarg, v35,   &v41);
    v42 = (uint128_t)as_u32(as_f32((uint32_t)v41) + v39);
    *(uint128_t *)a2 = v_shuffle32x4(v38, v_fmax_x86_32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 0, 0, 0, 0)), 0, 1, 6, 3);
    return;
}

void sub_1449ea450(struct class_1466ac910 *a1, struct s_1449ea450_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36;
    uint8_t v4;
    struct s_1449ea450_32 *v5, *v11, *v38, *v45, *v47;
    uint64_t v6, v7, v8, v10, v12, v13, v14, v16, v39, v40, v41, v42, v44, v48;
    uint32_t v9, v15, v30;
    v256_t v17, v18, v19, v20, v21, v22;
    float v31;
    struct s_1449ea450_34 *v37;
    uint16_t v43;
    void *v46;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    sub_1449eaea0(a1->f0x1f0_32, &local_e18);
    v1 = local_e18;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return;
    }
    v4 = a1->f0x2f4_8;
    if ((v4 & 4) != 0) {
        a1->f0x2f4_8 = v4 & 0xfb;
        sub_144e71130(a1->f0x268_32);
        a1->f0x26e_16 = 0;
        a1->f0x270_32 = 0;
        v5 = (struct s_1449ea450_32 *)a1->f0x250_64;
        if (v5 != NULL) {
            memset(v5, 0, (uint32_t)a1->f0x26c_16 << 6);
            if (a1->f0x26c_16 != 0) {
                v6 = 0;
                v7 = 42;
                do {
                    v6 = v6 + 1;
                    v8 = a1->f0x250_64 + v7;
                    *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v8 = 0;
                    *(uint16_u *)(v8 - 2) = 0xffff;
                    v7 = v7 + 64;
                } while (v6 < a1->f0x26c_16);
            }
        }
    } else if (a1->f0x270_32 == 4) {
        v9 = *(uint32_u *)(a1->f0x250_64 + 32);
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) == (uint16_t)(v9 >> 16)) {
            if (*(uint64_u *)v10 != 0) {
                a1->f0x2f4_8 = v4 | 2;
            }
        }
        sub_144e71130(a1->f0x268_32);
        a1->f0x26e_16 = 0;
        a1->f0x270_32 = 0;
        v11 = (struct s_1449ea450_32 *)a1->f0x250_64;
        if (v11 != NULL) {
            memset(v11, 0, (uint32_t)a1->f0x26c_16 << 6);
            if (a1->f0x26c_16 != 0) {
                v12 = 0;
                v13 = 42;
                do {
                    v12 = v12 + 1;
                    v14 = a1->f0x250_64 + v13;
                    *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v14 = 0;
                    *(uint16_u *)(v14 - 2) = 0xffff;
                    v13 = v13 + 64;
                } while (v12 < a1->f0x26c_16);
            }
        }
    }
    if (a1->f0x270_32 == 3) {
        return;
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v15 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            if (v15 >= 257) {
                *(uint32_u *)&local_8e8[32] = v15;
            }
            memcpy(local_8c0, local_dd0, v16);
            *(uint32_u *)&local_8e8[36] = v15;
        }
        v17 = *(v256_u *)&local_dd0[1056];
        v18 = *(v256_u *)&local_dd0[1088];
        v19 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v18;
        *(v256_u *)&local_8c0[1056] = v17;
        v20 = *(v256_u *)&local_dd0[1144];
        v21 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v19;
        *(v256_u *)local_448 = v20;
        *(v256_u *)&local_448[32] = v21;
        v22 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v22;
    }
    v23 = *(uint128_t *)a3;
    *(ptr_u *)local_8e8 = local_448;
    local_e38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_e38, &local_e28);
    v24 = v_fsub32x4(v23, local_e28);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v29, v27);
    v31 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_e28, u128(0x80000000800000, 0x80000000800000), v29)) * 0.35f;
    if (!(as_f32(v30) > 0.0f)) {
        v32 = v_fadd32x4(v23, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    } else {
        v33 = v30;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rcpps(v34);
        v36 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32(v30), v31), 10.0f));
        v32 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v24), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v23);
    }
    v37 = (struct s_1449ea450_34 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v32;
    local_e08 = v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v23;
    sub_1453159b0(v37, local_df8, &local_e08);
    *(uint64_u *)&local_8c0[1096] = 4;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_8e8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 592;
    if (a1->f0x270_32 == 3) {
        sub_144e71130(a1->f0x268_32);
        a1->f0x26e_16 = 0;
        a1->f0x270_32 = 0;
        v38 = (struct s_1449ea450_32 *)a1->f0x250_64;
        if (v38 == NULL) goto L_b38;
        memset(v38, 0, (uint32_t)a1->f0x26c_16 << 6);
        if (a1->f0x26c_16 != 0) {
            v39 = 0;
            v40 = 42;
            do {
                v39 = v39 + 1;
                v41 = a1->f0x250_64 + v40;
                *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                *(uint8_t *)v41 = 0;
                *(uint16_u *)(v41 - 2) = 0xffff;
                v40 = v40 + 64;
            } while (v39 < a1->f0x26c_16);
        }
    }
    v42 = a1->f0x250_64;
    if (v42 == 0) {
    L_b38:
        sub_144ec6720();
        v43 = a1->f0x26c_16;
        v44 = (uint32_t)v43 << 6;
        v45 = (struct s_1449ea450_32 *)sub_144f97130(v44);
        if (v43 != 0 && v45 != NULL) {
            v46 = ((char *)((void *)v45)) + v44;
            v47 = v45;
            do {
                *(v256_u *)(((char *)((void *)v47)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v47 = v256(0, 0, 0, 0);
                v47->f0x20_64 = 0xffffffff00000000;
                v47->f0x28_16 = 0xffff;
                v47 = ((struct s_140350e60_32 *)(((char *)((void *)v47)) + 64));
            } while (v47 != v46);
        }
        a1->f0x250_64 = (uint64_t)v45;
        sub_144ec6670();
        a1->f0x274_8 = 1;
        v42 = a1->f0x250_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v42)), a1->f0x26c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 592;
    v37->f0x60_8 = 1;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 1);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v48 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v48 && v48 != 0), 1)) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

float sub_1449eaac0(float a1)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14a01b110;
    v2 = (a1 - v1) / (*(float_u *)&g_14a01b114 - v1);
    v3 = *(float_u *)&g_14a01b118;
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), *(float_u *)&g_14a01b11c - v3, v3);
}

int8_t sub_1449eab10(struct class_1466ac910 *a1, void *a2, struct s_1449ead90_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13;
    uint8_t v14;
    float v15, v16;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (0.0f >= a1->f0x278_f32) {
        *(uint32_u *)a2 = 0xbf800000;
        return 0;
    }
    v1 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v2 = *(uint128_t *)a4;
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v3 = v_shuffle32x4(v_fsub32x4(v2, local_58), 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x41a0000041a00000, 0x41a0000041a00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint32_u *)a2 = 0xbf800000;
        return 0;
    }
    local_88 = v1;
    sub_144dc3790(&local_88, &local_68);
    sub_1449eacc0(a1->f0x1f0_32, local_98);
    v6 = v_fsub32x4(*(uint128_t *)local_98, local_68);
    v7 = v_fmul32x4(v6, v6);
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = rsqrtps(v9);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    *(float_u *)a2 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)) & 0x40c90fdb)) + as_f32((uint32_t)as_u128(atan2f(v12, v11)));
    v13 = sub_1449ead90(local_98, &local_99, a3);
    if ((uint8_t)v13 == 0) {
        *(uint32_u *)a2 = 0xbf800000;
        return 0;
    }
    v14 = local_99;
    if (*(uint8_t *)local_98 != 1) {
        if (v14 != 0) {
            v15 = *(float_u *)a2;
            v16 = v15 + 1.5707964f;
            *(float_u *)a2 = v16;
            return 1;
        }
    } else if (v14 == 0) {
        v15 = *(float_u *)a2;
        v16 = v15 + -1.5707964f;
        *(float_u *)a2 = v16;
        return 1;
    }
    v15 = *(float_u *)a2;
    if (!(0.0f > a1->f0x2f0_f32)) {
        v16 = v15 + -1.5707964f;
        *(float_u *)a2 = v16;
        return 1;
    }
    v16 = v15 + 1.5707964f;
    *(float_u *)a2 = v16;
    return 1;
}

void sub_1449eacc0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1449eacc0_32 *v2;
    void *v5;
    uint128_t v6;
    uint64_t v7, v8;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (*(uint8_t *)(((char *)(v5)) + v2->f0x8_32 * v1 + 48) != 3) {
        v6 = *(uint128_t *)(((char *)(v5)) + v1 * v2->f0x8_32 + 112);
        v7 = (uint64_t)local_48;
    } else {
        v8 = sub_144dd7510(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v1 + 156));
        if (v8 == 0) {
            v6 = *(uint128_t *)(((char *)(v5)) + v1 * v2->f0x8_32 + 112);
            v7 = (uint64_t)local_48;
        } else {
            v6 = *(uint128_t *)(v8 + 112);
            v7 = (uint64_t)local_38;
        }
    }
    *(uint128_t *)v7 = v6;
    sub_144dc3790(((void *)(v7)), a2);
    return;
}

int8_t sub_1449ead90(void *a1, void *a2, struct s_1449ead90_2 *a3)
{
    struct s_1449ead90_32 *v1;
    uint32_t v2, v4;
    struct s_1449ead90_33 *v3;
    uint64_t v5;
    int32_t v6;

    *(uint8_t *)a1 = 0;
    *(uint8_t *)a2 = 0;
    v1 = (struct s_1449ead90_32 *)sub_144eb3780(a3->f0x9c_32);
    v2 = 0;
    for (;;) {
        if (v2 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v3 = (struct s_1449ead90_33 *)sub_144db6390(((char *)((void *)v1)) + 64, v2);
        if (v3 == NULL) goto continue_b9;
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v4) != 0 || v2 == (uint32_t)(int8_t)v1->f0x40_8) goto continue_b9;
        v5 = ((uint64_t)(sub_144f3a1d0(v4)));
        if (v5 == 0) goto continue_b9;
        if (sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0) == 0) goto continue_b9;
        v6 = (uint32_t)sub_140970550(((void *)(*(uint64_u *)(a3->f0x20_64 + 248) + 8)), v2);
        if (v6 >= 0) {
            *(uint8_t *)(0.0f > *(float_u *)(*(uint64_u *)(VCALL(a3, 22)(a3, v2)   + 40) + (uint64_t)(uint32_t)v6 * 80 + 16) ? (uint64_t)a1 : (uint64_t)a2) = 1;
        }
    continue_b9:
        v2 = v2 + 1;
    }
    return (*(uint8_t *)a2 | *(uint8_t *)a1) & 1;
}

void sub_1449eaea0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1449eaea0_32 *v2;
    void *v5, *v6;
    uint8_t v7;
    uint64_t v8;
    struct s_1449eaea0_33 *v9;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    v7 = *(uint8_t *)(((char *)(v6)) + 48);
    if (v7 == 2) {
        v8 = *(uint32_u *)(((char *)(v6)) + 156);
    } else {
        if (v7 != 3) {
            *(uint128_t *)a2 = 0;
            return;
        }
        v9 = (struct s_1449eaea0_33 *)sub_144dd7510(*(uint32_u *)(((char *)(v6)) + 156));
        if (v9 == NULL) {
            *(uint128_t *)a2 = 0;
            return;
        }
        v8 = v9->f0x9c_32;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8))), a2); return;
}

struct class_1466ac910 *class_1466ac910::ctor_2(struct class_1466ac910 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a2)) + 256)));
    this->vt = ((struct class_1466ac910_vtbl *)((void *)&g_1466ac910));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0x1ffffffff;
    this->f0x270_32 = 0;
    this->f0x274_8 = 0;
    this->f0x27c_64 = 0x4120000040400000;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    this->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.00021362957f, 3.0f);
    this->f0x288_64 = 0x41f0000041700000;
    this->f0x284_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 0.00045777764f, 15.0f);
    this->f0x294_64 = 0x40e0000040a00000;
    *(uint64_u *)&g_146df5b88 = v4;
    this->f0x290_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 6.103702e-5f, 5.0f);
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b4_32 = a2->f0x2b4_32;
    this->f0x2b8_32 = 0;
    this->f0x2bc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_32 = a2->f0x2d0_32;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_32 = a2->f0x2e8_32;
    this->f0x2f0_32 = a2->f0x2f0_32;
    this->f0x2f4_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x216;
    if ((*(uint8_t *)&g_14a955052 & 0x40) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955050, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 0x40) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550d0, 0x400000);
    }
    return this;
}

struct class_1466aa040 *class_1466aa040::vf4()
{
    struct s_1449eb160_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466aa040 *v10;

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
            v10 = ((struct class_1466aa040 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466aa040 *)(v10))->ctor_2(this->f0x250_32, this->f0x258_32, this->f0x254_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466aa040::vf27(int32_t a2, uint32_t a3, uint128_t a4)
{
    struct s_1449eb2f0_1 *v1;
    uint32_t v2;

    v1 = (struct s_1449eb2f0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 != 1) {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    return sub_1449eb8a0(this, v1, __noarg, a4);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449eb2f0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449eba60(this, v1);
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

int32_t class_1466aa040::vf28()
{
    struct s_1449eb290_32 *v1;
    uint32_t v2;
    struct s_1402895d0_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449eb290_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1402895d0_0 *)sub_144da0df0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_1402895d0(v3);
            sub_1403dd6f0(v3);
            v2 = 0;
        }
    }
    sub_144ecf9b0();
    return v2;
}

void sub_1449eb2f0(struct class_1466aa040 *a1, struct s_1449eb2f0_1 *a2)
{
    struct s_1449eb2f0_32 *v1;
    bool v2;
    int32_t v3, v4, v18, v19, v20, v21, v22;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v25, v26, v27, v32;
    void *v13, *v30;
    struct s_1449eb2f0_34 *v14;
    struct s_1449eb2f0_35 *v15;
    struct s_1449eb2f0_36 *v16;
    struct s_1449eb2f0_37 *v17;
    struct s_1449eb2f0_38 *v23;
    struct s_145415650_0 *v24;
    float v28, v42, v43;
    uint128_t v29, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    a1->f0x26c_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1449eb2f0_32 *)sub_144e24670(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x18_32;
        if (((uint8_t)v3 & 0x10) == 0) {
            v1->f0x18_32 = v3 | 0x10;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 68);
            }
        }
    }
    v4 = (uint32_t)a2->f0xfa_8 - 1;
    if (__builtin_expect(!!(v4 > 8), 1)) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        a2->f0xec_8 = a2->f0xec_8 | 0x40;
        v5 = *(uint64_u *)&g_146df5b88;
        a1->f0x25c_32 = 0x3f99999a;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        a1->f0x260_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v6, (uint16_t)v8, 16, 16) & 0x7fff7fff7fff7fff)), 0x374cce6737199acd, 0xbecccccdbe19999a);
        a1->f0x268_32 = (uint32_t)~(int32_t)-(int32_t)((float)(int32_t)((uint32_t)v9 & 0x7fff) * 3.051851e-5f < 0.2f) & 0x3f800000;
        a1->f0x274_32 = 3;
        v11 = a1->f0x26c_32;
        *(uint64_u *)&g_146df5b88 = v10;
        a1->f0x270_32 = v11 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.009155273f) + 100;
        a1->f0x278_8 = 0;
        *(uint32_u *)(((char *)(sub_144ec8c40(a2->f0x9c_32))) + 28) = 0x40400000;
        return;
    case 1: case 2: case 3: case 6: case 7:
        return;
    case 4:
        if (!v2 && (v1->f0x13_8 & 2) == 0) {
            ((struct class_146511430 *)((struct class_146511430 *)a2))->vf134();
        }
        a2->f0xec_8 = a2->f0xec_8 | 0x40;
        v12 = sub_144eb3780(a2->f0x9c_32);
        if (v12 == 0) {
            if (v2 || (v1->f0x13_8 & 2) != 0) {
                return;
            }
            ((struct class_146511430 *)((struct class_146511430 *)a2))->vf134(); return;
        }
        v13 = (void *)(v12 + 64);
        v14 = (struct s_1449eb2f0_34 *)sub_144eb37f0(v13);
        v15 = (struct s_1449eb2f0_35 *)sub_144db6390(v13, 1);
        v16 = (struct s_1449eb2f0_36 *)sub_14503f360(((struct s_1404e0980_0 *)(v13)));
        v17 = (struct s_1449eb2f0_37 *)sub_14503f300(((struct s_1404e0980_0 *)(v13)), 1);
        if (v14 != NULL) {
            v18 = v14->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144e23920(v18) == 0), 0)) {
                v19 = v18;
                goto L_b19;
            }
        }
        if (v15 != NULL) {
            v20 = v15->f0x9c_32;
            if ((uint8_t)sub_144e23920(v20) == 0) {
                v19 = v20;
                goto L_b19;
            }
        }
        if (v16 != NULL) {
            v21 = v16->f0x9c_32;
            if ((uint8_t)sub_144e23920(v21) == 0) {
                v19 = v21;
                goto L_b19;
            }
        }
        if (v17 == NULL) break;
        v22 = v17->f0x9c_32;
        if ((uint8_t)sub_144e23920(v22) != 0) break;
        v19 = v22;
    L_b19:
        v23 = (struct s_1449eb2f0_38 *)sub_141460980(v19);
        if (v23 != NULL) {
            sub_14195f600(v23->f0x14_32, 92, 0);
        }
        break;
    case 5:
        break;
    case 8:
        v24 = (struct s_145415650_0 *)sub_144ec2d10(a2->f0x9c_32);
        if (v24 == NULL) {
            return;
        }
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
        v28 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fff), 6.1037017e-6f, 0.8f);
        a1->f0x294_f32 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fff), 4.5777764e-5f, 2.5f);
        a1->f0x298_32 = 0xbf800000;
        *(uint64_u *)&g_146df5b88 = v27;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a2->f0x9c_32, a2->f0xfa_8,   &v29);
        v30 = *(ptr_u *)&g_14ab56e38;
        v31 = insert128(0x36ccce66, as_u32(v28 * as_f32((uint32_t)v29)), 0, 32);
        if (v30 == NULL) {
            v32 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            *(uint64_u *)&g_146df5b88 = v32;
            if (((uint32_t)v32 & 0x7fff) <= 0x3ffe) {
                v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else {
            v33 = *(uint128_t *)(((char *)(v30)) + 112);
            local_a8 = v33;
            sub_144dc3790(&local_a8, &local_108);
            v34 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_b8 = v34;
            sub_144dc3790(&local_b8, &local_88);
            v35 = v_fsub32x4(local_108, local_88);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
                v38 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                local_c8 = v33;
                sub_144dc3790(&local_c8, &local_108);
                local_d8 = v34;
                sub_144dc3790(&local_d8, &local_98);
                local_f8 = v_fsub32x4(local_108, local_98);
                local_e8 = v38;
                if ((uint8_t)sub_14100a170(&local_e8, &local_f8) == 0) {
                    v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
            }
        }
        sub_144fe3470(&local_108, a2, 0);
        v39 = local_108;
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v43 = as_f32(rsqrtss(as_u32(v42)));
        sub_1454155c0(a2, ((char *)((void *)a1)) + 636, v31, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32), 1, 1, 1);
        sub_144fe3470(&local_108, a2, 0);
        v44 = local_108;
        v45 = v_fmul32x4(v44, v44);
        if (!(2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) {
            return;
        }
        sub_145415650(v24, 0.0f, 0);
        return;
    default:
        __unreachable();
    }
    if (!v2 && (v1->f0x13_8 & 2) == 0) {
        ((struct class_146511430 *)((struct class_146511430 *)a2))->vf134(); return;
    }
    return;
}

int32_t sub_1449eb8a0(struct class_1466aa040 *a1, struct s_1449eb8a0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3;
    uint8_t v2, v5, v6, v10;
    struct s_1449eb8a0_32 *v4;
    uint64_t v7, v8, v9;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x258_32;
    if (*(uint32_u *)&g_14abbef40 >= a1->f0x26c_32 + 200) {
        v2 = v1;
    } else {
        v3 = v1 & 0xffffffef;
        a1->f0x258_32 = v3;
        v2 = v3;
    }
    if (__builtin_expect(!!((v2 & 0x11) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 0;
    }
    v4 = (struct s_1449eb8a0_32 *)sub_144dd1230(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x10_8 & 1) == 0), 0)) {
        v5 = a2->f0xfa_8;
        if (__builtin_expect(!!(v5 > 6 || !(((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1)), 1)) {
            v6 = v5;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v7 = sub_1449ec0e0(&local_78, __noarg, __noarg);
            if ((uint8_t)v7 != 0) {
                *(ptr_u *)local_38 = &local_80;
                local_80 = (uint64_t)a2;
                *(ptr_u *)&local_38[8] = (void *)sub_1449ebde0;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                v8 = (uint64_t)sub_140004380;
                v9 = (uint64_t)local_38;
                goto L_b13;
            }
            v6 = a2->f0xfa_8;
            a4 = __clobbered_xmm3;
        }
        if (__builtin_expect(!!((uint32_t)((uint64_t)v6 - 5) < 2), 0)) {
            sub_1449ec600(a1, a2);
            return 0;
        }
        if (v6 == 9) {
            sub_1449ebe40(a1, a2);
            return 0;
        }
        if (v6 != 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
            return 0;
        }
        sub_1449ec1b0(a1, a2, __noarg, a4);
        return 0;
    }
    v10 = a2->f0xfa_8;
    if (v10 > 6 || !(((uint32_t)98 >> ((uint32_t)v10 & 0x1f)) & 1)) {
        if ((uint8_t)(v10 - 9) > 2) {
            return 1;
        }
        sub_1449ebe40(a1, a2);
        return 0;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    local_68 = local_48;
    if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_68, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        return 0;
    }
    *(ptr_u *)local_38 = &local_80;
    local_80 = (uint64_t)a2;
    *(ptr_u *)&local_38[8] = (void *)sub_1449ebde0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    v8 = (uint64_t)sub_140004380;
    v9 = (uint64_t)local_38;
L_b13:
    *(uint64_u *)(v9 + 24) = v8;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v9)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return 0;
}

void sub_1449eba60(struct class_1466aa040 *a1, struct s_1449eba60_1 *a2)
{
    void *v1, *v6;
    struct s_140190660_0 *v2;
    uint128_t v3, v4, v11, v16, v17, v18;
    struct s_1449eba60_32 *v5;
    uint64_t v7;
    uint32_t v8;
    uint8_t v9;
    struct s_1449eba60_33 *v10;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1449eba60_34 *v19;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[80];
    uint8_t local_158[28];
    uint8_t local_138[176];
    uint8_t local_88[32];

    v1 = (void *)sub_14506c3d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140190660_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xc0ecdc9a);
        if (v2 != NULL) {
            sub_140190660(v2);
        }
    }
    if ((a1->f0x258_8 & 8) == 0) {
        *(uint64_u *)local_88 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_88[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_88[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_88[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_88);
        v3 = v_fsub32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88);
        local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_1d8, local_1b8);
        *(uint32_u *)local_1c8 = 6;
        *(uint128_t *)local_1a8 = 0;
        *(uint128_u *)&local_1a8[12] = 0;
        *(uint64_u *)&local_1a8[28] = 0x3f8000003f800000;
        *(uint32_u *)&local_1a8[36] = 0;
        *(uint64_u *)&local_1a8[48] = 0x100000000;
        *(uint64_u *)&local_1a8[40] = 0xbf800000bf800000;
        *(uint64_u *)&local_1a8[64] = 0;
        *(uint64_u *)&local_1a8[72] = 0x3f800000;
        *(uint128_t *)local_158 = 0;
        *(uint32_u *)&local_158[16] = 0;
        *(uint64_u *)&local_158[20] = 0xffffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(local_138,   &v4);
        *(uint32_u *)&local_138[24] = 0xfffcffff;
        *(uint32_u *)&local_138[32] = 0;
        *(uint128_u *)&local_138[36] = v_eq32x4(v4, v4);
        *(v256_u *)&local_138[108] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[88] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[52] = 8;
        *(uint64_u *)&local_138[124] = 0x3f8000003f800000;
        *(uint32_u *)&local_138[132] = 0x3f800000;
        *(uint64_u *)&local_138[144] = 0;
        *(uint8_t *)&local_138[152] = 255;
        *(uint128_u *)&local_138[154] = 0;
        *(uint32_u *)&local_138[172] = 0xffffffff;
        v5 = (struct s_1449eba60_32 *)sub_144eb3780(a2->f0x9c_32);
        if (v5 != NULL) {
            v6 = ((char *)((void *)v5)) + 64;
            v7 = sub_144db6280(v5->f0x8_64);
            v8 = 0;
            v9 = 0;
            for (;;) {
                if ((uint32_t)v7 == v8) break;
                v10 = (struct s_1449eba60_33 *)sub_144db6390(v6, v8);
                if (v10 != NULL) {
                    v9 = v9 | (uint8_t)sub_144e238f0(v10->f0x9c_32);
                }
                v8 = v8 + 1;
            }
            if (__builtin_expect(!!((v9 & 1) != 0), 1)) {
                sub_145302dc0(local_1a8, a2);
                *(uint8_t *)&local_138[168] = 1;
                goto L_b13;
            }
        }
        *(uint8_t *)&local_138[161] = 1;
        *(uint32_u *)&local_1a8[32] = 0;
        v11 = v_fmul32x4(v3, u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(float_u *)&local_1a8[28] = f32_max_x86(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2))) * 0.6f;
    L_b13:
        sub_141c581a0(((struct s_141c581a0_0 *)(local_1c8)), 1, 6);
        a1->f0x258_8 = a1->f0x258_8 | 8;
        *(uint64_u *)&local_138[52] = 8;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_158));
        if (v12 != NULL) {
            sub_1450cb0e0(v12, local_158);
        }
        *(uint64_u *)local_158 = 0;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[16]));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, &local_1a8[16]);
        }
        *(uint64_u *)&local_1a8[16] = 0;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1a8[8]));
        if (v14 != NULL) {
            sub_1450cb0e0(v14, &local_1a8[8]);
        }
        *(uint64_u *)&local_1a8[8] = 0;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a8));
        if (v15 != NULL) {
            sub_1450cb0e0(v15, local_1a8);
        }
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), local_1c8);
    v16 = *(uint128_t *)local_1c8;
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
        v19 = (struct s_1449eba60_34 *)sub_145049640(a2->f0x9c_32);
        if (v19 != NULL) {
            v19->f0x10_8 = v19->f0x10_8 | 1;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return;
}

uint64_t sub_1449ebde0(void *a1)
{
    struct s_1449ebde0_32 *v1, *v3;
    uint64_t v2;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = sub_14084e7c0(v1, ((struct s_14084e5b0_1 *)(sub_144dd1230(v1->f0x9c_32))), 0, 50.0f);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
        return VCALL(v3, 60)(v3, 2, 0, 1);
    }
    return v2;
}

void sub_1449ebe40(struct class_1466aa040 *a1, struct s_1449ebe40_1 *a2)
{
    uint32_t v1, v3;
    struct s_145415650_0 *v2;
    uint128_t v4, v5, v7, v10, v11, v12, v13, v14, v15, v18, v19;
    uint64_t v6;
    struct s_1449ebe40_32 *v8;
    float v9, v16, v17;
    struct s_1449ebe40_33 *v20;
    struct s_1449ebe40_34 *v21;
    uint8_t local_6a8[292];
    uint128_t local_578;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145415650_0 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_144fe3470(&local_578, a2, 0);
        v4 = local_578;
        v5 = v_fmul32x4(v4, v4);
        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            sub_145415650(v2, 0.0f, 0);
            v6 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
            return;
        }
        if (!(a1->f0x288_f32 > 0.0f)) {
            v7 = 0;
            sub_145415650(v2, v7, 0);
            sub_145415720(v2, a1->f0x27c_32);
            v3 = a2->f0x9c_32;
        } else {
            v8 = (struct s_1449ebe40_32 *)sub_144db7a10(a2->f0x9c_32);
            if (v8 != NULL) {
                v9 = a1->f0x298_f32;
                if (0.0f > v9) {
                    sub_144e40a00(v8, &local_578);
                    v10 = local_578;
                    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 100.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v15 = sub_14515d890(v8->f0x460_32, v8->f0x464_32);
                    v16 = as_f32((uint32_t)v15) * 0.0033333334f;
                    v9 = as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0xbf4a3d71, as_u32(f32_fma(f32_min_x86(1.0f, v16), -0.79f, 0.8f)), 0, 32))) * as_f32((uint32_t)v14);
                    a1->f0x298_f32 = v9;
                }
                v17 = (a1->f0xd4_f32 - a1->f0x294_f32) * 0.33333334f;
                v18 = ~(uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
                v19 = insert128(v18, as_u32(f32_fma(-v9, as_f32((uint32_t)v18), v9)), 0, 32);
                sub_145415650(v2, v19, 0);
            }
            sub_145415720(v2, a1->f0x27c_32);
            v3 = a2->f0x9c_32;
        }
    }
    if (sub_144db7b80(v3) == 0) {
        return;
    }
    v20 = (struct s_1449ebe40_33 *)sub_145299800(((struct class_1461f7650 *)(a2)), 0, 1);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1449ebe40_34 *)sub_144ef6280(v20->f0x9c_32);
    if (v21 == NULL) {
        return;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_578)), a2);
    sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_578)), ((struct s_1404610f0_1 *)(local_6a8)), 0);
    if ((int8_t)a2->f0xec_8 < 0) {
        return;
    }
    if (*(uint32_u *)&local_6a8[272] == 0 || *(uint32_u *)&local_6a8[276] == 0) {
        return;
    }
    if (!(*(float_u *)&local_6a8[288] > v21->f0x188_f32)) {
        return;
    }
    v6 = (uint32_t)((a1->f0x258_32 & 4) == 0) + 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    return;
}

int32_t sub_1449ec0e0(void *a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1, v3, v4, v5;
    uint32_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)a1;
    sub_144dc3790(&local_68, &local_58);
    v1 = local_58;
    local_78 = v1;
    if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_78, (a3 & 0xffffffffffff0000) | 1, 0) != 0) {
        v2 = 0;
    } else {
        v3 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        ((void (*)(FD_ANYARGS))sub_144de4b40)(v1, v3, __noarg, __noarg,   &v4);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v1, v3, __noarg, __noarg,   &v5);
        v2 = f32_fma(as_f32((uint32_t)v4) + as_f32((uint32_t)v5), 0.6f, 5.0f) > as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    }
    return v2;
}

void sub_1449ec1b0(struct class_1466aa040 *a1, struct s_1449ec1b0_1 *a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v2, v4, v11, v19, v27;
    uint8_t v3;
    uint64_t v5, v6, v7, v8, v9, v10, v15, v16, v21, v22, v26, v31, v32;
    struct s_144ec2da0_0 *v12;
    void *v13;
    int32_t v14;
    uint128_t v17, v18, v24, v25, v28, v29, v30;
    float v20, v23;
    struct s_1449ec1b0_32 *v33;
    uint128_t local_5a8;
    uint64_t local_598;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x270_32;
    v3 = a1->f0x278_8;
    if (__builtin_expect(!!(v1 > v2), 1)) {
        if ((v3 & 1) != 0) {
            a1->f0x278_8 = 0;
            if ((int32_t)a1->f0x274_32 > 1) {
                v4 = v2;
            } else {
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                a1->f0x264_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), -4.3946653e-5f, 0.71999997f);
                v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                a1->f0x25c_64 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v6, (uint16_t)v8, 16, 16) & 0x7fff7fff7fff7fff)), 0x378a3e85390a3e85, 0xbe8a3d71c00a3d71);
                a1->f0x268_f32 = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 4.272591e-5f;
                *(uint64_u *)&g_146df5b88 = v10;
                v11 = v1 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v10 & 0x7fff) * 0.07019043f) + 1200;
                a1->f0x270_32 = v11;
                v4 = v11;
            }
            v12 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
            v13 = ((char *)((void *)a2)) + 156;
            goto L_b9;
        }
        v14 = a1->f0x274_32;
        if (__builtin_expect(!!(v14 >= 1), 0)) {
            v15 = *(uint64_u *)&g_146df5b88;
            v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
            *(uint64_u *)&g_146df5b88 = v16;
            a1->f0x270_32 = v1 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v16 & 0x7fff) * 0.018310547f) + 600;
            a1->f0x278_8 = 1;
            a1->f0x274_32 = v14 - 1;
            v12 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
            v13 = ((char *)((void *)a2)) + 156;
            v17 = 0;
            v18 = 0;
            goto L_b12;
        }
    }
    v12 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
    if ((v3 & 1) != 0) {
        v13 = ((char *)((void *)a2)) + 156;
        v17 = 0;
        v18 = 0;
        goto L_b12;
    }
    v4 = v2;
    v13 = ((char *)((void *)a2)) + 156;
L_b9:
    if (__builtin_expect(!!((int32_t)a1->f0x274_32 > 2), 0)) {
        v19 = a1->f0x26c_32;
        v20 = (float)(int64_t)(uint64_t)(v1 - v19) / (float)(int64_t)(uint64_t)(v4 - v19);
        v17 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), (uint128_t)a1->f0x260_64);
        v18 = insert128(a4, as_u32(v20 * a1->f0x25c_f32), 0, 32);
    } else {
        v21 = *(uint64_u *)&g_146df5b88;
        v17 = a1->f0x260_64;
        v18 = a1->f0x25c_32;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        v23 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fff), 3.3570363e-5f, a1->f0x268_f32 + -0.8f);
        v24 = ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x40000000, as_u32(f32_min_x86(2.0f, v23)), 0, 32);
        a1->f0x268_32 = v24;
        sub_140a152a0(v12, v24);
    }
L_b12:
    sub_140a147c0(v12, v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32)), 0);
    v25 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
    sub_1458101a0(v12, v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32)), 0);
    sub_140a14850(v12, v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v18))), 0, 32)), 0);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_598)), a2);
    v26 = local_598;
    if (((v26 != 0) & ((int8_t)a2->f0xec_8 > -1)) == 1) {
        if ((uint8_t)sub_14033e5b0(((void *)(v26)), 2) != 0) goto L_1449ec549;
    }
    v27 = *(uint32_u *)v13;
    if (sub_14515d910(v27) != 0) {
        if ((uint8_t)sub_1449ec740(a1, v27) == 0) goto L_b20;
    L_1449ec549:
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)v13))), &local_5a8);
        v28 = local_5a8;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))))) {
            v31 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v31);
        } else {
            if ((a1->f0x258_8 & 4) == 0) {
                v32 = 2;
            } else {
                v32 = 1;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v32);
        }
    }
L_b20:
    v33 = (struct s_1449ec1b0_32 *)sub_144db7b80(*(uint32_u *)v13);
    if (v33 != NULL && (v33->f0x10_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return;
}

void sub_1449ec600(struct class_1466aa040 *a1, struct s_1449ec600_1 *a2)
{
    uint64_t v1;
    bool v2;
    uint8_t v3;
    uint32_t v4, v8;
    uint128_t v5, v6, v7;
    uint128_t local_558;
    uint8_t local_548[1312];

    v1 = ((uint64_t)(sub_144db7b80(a2->f0x9c_32)));
    v2 = v1 == 0;
    if (!(v2)) {
        v3 = (*(uint8_t *)(v1 + 17) & 0x40) >> 6;
    } else {
        v3 = 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_548)), a2);
    v4 = a2->f0x9c_32;
    if (sub_14515d910(v4) != 0) {
        if ((uint8_t)sub_1449ec740(a1, v4) != 0) {
            if ((v3 | ((a1->f0x258_8 & 2) >> 1)) != 0) goto L_b15;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_558);
            v5 = local_558;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (!(625.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) || (a1->f0x258_8 & 4) != 0) goto L_b15;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            return;
        }
    }
    if ((uint8_t)sub_144f1bda0(a2->f0x68_32) == 0) {
        if ((uint8_t)sub_144f1bdb0(a2->f0x48_32) == 0) goto L_b15;
    }
    if (as_f32((uint32_t)sub_1402ca230(((struct class_1461bf888 *)(local_548)), 0)) > 0.0f) {
        v8 = a1->f0x258_32;
        if (((uint8_t)v8 & 4) == 0) {
            if ((v3 | (uint8_t)((v8 & 2) >> 1)) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            }
        }
    }
L_b15:
    if (v2 || (*(uint8_t *)(v1 + 16) & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    return;
}

int32_t sub_1449ec740(struct class_1466aa040 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_1449ec740_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    struct s_1449ec740_33 *v5;
    struct s_1449ec740_34 *v7;
    struct s_1449ec740_35 *v8;
    struct s_1449ec740_37 *v9;
    uint128_t v10;

    v1 = (struct s_1449ec740_32 *)sub_14515d910(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    do {
        v5 = ((struct s_1449ec740_33 *)(*(ptr_u *)(v1->f0x98_64 + (v3 << 3))));
        v6 = sub_144fbcfc0(v5->f0xa0_32, ((struct s_1400016d0_33 *)(v5->f0x110_64)), 0);
        v7 = (struct s_1449ec740_34 *)v5->f0x110_64;
        if (((v7 != NULL) & (uint8_t)v6) != 1) {
            if (((uint8_t)v4 & 1) != 0) {
                v8 = (struct s_1449ec740_35 *)v5->f0x290_64;
                v4 = (v4 & 0xffffffffffffff00) | 1;
                if (v8 == NULL || v8->f0x30_8 == 3) goto continue_b13;
                v9 = ((struct s_140233b20_33 *)(*(ptr_u *)(a1->f0x10_64 + 56)));
                if (v9 == NULL) {
                    return v4;
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v9->f0x20_64,   &v10);
                if (!f32_lessgreater(as_f32((uint32_t)v10), 1.0f) && !f32_unordered(as_f32((uint32_t)v10), 1.0f)) {
                    return v4;
                }
            }
            v4 = 0;
        } else if (v7->f0x30_8 != 3) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    continue_b13:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return 0;
}

struct class_1466aa040 *class_1466aa040::ctor_2(uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466aa040_vtbl *)((void *)&g_1466aa040));
    this->f0x250_32 = a2;
    this->f0x254_32 = a4;
    this->f0x258_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 604) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 617) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 636) = 0;
    this->f0x28c_32 = 0;
    this->f0x290_8 = 1;
    this->f0x294_64 = 0xbf80000000000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21a;
    if ((*(uint8_t *)&g_14a955053 & 4) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x4000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x4000000);
    }
    return this;
}

uint64_t class_1465304f0::class_1466acda0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_1466acda0 *)((struct class_1466acda0 *)((uint64_t)this - 592)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_1466acda0__vf1_off592(struct s_1400189b0_35 *a2)
{
    uint32_t v1;
    struct s_1449ec900_35 *v2;
    struct s_1449ec900_36 *v3;
    struct s_1449ec900_37 *v4;
    void *v5, *v9;
    struct s_1449ec900_32 *v6;
    struct s_1449ec900_33 *v7;
    struct s_1449ec900_34 *v8;

    if (this->f0x18_8 != 0) {
        return 7;
    }
    if ((uint8_t)sub_1449eca60(this->f0x80_32) == 0 || ((uint32_t)((int32_t)(*(uint32_u *)(((char *)((void *)this)) - 384) << 7) >> 25) & 0xfffffffd) != 0) {
        return 7;
    }
    v1 = a2->f0x10_32;
    if (__builtin_expect(!!(v1 - 259 > 1), 0)) {
        if (v1 != 261) {
            return 7;
        }
        v2 = (struct s_1449ec900_35 *)VCALL(a2, 58)(a2);
        if (v2 == NULL) {
            return 7;
        }
        v3 = (struct s_1449ec900_36 *)sub_1450e1520(v2->f0x9c_32);
        if (v3 == NULL) {
            return 7;
        }
        v4 = (struct s_1449ec900_37 *)v3->f0x88_64;
        if (v4 == NULL) {
            return 7;
        }
        v5 = (void *)v4->f0x20_64;
        if (v5 == NULL) {
            return 7;
        }
        if ((uint8_t)sub_1450e1330(v5, 72) == 0) {
            return 7;
        }
        if (this->f0x30_8 == 0) {
            this->f0x30_8 = 1;
        }
        if (this->f0x18_8 == 0) {
            this->f0x18_8 = 1;
        }
        sub_14126a770(((struct s_140fdecc0_1 *)(((char *)((void *)this)) - 336)), v2);
    } else {
        v6 = (struct s_1449ec900_32 *)VCALL(a2, 58)(a2);
        if (v6 == NULL) {
            return 7;
        }
        sub_14126a770(((struct s_140fdecc0_1 *)(((char *)((void *)this)) - 336)), v6);
        if (this->f0x18_8 == 0) {
            this->f0x18_8 = 1;
        }
        v7 = (struct s_1449ec900_33 *)sub_1450e1520(v6->f0x9c_32);
        if (v7 == NULL) {
            return 7;
        }
        v8 = (struct s_1449ec900_34 *)v7->f0x88_64;
        if (v8 == NULL) {
            return 7;
        }
        v9 = (void *)v8->f0x20_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_1450e1330(v9, 72) != 0) {
                if (this->f0x30_8 == 0) {
                    this->f0x30_8 = 1;
                }
            }
        }
    }
    return 7;
}

uint64_t sub_1449eca60(uint32_t a1)
{
    int64_t v1;

    v1 = (uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((float)v1 * 0.001f > 1.0f);
}

struct class_1466acda0 *class_1466acda0::deleting_dtor(uint32_t a2)
{
    struct s_1449eca90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1449ecb60(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

void sub_1449ecb60(struct class_1466acda0 *a1)
{
    void *v1;
    struct s_1449ecb60_32 *v2;
    uint16_t v3;
    uint64_t v4;

    v1 = ((char *)((void *)a1)) + 744;
    if (__builtin_expect(!!(a1->f0x300_64 != 0), 0)) {
        v2 = (struct s_1449ecb60_32 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
        if (v2 != NULL) {
            v3 = a1->f0x2f8_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(a1->f0x2f0_64 + (v4 << 2)), a1->f0x300_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    a1->f0x2f8_16 = 0;
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 776)), 0);
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        sub_1425703e0(((struct class_1466c1a00 *)(a1)));
    }
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)v1))->dtor();
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}

struct class_1466acda0 *class_1466acda0::vf4()
{
    struct s_1449ecc20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v13;
    void *v9, *v12, *v14;
    struct class_1466acda0 *v10;
    uint8_t v11;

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
            v10 = ((struct class_1466acda0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466acda0 *)(v10))->ctor_2();
            v11 = this->f0x2c8_8;
            v12 = ((char *)((void *)v10)) + 712;
            if (*(uint8_t *)v12 != v11) {
                *(uint8_t *)v12 = v11;
            }
            v13 = this->f0x2b0_32;
            v14 = ((char *)((void *)v10)) + 688;
            if (*(uint32_u *)v14 != v13) {
                *(uint32_u *)v14 = v13;
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466acda0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449ecce0_32 *v1;

    v1 = (struct s_1449ecce0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 1;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_1449ed2f0(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1449ed240(this);
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    return sub_1449ed1b0(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_1449ecdf0(this);
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449ecdd0(this);
            } else {
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_1449ecdb0(this);
            }
        }
        return 0;
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1449ecdb0(struct class_1466acda0 *a1)
{
    if (a1->f0x298_32 != -1) {
        sub_1449ef600(a1); return;
    }
    a1->f0x298_32 = 50;
    sub_1449ef600(a1); return;
}

void sub_1449ecdd0(struct class_1466acda0 *a1)
{
    if (a1->f0x268_8 != 1) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_1449ecdf0(struct class_1466acda0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v13, v21;
    uint64_t v2, v16, v17, v18, v19, v22;
    struct s_1449ecdf0_32 *v3;
    struct s_1449ecdf0_33 *v6;
    struct s_145e88a80_1 *v7;
    uint128_t v9, v14, v25, v26;
    struct s_1449ecdf0_34 *v11;
    struct s_1449ecdf0_35 *v12;
    struct s_1449ecdf0_36 *v15;
    bool v20;
    void *v23, *v24;
    uint8_t local_1c8[16];
    uint8_t local_1b8[305];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 0)) {
        return 1;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1449eddd0)(a1, local_1c8,   &v6,   &v7);
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[64] = 0x104083;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint64_u *)&local_1b8[92] = 0xbf800000;
    *(uint8_t *)&local_1b8[100] = 0;
    *(v256_u *)&local_1b8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint64_u *)&local_1b8[212] = 0x42700000;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[244] = 0;
    *(v256_u *)&local_1b8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[92] = 0x40800000;
    *(uint32_u *)&local_1b8[212] = 0x42700000;
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    *(uint128_t *)&local_1b8[272] = 0;
    *(uint128_t *)&local_1b8[128] = 0;
    sub_145e88a80(((struct s_143d67490_2 *)(local_1b8)), v7);
    v8 = *(uint32_u *)&local_1b8[64];
    if (!((v8 >> 23) & 1)) {
        *(uint32_u *)&local_1b8[64] = v8 | 0x800000;
    }
    sub_1452fe1a0(local_1b8, local_1c8);
    *(uint32_u *)&local_1b8[240] = 0x1ffff;
    v9 = *(uint32_u *)&local_1b8[244];
    local_78 = 0;
    local_68 = v9;
    if ((uint8_t)sub_144fdb1a0(&local_68, &local_78) == 0) {
        *(uint32_u *)&local_1b8[244] = 0;
    }
    if (v6->f0x280_8 != 0) {
        v10 = 0x43660000;
    } else {
        v10 = 0x43020000;
    }
    *(uint32_u *)&local_1b8[212] = v10;
    v11 = (struct s_1449ecdf0_34 *)v6->f0x10_64;
    v12 = (struct s_1449ecdf0_35 *)sub_145299740(v11->f0x9c_32);
    if (v12 != NULL) {
        v13 = v12->f0x10_32;
        if (((uint8_t)v13 & 0x10) == 0) {
            v12->f0x10_32 = v13 | 0x10;
            if ((v12->f0x28_64 | v12->f0x18_64) != 0) {
                ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 4, 60.0f);
                v11 = (struct s_1449ecdf0_34 *)v6->f0x10_64;
            }
        }
    }
    v14 = *(uint128_t *)(((char *)((void *)v11)) + 80);
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            v25 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
            v26 = atan2f(v25, v14);
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v24))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 1, insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)) & 0x40c90fdb))), 0, 32), 0xbf800000);
            sub_14020d670(((struct class_1463ca1c0 *)(v6)), ((struct class_1463ca1c0 *)(v24)), 0);
            if ((v6->f0xc4_8 & 1) != 0) {
                return 0;
            }
            v6->f0x2d0_32 = *(uint32_u *)&g_14abbef40;
            return 0;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}

int32_t sub_1449ed1b0(struct class_1466acda0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x2d4_32 = v1;
    v2 = sub_144dc06d0(a1->f0x2d0_32, v1);
    if ((uint32_t)v2 >= a1->f0x2b0_32) {
        if ((a1->f0x2c8_8 & 1) != 0) {
            return 1;
        }
        if (a1->f0x268_8 != 0) {
            a1->f0x268_8 = 0;
        }
        if (a1->f0x280_8 != 0) {
            a1->f0x280_8 = 0;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v3 = 0;
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        v3 = 0;
    }
    return v3;
}

void sub_1449ed240(struct class_1466acda0 *a1)
{
    struct s_1449ed240_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ad6a0 *)((struct class_1466ad6a0 *)v10))->ctor();
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0x2d8_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1449ed2f0(struct class_1466acda0 *a1)
{
    uint64_t v1;

    if (a1->f0x268_8 != 1) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 530) != 0) {
            return 1;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    if ((a1->f0x2c8_8 & 2) != 0) {
        v1 = sub_144dc06d0(a1->f0x2d8_32, *(uint32_u *)&g_14abbef40);
        if ((float)(int64_t)(uint64_t)(uint32_t)v1 * 0.001f >= *(float_u *)&g_14a01b138) {
            return 1;
        }
    }
    return 0;
}

struct class_1466ad6a0 *class_1466ad6a0::ctor()
{
    uint64_t v1, v2, v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466ad6a0_vtbl *)((void *)&g_1466ad6a0));
    this->f0x258_32 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    this->f0x250_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x212;
    if ((*(uint8_t *)&g_14a955052 & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955050, 0x40000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550d0, 0x40000);
    }
    this->f0x25c_8 = 0;
    return this;
}

struct class_1466ad6a0 *class_1466ad6a0::vf4()
{
    struct s_1449ed410_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466ad6a0 *v10;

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
            v10 = ((struct class_1466ad6a0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466ad6a0 *)(v10))->ctor();
            *(uint8_t *)(((char *)((void *)v10)) + 604) = this->f0x25c_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466ad6a0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449ed4b0_32 *v1;

    v1 = (struct s_1449ed4b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 2) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449edda0(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449edb10(this, v1);
            }
        } else {
            if (__builtin_expect(!!(a2 != 1), 0)) {
                if (a2 != 0) {
                    return 1;
                }
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 1) {
                    return 0;
                }
                return sub_1449ed560(this, v1->f0x9c_32, v1->f0xfa_8);
            }
            if (!(a3 == 1)) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449ed5b0(this, v1);
            } else {
                sub_1449eda50(this, v1);
            }
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_1449ed560(struct class_1466ad6a0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)(a3 - 5) > 1), 0)) {
        if ((uint8_t)a3 != 1) {
            return 1;
        }
        if ((uint8_t)sub_1414dc350(a2) == 0) {
            return 1;
        }
        v1 = 2;
    } else {
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return 0;
}

void sub_1449ed5b0(struct class_1466ad6a0 *a1, struct s_1449ed5b0_1 *a2)
{
    float v1, v17;
    uint128_t v2, v3, v11, v12, v13, v14, v15, v16, v18, v19, v22;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v23, v24, v25, v26, v29;
    uint32_t v20, v28, v33;
    struct s_1449ed5b0_33 *v21;
    bool v27;
    void *v30, *v31, *v32;
    uint8_t local_1e8[305];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x54_f32;
    v2 = atan2f(v1, a2->f0x50_32);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, local_1e8);
        v3 = *(uint128_t *)local_1e8;
    }
    if ((a1->f0x25c_8 & 1) != 0) {
        v4 = *(uint64_u *)&g_14ab4e7c0;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v8 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)&g_14ab4e7c0 = v7;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = v_shuffle32x4(v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v5, (uint32_t)v6, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), insert128(__clobbered_xmm5, as_u32(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), 2.3841858e-7f, -1.0f)), 0, 32), 0, 1, 4, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 6.103702e-5f, -1.0f));
        v17 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), 0.00012207404f, 1.0f);
        a1->f0x254_f32 = v17;
        a1->f0x258_f32 = v17;
        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        a1->f0x250_f32 = v17;
        v3 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), 0x3f800000), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3);
    }
    v18 = (uint32_t)-(int32_t)(0.0f <= v1);
    *(uint32_u *)&local_1e8[40] = 0;
    *(v256_u *)&local_1e8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1e8 = (void *)&g_146714218;
    *(uint128_t *)&local_1e8[48] = 0;
    *(uint32_u *)&local_1e8[64] = 0x104083;
    *(uint128_u *)&local_1e8[72] = 0;
    *(uint32_u *)&local_1e8[88] = 0;
    *(uint64_u *)&local_1e8[92] = 0xbf800000;
    *(uint8_t *)&local_1e8[100] = 0;
    *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1e8[168] = 0;
    *(uint8_t *)&local_1e8[184] = 0;
    *(uint128_t *)&local_1e8[192] = 0;
    *(uint32_u *)&local_1e8[208] = 0;
    *(uint64_u *)&local_1e8[212] = 0x42700000;
    *(uint8_t *)&local_1e8[220] = 0;
    *(uint128_t *)&local_1e8[224] = 0;
    *(uint32_u *)&local_1e8[244] = 0;
    *(v256_u *)&local_1e8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1e8[92] = 0x40800000;
    *(uint32_u *)&local_1e8[240] = 0x1ffff;
    local_a8 = 0;
    local_98 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
        *(uint32_u *)&local_1e8[244] = 0;
    }
    v19 = ~v18 & 0x40c90fdb;
    *(uint128_t *)&local_1e8[272] = 0;
    *(uint128_t *)&local_1e8[128] = 0;
    v20 = a1->f0x1d4_32;
    local_78 = v3;
    *(uint32_u *)&local_1e8[212] = v20;
    sub_1452fe1a0(local_1e8, &local_78);
    *(uint32_u *)&local_1e8[92] = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1, 60.0f)   == 0) {
        *(uint32_u *)(((char *)(sub_144ec2d10(a2->f0x9c_32))) + 264) = 0;
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = insert128(v19, as_u32(as_f32((uint32_t)v19) + as_f32((uint32_t)v2)), 0, 32);
    v23 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == 0x1fffe) break;
        v24 = (uint64_t)(uint32_t)v23 << 2;
        v25 = (*(uint32_u *)(v21->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
        v26 = atomic_cas64((uint64_t)&v21->f0x20_64, v23, v25);
        v27 = v23 == v26;
        if (v23 == v26) {
            v28 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
            v29 = v21->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v21->f0x30_32;
            v30 = (void *)v21->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v21->f0x8_32 * (uint32_t)v23;
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v31);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v31))->ctor(((struct s_140fdecc0_1 *)(local_1e8)), 1, v22, 0xbf800000);
            v32 = ((char *)(v31)) + 320;
            v33 = *(uint32_u *)v32;
            if (!((v33 >> 23) & 1)) {
                *(uint32_u *)v32 = v33 | 0x800000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v31)), 0); return;
        }
        v23 = v27 ? v23 : v26;
    }
    __trap("bp");
}

void sub_1449eda50(struct class_1466ad6a0 *a1, struct s_1449eda50_1 *a2)
{
    float v1, v2, v3;
    uint8_t v4;
    uint64_t v5;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0) {
        *(uint32_u *)(((char *)(sub_144ec2d10(a2->f0x9c_32))) + 264) = 0;
    }
    if ((a1->f0x25c_8 & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = a1->f0x250_f32;
        if (!(v1 > 0.0f)) {
            v2 = v1;
        } else {
            v3 = v1 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x250_f32 = v3;
            v2 = v3;
        }
        v4 = 0.0f >= v2;
    } else {
        v4 = 0;
    }
    v5 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 511);
    if (__builtin_expect(!!(v4 != 0 || (uint8_t)v5 != 0), 0)) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1449edb10(struct class_1466ad6a0 *a1, struct s_1449edb10_1 *a2)
{
    int32_t v1, v9;
    float v2;
    struct s_1449edb10_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    uint128_t v13;
    struct s_1449edb10_33 *v14;
    uint8_t local_1d8[16];
    uint8_t local_1c8[305];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x50_32;
    v2 = a2->f0x54_f32;
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, local_1d8);
    *(uint32_u *)&local_1c8[40] = 0;
    *(v256_u *)&local_1c8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146714218;
    *(uint128_t *)&local_1c8[48] = 0;
    *(uint32_u *)&local_1c8[64] = 0x104083;
    *(uint128_u *)&local_1c8[72] = 0;
    *(uint32_u *)&local_1c8[88] = 0;
    *(uint64_u *)&local_1c8[92] = 0xbf800000;
    *(uint8_t *)&local_1c8[100] = 0;
    *(v256_u *)&local_1c8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1c8[168] = 0;
    *(uint8_t *)&local_1c8[184] = 0;
    *(uint128_t *)&local_1c8[192] = 0;
    *(uint32_u *)&local_1c8[208] = 0;
    *(uint64_u *)&local_1c8[212] = 0x42700000;
    *(uint8_t *)&local_1c8[220] = 0;
    *(uint128_t *)&local_1c8[224] = 0;
    *(uint32_u *)&local_1c8[244] = 0;
    *(v256_u *)&local_1c8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1c8[92] = 0x40800000;
    *(uint32_u *)&local_1c8[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0), 0)) {
        *(uint32_u *)&local_1c8[244] = 0;
    }
    *(uint128_t *)&local_1c8[272] = 0;
    *(uint128_t *)&local_1c8[128] = 0;
    *(uint32_u *)&local_1c8[212] = 0;
    sub_1452fe1a0(local_1c8, local_1d8);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1c8[92] = 0;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            v13 = atan2f(v2, v1);
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1c8)), 12, insert128(v13, as_u32(as_f32((uint32_t)v13) + as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v2) & 0x40c90fdb))), 0, 32));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
            v14 = (struct s_1449edb10_33 *)sub_145299740(a2->f0x9c_32);
            if (v14 != NULL) {
                v14->f0x22c_32 = 20;
            }
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1449edda0(struct class_1466ad6a0 *a1)
{
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 510) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1449eddd0(struct class_1466acda0 *a1, struct s_1449ede10_1 *a2)
{
    *(uint32_u *)&g_14a01b124 = 0;
    if (a1->f0x280_8 != 1) {
        *(uint32_u *)&g_14a01b120 = 20;
        sub_1449ee290(a1, a2); return;
    }
    *(uint32_u *)&g_14a01b120 = 18;
    sub_1449ede10(a1, a2, 0); return;
}

void sub_1449ede10(struct class_1466acda0 *a1, struct s_1449ede10_1 *a2, uint8_t a3)
{
    float v1, v8, v9, v10, v11, v13;
    uint64_t v2, v3, v5, v14;
    uint32_t v4;
    uint128_t v6, v7, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[32];

    if (*(uint32_u *)&g_14a01b124 >= *(uint32_u *)&g_14a01b120) {
        *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
        sub_144f412b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_68);
        v1 = *(float_u *)&local_68[24] - *(float_u *)&local_68[8];
        local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_98, a2);
        a2->f0x8_f32 = f32_fma(v1, 4.0f, a2->f0x8_f32);
    } else {
        v2 = a1->f0x2e0_64;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        a1->f0x2e0_64 = v3;
        if (__builtin_expect(!!(a3 != 0 || (v4 = (uint32_t)v3 & 0x7fffffff, (int32_t)(v4 - (uint32_t)(((uint64_t)v4 * 0x288df0cb) >> 36) * 101) < (int32_t)a1->f0x298_32)), 0)) {
            *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
            sub_144f412b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_68);
            v5 = a1->f0x2e0_64;
            v6 = *(uint128_t *)local_68;
            v7 = *(uint128_t *)&local_68[16];
            v8 = *(float_u *)&local_68[24];
            v9 = *(float_u *)&local_68[8];
            v10 = *(float_u *)&local_68[20];
            v11 = *(float_u *)&local_68[4];
            v12 = v_fsub32x4(v7, v6);
            v13 = v8 - v9;
            v14 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            a1->f0x2e0_64 = v14;
            switch ((uint64_t)((uint32_t)v14 & 0xf)) {
            case 0:
                v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v12)), 0, 32);
                v16 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
                v17 = v_shuffle32x4(v6, insert128(v16, as_u32(as_f32((uint32_t)v16) + v10), 0, 32), 0, 4, 2, 3);
                v18 = (uint128_t)as_u32(v13 + v8);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, (uint128_t)as_u32(v10), 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 3), v15, 0, 1, 2, 4);
                goto L_b16;
            case 1:
                v20 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
                v21 = v_shuffle32x4(v7, v6, 4, 1, 2, 3);
                v22 = v_shuffle32x4(v7, insert128(v20, as_u32(as_f32((uint32_t)v20) + v10), 0, 32), 0, 4, 2, 3);
                v23 = (uint128_t)as_u32(v13 + v8);
                v19 = v_shuffle32x4(v21, v21, 0, 1, 6, 4);
                goto L_b24;
            case 2:
                v19 = v_shuffle32x4(v7, v7, 0, 1, 6, 4);
                v24 = v_shuffle32x4(v12, (uint128_t)as_u32(v13), 0, 1, 4, 3);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 1, 6, 4), v19);
                goto L_b26;
            case 3:
                v26 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v12)), 0, 32);
                v17 = v_shuffle32x4(v6, (uint128_t)as_u32(v10), 0, 4, 2, 3);
                v18 = (uint128_t)as_u32(v13 + v8);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)as_u32(v11), 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 3), v26, 0, 1, 2, 4);
                goto L_b16;
            case 4:
                v27 = v_shuffle32x4(v7, v6, 0, 5, 2, 3);
                v7 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v7)), 0, 32);
                v22 = v_shuffle32x4(v7, (uint128_t)as_u32(v10), 0, 4, 2, 3);
                v23 = (uint128_t)as_u32(v13 + v8);
                v19 = v_shuffle32x4(v27, v27, 0, 1, 6, 4);
                goto L_b24;
            case 5:
                v28 = v_shuffle32x4(v7, v_fsub32x4(v6, v12), 4, 5, 2, 3);
                v29 = v_shuffle32x4(v6, (uint128_t)as_u32(v13 + v8), 0, 1, 4, 3);
                v19 = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
                goto L_b20;
            case 6:
                v23 = (uint128_t)as_u32(v13 + v8);
                v19 = v_shuffle32x4(v_shuffle32x4(v7, v_shuffle32x4(v6, (uint128_t)as_u32(v11 - as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 4, 2, 3), 4, 5, 2, 3), v6, 0, 1, 2, 4);
                goto L_b23;
            case 7:
                v23 = (uint128_t)as_u32(v13 + v8);
                v19 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v11 - as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 4, 2, 3), v7, 0, 1, 6, 4);
                v7 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v7)), 0, 32);
                goto L_b23;
            case 8:
                v30 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v12)), 0, 32);
                v31 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
                v25 = v_shuffle32x4(v_shuffle32x4(v6, insert128(v31, as_u32(as_f32((uint32_t)v31) + v10), 0, 32), 0, 4, 2, 3), v6, 0, 1, 6, 4);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v30, (uint128_t)as_u32(v10), 0, 4, 2, 3), (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v30, 0, 1, 2, 4);
                goto L_b26;
            case 9:
                v32 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
                v33 = v_shuffle32x4(v6, v_shuffle32x4(v7, insert128(v32, as_u32(as_f32((uint32_t)v32) + v10), 0, 32), 0, 4, 2, 3), 4, 5, 2, 3);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v10), 0, 4, 2, 3), (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v6, 0, 1, 2, 4);
                goto L_b25;
            case 10:
                v34 = v_shuffle32x4(v6, v_fadd32x4(v12, v7), 4, 5, 2, 3);
                v25 = v_shuffle32x4(v34, v34, 0, 1, 6, 4);
                v19 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v7, 0, 1, 2, 4);
                goto L_b26;
            case 11:
                v35 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v12)), 0, 32);
                v36 = v_shuffle32x4(v6, v7, 0, 5, 2, 3);
                v25 = v_shuffle32x4(v36, v36, 0, 1, 6, 4);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, (uint128_t)as_u32(v11), 0, 4, 2, 3), (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v35, 0, 1, 2, 4);
                goto L_b26;
            case 12:
                v37 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v7)), 0, 32);
                v38 = v_shuffle32x4(v37, (uint128_t)as_u32(v10), 0, 4, 2, 3);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v11), 0, 4, 2, 3), (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v7, 0, 1, 2, 4);
                break;
            case 13:
                v25 = v_shuffle32x4(v6, v6, 0, 1, 6, 4);
                v19 = v_fsub32x4(v25, v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 1, 6, 4), (uint128_t)as_u32(v13), 0, 1, 4, 3));
                goto L_b26;
            case 14:
                v39 = v_shuffle32x4(v6, v7, 4, 1, 2, 3);
                v25 = v_shuffle32x4(v39, v39, 0, 1, 6, 4);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)as_u32(v11 - as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 4, 2, 3), (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v6, 0, 1, 2, 4);
                goto L_b26;
            case 15:
                v37 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v7)), 0, 32);
                v38 = v_shuffle32x4(v37, (uint128_t)as_u32(v11), 0, 4, 2, 3);
                v19 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v11 - as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), 0, 4, 2, 3), (uint128_t)as_u32(v9 - v13), 0, 1, 4, 3), v7, 0, 1, 2, 4);
                break;
            default:
                __unreachable();
            }
            v33 = v_shuffle32x4(v38, (uint128_t)as_u32(v9), 0, 1, 4, 3);
            v7 = v37;
            goto L_b25;
        L_b23:
            v22 = v_shuffle32x4(v7, (uint128_t)as_u32(v11), 0, 4, 2, 3);
        L_b24:
            v33 = v_shuffle32x4(v22, v23, 0, 1, 4, 3);
        L_b25:
            v25 = v_shuffle32x4(v33, v7, 0, 1, 2, 4);
            goto L_b26;
        L_b16:
            v29 = v_shuffle32x4(v17, v18, 0, 1, 4, 3);
        L_b20:
            v25 = v_shuffle32x4(v29, v6, 0, 1, 2, 4);
        L_b26:
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) != 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0) {
                    local_78 = v25;
                    local_88 = v19;
                    if ((uint8_t)sub_1449eee80(&local_88, &local_78) != 0) {
                        *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v19, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        return;
                    }
                }
            }
            *(uint32_u *)&g_14a01b124 = *(uint32_u *)&g_14a01b124 + 1;
            sub_1449ede10(a1, a2, 1);
        } else {
            local_a8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_a8, a2);
        }
    }
    return;
}

void sub_1449ee290(struct class_1466acda0 *a1, void *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v13;
    uint32_t v4, v5, v7, v9, v10, v11;
    int32_t v6;
    struct s_1449ee290_32 *v8;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    float v26;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[200];

    for (;;) {
        *(uint64_u *)&local_c8[192] = r15;
        *(uint64_u *)&local_c8[184] = r14;
        *(uint64_u *)&local_c8[176] = rsi;
        *(uint64_u *)&local_c8[168] = rdi;
        *(uint64_u *)&local_c8[160] = rbp;
        *(uint64_u *)&local_c8[152] = rbx;
        *(uint128_t *)&local_c8[128] = xmm13;
        *(uint128_t *)&local_c8[112] = xmm12;
        *(uint128_t *)&local_c8[96] = xmm11;
        *(uint128_t *)&local_c8[80] = xmm10;
        *(uint128_t *)&local_c8[64] = xmm9;
        *(uint128_t *)&local_c8[48] = xmm8;
        *(uint128_t *)&local_c8[32] = xmm7;
        *(uint128_t *)&local_c8[16] = xmm6;
        if (*(uint32_u *)&g_14a01b124 >= *(uint32_u *)&g_14a01b120) {
            local_f8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_f8, a2);
            break;
        }
        v1 = a1->f0x2e0_64;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        a1->f0x2e0_64 = v3;
        v4 = (uint32_t)v3 & 0x7fffffff;
        v5 = (((uint64_t)v4 * 0x63e7063f) >> 36) * 41;
        v6 = ((uint8_t)v2 & 1) == 0 ? v4 - v5 + 280 : (uint32_t)(v4 + (uint64_t)-v5 + 40);
        local_108 = *(uint128_t *)(a1->f0x10_64 + 112);
        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_108, local_c8, __noarg, __noarg);
        v7 = a1->f0x1f0_32;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        v9 = v7 & 0x1ffff;
        v10 = v8->f0x30_32;
        v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        local_118 = *(uint128_t *)(((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0) + 112);
        sub_144dc3790(&local_118, &local_d8);
        v12 = local_d8;
        v13 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v14 = v_fsub32x4(*(uint128_t *)local_c8, v12);
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = (uint32_t)v16;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v21 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v16);
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v14);
        v26 = (float)v6;
        v27 = (uint128_t)as_u32(v26 * 0.017453292f);
        v28 = (uint128_t)as_u32(v26 * 0.01111111f);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v_select32x4(v_eq32x4(v36, 0), v35, v37);
        v39 = v_select32x4(v_sub32x4(0, v36), v35, v37);
        v40 = v_fmul32x4(v25, v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v41 = v_fmul32x4(v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), v25);
        v42 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
        v43 = v_fadd32x4(v41, v42);
        v44 = (uint128_t)as_u32(*(float_u *)(g_146183600 + ((uint64_t)(((uint8_t)v13 & 1) == 0) << 2)) + *(float_u *)&local_c8[8]);
        a1->f0x2e0_64 = v13;
        v45 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v42, v41), v43, 1, 0, 4, 4), v43, 0, 2, 6, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v12), v44, 0, 1, 4, 3);
        local_e8 = v45;
        if ((uint8_t)sub_1449ee6f0(a1, &local_e8) != 0) {
            *(uint128_t *)a2 = v45;
            break;
        }
        xmm6 = *(uint128_t *)&local_c8[16];
        xmm7 = *(uint128_t *)&local_c8[32];
        xmm8 = *(uint128_t *)&local_c8[48];
        xmm9 = *(uint128_t *)&local_c8[64];
        xmm10 = *(uint128_t *)&local_c8[80];
        xmm11 = *(uint128_t *)&local_c8[96];
        xmm12 = *(uint128_t *)&local_c8[112];
        xmm13 = *(uint128_t *)&local_c8[128];
        *(uint32_u *)&g_14a01b124 = *(uint32_u *)&g_14a01b124 + 1;
        r15 = *(uint64_u *)&local_c8[192];
        r14 = *(uint64_u *)&local_c8[184];
        rsi = *(uint64_u *)&local_c8[176];
        rdi = *(uint64_u *)&local_c8[168];
        rbp = *(uint64_u *)&local_c8[160];
        rbx = *(uint64_u *)&local_c8[152];
    }
    return;
}

int8_t sub_1449ee6f0(struct class_1466acda0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15, v21, v22;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v17, *v20;
    uint16_t v14;
    struct s_1449ee6f0_34 *v16, *v18;
    uint128_t v19;
    uint8_t v23;
    uint128_t local_1128;
    uint128_t local_1118;
    uint8_t local_1108[32];
    uint8_t local_10e8[40];
    uint8_t local_10c0[8];
    uint8_t local_10b8[2032];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    __chkstk();
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_10e8)));
    if (*(uint8_t *)(*(uint64_u *)local_10e8 + 30) != 3) {
        memcpy(local_8b8, local_10e8, 1280);
    } else {
        v1 = *(uint32_u *)&local_10e8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_10e8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_10c0, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_10b8[1016];
        v4 = *(v256_u *)&local_10b8[1093];
        v5 = *(v256_u *)&local_10b8[1080];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_10b8[1048];
        v6 = *(v256_u *)&local_10b8[1136];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_10b8[1168];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_10b8[1200];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[64] = v8;
    }
    *(ptr_u *)local_10e8 = local_10b8;
    *(uint128_u *)&local_10e8[8] = 0;
    *(uint64_u *)&local_10e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10e8[32] = 0;
    *(uint8_t *)&local_10e8[36] = 0;
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)&local_418[376] = local_10e8;
    *(v256_u *)&local_10b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[40] = 0xffff;
    *(v256_u *)&local_10b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[104] = 0xffff;
    *(v256_u *)&local_10b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[168] = 0xffff;
    *(v256_u *)&local_10b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[232] = 0xffff;
    *(v256_u *)&local_10b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[296] = 0xffff;
    *(v256_u *)&local_10b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[360] = 0xffff;
    *(v256_u *)&local_10b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[424] = 0xffff;
    *(v256_u *)&local_10b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[488] = 0xffff;
    *(v256_u *)&local_10b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[552] = 0xffff;
    *(v256_u *)&local_10b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[616] = 0xffff;
    *(v256_u *)&local_10b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[680] = 0xffff;
    *(v256_u *)&local_10b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[744] = 0xffff;
    *(v256_u *)&local_10b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[808] = 0xffff;
    *(v256_u *)&local_10b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[872] = 0xffff;
    *(v256_u *)&local_10b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[936] = 0xffff;
    *(v256_u *)&local_10b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1000] = 0xffff;
    *(v256_u *)&local_10b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1064] = 0xffff;
    *(v256_u *)&local_10b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1128] = 0xffff;
    *(v256_u *)&local_10b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1192] = 0xffff;
    *(v256_u *)&local_10b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1256] = 0xffff;
    *(v256_u *)&local_10b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1320] = 0xffff;
    *(v256_u *)&local_10b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1384] = 0xffff;
    *(v256_u *)&local_10b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1448] = 0xffff;
    *(v256_u *)&local_10b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1512] = 0xffff;
    *(v256_u *)&local_10b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1576] = 0xffff;
    *(v256_u *)&local_10b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1640] = 0xffff;
    *(v256_u *)&local_10b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1704] = 0xffff;
    *(v256_u *)&local_10b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1768] = 0xffff;
    *(v256_u *)&local_10b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1832] = 0xffff;
    *(v256_u *)&local_10b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1896] = 0xffff;
    *(v256_u *)&local_10b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[1960] = 0xffff;
    *(v256_u *)&local_10b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10b8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10e8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10e8[24], 255);
        *(uint16_u *)&local_10e8[30] = 0;
        *(uint32_u *)&local_10e8[32] = 0;
        v9 = *(ptr_u *)local_10e8;
        if (v9 == NULL) goto L_b18;
        memset(v9, 0, (uint32_t)*(uint16_u *)&local_10e8[28] << 6);
        if (*(uint16_u *)&local_10e8[28] != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)local_10e8 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&local_10e8[28]);
        }
    }
    v13 = *(uint64_u *)local_10e8;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v14 = *(uint16_u *)&local_10e8[28];
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_1449ee6f0_34 *)sub_144f97130(v15);
        if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        *(ptr_u *)local_10e8 = v16;
        sub_144ec6670();
        *(uint8_t *)&local_10e8[36] = 1;
        v13 = *(uint64_u *)local_10e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v13)), *(uint16_u *)&local_10e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_10e8;
    v19 = *(uint128_t *)a2;
    local_1128 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_1128, local_1108);
    v20 = (void *)sub_144febb80(local_8b8);
    *(uint128_t *)&local_1108[16] = v19;
    local_1118 = u128(0x40a0000040a00000, 0x40a0000040a00000);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v20, local_1108, &local_1118, 0);
    *(uint64_u *)&local_890[1096] = 4;
    v21 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_10e8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v22 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v22 && v22 != 0), 1)) {
        sub_144d9c130(v22);
    }
    v23 = (uint8_t)v21 ^ 1;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v23;
}

int8_t sub_1449eee80(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15, v22, v23;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v17, *v21;
    uint16_t v14;
    struct s_1449eee80_34 *v16, *v18;
    uint128_t v19, v20;
    uint8_t v24;
    uint128_t local_1118;
    uint128_t local_1108;
    uint8_t local_10f8[40];
    uint8_t local_10d0[8];
    uint8_t local_10c8[2032];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    __chkstk();
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_14010a590(((struct s_14010a590_0 *)(local_10f8)));
    if (*(uint8_t *)(*(uint64_u *)local_10f8 + 30) != 3) {
        memcpy(local_8c8, local_10f8, 1312);
    } else {
        v1 = *(uint32_u *)&local_10f8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_10f8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_10d0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_10c8[1048];
        v4 = *(v256_u *)&local_10c8[1080];
        v5 = *(v256_u *)&local_10c8[1016];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_10c8[1093];
        *(v256_u *)&local_8a0[1088] = v4;
        *(v256_u *)&local_8a0[1056] = v3;
        v6 = *(v256_u *)&local_10c8[1136];
        v7 = *(v256_u *)&local_10c8[1168];
        *(v256_u *)&local_8a0[1024] = v5;
        *(v256_u *)local_428 = v6;
        *(v256_u *)&local_428[32] = v7;
        v8 = *(v256_u *)&local_10c8[1232];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_10c8[1200];
        *(v256_u *)&local_428[96] = v8;
    }
    *(ptr_u *)local_10f8 = local_10c8;
    *(uint128_u *)&local_10f8[8] = 0;
    *(uint64_u *)&local_10f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10f8[32] = 0;
    *(uint8_t *)&local_10f8[36] = 0;
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = local_10f8;
    *(v256_u *)&local_10c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[40] = 0xffff;
    *(v256_u *)&local_10c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[104] = 0xffff;
    *(v256_u *)&local_10c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[168] = 0xffff;
    *(v256_u *)&local_10c8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[232] = 0xffff;
    *(v256_u *)&local_10c8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[296] = 0xffff;
    *(v256_u *)&local_10c8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[360] = 0xffff;
    *(v256_u *)&local_10c8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[424] = 0xffff;
    *(v256_u *)&local_10c8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[488] = 0xffff;
    *(v256_u *)&local_10c8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[552] = 0xffff;
    *(v256_u *)&local_10c8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[616] = 0xffff;
    *(v256_u *)&local_10c8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[680] = 0xffff;
    *(v256_u *)&local_10c8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[744] = 0xffff;
    *(v256_u *)&local_10c8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[808] = 0xffff;
    *(v256_u *)&local_10c8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[872] = 0xffff;
    *(v256_u *)&local_10c8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[936] = 0xffff;
    *(v256_u *)&local_10c8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1000] = 0xffff;
    *(v256_u *)&local_10c8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1064] = 0xffff;
    *(v256_u *)&local_10c8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1128] = 0xffff;
    *(v256_u *)&local_10c8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1192] = 0xffff;
    *(v256_u *)&local_10c8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1256] = 0xffff;
    *(v256_u *)&local_10c8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1320] = 0xffff;
    *(v256_u *)&local_10c8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1384] = 0xffff;
    *(v256_u *)&local_10c8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1448] = 0xffff;
    *(v256_u *)&local_10c8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1512] = 0xffff;
    *(v256_u *)&local_10c8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1576] = 0xffff;
    *(v256_u *)&local_10c8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1640] = 0xffff;
    *(v256_u *)&local_10c8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1704] = 0xffff;
    *(v256_u *)&local_10c8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1768] = 0xffff;
    *(v256_u *)&local_10c8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1832] = 0xffff;
    *(v256_u *)&local_10c8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1896] = 0xffff;
    *(v256_u *)&local_10c8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1960] = 0xffff;
    *(v256_u *)&local_10c8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10f8[32] == 3), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)&local_10f8[24], 255);
        *(uint16_u *)&local_10f8[30] = 0;
        *(uint32_u *)&local_10f8[32] = 0;
        v9 = *(ptr_u *)local_10f8;
        if (v9 == NULL) goto L_b18;
        memset(v9, 0, (uint32_t)*(uint16_u *)&local_10f8[28] << 6);
        if (*(uint16_u *)&local_10f8[28] != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = *(uint64_u *)local_10f8 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < *(uint16_u *)&local_10f8[28]);
        }
    }
    v13 = *(uint64_u *)local_10f8;
    if (__builtin_expect(!!(v13 == 0), 0)) {
    L_b18:
        sub_144ec6720();
        v14 = *(uint16_u *)&local_10f8[28];
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_1449eee80_34 *)sub_144f97130(v15);
        if (__builtin_expect(!!(v14 != 0 && v16 != NULL), 1)) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        *(ptr_u *)local_10f8 = v16;
        sub_144ec6670();
        *(uint8_t *)&local_10f8[36] = 1;
        v13 = *(uint64_u *)local_10f8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v13)), *(uint16_u *)&local_10f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_10f8;
    v19 = *(uint128_t *)a2;
    v20 = *(uint128_t *)a1;
    v21 = (void *)sub_144febb80(local_8c8);
    local_1108 = v19;
    local_1118 = v20;
    ((void (*)(FD_ANYARGS))sub_141554400)(v21, &local_1118, &local_1108, 0);
    *(uint64_u *)&local_8a0[1096] = 68;
    v22 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v23 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v23 && v23 != 0), 1)) {
        sub_144d9c130(v23);
    }
    v24 = (uint8_t)v22 ^ 1;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v24;
}

void sub_1449ef600(struct class_1466acda0 *a1)
{
    void *v1, *v2, *v5, *v8, *v11;
    struct s_14542dfb0_0 *v3;
    uint16_t v4, v7, v10;
    struct s_14542dfb0_0 *v6;
    struct s_14542dfb0_0 *v9;

    if (a1->f0x310_64 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 744;
    v2 = ((char *)((void *)a1)) + 592;
    sub_14104b4b0(((struct class_1466dff70 *)(v1)), ((struct s_1400016d0_33 *)(sub_144eb3750(*(uint32_u *)(a1->f0x10_64 + 156)))), v2, 3);
    if (a1->f0x300_64 == 0) {
        return;
    }
    v3 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
    if (v3 != NULL) {
        v5 = (void *)a1->f0x2f0_64;
        v4 = a1->f0x2f8_16;
        a1->f0x2f8_16 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = 259;
        sub_1453b9a10(v3, 259, a1->f0x300_64);
    }
    if (a1->f0x300_64 == 0) {
        return;
    }
    v6 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
    if (v6 != NULL) {
        v8 = (void *)a1->f0x2f0_64;
        v7 = a1->f0x2f8_16;
        a1->f0x2f8_16 = v7 + 1;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)v7 << 2)) = 260;
        sub_1453b9a10(v6, 260, a1->f0x300_64);
    }
    if (a1->f0x300_64 != 0) {
        v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v1)));
        if (v9 != NULL) {
            v11 = (void *)a1->f0x2f0_64;
            v10 = a1->f0x2f8_16;
            a1->f0x2f8_16 = v10 + 1;
            *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 261;
            sub_1453b9a10(v9, 261, a1->f0x300_64); return;
        }
    }
    return;
}

struct class_1466acda0 *class_1466acda0::ctor_2()
{
    void *v1, *v2;
    uint64_t v3, v4, v5;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 592;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    v2 = ((char *)((void *)this)) + 736;
    this->vt = ((struct class_1466acda0_vtbl *)((void *)&g_1466acda0));
    *(ptr_u *)v1 = (void *)&g_1466ad210;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_32 = 0xffffffff;
    this->f0x2d0_64 = 0;
    this->f0x2d8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_8 = 0;
    sub_144e523e0(v2, 1);
    this->f0x2f0_64 = 0;
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    this->f0x2e8_64 = (uint64_t)&g_1466cc4f8;
    this->f0x310_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x217;
    if (*(int8_t *)&g_14a955052 >= 0) {
        v3 = atomic_or64((uint64_t)&g_14a955050, 0x800000);
    }
    if (*(int8_t *)&g_14a9550d2 >= 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550d0, 0x800000);
    }
    v5 = rand();
    sub_144e52400(v2, (uint32_t)v5);
    if (this->f0x2c8_8 != 0) {
        this->f0x2c8_8 = 0;
    }
    return this;
}

struct class_1466b7690 *class_1466b7690::vf4()
{
    struct s_1449ef890_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b7690 *v10;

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
            v10 = ((struct class_1466b7690 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b7690 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466b7690::vf27(int32_t a2, uint32_t a3)
{
    struct s_1449ef930_32 *v1;

    v1 = (struct s_1449ef930_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (!(a2 == 1)) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449efb30(this, v1->f0x9c_32);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_1449ef9f0(this);
            }
        } else {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_1449efb40(this, v1->f0xfa_8);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
        }
        return 0;
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466b7690__vf139(uint64_t a1, struct s_1449ef9c0_1 *a2)
{
    struct s_14524fbe0_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_14524fbe0_0 *)sub_144fe39f0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_14524fbe0(v1, 1); return;
        }
    }
    return;
}

void sub_1449ef9f0(struct class_1466b7690 *a1)
{
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint32_u *)&local_158[64] = a1->f0x140_32;
    *(uint128_t *)&local_158[48] = 0;
    *(uint128_u *)&local_158[72] = 0;
    *(uint32_u *)&local_158[88] = 0;
    *(uint32_u *)&local_158[92] = a1->f0x15c_32;
    *(uint32_u *)&local_158[96] = 0;
    *(uint8_t *)&local_158[100] = 0;
    *(uint128_t *)&local_158[112] = 0;
    *(uint128_t *)&local_158[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_158[144] = 0;
    *(uint8_t *)&local_158[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_158[168] = 0;
    *(uint8_t *)&local_158[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_158[208] = 0;
    *(uint128_t *)&local_158[192] = 0;
    *(uint32_u *)&local_158[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    sub_1449efbb0(((struct class_146714218 *)(local_158)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(local_158)), 0))), 0);
    return;
}

void sub_1449efb30(struct class_1466b7690 *a1, uint32_t a2)
{
    sub_1449efb70(a1, a2); return;
}

int32_t sub_1449efb40(struct class_1466b7690 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((uint8_t)(a2 - 9) < 3) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519);
    }
    return v1;
}

void sub_1449efb70(struct class_1466b7690 *a1, uint32_t a2)
{
    struct s_1449efb70_32 *v1;

    v1 = (struct s_1449efb70_32 *)sub_144e24670(a2);
    if (v1 == NULL || (int8_t)v1->f0x3020_8 < 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    return;
}

void sub_1449efbb0(struct class_146714218 *a1)
{
    uint32_t v1;

    a1->f0x5c_32 = 0;
    v1 = a1->f0x40_32;
    if ((int8_t)v1 <= -1) {
        a1->f0x40_32 = v1 & 0xffffff7f;
    }
    return;
}

struct class_1466aa4b0 *class_1466aa4b0::vf4()
{
    struct s_1449efbd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466aa4b0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466aa4b0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466aa4b0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x260_32, this->f0x298_8, this->f0x27c_32, this->f0x2a0_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449efcb0(struct class_1466aa4b0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    struct s_1449efcb0_32 *v4;
    uint8_t v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    void *v13, *v14;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[305];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    local_198 = *(uint128_t *)(((char *)((void *)a1)) + 704);
    local_188 = v2;
    local_1a8 = v1;
    sub_1449f0140(&local_188, &local_198, ((struct s_14005d3e0_0 *)(local_178)), &local_1a8);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    sub_1452fe1a0(local_168, local_178);
    *(uint32_u *)&local_168[240] = 0x1ffff;
    v3 = *(uint32_u *)&local_168[244];
    local_1c8 = 0;
    local_1b8 = v3;
    if ((uint8_t)sub_144fdb1a0(&local_1b8, &local_1c8) == 0) {
        *(uint32_u *)&local_168[244] = 0;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_168[212] = 0x41080000;
    v5 = a1->f0x298_8;
    v6 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v4->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v12 = v4->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v4->f0x30_32;
            v13 = (void *)v4->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v4->f0x8_32 * (uint32_t)v6;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v14);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_168)), (uint16_t)((uint32_t)v5 << 3), a1->f0x27c_32);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
            return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_1449eff10(struct class_1466aa4b0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v15;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    local_98 = v1;
    sub_144dc3790(&local_98, &local_68);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 704);
    local_a8 = v1;
    v4 = local_68;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v2), v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rcpps(v10);
    v12 = v_fmuladd32x4(v5, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    sub_144dc3790(&local_a8, &local_78);
    v13 = v_fsub32x4(v12, local_78);
    v14 = v_fmul32x4(v13, v13);
    if (!(12.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        v15 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(((v15 == NULL) | (a1->f0x68_32 == 0)) != 1), 0)) {
            local_c8 = v3;
            local_b8 = v2;
            local_d8 = v12;
            sub_1449f00d0(&local_b8, &local_c8, ((struct s_14005d3e0_0 *)(local_88)), &local_d8);
            sub_1452fe170(v15, local_88);
            return;
        }
    }
    a1->f0x2d0_8 = a1->f0x2d0_8 | 1;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1449f00d0(void *a1, void *a2, struct s_145a6e670_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a3 = v_fadd32x4(v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmul32x4(v1, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), *(uint128_u *)a4);
    sub_145a6e670(a3); return;
}

void sub_1449f0140(void *a1, void *a2, struct s_145a6e670_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)a4;
    sub_144dc3790(&local_68, &local_58);
    v3 = v_fsub32x4(v2, v1);
    v4 = local_58;
    local_88 = v2;
    local_78 = v1;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v1), v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rcpps(v7);
    local_98 = v_fmuladd32x4(v3, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v7) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1);
    sub_1449f00d0(&local_78, &local_88, a3, &local_98);
    return;
}

struct class_1466ae8a0 *class_1466ae8a0::ctor(void *a2, void *a3, float a4)
{
    uint128_t v1, v2;
    uint64_t v3, v4;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466ae8a0_vtbl *)((void *)&g_1466ae8a0));
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = v1;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = v2;
    this->f0x2a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    this->f0x2d0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0x2d4_32 = as_u32(a4);
    this->f0x2d8_32 = 0;
    this->f0x2dc_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x210;
    if ((*(uint8_t *)&g_14a955052 & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955050, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550d0, 0x10000);
    }
    return this;
}

struct class_1466aed10 *class_1466aed10::ctor(struct class_146714218 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(a2)));
    this->vt = ((struct class_1466aed10_vtbl *)((void *)&g_1466aed10));
    this->f0x250_32 = 0;
    this->f0x254_8 = 0;
    this->f0x258_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x211;
    if ((*(uint8_t *)&g_14a955052 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x20000);
    }
    if ((*(uint8_t *)&g_14a9550d2 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x20000);
    }
    return this;
}

struct class_1466aed10 *class_1466aed10__vf4(void)
{
    struct s_1449f03a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466aed10 *v10;
    uint8_t local_178[305];
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466aed10 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint32_u *)&local_178[40] = 0;
            *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_178 = (void *)&g_146714218;
            *(uint128_t *)&local_178[48] = 0;
            *(uint32_u *)&local_178[64] = 0x104083;
            *(uint128_u *)&local_178[72] = 0;
            *(uint32_u *)&local_178[88] = 0;
            *(uint64_u *)&local_178[92] = 0xbf800000;
            *(uint8_t *)&local_178[100] = 0;
            *(v256_u *)&local_178[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_178[168] = 0;
            *(uint8_t *)&local_178[184] = 0;
            *(uint128_t *)&local_178[192] = 0;
            *(uint32_u *)&local_178[208] = 0;
            *(uint64_u *)&local_178[212] = 0x42700000;
            *(uint8_t *)&local_178[220] = 0;
            *(uint128_t *)&local_178[224] = 0;
            *(uint32_u *)&local_178[244] = 0;
            *(v256_u *)&local_178[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_178[92] = 0x40800000;
            *(uint32_u *)&local_178[212] = 0x42700000;
            *(uint32_u *)&local_178[240] = 0x1ffff;
            local_38 = 0;
            local_28 = 0;
            if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0), 0)) {
                *(uint32_u *)&local_178[244] = 0;
            }
            *(uint128_t *)&local_178[272] = 0;
            *(uint128_t *)&local_178[128] = 0;
            ((struct class_1466aed10 *)(v10))->ctor(((struct class_146714218 *)(local_178)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
