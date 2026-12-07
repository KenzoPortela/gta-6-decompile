#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140523030.h"
#include "americas/src/sub_story/game/audio/audio_1405b67e0.h"
#include "americas/src/sub_story/game/peds/peds_14061bbb0.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/network/network_1406c9ab0.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_1407a2820.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a50.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408628f0.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/scene/scene_14097a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ad240.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/system/system_140c4b8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/physics/physics_140e4b750.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/system/system_140ef85b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/script/script_141073360.h"
#include "americas/src/sub_story/game/renderer/renderer_141116b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14111c540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134db0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fcf00.h"
#include "americas/src/sub_story/game/renderer/renderer_14122d9c0.h"
#include "americas/src/sub_story/game/network/network_1412316b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a4a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1413bd300.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa060.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141749f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14197e000.h"
#include "americas/src/sub_story/game/audio/audio_1419ec470.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd980.h"
#include "americas/src/sub_story/game/renderer/renderer_141e363c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/network/network_14200d8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0fd0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7960.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8500.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/network/network_1429880e0.h"
#include "americas/src/sub_story/game/network/network_142988520.h"
#include "americas/src/sub_story/game/network/network_1429885c0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/script/script_142b06f90.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/renderer/renderer_143283bc0.h"
#include "americas/src/sub_story/game/physics/physics_143283f80.h"
#include "americas/src/sub_story/game/renderer/renderer_143285160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/physics/physics_144ec7c70.h"
#include "americas/src/sub_story/game/audio/audio_144f1de40.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_144fce600.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefe40.h"
#include "americas/src/sub_story/game/task/ai_144ff7420.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_145098590.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525bff0.h"
#include "americas/src/sub_story/game/physics/physics_14525c170.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453cd440.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/physics/physics_145517230.h"
#include "americas/src/sub_story/game/physics/physics_1455bc7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8940.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/renderer/renderer_145766970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/network/network_145912cc0.h"
#include "americas/src/sub_story/game/task/ai_145a92860.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf820.h"
#include "americas/src/sub_story/game/renderer/renderer_145d43460.h"
#include "americas/src/sub_story/game/renderer/renderer_145d43620.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed7d50.h"

void sub_143285830(struct s_143285830_0 *a1)
{
    struct s_14236ed60_0 *v1;

    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x28_64)));
    sub_1406b9a20(((struct class_1461ecda0 *)(a1->f0x30_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x20_64)));
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x18_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x10_64)));
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x40_64)));
    sub_1406b9a20(((struct class_1461ecda0 *)(a1->f0x48_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x38_64)));
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x58_64)));
    sub_1406b9a20(((struct class_1461ecda0 *)(a1->f0x60_64)));
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x50_64)));
    *(v256_u *)&a1->f0x48_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x10_64 = v256(0, 0, 0, 0);
    v1 = (struct s_14236ed60_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_14236ed60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    a1->f0xb0_64 = 0;
    a1->f0x0_64 = 0;
    return;
}

void sub_1432858f0(void)
{
    *(uint64_u *)&g_148d7aad0 = 0;
    return;
}

void sub_143285900(void *a1, struct s_143285900_1 *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103,
        v104, v105, v106, v107, v108, v109;
    void *v4, *v6, *v8;
    int32_t v60, v76, v88, v100;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a1;
    v4 = ((char *)(a1)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)(a1)) + 32;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)(a1)) + 48;
    v9 = *(uint128_t *)v8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    v11 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v5, v3), v_fadd32x4(v7, v9)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v12 = v_fsub32x4(v9, v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = (uint128_t)as_u32(a4);
    v18 = v_fmul32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    v19 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v20 = v_fsub32x4(v5, v11);
    v21 = v_fmuladd32x4(v_fmul32x4(v12, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v18);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fmul32x4(v_fmul32x4(v21, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
    v27 = v_fsub32x4(v7, v11);
    v28 = v_fsub32x4(v3, v11);
    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v27, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v18);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v_fmul32x4(v19, v33), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    v39 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = rsqrtps(v43);
    v46 = rsqrtps(v44);
    v47 = v_fmuladd32x4(v_fmul32x4(v20, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v18);
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v_fmul32x4(v47, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
    v53 = v_fmuladd32x4(v_fmul32x4(v28, v10), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v18);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = *(uint128_t *)v4;
    v59 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 1024);
    v60 = a2->f0x5780_32;
    v61 = v_fmul32x4(v_fmul32x4(v19, v53), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v59);
    a2->f0x5780_32 = v60 + 1;
    v64 = *(uint128_t *)a1;
    v65 = v_fsub32x4(v58, v64);
    v66 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7)), v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_shuffle32x4(v61, v61, 2, 0, 5, 7)));
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
    v72 = v_shuffle32x4(v_fmul32x4(v71, v_fsub32x4(v64, v63)), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v60 << 4)) = v_shuffle32x4(v71, v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v74 = *(uint128_t *)v4;
    v75 = *(uint128_t *)v6;
    v76 = a2->f0x5780_32;
    a2->f0x5780_32 = v76 + 1;
    v77 = v_fsub32x4(v75, v74);
    v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_shuffle32x4(v52, v52, 2, 0, 5, 7)));
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
    v84 = v_shuffle32x4(v_fmul32x4(v83, v_fsub32x4(v74, v63)), 0, 0, 1, 2, 7);
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v76 << 4)) = v_shuffle32x4(v83, v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v86 = *(uint128_t *)v6;
    v87 = *(uint128_t *)v8;
    v88 = a2->f0x5780_32;
    a2->f0x5780_32 = v88 + 1;
    v89 = v_fsub32x4(v87, v86);
    v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7)), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = rsqrtps(v93);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94), v90);
    v96 = v_shuffle32x4(v_fmul32x4(v95, v_fsub32x4(v86, v63)), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v88 << 4)) = v_shuffle32x4(v95, v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    v98 = *(uint128_t *)a1;
    v99 = *(uint128_t *)v8;
    v100 = a2->f0x5780_32;
    a2->f0x5780_32 = v100 + 1;
    v101 = v_fsub32x4(v98, v99);
    v102 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7)), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_shuffle32x4(v101, v101, 1, 2, 4, 7)));
    v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    v106 = rsqrtps(v105);
    v107 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v102);
    v108 = v_shuffle32x4(v_fmul32x4(v107, v_fsub32x4(v99, v63)), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v100 << 4)) = v_shuffle32x4(v107, v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
    return;
}

void sub_143285e30(void *a1)
{
    uint64_t v1;
    v256_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = (int64_t)(int32_t)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) ^ *(uint32_u *)&g_148527a90) * 13152;
    v2 = *(v256_u *)(g_1484e27d0 + v1);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(g_1484e27e0 + v1);
    *(v256_u *)a1 = v2;
    return;
}

void sub_143285ec0(void)
{
    sub_143257c20(); return;
}

uint64_t sub_143285ed0(void)
{
    return sub_14504c1b0();
}

void sub_143285ee0(uint32_t a1)
{
    if (a1 == 32) {
        sub_143285f20(32); return;
    }
    if (a1 == 2) {
        sub_143285f20(2);
        sub_1432860d0();
        sub_145d43460();
        *(uint8_t *)&g_1484db788 = 1;
    }
    return;
}

void sub_143285f20(uint32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_e8[16];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c6[14];
    uint128_t local_b8;
    uint8_t local_a8[37];
    uint8_t local_80[37];

    if (a1 == 2) {
        local_cc = 0xffff00ff;
        *(ptr_u *)local_80 = &local_cc;
        *(uint64_u *)&local_80[8] = 4;
        *(uint128_t *)local_a8 = 0;
        *(uint128_u *)&local_80[16] = 0;
        *(uint64_u *)&local_80[29] = 0;
        sub_14501f4a0(((struct s_1403441f0_0 *)(&local_b8)), 28, 1, 1, 1, 0, 255, 1, 1);
        *(uint128_u *)local_e8 = 0;
        v1 = sub_145204e60(0, ((struct s_140164db0_1 *)(&local_b8)), 0, 2, ((uint64_t)(local_80)), 8, 0, ((uint64_t)(local_a8)), *(uint64_u *)local_e8, __unset(stack_50));
        *(uint64_u *)&g_14999e4b0 = v1;
        v2 = *(uint64_u *)&g_14a958678;
        local_b8 = 0;
        *(ptr_u *)local_a8 = &local_d0;
        local_d0 = 0x80e6e6;
        *(uint64_u *)&local_a8[8] = 4;
        *(uint128_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[29] = 0;
        *(uint64_u *)&g_14999e4b8 = v2;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c6)), 28, 1, 1, 1, 0, 255, 1, 1);
        *(uint128_u *)local_e8 = 0;
        *(uint64_u *)&g_14999e4c0 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c6)), 0, 2, ((uint64_t)(local_a8)), 8, 0, ((uint64_t)(&local_b8)), *(uint64_u *)local_e8, __unset(stack_50));
        *(uint16_u *)&g_14999b440 = 257;
        *(uint16_u *)&g_14999e4d0 = (uint16_t)sub_1408e8930(0x922c726e, 0);
    }
    return;
}

void sub_1432860d0(void)
{
    struct s_1432860d0_32 *v1;
    uint16_t v2, v8, v9;
    struct class_1461e0498 *v3;
    struct s_1432860d0_33 *v4;
    struct s_141647630_2 *v5;
    uint8_t v6, v10;
    struct s_141d40f90_0 *v7;
    struct s_1432860d0_34 *v11;
    uint64_t v12;
    uint8_t local_98[37];
    uint64_t local_70;
    uint8_t local_66[14];
    uint8_t local_58[32];

    v1 = (struct s_1432860d0_32 *)sub_141adcc20(((void *)("terrain_virtual_texture")), 0);
    *(ptr_u *)&g_1487b3330 = v1;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_1487b3338 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0x86023e32);
    *(uint8_t *)&g_1487b3339 = (uint8_t)sub_144f28cd0(((void *)(v1->f0xc80_64)), v2, 0xf435a83b);
    *(uint16_u *)&g_1487b333a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xfc4cc2ef, 0, 59);
    *(uint16_u *)&g_1487b333c = (uint16_t)sub_1408e8930(0x5ca7cb60, 0);
    *(uint16_u *)&g_1487b333e = (uint16_t)sub_1408e8930(0xfe9d6abc, 0);
    *(uint16_u *)&g_1487b3340 = (uint16_t)sub_1408e8930(0xe50abbc8, 0);
    *(uint16_u *)&g_1487b3342 = (uint16_t)sub_1408e8930(0xedcc45fe, 1);
    *(uint16_u *)&g_1487b3344 = (uint16_t)sub_1408e8930(0xeb784bde, 1);
    *(uint16_u *)&g_1487b3346 = (uint16_t)sub_1408e8930(0xbbd56a52, 1);
    *(uint16_u *)&g_1487b3348 = (uint16_t)sub_1408e8930(0xe2240c86, 3);
    ((void (*)(FD_ANYARGS))sub_145d43620)(134);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 42, 240, 135, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_66[13] = *(uint8_t *)&local_66[13] | 0x10;
    v3 = ((struct class_1461e0498 *)(*(ptr_u *)&g_1487b2ae0));
    *(uint128_t *)local_58 = 0;
    local_70 = 0;
    v4 = (struct s_1432860d0_33 *)sub_141647940(0, &local_70, v3, ((struct s_140164db0_1 *)(local_66)), ((uint64_t)(local_58)), 0, 136, 0);
    if (v4 != NULL) {
        v5 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1487b2ae8));
        *(uint64_u *)local_98 = 2;
        *(uint64_u *)&local_98[8] = 15;
        *(uint32_u *)&local_98[16] = 4095;
        *(uint64_u *)&local_98[20] = 0;
        v6 = v4->f0x13_8;
        if ((v6 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v6 & 0x3f)) & 1) || v6 == 118) {
            *(uint8_t *)&local_98[24] = 1;
        }
        *(uint64_u *)&g_1487b2ae8 = sub_141647200(v4, ((struct s_140f7d260_1 *)(local_98)), v5);
    }
    *(ptr_u *)&g_1487b2ae0 = v4;
    memset(&g_1487b2b08, 0, 2048);
    *(ptr_u *)local_98 = (void *)&g_1487b2b08;
    *(uint64_u *)&local_98[8] = 2048;
    *(uint128_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[29] = 0;
    v7 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v7);
    *(ptr_u *)&g_1487b2af0 = v7;
    *(v256_u *)(((char *)((void *)v7)) + 88) = v256(0, 0, 0, 0);
    sub_141d40f90(v7, 2, 512, 4, 2, ((uint64_t)(local_98)), 2, 45, 0, 0);
    v9 = *(uint16_u *)&g_149c3d7e8;
    v8 = *(uint16_u *)&g_149dd6f40;
    v10 = *(uint8_t *)&g_14a9583d8;
    sub_14140f340(((struct s_14140f340_0 *)(local_58)));
    v11 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_1487b3330));
    *(uint16_u *)&local_58[18] = v8;
    *(uint8_t *)&local_58[20] = v10;
    *(uint16_u *)&local_58[16] = v9;
    *(uint32_u *)&local_58[26] = 0;
    *(uint16_u *)&local_58[30] = 0;
    *(uint16_u *)&local_58[23] = 7196;
    *(uint8_t *)&local_58[25] = 28;
    v12 = *(uint64_u *)&g_149dd6f38;
    *(uint64_u *)local_58 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1487b3338 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_58[8] = v12;
    *(uint8_t *)&local_58[22] = 17;
    *(uint64_u *)&g_1487b3350 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_58)));
    sub_143286430();
    *(uint32_u *)&g_1487b3318 = 5;
    *(uint8_t *)&g_1487ba1a1 = 1;
    return;
}

void sub_143286430(void)
{
    struct s_140cc26b0_3 *v1;
    uint64_t v2, v6, v7, v9, v10, v11, v15, v16, v17, v18;
    uint16_t v3, v4;
    struct s_143286430_32 *v5;
    uint32_t v8;
    struct s_143286430_36 *v12;
    struct s_143286430_35 *v13;
    struct s_143286430_37 *v14;
    uint64_t local_80;
    uint8_t local_76[4];
    uint128_t local_68;
    uint8_t local_50[12];

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 28, 1320, 1320, 1, 0, 255, 1, 1);
    v1 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_1487b2a90));
    local_68 = u128(0x3f8000003f800000, 0x3f800000);
    *(uint64_u *)&g_1487b2a90 = ((uint64_u)(sub_140cc24a0(0x230022, 0, v1, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 0, 0, 1, 0)));
    *(uint64_u *)&g_1487b2a98 = ((uint64_u)(sub_140cc24a0(0x230022, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1487b2a98)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 0, 0, 1, 0)));
    v2 = ((uint64_t)(sub_140cc24a0(0x230022, 0, ((struct s_14047c8a0_0 *)(*(uint64_u *)&g_1487b2aa0)), ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(&local_68)), 0, 0, 1, 0)));
    v3 = *(uint16_u *)&local_76[2];
    v4 = *(uint16_u *)local_76;
    *(uint64_u *)&g_1487b2aa0 = v2;
    local_80 = 0;
    sub_1429880e0(v4, v3, 0, 1, 34, 35, ((uint64_t)(&g_1487b2ac8)), ((uint64_t)(&local_80)), ((uint64_t)(&local_80)), ((uint64_t)(&g_1487b2ad0)));
    v5 = (struct s_143286430_32 *)sub_144f97130(96);
    sub_14501f4a0(v5, 0, 0, 0, 1, 0, 255, 1, 1);
    *(ptr_u *)&g_1487b2ac0 = v5;
    v5->f0x10_32 = 0;
    v6 = local_80;
    v7 = *(uint64_u *)&g_1487b2ad8;
    v8 = *(uint32_u *)&g_1487b2ad4;
    *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v5)) + 36) = v256(0, 0, 0, 0);
    v5->f0x58_16 = 0;
    *(uint128_u *)(((char *)((void *)v5)) + 72) = 0;
    *(uint64_u *)local_50 = v7;
    *(uint32_u *)&local_50[8] = v8;
    sub_1429885c0(v5, v4, v3, 0, 0, 1, 1, 0, *(uint64_u *)&g_1487b2ac8, v6, v6, ((uint64_t)(local_50)));
    *(uint8_t *)(*(uint64_u *)&g_1487b2ac0 + 89) = 1;
    v9 = *(uint64_u *)&g_14a943aa8;
    v10 = *(uint64_u *)&g_14a958670 + 40;
    v11 = *(uint64_u *)v10 + 24;
    *(uint32_u *)&g_1487b63e8 = (uint32_t)((*(uint64_u *)v11 - v9) >> 5);
    *(uint32_u *)&g_1487b63ec = (uint32_t)((*(uint64_u *)v11 - v9) >> 5);
    *(uint32_u *)&g_1487b63f0 = (uint32_t)((*(uint64_u *)v11 - v9) >> 5);
    *(uint32_u *)&g_1487b63f4 = (uint32_t)((*(uint64_u *)v11 - v9) >> 5);
    *(uint32_u *)&g_1487b63f8 = (uint32_t)((*(uint64_u *)v11 - v9) >> 5);
    *(uint32_u *)&g_1487b63fc = 0x40000000;
    *(uint8_t *)&g_1487b6400 = 0;
    v12 = ((struct s_143286430_36 *)(*(ptr_u *)&g_14a958678));
    *(uint128_t *)&g_1487b6600 = *(uint128_u *)&g_1487b63e8;
    *(uint128_u *)&g_1487b660c = *(uint128_u *)&g_1487b63f4;
    *(v256_u *)&g_1487b6404 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1487b6424 = v256(0, 0, 0, 0);
    v13 = ((struct s_140014c60_34 *)(*(ptr_u *)v10));
    v14 = (struct s_143286430_37 *)v12->f0x28_64;
    v15 = 0xffffffffffffffc0;
    do {
        *(uint32_u *)(g_1487b6484 + v15) = (uint32_t)((v13->f0x18_64 - v9) >> 5);
        *(uint32_u *)(g_1487b64c4 + v15) = (uint32_t)((v14->f0x18_64 - v9) >> 5);
        *(uint32_u *)(g_1487b6504 + v15) = (uint32_t)((v13->f0x18_64 - v9) >> 5);
        *(uint32_u *)(g_1487b6544 + v15) = (uint32_t)((v14->f0x18_64 - v9) >> 5);
        v15 = v15 + 4;
    } while (v15 != 0);
    v16 = *(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24;
    *(uint32_u *)g_1487b6544 = (uint32_t)((*(uint64_u *)v16 - v9) >> 5);
    *(uint32_u *)&g_1487b6548 = (uint32_t)((*(uint64_u *)v16 - v9) >> 5);
    *(uint32_u *)&g_1487b654c = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b6550 = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b6554 = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b6558 = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b655c = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b6560 = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b6564 = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint32_u *)&g_1487b6568 = (uint32_t)((v13->f0x18_64 - v9) >> 5);
    *(uint64_u *)&g_1487b656c = 0;
    *(uint32_u *)&g_1487b6574 = 0;
    *(uint64_u *)&g_1487b6580 = 0x4300000043000000;
    *(uint64_u *)(((char *)((void *)&g_1487b6580)) + 8) = 0;
    *(uint64_u *)&g_1487b6590 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1487b6590)) + 8) = 0x3f8000003f800000;
    *(uint32_u *)&g_1487b65a0 = 0x3f800000;
    *(uint128_u *)&g_1487b65a4 = 0;
    *(uint64_u *)&g_1487b65b4 = 0x3f800000;
    *(uint32_u *)&g_1487b65bc = 0;
    *(uint64_u *)&g_1487b65c0 = 0;
    *(uint64_u *)(((char *)((void *)&g_1487b65c0)) + 8) = 0x41c0000041c00000;
    *(uint64_u *)&g_1487b65d0 = 0x3e4ccccd;
    *(uint64_u *)(((char *)((void *)&g_1487b65d0)) + 8) = 0;
    *(uint64_u *)&g_1487b65f0 = 0;
    *(uint32_u *)&g_1487b65f8 = 0;
    v17 = *(uint64_u *)v10 + 24;
    *(uint32_u *)&g_1487b65f0 = (uint32_t)((*(uint64_u *)v17 - v9) >> 5);
    *(uint32_u *)&g_1487b65f4 = (uint32_t)((*(uint64_u *)(v12->f0x28_64 + 24) - v9) >> 5);
    v18 = *(uint64_u *)v17 - v9;
    *(uint32_u *)&g_1487b65f8 = (uint32_t)(v18 >> 5);
    sub_143286930(((struct s_141dcd980_0 *)(((uint64_t (*)(FD_ANYARGS))sub_1407a2a50)(v18 >> 5)))); return;
}

uint64_t sub_143286930(struct s_143286930_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12;
    uint64_t v3, v6, v11, v16, v17, v18;
    struct s_1406eb740_0 *v13;
    struct s_1406eb740_2 *v14;
    struct s_143286930_33 *v15;
    uint8_t local_68[16];
    uint8_t local_56[14];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), 71, (uint16_t)((v1 << 8) + ((uint64_t)v1 << 3)), (uint16_t)((v2 << 8) + ((uint64_t)v2 << 3)), 1, 0, 255, 1, 1);
    v3 = *(uint64_u *)&g_1487b2aa8;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&g_1487b2aa8 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_56)), 1, 2, 0, 264, 0, ((uint64_t)(local_68)), 0, v3);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&g_1487b2ab0 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_56)), 1, 2, 0, 264, 0, ((uint64_t)(local_68)), 0, *(uint64_u *)&g_1487b2ab0);
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&g_1487b2ab8 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_56)), 1, 2, 0, 264, 0, ((uint64_t)(local_68)), 0, *(uint64_u *)&g_1487b2ab8);
    v4 = a1->f0x8_32;
    v5 = (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)sub_145bcf820(v4 << 8))) - 8;
    v6 = sub_145ed7d50(v4, a1->f0xc_32);
    sub_145a92860((uint32_t)v6, v5);
    v7 = a1->f0x8_32;
    v8 = (uint32_t)sub_145ed7d50(v7, a1->f0xc_32);
    v9 = v8 * v8;
    v10 = ((uint32_t)f64_to_i64_trunc(as_f64((uint64_t)sub_145bcf820(v7 << 8))) - 8) * v9;
    v11 = *(uint64_u *)&g_1487b2af8;
    v12 = (uint32_t)sub_144d9f3c0(62) >> 3;
    v13 = (struct s_1406eb740_0 *)sub_141d47da0(0x230022, v10, (uint16_t)v12, 62, 136, 255, v11);
    *(ptr_u *)&g_1487b2af8 = v13;
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1487b2b00));
    *(uint64_u *)local_68 = 0xffffffff00000000;
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&g_1487b2b00 = ((uint64_u)(sub_1406eb740(v13, ((struct s_14005d3e0_1 *)(local_68)), v14)));
    *(uint64_u *)&g_1487b3308 = a1->f0x1c_64;
    *(uint32_u *)&g_1487b3310 = a1->f0x24_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v15 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v15->f0x1440_8 = 1;
        v16 = sub_1400063f0();
        v15->f0x1438_64 = v16;
    } else {
        v16 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v16 != -1) {
        sub_141dcd980(a1);
        v17 = *(uint64_u *)&g_14a943aa8;
        *(uint32_u *)&g_1487b6600 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487b2aa8 + 40) + 24) - v17) >> 5);
        *(uint32_u *)&g_1487b6604 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487b2ab0 + 40) + 24) - v17) >> 5);
        *(uint32_u *)&g_1487b6608 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487b2ab8 + 40) + 24) - v17) >> 5);
        *(uint32_u *)&g_1487b660c = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487b3370 + 8) + 40) + 24) - v17) >> 5);
        v18 = *(uint64_u *)(*(uint64_u *)&g_1487b2ae8 + 24) - v17;
        *(uint32_u *)&g_1487b6610 = (uint32_t)(v18 >> 5);
        *(uint8_t *)&g_1487b6618 = 1;
        return ((uint64_t (*)(FD_ANYARGS))sub_145912cc0)(v18 >> 5);
    }
    return v16;
}

void sub_143286c70(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 0)) {
        sub_143286cb0(8); return;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        return;
    }
    sub_143286cb0(1);
    sub_143286ea0();
    sub_143286eb0(); return;
}

void sub_143286cb0(uint32_t a1)
{
    uint32_t v1, v5, v7, v11, v13, v15, v16;
    uint64_t v2, v8;
    void *v3, *v4, *v9, *v14;
    bool v6, v12;
    struct s_14200d8b0_0 *v10;
    struct s_144fb0380_0 *v17;
    struct s_144fb0380_0 *v18;

    if (!(!(!(a1 == 8)))) {
        if (a1 != 1) {
            return;
        }
        sub_144e3af50(&g_14999e4e8);
        sub_144e3af50(&g_14999e4ec);
        v7 = *(uint32_u *)&g_14999b468;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = 0;
        } else {
            v9 = (void *)g_14999b470;
            v8 = 0;
            while (*(uint32_u *)v9 == 0) {
                v8 = v8 + 1;
                if (v7 == v8) goto L_b26;
                v9 = ((char *)(v9)) + 24;
            }
        }
        if ((uint32_t)v8 != v7) {
            do {
                v10 = ((struct s_14200d8b0_0 *)(*(ptr_u *)(g_14999b478 + (uint64_t)(uint32_t)v8 * 24)));
                if (v10 != NULL) {
                    sub_14200d8b0(v10);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 128);
                }
                if ((uint32_t)v8 == v7) {
                    v11 = v7;
                    goto continue_b25;
                }
                v11 = (uint32_t)v8 + 1;
                for (;;) {
                    v12 = v11 == v7;
                    if (v11 >= v7) {
                        if (v12) break;
                    } else if (*(uint32_u *)(g_14999b470 + (uint64_t)v11 * 24) != 0) goto continue_b25;
                    v11 = v11 + 1;
                }
                v11 = v7;
            continue_b25:
                v8 = v11;
            } while (v11 != *(uint32_u *)&g_14999b468);
        }
    L_b26:
        v13 = *(uint32_u *)&g_14999b46c;
        v14 = (void *)g_14999b470;
        v15 = v13;
        while (v15 != 0) {
            if (*(uint32_u *)v14 != 0) {
                *(uint32_u *)v14 = 0;
                v16 = *(uint32_u *)&g_14999b46c - 1;
                *(uint32_u *)&g_14999b46c = v16;
                v15 = v16;
            }
            v14 = ((char *)(v14)) + 24;
        }
        v17 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14999e4b0));
        if (v17 != NULL) {
            sub_144fb0380(v17);
            *(uint64_u *)&g_14999e4b0 = 0;
        }
        v18 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14999e4c0));
        if (v18 != NULL) {
            sub_144fb0380(v18);
            *(uint64_u *)&g_14999e4c0 = 0;
        }
    } else {
        sub_144e3af50(&g_14999e4e8);
        v1 = *(uint32_u *)&g_14999b468;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)g_14999b470;
            v2 = 0;
            while (*(uint32_u *)v3 == 0) {
                v2 = v2 + 1;
                if (__builtin_expect(!!(v1 == v2), 0)) {
                    return;
                }
                v3 = ((char *)(v3)) + 24;
            }
        }
        if ((uint32_t)v2 == v1) {
            return;
        }
        do {
            v4 = *(ptr_u *)(g_14999b478 + (uint64_t)(uint32_t)v2 * 24);
            if (v4 != NULL) {
                sub_144e3af50(((char *)(v4)) + 3388);
                sub_144e3af50(((char *)(v4)) + 3392);
                sub_144e3af50(((char *)(v4)) + 3396);
            }
            if ((uint32_t)v2 == v1) {
                v5 = v1;
                goto continue_b48;
            }
            v5 = (uint32_t)v2 + 1;
            for (;;) {
                v6 = v5 == v1;
                if (v5 >= v1) {
                    if (v6) break;
                } else if (*(uint32_u *)(g_14999b470 + (uint64_t)v5 * 24) != 0) goto continue_b48;
                v5 = v5 + 1;
            }
            v5 = v1;
        continue_b48:
            v2 = v5;
        } while (v5 != *(uint32_u *)&g_14999b468);
    }
    return;
}

void sub_143286ea0(void)
{
    if (*(uint8_t *)&g_1487ba1a1 == 1) {
        sub_143286f10(); return;
    }
    return;
}

void sub_143286eb0(void)
{
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148420840)));
    *(uint64_u *)&g_148420840 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148420838)));
    *(uint64_u *)&g_148420838 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148420850)));
    *(uint64_u *)&g_148420850 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148420848)));
    *(uint64_u *)&g_148420848 = 0;
    return;
}

void sub_143286f10(void)
{
    struct s_1406b9990_0 *v1;
    struct s_1406b9950_0 *v2;
    struct s_141b78860_0 *v3;
    struct class_146197d60 *v4;
    struct s_14236ed60_0 *v5;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct class_146197d60 *v8;
    uint64_t local_10;

    sub_143287040();
    local_10 = 0;
    sub_142988520(&g_1487b2ac8, &local_10, &local_10, ((struct s_140003fc0_0 *)(&g_1487b2ad0)));
    v1 = ((struct s_1403441f0_0 *)(*(ptr_u *)&g_1487b2ac0));
    if (v1 != NULL) {
        sub_1406b9990(v1);
        v2 = ((struct s_1403441f0_0 *)(*(ptr_u *)&g_1487b2ac0));
        if (v2 != NULL) {
            sub_1406b9950(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 96);
            *(uint64_u *)&g_1487b2ac0 = 0;
        }
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_1487b2ae8));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_1487b2ae8 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487b2ae0));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1487b2ae0 = 0;
    }
    v5 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_1487b2af0));
    if (v5 != NULL) {
        sub_14236ed60(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 120);
        *(uint64_u *)&g_1487b2af0 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487b2a90));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_1487b2a90 = 0;
    }
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487b2a98));
    if (v7 != NULL) {
        sub_14529c130(v7);
        *(uint64_u *)&g_1487b2a98 = 0;
    }
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487b2aa0));
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_1487b2aa0 = 0;
    }
    return;
}

void sub_143287040(void)
{
    uint64_t v1, v2, v3;
    struct s_144fb0380_0 *v4;
    struct s_144fb0380_0 *v5;
    struct s_144fb0380_0 *v6;

    v1 = *(uint64_u *)&g_14a943aa8;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24;
    *(uint32_u *)&g_1487b6600 = (uint32_t)((*(uint64_u *)v2 - v1) >> 5);
    *(uint32_u *)&g_1487b6604 = (uint32_t)((*(uint64_u *)v2 - v1) >> 5);
    *(uint32_u *)&g_1487b6608 = (uint32_t)((*(uint64_u *)v2 - v1) >> 5);
    v3 = *(uint64_u *)v2 - v1;
    *(uint32_u *)&g_1487b660c = (uint32_t)(v3 >> 5);
    *(uint32_u *)&g_1487b6610 = (uint32_t)((*(uint64_u *)v2 - v1) >> 5);
    ((void (*)(FD_ANYARGS))sub_143287140)(v3 >> 5);
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_1487b2b00)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1487b2af8)));
    *(uint128_u *)&g_1487b2af8 = 0;
    sub_143287320();
    v4 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1487b2aa8));
    if (v4 != NULL) {
        sub_144fb0380(v4);
        *(uint64_u *)&g_1487b2aa8 = 0;
    }
    v5 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1487b2ab0));
    if (v5 != NULL) {
        sub_144fb0380(v5);
        *(uint64_u *)&g_1487b2ab0 = 0;
    }
    v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_1487b2ab8));
    if (v6 != NULL) {
        sub_144fb0380(v6);
        *(uint64_u *)&g_1487b2ab8 = 0;
    }
    return;
}

void sub_143287140(void)
{
    uint32_t v1, v20, v23;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24;
    void *v21;

    *(uint32_u *)&g_1487ae9a4 = 0;
    v1 = *(uint32_u *)&g_1487a3980;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_1487a3990;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_1487a3991;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_1487a3992;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_1487a3993;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_1487a3994;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_1487a3995;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_1487a3996;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_1487a3997;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_1487a3998;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_1487a3999;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_1487a399a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_1487a399b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_1487a399c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_1487a399d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_1487a399e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_1487a399f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_1487a3984 = 0;
    *(uint32_u *)&g_1487b09b4 = 0;
    *(uint32_u *)&g_1487b29bc = 0;
    v20 = *(uint32_u *)&g_1487a1158;
    v21 = *(ptr_u *)&g_1487a1150;
    if (v20 != 0) {
        v22 = 0;
        v23 = v20;
        do {
            v24 = *(uint64_u *)(((char *)(v21)) + (v22 << 3));
            if (v24 != 0) {
                sub_144d9c130(v24);
                v23 = *(uint32_u *)&g_1487a1158;
                v21 = *(ptr_u *)&g_1487a1150;
            }
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint64_u *)&g_1487a1150 = 0;
    return;
}

void sub_143287320(void)
{
    struct s_145a92dd0_0 *v1;
    struct s_142493d70_0 *v2;

    v1 = ((struct s_1445f5f10_1 *)(*(ptr_u *)&g_1487b3368));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a92dd0(v1);
        sub_144ea5b80(((struct class_14618dfd0 *)(&g_1484db7d8)), ((void *)(*(uint64_u *)&g_1487b3368)));
        *(uint64_u *)&g_1487b3368 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1487b3370));
    if (v2 != NULL) {
        sub_142493d70(v2);
        *(uint64_u *)&g_1487b3370 = 0;
    }
    return;
}

void sub_143287380(void)
{
    if ((uint8_t)sub_140229bc0() == 0) {
        return;
    }
    sub_144fce600();
    sub_1407a2820(); return;
}

void *sub_1432873b0(void *a1, uint32_t a2)
{
    uint32_t v1, v18, v19, v20, v21, v22, v23, v24, v27;
    void *v2, *v12, *v13, *v14, *v16, *v17, *v25, *v30;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v28;
    uint128_t v26, v29;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 464 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    v10 = (v9 >> 4) * 464;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 464;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b10;
            v17 = ((char *)(v14)) + (v15 * 9 + v15 * 18 + v15);
            v18 = *(uint32_u *)v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = ((char *)(v2)) + (uint64_t)v24 * 464;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            v29 = *(uint128_u *)v17;
            v30 = ((char *)(v25)) + (v28 * 9 + v28 * 18 + v28);
            *(uint128_u *)(((char *)(v30)) + 28) = *(uint128_u *)(((char *)(v17)) + 12);
            *(uint128_u *)(((char *)(v30)) + 16) = v29;
            *(uint8_t *)v16 = 128;
        continue_b10:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 464;
    } while (v13 != v12);
    return v2;
}

int32_t sub_143287530(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v3, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((char *)(a1)) + 16;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 464;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v15 * 9 + (uint64_t)v15 * 18 + v15)) == a2) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}

int32_t sub_1432875f0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_1487b33a0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_1487b33a8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 20) == a1) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}

void sub_1432876b0(uint32_t a1)
{
    int32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v24, v25;
    void *v2, *v7, *v13, *v21, *v22, *v27, *v28;
    uint64_t v5, v6, v14, v19, v20, v26;
    uint128_t v8, v23;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_1487b33a8;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 336;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1487b33a0;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v3 < v18 ? v11 : 0) + (v3 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 20;
            }
            v20 = v4;
            v21 = ((char *)(v2)) + (uint64_t)v3 * 336;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = ((char *)(v21)) + v20 * 20;
            *(uint32_u *)(((char *)(v22)) + 32) = *(uint32_u *)(((char *)(v13)) + 16);
            *(uint128_u *)(((char *)(v22)) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_1487b33a8;
            v7 = ((char *)(v2)) + v6;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v19 = v10;
            v14 = v4;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v7)) + (uint64_t)v25 * 20;
            v28 = ((char *)(v7)) + v26 * 20;
            *(uint32_u *)(((char *)(v28)) + 32) = *(uint32_u *)(((char *)(v27)) + 32);
            *(uint128_u *)(((char *)(v28)) + 16) = *(uint128_u *)(((char *)(v27)) + 16);
            v2 = *(ptr_u *)&g_1487b33a8;
            v3 = v5;
            v4 = v25;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_1487b33a0 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 336 + v4) = 128;
    *(uint32_u *)&g_1487b33a4 = *(uint32_u *)&g_1487b33a4 - 1;
    return;
}

uint64_t sub_143287880(uint32_t a1)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v26, v27;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24;
    uint128_t v25;

    v1 = *(uint32_u *)&g_1487a3980;
    v2 = (uint64_t)v1 * 272;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    *(uint32_u *)&g_1487a3980 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_1487a3990 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_1487a3990 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 272;
    } while (v9 != v10);
    if (v1 == 0) {
        return (uint64_t)&g_1487a1150;
    }
    v11 = v2 + (uint64_t)g_1487a3990;
    v12 = (uint64_t)g_1487a3990;
    do {
        v13 = v12 + 16;
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = v13 + (v14 << 4);
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)&g_1487a3980 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = v21 >> 7;
            for (;;) {
                v23 = v22 & v18;
                v24 = (uint64_t)v23 * 272 + (uint64_t)g_1487a3990;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v22 = v23 + 1;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(v24 + (v27 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v12 = v12 + 272;
    } while (v12 != v11);
    return (uint64_t)&g_1487a1150;
}

void sub_143287a00(struct s_143287a00_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_143287aa0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 336 + a1->f0x0_64 + (uint64_t)(v1 & 0xf) * 20;
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint64_u *)(v2 + 20) = 0;
        *(uint16_u *)(v2 + 28) = 0;
        *(uint8_t *)(v2 + 32) = 255;
    }
    return;
}

int8_t sub_143287a60(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = *(uint32_u *)&g_1487b09b4;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 3) - 8;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(*(uint64_u *)(g_1487b09b8 + v3) + 44) == a1;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return v4;
}

void sub_143287aa0(struct s_143287aa0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v48, v49, v50, v51, v52, v57;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v53, *v55, *v59;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54, v58;

    for (;;) {
        v1 = *(uint32_u *)&g_1487b33a0;
        v2 = *(ptr_u *)&g_1487b33a8;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v6;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 336;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 20) != v5) goto continue_143287b63;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 336 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143287b63:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v25 = *(uint32_u *)&g_1487b33a4;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_1487b33a4 = *(uint32_u *)&g_1487b33a4 + 1;
                v27 = (v11 << 4) | v26;
                v29 = *(uint32_u *)&g_1487b33a0 << 4;
                v28 = *(ptr_u *)&g_1487b33a8;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 336 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a1->f0x0_64 = (uint64_t)v28;
                a1->f0x8_32 = v29;
                a1->f0xc_32 = v30;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 336;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_1487b33a8 = v40;
        *(uint32_u *)&g_1487b33a0 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 336;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 336 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + v45 * 20;
                    v48 = *(uint32_u *)v47;
                    v49 = *(uint32_u *)&g_1487b33a0 - 1;
                    v53 = *(ptr_u *)&g_1487b33a8;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v53)) + v54 * 336;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v52 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 20;
                    *(uint32_u *)(((char *)(v59)) + 32) = *(uint32_u *)(((char *)(v47)) + 16);
                    *(uint128_u *)(((char *)(v59)) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 336;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_143287e00(struct s_143287e00_0 *a1, struct s_1421f8960_0 *a2)
{
    uint32_t v1, v4, v10, v12, v14, v16, v18, v20;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v13, v17, v21;
    void *v11, *v15, *v19;
    uint64_t local_60;
    uint8_t local_58[17];

    if (a1->f0xd49_8 == 0) {
        return;
    }
    v1 = a1->f0xcdc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 4;
    v4 = v1;
    do {
        if (a1->f0xcfc_32 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint64_u *)(a1->f0xd00_64 + (v2 << 3));
        }
        if ((a1->f0xd28_64 & v5) == 0) goto continue_b14;
        v6 = a1->f0xcf0_64 + (v3 << 3);
        v7 = *(uint64_u *)(v6 - 16);
        v8 = *(uint64_u *)(v6 - 8);
        v9 = *(uint64_u *)v6;
        local_60 = v7;
        sub_1421f8960(a2, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        v10 = *(uint32_u *)&local_58[12];
        v12 = v10 & 0xf;
        v11 = *(ptr_u *)local_58;
        v13 = v10 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint64_u *)(((char *)(v11)) + v13 * 272 + (v12 << 4) + 16) = v7;
        }
        *(uint32_u *)(((char *)(v11)) + v13 * 272 + (v12 << 4) + 24) = 1;
        local_60 = v8;
        sub_1421f8960(a2, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        v14 = *(uint32_u *)&local_58[12];
        v16 = v14 & 0xf;
        v15 = *(ptr_u *)local_58;
        v17 = v14 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint64_u *)(((char *)(v15)) + v17 * 272 + (v16 << 4) + 16) = v8;
        }
        *(uint32_u *)(((char *)(v15)) + v17 * 272 + (v16 << 4) + 24) = 1;
        local_60 = v9;
        sub_1421f8960(a2, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        v18 = *(uint32_u *)&local_58[12];
        v20 = v18 & 0xf;
        v19 = *(ptr_u *)local_58;
        v21 = v18 >> 4;
        if (*(uint8_t *)&local_58[16] == 1) {
            *(uint64_u *)(((char *)(v19)) + v21 * 272 + (v20 << 4) + 16) = v9;
        }
        *(uint32_u *)(((char *)(v19)) + v21 * 272 + (v20 << 4) + 24) = 1;
        v4 = a1->f0xcdc_32;
    continue_b14:
        v2 = v2 + 1;
        v3 = v3 + 5;
    } while (v2 < v4);
    return;
}

uint64_t sub_143287fb0(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v5, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v2, v3, v4;
    uint128_t v6, v10;
    void *v9, *v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = *(uint32_u *)(g_1463dd6d0 + ((uint64_t)a3 << 2));
    v3 = v2 * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v1;
        v9 = ((char *)(a2)) + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (v14 << 5)) != v2) goto continue_14328806c;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v15 >> 4) * 528 + ((v14 & 0xf) << 5) + 24);
            continue_14328806c:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

void sub_143288090(struct s_143288090_0 *a1)
{
    uint64_t v1, v2, v3, v5, v7, v10, v11, v12;
    void *v4, *v6;
    uint32_t v8;
    struct s_143288090_44 *v9;
    uint32_t local_48;
    uint32_t local_44;

    if (a1->f0xa38_32 != 0) {
        v1 = 2380;
        do {
            local_48 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            v2 = sub_145517230(0);
            v3 = v1 << 3;
            sub_144ff7420(a1, *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v2 << 3) + v3 - 0x3e38), &local_48);
            v4 = ((char *)((void *)a1)) + v1;
            *(uint32_u *)v4 = local_48;
            local_48 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            sub_144ff7420(a1, *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)sub_145517230(1) << 3) + v3 - 0x3e38), &local_48);
            *(uint32_u *)(((char *)(v4)) + 64) = local_48;
            local_48 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            sub_144ff7420(a1, *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)sub_145517230(2) << 3) + v3 - 0x3e38), &local_48);
            *(uint32_u *)(((char *)(v4)) + 128) = local_48;
            local_48 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            sub_144ff7420(a1, *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)sub_145517230(11) << 3) + v3 - 0x3e38), &local_48);
            *(uint32_u *)(((char *)(v4)) + 192) = local_48;
            v1 = v1 - 4;
        } while (v1 != 2316);
    }
    v5 = 0;
    v6 = (void *)&g_1463dd6d0;
    do {
        if (a1->f0xa38_32 != 0) {
            if ((uint32_t)sub_145517230((uint32_t)v5) != -1) goto continue_b14;
        }
        v7 = *(uint64_u *)&g_14a943aa8;
        v8 = (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v7) >> 5;
        if (!((uint32_t)v5 == 13)) {
            if ((uint32_t)v5 == 8) {
                v8 = (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v7) >> 5;
            }
            v12 = *(uint32_u *)v6;
            local_44 = v5 == 11 ? 0 : v8;
            sub_144ff7420(a1, v12, &local_44);
            v10 = (uint32_t)v5;
            v11 = local_44;
        } else {
            v9 = (struct s_143288090_44 *)sub_144ec7d70(0x682239aa6044d0fa);
            if (v9 != NULL) {
                v8 = (*(uint64_u *)(v9->f0x28_64 + 24) - v7) >> 5;
            }
            v10 = 13;
            v11 = v8;
        }
        sub_1455bc7b0(((struct s_1455bc7b0_0 *)(a1)), v10, v11);
    continue_b14:
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 4;
    } while (v5 != 14);
    return;
}

void sub_1432882e0(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_1484db790)));
    v1 = *(uint64_u *)&g_1484db798;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1484db798 = 0;
    return;
}

void sub_143288320(void)
{
    uint64_t v1, v2, v4, v9, v23, v24, v28, v35;
    uint32_t v3, v20, v27, v30, v31, v33;
    void *v5, *v6, *v7, *v8, *v18, *v21, *v29, *v32, *v34;
    uint128_t v10, v11, v12, v13;
    float v14, v15, v19, v22, v25, v26;
    struct s_143288320_35 *v16;
    struct s_143288320_36 *v17;
    uint64_t local_260;
    uint8_t local_258[368];

    v1 = *(int32_u *)&g_14a210d14;
    *(uint32_u *)&g_14842085c = 0;
    v2 = v1 << 4;
    v3 = *(uint32_u *)(g_14999e494 + v2);
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = *(ptr_u *)(g_14999e498 + v2);
    v6 = (void *)sub_144d9c140(8, v4);
    if (v6 == NULL) {
        __trap("bp");
    }
    memcpy(v6, v5, v4);
    v7 = ((char *)(v6)) + v4;
    local_260 = (uint64_t)v6;
    do {
        v8 = *(ptr_u *)v6;
        memcpy(local_258, ((char *)(v8)) + 2256, 364);
        v9 = ((uint64_t)(sub_144e3bfa0(((void *)(*(uint64_u *)&g_14a94d9f0)))));
        v10 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(*(uint128_t *)(((char *)(v8)) + 176), *(uint128_u *)(((char *)(v8)) + 160)), *(uint128_u *)(v9 + 240));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = f32_fma(-0.5f, as_f32((uint32_t)v13) * (v14 * v14), 0.5f);
        if (__builtin_expect(!!(*(int32_u *)&g_1484db7b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1484db7b8);
            if (*(uint32_u *)&g_1484db7b8 == -1) {
                *(uint128_u *)&g_1484db7a8 = 0;
                sub_1457d8360(((struct s_140058f30_0 *)(&g_1484db7a8)), 3);
                v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1484db7b0));
                v16->f0x0_64 = 0x4416000043340000;
                v16->f0x8_32 = 0x447a0000;
                *(uint32_u *)&g_1484db7ac = 3;
                atexit(sub_1432894b0);
                sub_1455db934(&g_1484db7b8);
            }
        }
        if (__builtin_expect(!!(*(int32_u *)&g_1484db7d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1484db7d0);
            if (*(uint32_u *)&g_1484db7d0 == -1) {
                *(uint128_u *)&g_1484db7c0 = 0;
                sub_1457d8360(((struct s_140058f30_0 *)(&g_1484db7c0)), 3);
                v17 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1484db7c8));
                v17->f0x0_64 = 0x4000000000000000;
                v17->f0x8_32 = 0x40c00000;
                *(uint32_u *)&g_1484db7c4 = 3;
                atexit(sub_1432894f0);
                sub_1455db934(&g_1484db7d0);
            }
        }
        v18 = *(ptr_u *)&g_1484db7c8;
        v19 = *(float_u *)(((char *)(v18)) + ((uint64_t)(*(uint32_u *)&g_1484db7c4 - 1) << 2));
        v20 = *(uint32_u *)&g_1484db7ac;
        if (__builtin_expect(!!(v20 != 0), 1)) {
            v21 = *(ptr_u *)&g_1484db7b0;
            v22 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(v15, v14, v14) * as_f32((uint32_t)v13)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v23 = 0;
            for (;;) {
                v24 = v23 << 2;
                v25 = *(float_u *)(((char *)(v21)) + v24);
                if (v25 >= v22) break;
                v23 = v23 + 1;
                if (v20 == v23) goto L_b11;
            }
            v26 = *(float_u *)(((char *)(v18)) + ((uint64_t)((int32_t)v23 > 1 ? (uint32_t)v23 : 1) << 2) - 4);
            v19 = (*(float_u *)(((char *)(v18)) + v24) - v26) * v22 / v25 + v26;
        }
    L_b11:
        v27 = *(uint32_u *)&g_14842085c;
        if (v27 != *(uint32_u *)&g_148420858) {
            v28 = v27;
            v29 = *(ptr_u *)&g_148420860;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(4, (uint64_t)v30 * 372);
            v31 = *(uint32_u *)&g_14842085c;
            v32 = *(ptr_u *)&g_148420860;
            if (v31 != 0) {
                memcpy(v29, v32, (uint64_t)v31 * 372);
            }
            if (v32 == NULL) {
                v28 = v31;
            } else {
                sub_144d9c130(((uint64_t)(v32)));
                v28 = *(uint32_u *)&g_14842085c;
            }
            *(ptr_u *)&g_148420860 = v29;
            *(uint32_u *)&g_148420858 = v30;
        }
        v33 = f32_to_i64_trunc(v19);
        *(uint32_u *)&g_14842085c = v28 + 1;
        v34 = ((char *)(v29)) + (uint64_t)(uint32_t)v28 * 372;
        memcpy(v34, local_258, 364);
        v6 = ((char *)(v6)) + 8;
        *(uint32_u *)(((char *)(v34)) + 364) = v33;
        *(uint32_u *)(((char *)(v34)) + 368) = 0;
    } while (v6 != v7);
    v35 = local_260;
    if (v35 != 0) {
        sub_144d9c130(v35); return;
    }
    return;
}

void sub_143288810(uint32_t a1)
{
    struct s_143288810_34 *v1;
    struct s_143288810_35 *v2;
    struct s_143288810_36 *v3;
    struct s_143288810_37 *v4, *v6, *v11, *v29, *v31, *v36, *v38, *v42, *v46, *v63;
    uint16_t v5, v30, v37, v41;
    uint64_t v7, v8, v10, v12, v15, v17, v24, v32, v33, v39, v40, v43, v45, v47, v50, v52, v59;
    struct s_143288810_39 *v9;
    struct s_143288810_41 *v13, *v14, *v48, *v49;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v26, *v51, *v53, *v54, *v55, *v56, *v57, *v58,
        *v60, *v64;
    struct s_143288810_44 *v27;
    struct s_143288810_45 *v28;
    struct s_143288810_48 *v34;
    struct s_143288810_49 *v35;
    struct s_143288810_52 *v44;
    uint32_t v61, v62;
    uint8_t local_40[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148420850));
    if (v2 != NULL) {
        v3 = (struct s_143288810_36 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_143288810_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_40[4] = v2->f0x16_16;
            *(uint32_u *)local_40 = v2->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v3, ((struct s_140037f30_1 *)(local_40)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint16_u *)&g_14842082e;
    if (v5 != 0) {
        v6 = (struct s_143288810_37 *)v1->f0x12a8_64;
        v7 = *(uint64_u *)&g_148420850;
        v8 = (uint64_t)v6 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v9 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148420818));
    v10 = *(uint8_t *)&g_148420820;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (struct s_143288810_37 *)v1->f0x12a8_64;
    v12 = v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9->f0xc68_64 + (v10 << 2)) >> 15) & 0x1ff) * 24;
    v11->f0x12298_64 = v12;
    v13 = ((struct s_140004430_0 *)(*(ptr_u *)(v9->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 5) << 3))));
    v14 = (struct s_143288810_41 *)v11->f0x10_64;
    if (v14 != v13) {
        if (v13 == NULL || v14 == NULL) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        v11->f0x10_64 = (uint64_t)v13;
        v11->f0x20_64 = v11->f0x20_64 | v15;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (struct s_143288810_37 *)v1->f0x12a8_64;
    }
    v11->f0x121a4_8 = 1;
    sub_140056a20(v11, 1, 1, 1);
    if ((*(uint32_u *)v11->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v11) != 0), 0)) {
            v26 = (void *)v11->f0x12198_64;
            while ((*(uint32_u *)v26 & 0xe000000) != 0x2000000) {
                sub_140037a50(v26, 0, 1);
            }
            sub_140056cb0(v11, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148420850));
    if (v27 != NULL) {
        v28 = (struct s_143288810_45 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v29 = (struct s_143288810_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_40[4] = v27->f0x16_16;
            *(uint32_u *)local_40 = v27->f0x12_32;
            v29->f0x121a4_8 = 1;
            sub_144dbce00(v29, 1, v28, ((struct s_140037f30_1 *)(local_40)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_14842082e;
    if (v30 != 0) {
        v31 = (struct s_143288810_37 *)v1->f0x12a8_64;
        v32 = *(uint64_u *)&g_148420850;
        v33 = (uint64_t)v31 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v32) {
            *(uint64_u *)v33 = v32;
            v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148420840));
    if (v34 != NULL) {
        v35 = (struct s_143288810_49 *)v34->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v36 = (struct s_143288810_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_40[4] = v34->f0x16_16;
            *(uint32_u *)local_40 = v34->f0x12_32;
            v36->f0x121a4_8 = 1;
            sub_144dbce00(v36, 1, v35, ((struct s_140037f30_1 *)(local_40)), 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_148420830;
    if (v37 != 0) {
        v38 = (struct s_143288810_37 *)v1->f0x12a8_64;
        v39 = *(uint64_u *)&g_148420840;
        v40 = (uint64_t)v38 + ((uint64_t)((uint32_t)v37 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)16 << ((uint8_t)v37 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint16_u *)&g_148420824;
    if (v41 != 0) {
        v42 = (struct s_143288810_37 *)v1->f0x12a8_64;
        v43 = (uint32_t)v41 >> 2;
        sub_144d9dcb0(v42, v41, sub_144e51990(v42, v41, ((void *)(*(uint64_u *)&g_148420860)), (uint64_t)*(uint32_u *)&g_14842085c * 372, 372, 0));
        *(uint16_u *)(((char *)((void *)v42)) + (v43 << 1) + 0x6200) = 0;
    }
    v44 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_148420818));
    v45 = *(uint8_t *)&g_148420820;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = (struct s_143288810_37 *)v1->f0x12a8_64;
    v47 = v44->f0xc70_64 + (uint64_t)((*(uint32_u *)(v44->f0xc68_64 + (v45 << 2)) >> 15) & 0x1ff) * 24;
    v46->f0x12298_64 = v47 + 24;
    v48 = ((struct s_140004430_0 *)(*(ptr_u *)(v44->f0xc60_64 + ((uint64_t)*(uint8_t *)(v47 + 29) << 3))));
    v49 = (struct s_143288810_41 *)v46->f0x10_64;
    if (v49 != v48) {
        if (v48 == NULL || v49 == NULL) {
            v50 = 0x700002f0ff;
        } else {
            v51 = (void *)v49->f0xe8_64;
            if (v51 == NULL) {
                v52 = 4113;
            } else {
                v53 = (void *)v48->f0xe8_64;
                if (v53 == NULL) {
                    v52 = 4113;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                    v52 = 4113;
                } else if (v48->f0x108_8 != v49->f0x108_8) {
                    v52 = 4113;
                } else {
                    v52 = 0;
                }
            }
            v54 = (void *)v49->f0xf0_64;
            if (v54 == NULL) {
                v52 = v52 | 0x2022;
            } else {
                v55 = (void *)v48->f0xf0_64;
                if (v55 == NULL) {
                    v52 = v52 | 0x2022;
                } else if (*(uint64_u *)v54 != *(uint64_u *)v55) {
                    v52 = v52 | 0x2022;
                } else if (v48->f0x109_8 != v49->f0x109_8) {
                    v52 = v52 | 0x2022;
                }
            }
            v56 = (void *)v49->f0xf8_64;
            if (v56 == NULL) {
                v52 = v52 | 0x4044;
            } else {
                v57 = (void *)v48->f0xf8_64;
                if (v57 == NULL) {
                    v52 = v52 | 0x4044;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v57) {
                    v52 = v52 | 0x4044;
                } else if (v48->f0x10a_8 != v49->f0x10a_8) {
                    v52 = v52 | 0x4044;
                }
            }
            v58 = (void *)v49->f0x100_64;
            if (v58 == NULL) {
                v59 = v52 | 0x8088;
                v50 = v59 | 0x20000;
            } else {
                v60 = (void *)v48->f0x100_64;
                if (v60 == NULL) {
                    v52 = v52 | 0x8088;
                } else if (*(uint64_u *)v58 != *(uint64_u *)v60) {
                    v52 = v52 | 0x8088;
                } else if (v48->f0x10b_8 != v49->f0x10b_8) {
                    v52 = v52 | 0x8088;
                }
                v50 = v52 | 0x20000;
            }
        }
        v46->f0x10_64 = (uint64_t)v48;
        v46->f0x20_64 = v46->f0x20_64 | v50;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v46 = (struct s_143288810_37 *)v1->f0x12a8_64;
    }
    *(uint32_u *)local_40 = a1;
    sub_144e89080(v46, ((struct s_140121c70_1 *)(local_40)), 1, 0);
    v61 = (uint32_t)64 >> (*(uint8_t *)(*(uint64_u *)&g_148420860 + (uint64_t)a1 * 372 + 364) & 0x1f);
    v62 = v61 + (v61 == 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(64);
    }
    v63 = (struct s_143288810_37 *)v1->f0x12a8_64;
    v63->f0x121a4_8 = 1;
    sub_140056a20(v63, v62, v62, 1);
    if ((*(uint32_u *)v63->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v63) == 0), 1)) {
        return;
    }
    v64 = (void *)v63->f0x12198_64;
    while ((*(uint32_u *)v64 & 0xe000000) != 0x2000000) {
        sub_140037a50(v64, 0, 1);
    }
    sub_140056cb0(v63, __noarg, __noarg); return;
}

void sub_143288fb0(uint32_t a1)
{
    struct s_143288fb0_36 *v1;
    struct s_143288fb0_37 *v2;
    struct s_143288fb0_32 *v3, *v5, *v6, *v11, *v13, *v15, *v18, *v19, *v21;
    uint16_t v4, v12, v27, v33;
    uint64_t v7, v8, v14, v25, v26, v28, v29, v31, v32;
    struct s_143288fb0_41 *v9;
    struct s_143288fb0_42 *v10;
    struct s_1454793f0_0 *v16;
    uint8_t v17, v23, v24;
    void *v20;
    struct s_143288fb0_49 *v22;
    uint32_t v30;
    uint8_t local_30[6];

    sub_143289490(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(g_14999e498 + ((int64_t)*(int32_u *)&g_14a210d14 << 4)) + ((uint64_t)a1 << 3)) + 3384));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148420838));
    v2 = ((struct s_143288fb0_37 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            sub_144dbce00(v3, 1, v1, ((struct s_140037f30_1 *)(local_30)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_148420826;
    if (v4 != 0) {
        v5 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
        v6 = (struct s_143288fb0_32 *)(uint64_t)((uint32_t)v4 >> 2);
        v7 = *(uint64_u *)(*(uint64_u *)&g_148420838 + 40);
        v8 = (uint64_t)v5 + ((uint64_t)v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v5, v4, 0);
            *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140f675d0_44 *)(*(ptr_u *)&g_148420850));
    if (v9 != NULL) {
        v10 = (struct s_143288fb0_42 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
            *(uint16_u *)&local_30[4] = v9->f0x16_16;
            *(uint32_u *)local_30 = v9->f0x12_32;
            v11->f0x121a4_8 = 1;
            sub_144dbce00(v11, 1, v10, ((struct s_140037f30_1 *)(local_30)), 262);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_148420824;
    if (v12 != 0) {
        v13 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
        v14 = (uint32_t)v12 >> 2;
        sub_144d9dcb0(v13, v12, sub_144e51990(v13, v12, ((void *)(*(uint64_u *)&g_148420860)), (uint64_t)*(uint32_u *)&g_14842085c * 372, 372, 0));
        *(uint16_u *)(((char *)((void *)v13)) + (v14 << 1) + 0x6200) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
    if (v15->f0x1237d_8 != 4) {
        v15->f0x1237d_8 = 4;
        v15->f0x12520_64 = ((uint32_t)(v15->f0x123fd_8 != 4) << 18) | (v15->f0x12520_64 & 0xfffffffffffbffff);
    }
    v16 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_148420818));
    v17 = *(uint8_t *)&g_148420820;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
    }
    sub_1454793f0(v16, v15, v17, 2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
    *(uint32_u *)local_30 = a1;
    sub_144da1210(((struct s_14005d3e0_34 *)(v18)), ((struct s_140121c70_1 *)(local_30)), 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
    sub_14248d000(v19, ((struct s_140094360_1 *)(*(uint64_u *)&g_148420848)), 0, __noarg);
    if (__builtin_expect(!!((*(uint32_u *)v19->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v19) != 0) {
            v20 = (void *)v19->f0x12198_64;
            while ((*(uint32_u *)v20 & 0xe000000) != 0x2000000) {
                sub_140037a50(v20, 0, 1);
            }
            sub_140056cb0(v19, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (struct s_143288fb0_32 *)v2->f0x12a8_64;
    v22 = (struct s_143288fb0_49 *)v21->f0x12748_64;
    if (v22 == NULL) {
        v21->f0x12748_64 = 0;
        return;
    }
    v23 = v22->f0xa_8;
    if ((v23 & 0xf) == 0) {
        v21->f0x12748_64 = 0;
        return;
    }
    if ((v23 & 1) != 0) {
        v24 = v21->f0x12750_8;
        if (v21->f0x1236c_8 != v24) {
            v21->f0x1236c_8 = v24;
            v25 = v21->f0x12520_64;
            if (__builtin_expect(!!(v21->f0x123ec_8 == v24), 0)) {
                v26 = v25 & 0xfffffffffff7ffff;
            } else {
                v26 = v25 | 0x80000;
            }
            v21->f0x12520_64 = v26;
        }
    }
    if ((v23 & 2) != 0) {
        v27 = v21->f0x12752_16;
        if (v21->f0x1236e_16 != v27) {
            v21->f0x1236e_16 = v27;
            v28 = v21->f0x12520_64;
            if (__builtin_expect(!!(v21->f0x123ee_16 == v27), 0)) {
                v29 = v28 & 0xffffffffffefffff;
            } else {
                v29 = v28 | 0x100000;
            }
            v21->f0x12520_64 = v29;
        }
    }
    if (__builtin_expect(!!((v23 & 8) != 0), 1)) {
        v30 = v21->f0x12758_32;
        if (v21->f0x12368_32 != v30) {
            v21->f0x12368_32 = v30;
            v31 = v21->f0x12520_64;
            if (__builtin_expect(!!(v21->f0x123e8_32 == v30), 0)) {
                v32 = v31 & 0xfffffffffdffffff;
            } else {
                v32 = v31 | 0x2000000;
            }
            v21->f0x12520_64 = v32;
        }
    }
    if ((v23 & 4) != 0) {
        v33 = v21->f0x12754_16;
        if (v21->f0x12378_16 != v33) {
            v21->f0x12378_16 = v33;
            v21->f0x12522_8 = v21->f0x12522_8 | 0x20;
        }
    }
    v21->f0x12748_64 = 0;
    return;
}

void sub_143289490(uint32_t a1)
{
    struct s_144fefe40_0 *v1;

    v1 = (struct s_144fefe40_0 *)sub_1405b67e0(a1);
    sub_144fefe40(v1); return;
}

void sub_1432894b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484db7ac = 0;
    v1 = *(uint64_u *)&g_1484db7b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484db7a8 = 0;
    *(uint64_u *)&g_1484db7b0 = 0;
    return;
}

void sub_1432894f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484db7c4 = 0;
    v1 = *(uint64_u *)&g_1484db7c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484db7c0 = 0;
    *(uint64_u *)&g_1484db7c8 = 0;
    return;
}

void sub_143289530(uint32_t a1)
{
    *(uint32_u *)&g_1484db78c = a1;
    return;
}

void sub_143289540(void)
{
    sub_143289550(); return;
}

void sub_143289550(void)
{
    if (*(uint8_t *)&g_1487ba1a1 != 1) {
        return;
    }
    sub_143287040();
    sub_143286930(((struct s_141dcd980_0 *)(sub_1407a2a50()))); return;
}

struct s_143289580_16 *sub_143289580(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v14, v15, v19, v20, v21, v24, v26, v27, v28, v30, v32,
        v33, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint64_t v6, v7, v12, v29;
    struct s_143289580_16 *v13;
    uint8_t v16;
    uint128_t v17, v23, v35;
    void *v18, *v22, *v25, *v31, *v34, *v37;

    v1 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = *(uint32_u *)&g_14999b468;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        __trap("bp");
    }
    v5 = v4 - 1;
    v6 = v5 & v3;
    v7 = v6 * 24 + (uint64_t)g_14999b470;
    v8 = *(uint32_u *)v7;
    if (v8 != a1) {
        if (v8 != 0) {
            for (;;) {
                v6 = v5 & ((uint32_t)((v6 * 24 + 24) >> 3) * 0xaaaaaaab);
                v7 = v6 * 24 + (uint64_t)g_14999b470;
                v9 = *(uint32_u *)v7;
                if (v9 == a1) goto L_b19;
                if (v9 == 0) break;
            }
        }
        v10 = *(uint32_u *)&g_14999b46c;
        if (v10 == v4 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v7 = a1;
        *(uint32_u *)&g_14999b46c = v10 + 1;
        if (__builtin_expect(!!(v4 == (uint32_t)v6), 0)) {
            v6 = v4;
        } else {
            for (;;) {
                if (*(uint32_u *)(g_14999b470 + (uint64_t)(uint32_t)v6 * 24) != 0) break;
                v11 = (uint32_t)v6 + 1;
                if (v4 == v11) {
                    v6 = v4;
                    goto L_b16;
                }
                v6 = v11;
            }
        }
    L_b16:
        v12 = (uint64_t)(uint32_t)v6 * 24;
        *(uint64_u *)(g_14999b478 + v12) = 0;
        *(uint16_u *)(g_14999b480 + v12) = 259;
        goto L_b22;
    }
    for (;;) {
    L_b19:
        if (v4 == (uint32_t)v6) break;
        if (*(uint32_u *)(g_14999b470 + (uint64_t)(uint32_t)v6 * 24) != 0) goto L_b22;
        v6 = (uint32_t)v6 + 1;
    }
    v6 = v4;
L_b22:
    v13 = (struct s_143289580_16 *)sub_144f97130(3456);
    *(uint64_u *)(((char *)((void *)v13)) + 160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 168) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 184) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 192) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 200) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 208) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 216) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 224) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 232) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 240) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 248) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 256) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 264) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 272) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 280) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 296) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 304) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 312) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 320) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 328) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 336) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 344) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 352) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 368) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 376) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 384) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 392) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 400) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 408) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 416) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 424) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 432) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 440) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 448) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 456) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 464) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 472) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 480) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 488) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 496) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 504) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 512) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 520) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 536) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 544) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 552) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 560) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 568) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 576) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 584) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 592) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 600) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 608) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 616) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 624) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 632) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 640) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 648) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 656) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 664) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 672) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 680) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 688) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 696) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 704) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 712) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 720) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 728) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 744) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 752) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 760) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 768) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 776) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 784) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 792) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 800) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 808) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 816) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 824) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 832) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 840) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 848) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 856) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 864) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 872) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 880) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 888) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 896) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 904) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 912) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 920) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 928) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 936) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 944) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 952) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 960) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 968) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 976) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 984) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 992) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1000) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1008) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1016) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1024) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1032) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1040) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1048) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1056) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1064) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1072) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1080) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1088) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1096) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1104) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1112) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1136) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1144) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1152) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1160) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1168) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1176) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1184) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1192) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1200) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1208) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1216) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1224) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1232) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1240) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1248) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1256) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1264) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1272) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1280) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1288) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1296) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1304) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1312) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1320) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1328) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1336) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1344) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1352) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1360) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1368) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1376) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1384) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1392) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1400) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1408) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1416) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1424) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1432) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1440) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1448) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1456) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1464) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1472) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1480) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1488) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1496) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1504) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1512) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1520) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1528) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1536) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1544) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1552) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1560) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1568) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1576) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1584) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1592) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1600) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1608) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1616) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1624) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1632) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1640) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1648) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1656) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1664) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1672) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1680) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1688) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1696) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1704) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1712) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1720) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1728) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1736) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1744) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1752) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1760) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1768) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1776) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1784) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1792) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1800) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1808) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1816) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1824) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1832) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1840) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1848) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1856) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1864) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1872) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1880) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1888) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1896) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1904) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1912) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1920) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1928) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1936) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1944) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1952) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1960) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1968) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1976) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1984) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 1992) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2000) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2008) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2016) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2024) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2032) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2040) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2048) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2056) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2064) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2072) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2080) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2088) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2096) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2104) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2112) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2128) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2136) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2144) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2152) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2160) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2168) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2176) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2184) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2192) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2200) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2208) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2216) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2224) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)v13)) + 2232) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)v13)) + 2288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 2272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 2240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 3192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 3224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 3256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 3288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 3320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v13)) + 3352) = v256(0, 0, 0, 0);
    v13->f0xd38_32 = 0;
    v13->f0xd3c_64 = 0x8000000080000000;
    v13->f0xd44_32 = 0x80000000;
    v13->f0xd50_32 = 0;
    v13->f0xd48_64 = 0;
    v13->f0xd60_64 = 127;
    v13->f0xd68_32 = 0;
    v13->f0xd58_64 = 0xffffffff00000000;
    v13->f0xd74_32 = 1000;
    sub_1419ec480(v13);
    v14 = *(uint32_u *)&g_1487b3390;
    v15 = v3 >> 7;
    v13->f0xd38_32 = a1;
    v16 = (uint8_t)v3 & 0x7f;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        v17 = v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v18 = *(ptr_u *)&g_1487b3398;
        v19 = v14 - 1;
        v17 = v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v20 = v15;
        for (;;) {
            v21 = v20 & v19;
            v22 = ((char *)(v18)) + (uint64_t)v21 * 4176;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v17));
            if (v24 != 0) {
                v25 = ((char *)(v22)) + 16;
                v26 = (uint16_t)v24;
                do {
                    v27 = ctz32(v26);
                    if (*(uint32_u *)(((char *)(v25)) + ((v27 << 8) + ((uint64_t)v27 << 2))) == a1) {
                        if ((v27 | (v21 << 4)) == -1) goto break_b31;
                        *(ptr_u *)(g_14999b478 + (uint64_t)(uint32_t)v6 * 24) = v13;
                        return v13;
                    }
                    v28 = (v26 - 1) & v26;
                    v26 = v28;
                } while (v26 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b31:
    v29 = 0;
    for (;;) {
        v30 = *(uint32_u *)&g_1487b3390;
        if (v30 != 0) {
            v31 = *(ptr_u *)&g_1487b3398;
            v32 = v30 - 1;
            v33 = v32 & v15;
            for (;;) {
                v34 = ((char *)(v31)) + (uint64_t)v33 * 4176;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v17));
                if (v36 != 0) {
                    v37 = ((char *)(v34)) + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(((char *)(v37)) + ((v39 << 8) + ((uint64_t)v39 << 2))) != a1) goto continue_143289fcd;
                        v41 = v39 | (v33 << 4);
                        v40 = v30 << 4;
                        if (v41 == v40) {
                            v42 = v40;
                            goto break_b45;
                        }
                        v43 = v41;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v43 >> 4) * 4176 + (v43 & 0xf)))) {
                                v42 = v43;
                                goto break_b45;
                            }
                            v44 = v43 + 1;
                            v43 = v44;
                        } while (v40 != v43);
                        v42 = v40;
                        goto break_b45;
                    continue_143289fcd:
                        v45 = (v38 - 1) & v38;
                        v38 = v45;
                    } while (v38 != 0);
                }
                v46 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                if (v46 == 0) goto continue_143289fe2;
                v47 = *(uint32_u *)&g_1487b3394;
                if (v47 == v30 * 1392 / 100) {
                    v48 = v47;
                    goto L_b54;
                }
                v49 = ctz32(v46);
                *(uint8_t *)(((char *)(v34)) + v49) = v16;
                *(uint32_u *)&g_1487b3394 = *(uint32_u *)&g_1487b3394 + 1;
                v50 = (v33 << 4) | v49;
                v31 = *(ptr_u *)&g_1487b3398;
                v51 = *(uint32_u *)&g_1487b3390 << 4;
                if (v50 == v51) {
                    v42 = v50;
                } else {
                    v42 = v50;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v42 >> 4) * 4176 + (v42 & 0xf)))) break;
                        v52 = v42 + 1;
                        if (v51 == v52) {
                            v42 = v51;
                            break;
                        }
                        v42 = v52;
                    }
                }
                v53 = v42 & 0xf;
                *(uint32_u *)(((char *)(v31)) + (uint64_t)(v42 >> 4) * 4176 + ((v53 << 8) + ((uint64_t)v53 << 2)) + 16) = a1;
                break;
            continue_143289fe2:
                v33 = (v33 + 1) & v32;
            }
        break_b45:
            v54 = v42 & 0xf;
            *(uint32_u *)(((char *)(v31)) + ((v54 << 8) + ((uint64_t)v54 << 2)) + (uint64_t)(v42 >> 4) * 4176 + (v29 << 2) + 20) = 255;
            if (__builtin_expect(!!(v29 != 63), 0)) {
                v29 = v29 + 1;
                continue;
            }
            *(ptr_u *)(g_14999b478 + (uint64_t)(uint32_t)v6 * 24) = v13;
            return v13;
        }
        v48 = 0;
    L_b54:
        sub_1456d8940(((struct s_1400262f0_0 *)(&g_1487b3390)), v48 << 1);
    }
}

void sub_14328a180(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    uint64_t v5, v10;
    uint8_t v8, v9;

    v1 = *(uint32_u *)&g_14999b468;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(g_14999b470 + v5 * 24);
    if (__builtin_expect(!!(((v6 == a1) | (v6 == 0)) == 0), 0)) {
        for (;;) {
            v5 = ((uint32_t)((v5 * 24 + 24) >> 3) * 0xaaaaaaab) & v2;
            v7 = *(uint32_u *)(g_14999b470 + v5 * 24);
            v8 = v7 != 0;
            if (__builtin_expect(!!((v8 & (v7 != a1)) == 0), 1)) {
                v9 = v8;
                break;
            }
        }
    } else {
        v9 = v6 != 0;
    }
    if (v9 != 0) {
        v10 = v5 * 24 + (uint64_t)g_14999b481;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    }
    return;
}

void sub_14328a240(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    uint64_t v5, v10, v11;
    uint8_t v8, v9, v12;

    v1 = *(uint32_u *)&g_14999b468;
    if (v1 == 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(g_14999b470 + v5 * 24);
    if (__builtin_expect(!!(((v6 == a1) | (v6 == 0)) == 0), 0)) {
        for (;;) {
            v5 = ((uint32_t)((v5 * 24 + 24) >> 3) * 0xaaaaaaab) & v2;
            v7 = *(uint32_u *)(g_14999b470 + v5 * 24);
            v8 = v7 != 0;
            if (__builtin_expect(!!((v8 & (v7 != a1)) == 0), 1)) {
                v9 = v8;
                break;
            }
        }
    } else {
        v9 = v6 != 0;
    }
    if (v9 != 0) {
        v10 = v5 * 24;
        v11 = v10 + (uint64_t)g_14999b481;
        v12 = *(uint8_t *)v11;
        if ((v12 & 0xc) != 0) {
            *(uint8_t *)v11 = v12 & 0xf3;
            *(uint8_t *)(g_14999b480 + v10) = 3;
            *(uint8_t *)(*(uint64_u *)(g_14999b478 + v10) + 3402) = 0;
        }
    }
    return;
}

void *sub_14328a310(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_14326c780(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}

void sub_14328a330(struct s_1412316f0_0 *a1, uint64_t a2, uint8_t a3)
{
    sub_1412316f0(a1, a2, a3, 15); return;
}

void sub_14328a340(struct s_14328a340_0 *a1, struct s_14328a340_1 *a2)
{
    uint32_t v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = a2->f0x14_32 >> (a1->f0x10_8 & 0x1f);
    v2 = 0.125f / (float)(int64_t)(uint64_t)(v1 + (v1 == 0));
    v3 = (uint128_t)as_u32(v2 * 0.5f);
    v4 = v_fmuladd32x4(v_sitof32x4(v_zext8to32x4(a2->f0x8_32)), u128(0x3e0000003e000000, 0x3e0000003e000000), v_fmuladd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_sub32x4((uint128_t)a1->f0x8_64, v_lshr32x4((uint128_t)a2->f0xc_64, (uint64_t)a1->f0x10_32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v5 = (uint128_t)as_u32(v2 * 0.515625f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint64_t)v4;
    *(uint128_u *)(((char *)((void *)a1)) + 20) = v_shuffle32x4(v_fadd32x4(v_shuffle64x2(v7, v7, 0, 0), v6), v_fsub32x4(v4, v6), 4, 5, 2, 3);
    return;
}

void sub_14328a410(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14328a410_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_14328a410_46 *v13;
    struct s_14328a410_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_14328a410_49 *v25;
    struct s_14328a410_33 *v52;
    struct s_14328a410_34 *v53, *v57;
    struct s_14328a410_35 *v60;
    struct s_14328a410_36 *v62;
    struct s_14328a410_37 *v70;
    struct s_14328a410_38 *v71;
    struct s_14328a410_39 *v72;
    struct s_14328a410_40 *v75;
    struct s_14328a410_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 16) < *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 16)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x10_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x10_32 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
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
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 16) < *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 16)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x10_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x10_32 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140003340_34 *)(*(ptr_u *)v27));
                v30 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
                v31 = v29->f0x10_32;
                if (v31 >= v30->f0x10_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140003340_34 *)(*(ptr_u *)v27));
                    v32 = v29->f0x10_32;
                }
                v33 = ((struct s_140003340_34 *)(*(ptr_u *)v26));
                v34 = v33->f0x10_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
                    if (v34 >= v36->f0x10_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140003340_34 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x10_32;
                if (v43 >= v38->f0x10_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_140003340_34 *)(*(ptr_u *)v40));
                    v44 = v41->f0x10_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = ((char *)(a1)) + v46;
                v48 = ((struct s_140003340_34 *)(*(ptr_u *)v47));
                v49 = v48->f0x10_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
                    if (v49 < v50->f0x10_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v53 = ((struct s_140003340_34 *)(*(ptr_u *)v27));
                v54 = v53->f0x10_32;
                if (v54 >= v52->f0x10_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(((char *)(v27)) + (v51 << 3)) = v53;
                    v53 = ((struct s_140003340_34 *)(*(ptr_u *)v27));
                    v55 = v53->f0x10_32;
                }
                v56 = ((char *)(v27)) + v39;
                v57 = ((struct s_140003340_34 *)(*(ptr_u *)v56));
                v58 = v57->f0x10_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = ((char *)(v27)) + (v51 << 3);
                    v60 = ((struct s_140003340_34 *)(*(ptr_u *)v59));
                    if (v58 < v60->f0x10_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v26)) - v46)));
                v63 = ((char *)(v26)) + (v51 << 3);
                v64 = ((struct s_140003340_34 *)(*(ptr_u *)v63));
                v65 = v64->f0x10_32;
                if (v65 >= v62->f0x10_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(((char *)(v26)) + (v61 << 3)) = v64;
                    v64 = ((struct s_140003340_34 *)(*(ptr_u *)v63));
                    v66 = v64->f0x10_32;
                }
                v67 = ((struct s_140003340_34 *)(*(ptr_u *)v26));
                v68 = v67->f0x10_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = ((char *)(v26)) + (v61 << 3);
                    v70 = ((struct s_140003340_34 *)(*(ptr_u *)v69));
                    if (v68 < v70->f0x10_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = ((struct s_140003340_34 *)(*(ptr_u *)v27));
                v72 = ((struct s_140003340_34 *)(*(ptr_u *)v40));
                v73 = v71->f0x10_32;
                if (v73 >= v72->f0x10_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = ((struct s_140003340_34 *)(*(ptr_u *)v27));
                    v74 = v71->f0x10_32;
                }
                v75 = ((struct s_140003340_34 *)(*(ptr_u *)v63));
                v76 = v75->f0x10_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = ((struct s_140003340_34 *)(*(ptr_u *)v40));
                    if (v76 >= v77->f0x10_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 16) != *(uint32_u *)(*(uint64_u *)v78 + 16)) break;
                v35 = v78;
            }
            v79 = ((char *)(v27)) + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 16) != *(uint32_u *)(*(uint64_u *)v79 + 16)) break;
                v79 = ((char *)(v79)) + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = ((struct s_140003340_34 *)(*(ptr_u *)v79));
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 16);
                    v84 = v82->f0x10_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = ((char *)(v80)) + 8;
                    }
                    v79 = ((char *)(v79)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = ((char *)(v81)) - 8;
                        v87 = ((struct s_140003340_34 *)(*(ptr_u *)v86));
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 16);
                        v89 = v87->f0x10_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = ((char *)(v35)) - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = ((char *)(v79)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v80 = ((char *)(v80)) + 8;
                    v81 = v86;
                } else {
                    v81 = ((char *)(v86)) - 8;
                    if (v79 == a2) {
                        v93 = ((char *)(v35)) - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = ((char *)(v80)) - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = ((char *)(v79)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_14328a410(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_14328a410(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = ((char *)(a1)) + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v98)) + 8)));
        v100 = v99->f0x10_32;
        if (__builtin_expect(!!(v100 >= *(uint32_u *)(*(uint64_u *)a1 + 16)), 0)) {
            v101 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v97)) - 8)));
            v102 = v97;
            while (v100 < v101->f0x10_32) {
                *(ptr_u *)v102 = v101;
                v101 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v102)) - 16)));
                v102 = ((char *)(v102)) - 8;
            }
        } else {
            sub_140301860(a1, v97, ((char *)(v98)) + 16);
            v102 = a1;
        }
        v103 = ((char *)(v97)) + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}

void *sub_14328a990(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v27;
    void *v2, *v12, *v13, *v15, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v23, v24, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 80 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = *(uint32_u *)v16;
            v18 = *(uint32_u *)a1 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (v21 >> 7) & v18;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = ((char *)(v2)) + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v18;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v21 & 0x7f;
            *(uint32_u *)(((char *)(v25)) + (v28 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 80;
    } while (v13 != v12);
    return v2;
}

void sub_14328aaf0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v21, v22, v25, v26, v27, v28,
        v33, v34, v36;
    uint128_t v6, v10, v20, v32;
    uint64_t v9, v18, v19, v23, v24, v29, v30, v31, v35;

    v1 = *(uint32_u *)&g_1487ac190;
    if (v1 == 0) {
        return;
    }
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v2 = v1 - 1;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v2;
        v9 = (uint64_t)v8 * 80 + (uint64_t)g_1487ac1a0;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) == a1) {
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    v15 = v14 >> 4;
                    v16 = v15;
                    v17 = v13 & 0xf;
                    for (;;) {
                        v18 = v15;
                        v19 = v18 * 80 + (uint64_t)g_1487ac1a0;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        v22 = v21 == 0 ? 16 : ctz32(v21);
                        if (__builtin_expect(!!(v15 != v16), 0)) {
                            if (v22 == 0) break;
                            v23 = 0;
                            for (;;) {
                                v24 = v19 + (v23 << 2) + 16;
                                v25 = *(uint32_u *)v24;
                                v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                                v28 = ((v27 >> 7) ^ (v27 >> 23)) & v2;
                                if (v16 - v28 + (v16 < v28 ? v1 : 0) <= v15 - v28 + (v15 < v28 ? v1 : 0)) break;
                                v23 = v23 + 1;
                                if (v22 == v23) {
                                    v29 = v22;
                                    goto L_b22;
                                }
                            }
                            v31 = (uint64_t)v16 * 80 + (uint64_t)g_1487a1150;
                            v30 = v17;
                            *(uint8_t *)(v30 + v31 + 0xb050) = *(uint8_t *)(v19 + v23);
                            *(uint32_u *)(v31 + (v30 << 2) + 0xb060) = *(uint32_u *)v24;
                            v32 = *(uint128_t *)v19;
                            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                            v29 = v33 == 0 ? 16 : ctz32(v33);
                        } else {
                            v29 = v22;
                            v23 = v17;
                        }
                        v34 = v29 - 1;
                        if (v34 != (uint32_t)v23) {
                            v35 = (uint32_t)v23;
                            *(uint8_t *)(v19 + v35) = *(uint8_t *)(v19 + v34);
                            *(uint32_u *)(v19 + (v35 << 2) + 16) = *(uint32_u *)(v19 + ((uint64_t)v34 << 2) + 16);
                            v16 = v18;
                            v17 = v34;
                        } else {
                            v16 = v18;
                            v17 = v23;
                        }
                    L_b22:
                        if ((uint32_t)v29 != 16) break;
                        v15 = (v15 + 1) & v2;
                    }
                    *(uint8_t *)(g_1487a1150 + (uint64_t)v16 * 80 + v17 + 0xb050) = 128;
                    *(uint32_u *)&g_1487ac194 = *(uint32_u *)&g_1487ac194 - 1;
                    return;
                }
                v36 = (v12 - 1) & v12;
                if (v36 == 0) break;
                v12 = v36;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

void sub_14328ad20(void)
{
    sub_14328ad30(); return;
}

void sub_14328ad30(void)
{
    uint64_t v1, v5, v12, v14, v16, v19, v21, v28, v31, v37, v38, v39, v40, v48, v53, v55, v57, v60, v62,
        v69, v72, v80, v84, v88, v91, v93, v100, v108, v110, v113, v115, v122, v128, v129, v137, v143,
        v145, v147, v150, v152, v159;
    uint32_t v2, v30, v32, v41, v71, v73, v82, v85, v86, v102, v131;
    uint16_t v3, v9, v10, v45, v46, v51, v78, v135, v141;
    struct s_14328ad30_35 *v4, *v7, *v11, *v15, *v36, *v43, *v47, *v52, *v56, *v77, *v79, *v87, *v106,
        *v109, *v127, *v136, *v140, *v142, *v146, *v164, *v168;
    struct s_14328ad30_38 *v6;
    struct s_14328ad30_39 *v8;
    struct s_14328ad30_41 *v13;
    struct s_14328ad30_43 *v17, *v18, *v58, *v59, *v89, *v90, *v111, *v112, *v148, *v149;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v33, *v49, *v61, *v63, *v64, *v65, *v66, *v67,
        *v68, *v70, *v74, *v81, *v92, *v94, *v95, *v96, *v97, *v98, *v99, *v101, *v103, *v114, *v116,
        *v117, *v118, *v119, *v120, *v121, *v123, *v124, *v130, *v151, *v153, *v154, *v155, *v156, *v157,
        *v158, *v160, *v161;
    struct s_14328ad30_46 *v34;
    struct s_14328ad30_47 *v35;
    struct s_14328ad30_49 *v42;
    struct s_14328ad30_50 *v44;
    uint8_t v50, v133, v134;
    struct s_14328ad30_55 *v54;
    struct s_14328ad30_65 *v75;
    struct s_14328ad30_66 *v76;
    struct s_14328ad30_53 *v83;
    struct s_14328ad30_59 *v104;
    struct s_14328ad30_60 *v105;
    struct s_14328ad30_61 *v107;
    struct s_14328ad30_70 *v125;
    struct s_14328ad30_71 *v126;
    struct s_14328ad30_72 *v132;
    struct s_14328ad30_74 *v138;
    struct s_14328ad30_75 *v139;
    struct s_14328ad30_77 *v144;
    struct s_14328ad30_81 *v162;
    struct s_14328ad30_82 *v163;
    struct s_14328ad30_83 *v165;
    struct s_14328ad30_84 *v166;
    struct s_14328ad30_85 *v167;
    uint8_t local_74[16];
    uint8_t local_64[36];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 54);
    if (*(uint8_t *)&g_1487b3360 == 1) {
        v2 = *(uint32_u *)&g_1487b3358;
        *(uint64_u *)local_74 = 0;
        *(uint32_u *)&local_74[8] = v2;
        *(uint32_u *)&local_74[12] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint16_u *)&g_1487b33bc;
        if (v3 != 0) {
            v4 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            v5 = (uint32_t)v3 >> 2;
            sub_144da8e20(v4, v3, sub_144e3d460(v4, v3, local_74, 16));
            *(uint16_u *)(((char *)((void *)v4)) + (v5 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_64[12] = v6->f0x1c_16;
        *(uint32_u *)&local_64[8] = v6->f0x18_32;
        v8 = (struct s_14328ad30_39 *)v6->f0x8_64;
        if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            v9 = *(uint16_u *)&local_64[12];
            *(uint32_u *)local_64 = *(uint32_u *)&local_64[8];
            *(uint16_u *)&local_64[4] = v9;
            sub_144dbce00(v7, 1, v8, ((struct s_140037f30_1 *)(local_64)), 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint16_u *)&g_1487b33c2;
        if (v10 != 0) {
            v11 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            v12 = (uint32_t)v10 >> 2;
            sub_144d9dcb0(v11, v10, sub_144e51990(v11, v10, &g_1487b3378, 24, 4, 0));
            *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x6200) = 0;
        }
        v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1487b33b0));
        v14 = *(uint8_t *)&g_1487b33b8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v16 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) * 24;
        v15->f0x12298_64 = v16;
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 5) << 3))));
        v18 = (struct s_14328ad30_43 *)v15->f0x10_64;
        if (v18 != v17) {
            if (v17 == NULL || v18 == NULL) {
                v19 = 0x700002f0ff;
            } else {
                v20 = (void *)v18->f0xe8_64;
                if (v20 == NULL) {
                    v21 = 4113;
                } else {
                    v22 = (void *)v17->f0xe8_64;
                    if (v22 == NULL) {
                        v21 = 4113;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                        v21 = 4113;
                    } else if (v17->f0x108_8 != v18->f0x108_8) {
                        v21 = 4113;
                    } else {
                        v21 = 0;
                    }
                }
                v23 = (void *)v18->f0xf0_64;
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    v21 = v21 | 0x2022;
                } else {
                    v24 = (void *)v17->f0xf0_64;
                    if (v24 == NULL) {
                        v21 = v21 | 0x2022;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                        v21 = v21 | 0x2022;
                    } else if (v17->f0x109_8 != v18->f0x109_8) {
                        v21 = v21 | 0x2022;
                    }
                }
                v25 = (void *)v18->f0xf8_64;
                if (v25 == NULL) {
                    v21 = v21 | 0x4044;
                } else {
                    v26 = (void *)v17->f0xf8_64;
                    if (v26 == NULL) {
                        v21 = v21 | 0x4044;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                        v21 = v21 | 0x4044;
                    } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                        v21 = v21 | 0x4044;
                    }
                }
                v27 = (void *)v18->f0x100_64;
                if (__builtin_expect(!!(v27 == NULL), 0)) {
                    v28 = v21 | 0x8088;
                    v19 = v28 | 0x20000;
                } else {
                    v29 = (void *)v17->f0x100_64;
                    if (v29 == NULL) {
                        v21 = v21 | 0x8088;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                        v21 = v21 | 0x8088;
                    } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                        v21 = v21 | 0x8088;
                    }
                    v19 = v21 | 0x20000;
                }
            }
            v15->f0x10_64 = (uint64_t)v17;
            v15->f0x20_64 = v15->f0x20_64 | v19;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        v30 = *(uint32_u *)&g_1487b3358;
        v31 = *(uint32_u *)&g_1487b335c;
        v15->f0x121a4_8 = 1;
        v32 = v30 >> 3;
        sub_140056a20(v15, v32, v32, v31);
        if (__builtin_expect(!!((*(uint32_u *)v15->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v15) != 0) {
                v33 = (void *)v15->f0x12198_64;
                while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v33, 0, 1);
                }
                sub_140056cb0(v15, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
        if (v34 != NULL) {
            v35 = (struct s_14328ad30_47 *)v34->f0x8_64;
            if ((uint16_t)(v35->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v36 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                *(uint16_u *)&local_64[4] = v34->f0x1c_16;
                *(uint32_u *)local_64 = v34->f0x18_32;
                v36->f0x121a4_8 = 1;
                sub_144dbce00(v36, 1, v35, ((struct s_140037f30_1 *)(local_64)), 261);
            }
        }
        *(uint8_t *)&g_1487b3360 = 0;
    }
    v37 = *(uint32_u *)&g_14a210d14;
    v38 = (v37 << 11) + (v37 << 3);
    if (*(uint32_u *)(g_1487b53dc + v38) != 0) {
        *(ptr_u *)&local_64[28] = ((char *)((void *)&g_1487b53d8)) + v38;
        *(ptr_u *)&local_64[20] = ((char *)((void *)&g_1487b53e0)) + v38;
        v39 = 0;
        do {
            v40 = v39 << 5;
            v41 = *(uint32_u *)(*(uint64_u *)&local_64[20] + v40 + 12);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v42 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            *(uint16_u *)&local_64[4] = v42->f0x1c_16;
            *(uint32_u *)local_64 = v42->f0x18_32;
            v44 = (struct s_14328ad30_50 *)v42->f0x8_64;
            if (v44 != NULL && (uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v43->f0x121a4_8 = 1;
                v45 = *(uint16_u *)&local_64[4];
                *(uint32_u *)local_74 = *(uint32_u *)local_64;
                *(uint16_u *)&local_74[4] = v45;
                sub_144dbce00(v43, 1, v44, ((struct s_140037f30_1 *)(local_74)), 261);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v46 = *(uint16_u *)&g_1487b33c2;
            if (v46 != 0) {
                v47 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                v48 = (uint32_t)v46 >> 2;
                sub_144d9dcb0(v47, v46, sub_144e51990(v47, v46, &g_1487b3378, 24, 4, 0));
                *(uint16_u *)(((char *)((void *)v47)) + (v48 << 1) + 0x6200) = 0;
            }
            v49 = (void *)(v40 + *(uint64_u *)&local_64[20]);
            v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v41 != 195) {
                if (v50 == 0) {
                    sub_1455db994();
                }
                v51 = *(uint16_u *)&g_1487b33bc;
                if (v51 != 0) {
                    v52 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                    v53 = (uint32_t)v51 >> 2;
                    sub_144da8e20(v52, v51, sub_144e3d460(v52, v51, ((char *)(v49)) + 16, 16));
                    *(uint16_u *)(((char *)((void *)v52)) + (v53 << 1) + 0x70c0) = 0;
                }
                v54 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1487b33b0));
                v55 = *(uint8_t *)&g_1487b33b8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v56 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                v57 = v54->f0xc70_64 + (uint64_t)((*(uint32_u *)(v54->f0xc68_64 + (v55 << 2)) >> 15) & 0x1ff) * 24;
                v56->f0x12298_64 = v57;
                v58 = ((struct s_140004430_0 *)(*(ptr_u *)(v54->f0xc60_64 + ((uint64_t)*(uint8_t *)(v57 + 5) << 3))));
                v59 = (struct s_14328ad30_43 *)v56->f0x10_64;
                if (v59 != v58) {
                    if (v58 == NULL || v59 == NULL) {
                        v60 = 0x700002f0ff;
                    } else {
                        v61 = (void *)v59->f0xe8_64;
                        if (v61 == NULL) {
                            v62 = 4113;
                        } else {
                            v63 = (void *)v58->f0xe8_64;
                            if (v63 == NULL) {
                                v62 = 4113;
                            } else if (*(uint64_u *)v61 != *(uint64_u *)v63) {
                                v62 = 4113;
                            } else if (v58->f0x108_8 != v59->f0x108_8) {
                                v62 = 4113;
                            } else {
                                v62 = 0;
                            }
                        }
                        v64 = (void *)v59->f0xf0_64;
                        if (__builtin_expect(!!(v64 == NULL), 0)) {
                            v62 = v62 | 0x2022;
                        } else {
                            v65 = (void *)v58->f0xf0_64;
                            if (v65 == NULL) {
                                v62 = v62 | 0x2022;
                            } else if (*(uint64_u *)v64 != *(uint64_u *)v65) {
                                v62 = v62 | 0x2022;
                            } else if (v58->f0x109_8 != v59->f0x109_8) {
                                v62 = v62 | 0x2022;
                            }
                        }
                        v66 = (void *)v59->f0xf8_64;
                        if (v66 == NULL) {
                            v62 = v62 | 0x4044;
                        } else {
                            v67 = (void *)v58->f0xf8_64;
                            if (v67 == NULL) {
                                v62 = v62 | 0x4044;
                            } else if (*(uint64_u *)v66 != *(uint64_u *)v67) {
                                v62 = v62 | 0x4044;
                            } else if (v58->f0x10a_8 != v59->f0x10a_8) {
                                v62 = v62 | 0x4044;
                            }
                        }
                        v68 = (void *)v59->f0x100_64;
                        if (v68 == NULL) {
                            v69 = v62 | 0x8088;
                            v60 = v69 | 0x20000;
                        } else {
                            v70 = (void *)v58->f0x100_64;
                            if (v70 == NULL) {
                                v62 = v62 | 0x8088;
                            } else if (*(uint64_u *)v68 != *(uint64_u *)v70) {
                                v62 = v62 | 0x8088;
                            } else if (v58->f0x10b_8 != v59->f0x10b_8) {
                                v62 = v62 | 0x8088;
                            }
                            v60 = v62 | 0x20000;
                        }
                    }
                    v56->f0x10_64 = (uint64_t)v58;
                    v56->f0x20_64 = v56->f0x20_64 | v60;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v56 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                }
                v71 = *(uint32_u *)&g_1487b3358;
                v72 = *(uint32_u *)&g_1487b335c;
                v56->f0x121a4_8 = 1;
                v73 = v71 >> 3;
                sub_140056a20(v56, v73, v73, v72);
                if (__builtin_expect(!!((*(uint32_u *)v56->f0x12198_64 & 0xc000000) == 0), 0)) {
                    if ((uint8_t)sub_144e88f60(v56) != 0) {
                        v74 = (void *)v56->f0x12198_64;
                        while ((*(uint32_u *)v74 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v74, 0, 1);
                        }
                        sub_140056cb0(v56, __noarg, __noarg);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v75 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
                if (v75 == NULL) goto continue_b181;
                v76 = (struct s_14328ad30_66 *)v75->f0x8_64;
                if ((uint16_t)(v76->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v77 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                    *(uint16_u *)&local_74[4] = v75->f0x1c_16;
                    *(uint32_u *)local_74 = v75->f0x18_32;
                    v77->f0x121a4_8 = 1;
                    sub_144dbce00(v77, 1, v76, ((struct s_140037f30_1 *)(local_74)), 261);
                }
            } else {
                if (v50 == 0) {
                    sub_1455db994();
                }
                v78 = *(uint16_u *)&g_1487b33be;
                if (v78 != 0) {
                    v79 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                    v80 = (uint32_t)v78 >> 2;
                    sub_144da8e20(v79, v78, sub_144e3d460(v79, v78, v49, 32));
                    *(uint16_u *)(((char *)((void *)v79)) + (v80 << 1) + 0x70c0) = 0;
                }
                v81 = (void *)*(uint64_t __seg_gs *)0x58;
                v82 = *(uint32_u *)(((char *)(v49)) + 24);
                v83 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1487b33b0));
                v84 = *(uint8_t *)&g_1487b33b8;
                *(uint32_u *)&local_64[16] = *(uint32_u *)(((char *)(v49)) + 8);
                v85 = v82 >> 3;
                v86 = v85 + (v85 == 0);
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v81)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v87 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                v88 = v83->f0xc70_64 + (uint64_t)((*(uint32_u *)(v83->f0xc68_64 + (v84 << 2)) >> 15) & 0x1ff) * 24;
                v87->f0x12298_64 = v88 + 48;
                v89 = ((struct s_140004430_0 *)(*(ptr_u *)(v83->f0xc60_64 + ((uint64_t)*(uint8_t *)(v88 + 53) << 3))));
                v90 = (struct s_14328ad30_43 *)v87->f0x10_64;
                if (v90 != v89) {
                    if (v89 == NULL || v90 == NULL) {
                        v91 = 0x700002f0ff;
                    } else {
                        v92 = (void *)v90->f0xe8_64;
                        if (v92 == NULL) {
                            v93 = 4113;
                        } else {
                            v94 = (void *)v89->f0xe8_64;
                            if (v94 == NULL) {
                                v93 = 4113;
                            } else if (*(uint64_u *)v92 != *(uint64_u *)v94) {
                                v93 = 4113;
                            } else if (v89->f0x108_8 != v90->f0x108_8) {
                                v93 = 4113;
                            } else {
                                v93 = 0;
                            }
                        }
                        v95 = (void *)v90->f0xf0_64;
                        if (v95 == NULL) {
                            v93 = v93 | 0x2022;
                        } else {
                            v96 = (void *)v89->f0xf0_64;
                            if (v96 == NULL) {
                                v93 = v93 | 0x2022;
                            } else if (*(uint64_u *)v95 != *(uint64_u *)v96) {
                                v93 = v93 | 0x2022;
                            } else if (v89->f0x109_8 != v90->f0x109_8) {
                                v93 = v93 | 0x2022;
                            }
                        }
                        v97 = (void *)v90->f0xf8_64;
                        if (v97 == NULL) {
                            v93 = v93 | 0x4044;
                        } else {
                            v98 = (void *)v89->f0xf8_64;
                            if (v98 == NULL) {
                                v93 = v93 | 0x4044;
                            } else if (*(uint64_u *)v97 != *(uint64_u *)v98) {
                                v93 = v93 | 0x4044;
                            } else if (v89->f0x10a_8 != v90->f0x10a_8) {
                                v93 = v93 | 0x4044;
                            }
                        }
                        v99 = (void *)v90->f0x100_64;
                        if (v99 == NULL) {
                            v100 = v93 | 0x8088;
                            v91 = v100 | 0x20000;
                        } else {
                            v101 = (void *)v89->f0x100_64;
                            if (v101 == NULL) {
                                v93 = v93 | 0x8088;
                            } else if (*(uint64_u *)v99 != *(uint64_u *)v101) {
                                v93 = v93 | 0x8088;
                            } else if (v89->f0x10b_8 != v90->f0x10b_8) {
                                v93 = v93 | 0x8088;
                            }
                            v91 = v93 | 0x20000;
                        }
                    }
                    v87->f0x10_64 = (uint64_t)v89;
                    v87->f0x20_64 = v87->f0x20_64 | v91;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v87 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                }
                v102 = *(uint32_u *)&g_1487b335c;
                v87->f0x121a4_8 = 1;
                sub_140056a20(v87, v86, v86, v102 - 1);
                if ((*(uint32_u *)v87->f0x12198_64 & 0xc000000) == 0) {
                    if ((uint8_t)sub_144e88f60(v87) != 0) {
                        v103 = (void *)v87->f0x12198_64;
                        while ((*(uint32_u *)v103 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v103, 0, 1);
                        }
                        sub_140056cb0(v87, __noarg, __noarg);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v104 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
                if (v104 != NULL) {
                    v105 = (struct s_14328ad30_60 *)v104->f0x8_64;
                    if ((uint16_t)(v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v106 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                        *(uint16_u *)&local_74[4] = v104->f0x1c_16;
                        *(uint32_u *)local_74 = v104->f0x18_32;
                        v106->f0x121a4_8 = 1;
                        sub_144dbce00(v106, 1, v105, ((struct s_140037f30_1 *)(local_74)), 261);
                    }
                }
                if (v82 <= *(uint32_u *)&local_64[16]) goto continue_b181;
                v107 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1487b33b0));
                v108 = *(uint8_t *)&g_1487b33b8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v109 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                v110 = v107->f0xc70_64 + (uint64_t)((*(uint32_u *)(v107->f0xc68_64 + (v108 << 2)) >> 15) & 0x1ff) * 24;
                v109->f0x12298_64 = v110 + 72;
                v111 = ((struct s_140004430_0 *)(*(ptr_u *)(v107->f0xc60_64 + ((uint64_t)*(uint8_t *)(v110 + 77) << 3))));
                v112 = (struct s_14328ad30_43 *)v109->f0x10_64;
                if (v112 != v111) {
                    if (v111 == NULL || v112 == NULL) {
                        v113 = 0x700002f0ff;
                    } else {
                        v114 = (void *)v112->f0xe8_64;
                        if (__builtin_expect(!!(v114 == NULL), 1)) {
                            v115 = 4113;
                        } else {
                            v116 = (void *)v111->f0xe8_64;
                            if (v116 == NULL) {
                                v115 = 4113;
                            } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                                v115 = 4113;
                            } else if (v111->f0x108_8 != v112->f0x108_8) {
                                v115 = 4113;
                            } else {
                                v115 = 0;
                            }
                        }
                        v117 = (void *)v112->f0xf0_64;
                        if (v117 == NULL) {
                            v115 = v115 | 0x2022;
                        } else {
                            v118 = (void *)v111->f0xf0_64;
                            if (v118 == NULL) {
                                v115 = v115 | 0x2022;
                            } else if (*(uint64_u *)v117 != *(uint64_u *)v118) {
                                v115 = v115 | 0x2022;
                            } else if (v111->f0x109_8 != v112->f0x109_8) {
                                v115 = v115 | 0x2022;
                            }
                        }
                        v119 = (void *)v112->f0xf8_64;
                        if (v119 == NULL) {
                            v115 = v115 | 0x4044;
                        } else {
                            v120 = (void *)v111->f0xf8_64;
                            if (v120 == NULL) {
                                v115 = v115 | 0x4044;
                            } else if (*(uint64_u *)v119 != *(uint64_u *)v120) {
                                v115 = v115 | 0x4044;
                            } else if (v111->f0x10a_8 != v112->f0x10a_8) {
                                v115 = v115 | 0x4044;
                            }
                        }
                        v121 = (void *)v112->f0x100_64;
                        if (v121 == NULL) {
                            v122 = v115 | 0x8088;
                            v113 = v122 | 0x20000;
                        } else {
                            v123 = (void *)v111->f0x100_64;
                            if (v123 == NULL) {
                                v115 = v115 | 0x8088;
                            } else if (*(uint64_u *)v121 != *(uint64_u *)v123) {
                                v115 = v115 | 0x8088;
                            } else if (v111->f0x10b_8 != v112->f0x10b_8) {
                                v115 = v115 | 0x8088;
                            }
                            v113 = v115 | 0x20000;
                        }
                    }
                    v109->f0x10_64 = (uint64_t)v111;
                    v109->f0x20_64 = v109->f0x20_64 | v113;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v109 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                }
                v109->f0x121a4_8 = 1;
                sub_140056a20(v109, v86, v86, 1);
                if ((*(uint32_u *)v109->f0x12198_64 & 0xc000000) != 0) goto continue_b181;
                if ((uint8_t)sub_144e88f60(v109) == 0) goto continue_b181;
                v124 = (void *)v109->f0x12198_64;
                while ((*(uint32_u *)v124 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v124, 0, 1);
                }
                sub_140056cb0(v109, __noarg, __noarg);
            }
        continue_b181:
            v39 = v39 + 1;
        } while (v39 < *(uint32_u *)(*(uint64_u *)&local_64[28] + 4));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v125 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
        if (v125 != NULL) {
            v126 = (struct s_14328ad30_71 *)v125->f0x8_64;
            if ((uint16_t)(v126->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v127 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                *(uint16_u *)&local_74[4] = v125->f0x1c_16;
                *(uint32_u *)local_74 = v125->f0x18_32;
                v127->f0x121a4_8 = 1;
                sub_144dbce00(v127, 1, v126, ((struct s_140037f30_1 *)(local_74)), 261);
            }
        }
    }
    v128 = *(uint32_u *)&g_1487b33c4;
    v129 = (v128 << 12) + (v128 << 3);
    v130 = ((char *)((void *)g_1487b33cc)) + v129;
    v131 = *(uint32_u *)v130;
    v132 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v133 = v132->f0x8_8;
    if (v131 == 0) {
        v134 = v133;
    } else {
        if (v133 == 0) {
            sub_1455db994();
        }
        v135 = *(uint16_u *)&g_1487b33c0;
        if (v135 != 0) {
            v136 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            v137 = (uint32_t)v135 >> 2;
            sub_144d9dcb0(v136, v135, sub_144e51990(v136, v135, ((char *)((void *)&g_1487b33d0)) + v129, (uint64_t)*(uint32_u *)v130 << 3, 8, 0));
            *(uint16_u *)(((char *)((void *)v136)) + (v137 << 1) + 0x6200) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v138 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
        if (v138 != NULL) {
            v139 = (struct s_14328ad30_75 *)v138->f0x8_64;
            if ((uint16_t)(v139->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v140 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                *(uint16_u *)&local_74[4] = v138->f0x1c_16;
                *(uint32_u *)local_74 = v138->f0x18_32;
                v140->f0x121a4_8 = 1;
                sub_144dbce00(v140, 1, v139, ((struct s_140037f30_1 *)(local_74)), 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v141 = *(uint16_u *)&g_1487b33c2;
        if (v141 != 0) {
            v142 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
            v143 = (uint32_t)v141 >> 2;
            sub_144d9dcb0(v142, v141, sub_144e51990(v142, v141, &g_1487b3378, 24, 4, 0));
            *(uint16_u *)(((char *)((void *)v142)) + (v143 << 1) + 0x6200) = 0;
        }
        v144 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1487b33b0));
        v145 = *(uint8_t *)&g_1487b33b8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v146 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v147 = v144->f0xc70_64 + (uint64_t)((*(uint32_u *)(v144->f0xc68_64 + (v145 << 2)) >> 15) & 0x1ff) * 24;
        v146->f0x12298_64 = v147 + 24;
        v148 = ((struct s_140004430_0 *)(*(ptr_u *)(v144->f0xc60_64 + ((uint64_t)*(uint8_t *)(v147 + 29) << 3))));
        v149 = (struct s_14328ad30_43 *)v146->f0x10_64;
        if (v149 != v148) {
            if (v148 == NULL || v149 == NULL) {
                v150 = 0x700002f0ff;
            } else {
                v151 = (void *)v149->f0xe8_64;
                if (v151 == NULL) {
                    v152 = 4113;
                } else {
                    v153 = (void *)v148->f0xe8_64;
                    if (v153 == NULL) {
                        v152 = 4113;
                    } else if (*(uint64_u *)v151 != *(uint64_u *)v153) {
                        v152 = 4113;
                    } else if (v148->f0x108_8 != v149->f0x108_8) {
                        v152 = 4113;
                    } else {
                        v152 = 0;
                    }
                }
                v154 = (void *)v149->f0xf0_64;
                if (v154 == NULL) {
                    v152 = v152 | 0x2022;
                } else {
                    v155 = (void *)v148->f0xf0_64;
                    if (v155 == NULL) {
                        v152 = v152 | 0x2022;
                    } else if (*(uint64_u *)v154 != *(uint64_u *)v155) {
                        v152 = v152 | 0x2022;
                    } else if (v148->f0x109_8 != v149->f0x109_8) {
                        v152 = v152 | 0x2022;
                    }
                }
                v156 = (void *)v149->f0xf8_64;
                if (v156 == NULL) {
                    v152 = v152 | 0x4044;
                } else {
                    v157 = (void *)v148->f0xf8_64;
                    if (v157 == NULL) {
                        v152 = v152 | 0x4044;
                    } else if (*(uint64_u *)v156 != *(uint64_u *)v157) {
                        v152 = v152 | 0x4044;
                    } else if (v148->f0x10a_8 != v149->f0x10a_8) {
                        v152 = v152 | 0x4044;
                    }
                }
                v158 = (void *)v149->f0x100_64;
                if (v158 == NULL) {
                    v159 = v152 | 0x8088;
                    v150 = v159 | 0x20000;
                } else {
                    v160 = (void *)v148->f0x100_64;
                    if (v160 == NULL) {
                        v152 = v152 | 0x8088;
                    } else if (*(uint64_u *)v158 != *(uint64_u *)v160) {
                        v152 = v152 | 0x8088;
                    } else if (v148->f0x10b_8 != v149->f0x10b_8) {
                        v152 = v152 | 0x8088;
                    }
                    v150 = v152 | 0x20000;
                }
            }
            v146->f0x10_64 = (uint64_t)v148;
            v146->f0x20_64 = v146->f0x20_64 | v150;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v146 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        }
        v146->f0x121a4_8 = 1;
        sub_140056a20(v146, v131, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v146->f0x12198_64 & 0xc000000) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v146) != 0), 0)) {
                v161 = (void *)v146->f0x12198_64;
                while ((*(uint32_u *)v161 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v161, 0, 1);
                }
                sub_140056cb0(v146, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v162 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
        if (v162 != NULL) {
            v163 = (struct s_14328ad30_82 *)v162->f0x8_64;
            if ((uint16_t)(v163->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v164 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                *(uint16_u *)&local_74[4] = v162->f0x1c_16;
                *(uint32_u *)local_74 = v162->f0x18_32;
                v164->f0x121a4_8 = 1;
                sub_144dbce00(v164, 1, v163, ((struct s_140037f30_1 *)(local_74)), 261);
            }
        }
        v165 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v134 = v165->f0x8_8;
    }
    if (v134 == 0) {
        sub_1455db994();
    }
    v166 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b3370));
    v167 = (struct s_14328ad30_85 *)v166->f0x8_64;
    if ((uint16_t)(v167->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v168 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_74[4] = v166->f0x1c_16;
        *(uint32_u *)local_74 = v166->f0x18_32;
        v168->f0x121a4_8 = 1;
        sub_144dbce00(v168, 0, v167, ((struct s_140037f30_1 *)(local_74)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    return;
}

int32_t sub_14328c060(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)a1 & 0x1f;
    return (((lshr32(a3, v1) << 8) + a1) & 0xfff00) | (((lshr32(a2, v1) << 20) + a1) & 0xfff00000) | (uint8_t)a1;
}

void sub_14328c090(void)
{
    void *v1, *v38;
    struct s_14328c090_33 *v2;
    struct s_14328c090_35 *v3;
    struct s_14328c090_36 *v4;
    struct s_14328c090_37 *v5, *v9, *v13;
    uint16_t v6, v10, v14;
    struct s_14328c090_39 *v7;
    struct s_14328c090_40 *v8;
    struct s_14328c090_42 *v11;
    struct s_14328c090_43 *v12;
    uint32_t v15, v16, v17, v36, v37, v41, v42, v43, v44, v45, v47, v48, v49, v50, v54, v56, v57, v58,
        v59, v60, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73;
    uint64_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v51, v52, v55, v63, v64, v74, v77, v78, v80, v81;
    uint8_t v39, v46, v75, v76;
    struct s_14328c090_44 *v40;
    uint128_t v53;
    int32_t v79;
    uint32_t local_78;
    uint16_t local_74;
    uint8_t local_70[16];
    uint64_t local_60;

    if (*(uint8_t *)&g_1487ba1a0 == 0) {
        sub_141749f80();
        sub_140fbf180(); return;
    }
    sub_140fbeab0();
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_1400313f0_36 *)(*(ptr_u *)v1));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b2a90));
    v4 = (struct s_14328c090_36 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5 = (struct s_14328c090_37 *)v2->f0x12a8_64;
        local_74 = v3->f0x1c_16;
        local_78 = v3->f0x18_32;
        v5->f0x121a4_8 = 1;
        v6 = local_74;
        *(uint32_u *)local_70 = local_78;
        *(uint16_u *)&local_70[4] = v6;
        sub_144dbce00(v5, 0, v4, ((struct s_140037f30_1 *)(local_70)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b2a98));
    v8 = (struct s_14328c090_40 *)v7->f0x8_64;
    if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = (struct s_14328c090_37 *)v2->f0x12a8_64;
        local_74 = v7->f0x1c_16;
        local_78 = v7->f0x18_32;
        v9->f0x121a4_8 = 1;
        v10 = local_74;
        *(uint32_u *)local_70 = local_78;
        *(uint16_u *)&local_70[4] = v10;
        sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_70)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b2aa0));
    v12 = (struct s_14328c090_43 *)v11->f0x8_64;
    if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = (struct s_14328c090_37 *)v2->f0x12a8_64;
        local_74 = v11->f0x1c_16;
        local_78 = v11->f0x18_32;
        v13->f0x121a4_8 = 1;
        v14 = local_74;
        *(uint32_u *)local_70 = local_78;
        *(uint16_u *)&local_70[4] = v14;
        sub_144dbce00(v13, 0, v12, ((struct s_140037f30_1 *)(local_70)), 259);
    }
    v15 = *(uint32_u *)&g_1487b29bc;
    if (v15 == 0) {
        sub_14328ad20(); return;
    }
    v16 = *(uint32_u *)&g_1487b6640;
    if (v16 == 0) {
        *(uint32_u *)&g_1487b6644 = 0;
        v17 = v15;
    } else {
        v18 = (uint64_t)v16 * 6672;
        v19 = 0;
        do {
            v20 = v19 + (uint64_t)g_1487b6650;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v19 + (uint64_t)g_1487b6651;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v19 + (uint64_t)g_1487b6652;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v19 + (uint64_t)g_1487b6653;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v19 + (uint64_t)g_1487b6654;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v19 + (uint64_t)g_1487b6655;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v19 + (uint64_t)g_1487b6656;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v19 + (uint64_t)g_1487b6657;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v19 + (uint64_t)g_1487b6658;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v19 + (uint64_t)g_1487b6659;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v19 + (uint64_t)g_1487b665a;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v19 + (uint64_t)g_1487b665b;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v19 + (uint64_t)g_1487b665c;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v19 + (uint64_t)g_1487b665d;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v19 + (uint64_t)g_1487b665e;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v19 + (uint64_t)g_1487b665f;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v19 = v19 + 6672;
        } while (v18 != v19);
        v36 = *(uint32_u *)&g_1487b29bc;
        *(uint32_u *)&g_1487b6644 = 0;
        if (v36 == 0) {
            v37 = 0;
            goto L_b78;
        }
        v17 = v36;
    }
    *(ptr_u *)&local_70[8] = ((char *)((void *)g_1487b29c0)) + ((uint64_t)v17 << 3);
    v38 = (void *)g_1487b29c0;
    v39 = 0;
    do {
        v40 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v38));
        v41 = v40->f0x28_32;
        v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
        v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
        v44 = (v43 >> 16) ^ v43;
        v45 = v44 >> 7;
        v46 = (uint8_t)v44 & 0x7f;
        v47 = *(uint32_u *)&g_1487b6640;
        if (v47 == 0) {
            __trap("bp");
        }
        v48 = v47 - 1;
        v49 = v45;
        for (;;) {
            v50 = v49 & v48;
            v51 = (uint64_t)v50 * 6672;
            v52 = v51 + (uint64_t)g_1487b6650;
            v53 = *(uint128_t *)v52;
            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v54 != 0) {
                v55 = v51 + (uint64_t)&g_1487b6660;
                v56 = (uint16_t)v54;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(v55 + (uint64_t)v57 * 416) != v41) goto continue_14328c490;
                    v58 = v47 << 4;
                    v59 = v57 | (v50 << 4);
                    if (__builtin_expect(!!(v59 == v58), 0)) {
                        v60 = v58;
                    } else {
                        v61 = v59;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v61 >> 4) * 6672 + (v61 & 0xf) + 0x15500))), 1)) {
                                v60 = v61;
                                goto L_b69;
                            }
                            v62 = v61 + 1;
                            v61 = v62;
                        } while (v58 != v61);
                        v60 = v58;
                    }
                L_b69:
                    v63 = v60 >> 4;
                    v64 = v60 & 0xf;
                    goto continue_b70;
                continue_14328c490:
                    v65 = (v56 - 1) & v56;
                    v56 = v65;
                } while (v56 != 0);
            }
            v66 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
            if (v66 == 0) goto continue_14328c4a5;
            v67 = *(uint32_u *)&g_1487b6644;
            if (v67 == v47 * 1392 / 100) break;
            v68 = ctz32(v66);
            v69 = v47 << 4;
            v70 = (v50 << 4) | v68;
            *(uint8_t *)(v52 + v68) = v46;
            *(uint32_u *)&g_1487b6644 = v67 + 1;
            if (v70 == v69) {
                v71 = v69;
            } else {
                v72 = v70;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v72 >> 4) * 6672 + (v72 & 0xf) + 0x15500))) {
                        v71 = v72;
                        goto L_b77;
                    }
                    v73 = v72 + 1;
                    v72 = v73;
                } while (v69 != v72);
                v71 = v69;
            }
        L_b77:
            v64 = v71 & 0xf;
            v63 = v71 >> 4;
            v74 = v64 * 416 + (v63 * 6672 + (uint64_t)g_1487a1150);
            *(uint32_u *)(v74 + 0x15510) = v41;
            memset(((void *)(v74 + 0x15518)), 0, 404);
            goto continue_b70;
        continue_14328c4a5:
            v49 = v50 + 1;
        }
        __trap("bp");
    continue_b70:
        v75 = v39 + 1;
        v76 = v75;
        v77 = v63 * 6672 + (uint64_t)g_1487a1150 + v64 * 416;
        sub_14174a7a0(((struct s_140005030_32 *)(&local_60)), v39, *(uint32_u *)&g_1487b29bc);
        v78 = v77 + 0x156a8;
        v80 = local_60;
        v79 = *(uint32_u *)v78;
        v38 = ((char *)(v38)) + 8;
        *(uint32_u *)v78 = v79 + 1;
        v81 = ((int64_t)v79 << 4) + v77;
        *(ptr_u *)(v81 + 0x15518) = v40;
        *(uint64_u *)(v81 + 0x15520) = v80;
        v39 = v76;
    } while ((uint64_t)v38 != *(uint64_u *)&local_70[8]);
    v37 = v75;
L_b78:
    sub_14328c650();
    sub_14328cdc0(v37);
    sub_14328ad20(); return;
}

void sub_14328c650(void)
{
    void *v1, *v24, *v25, *v34;
    uint64_t v2, v21, v22, v23, v28, v30, v31, v33, v36, v44, v45, v47, v48, v50, v51, v53;
    struct s_14328c650_35 *v3;
    struct s_14328c650_38 *v4;
    uint8_t v5, v42, v43;
    struct s_14517acd0_3 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v37;
    uint32_t v17, v18, v19, v20, v26, v29, v38, v49, v54;
    struct s_14328c650_41 *v27, *v40;
    int32_t v32;
    struct s_14328c650_42 *v35;
    bool v39;
    struct s_14328c650_45 *v41;
    uint16_t v46, v52;
    uint32_t local_874;
    uint64_t local_870;
    uint64_t local_868;
    uint64_t local_860;
    uint128_t local_858;
    uint128_t local_848;
    uint8_t local_838[24];
    uint8_t local_818[64];
    uint8_t local_7d8[64];
    uint8_t local_798[1840];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_144fc6a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 3, &g_1487b2a90, 1);
    local_874 = (uint32_t)sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 0);
    v4 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_1487b3330));
    v5 = *(uint8_t *)&g_1487b3338;
    v6 = ((struct s_140032520_35 *)(*(ptr_u *)&g_1487b3350));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(((void *)(v4->f0xc68_64)), ((void *)(v4->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v2)), v6, v5, 0);
    *(uint64_u *)&local_7d8[48] = 0;
    *(uint64_u *)&local_7d8[56] = 0xbf800000;
    v7 = rsqrtps(u128(0x4080000040800000, 0x4080000040800000));
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), u128(0x4080000040800000, 0x4080000040800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), u128(0xc0000000, 0x0));
    v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_fmuladd32x4(v10, u128(0x3f800000, 0x0), v_fmul32x4(v9, u128(0x8000000080000000, 0x80000000bf800000)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    *(uint128_t *)local_7d8 = v16;
    *(uint128_t *)&local_7d8[16] = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v10));
    *(uint128_t *)&local_7d8[32] = v8;
    *(v256_u *)local_818 = v256(0, 0, 0, 0);
    *(v256_u *)&local_818[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_818 = 0x3f800000;
    *(uint32_u *)&local_818[20] = 0x3f800000;
    *(uint32_u *)&local_818[40] = 0x3f800000;
    sub_1451d17a0(((struct s_140031a00_35 *)(local_798)));
    sub_144fa32f0(((struct s_140031a00_35 *)(local_798)), ((struct s_1401ec2b0_35 *)(local_7d8)), 0);
    sub_145432060(((struct s_140031a00_35 *)(local_798)), 0.0, 1320.0f, -1320.0f, 0, 0xc2c80000, 0x42c80000);
    *(uint64_u *)local_838 = 0;
    *(uint64_u *)&local_838[8] = 0x44a5000044a50000;
    *(uint64_u *)&local_838[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(local_798)), ((struct s_140001830_35 *)(local_838)));
    sub_141134db0(((struct s_140031a00_35 *)(local_798)), local_818, local_818);
    local_868 = ((uint64_t)(sub_145003f30(((struct s_140031a00_35 *)(local_798)), (__clobbered_rdx & 0xffffffffffffff00) | 1)));
    v17 = *(uint32_u *)&g_1487b6640;
    v18 = v17 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v19 >> 4) * 6672 + (v19 & 0xf) + 0x15500))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v17 & 0xfffffff) * 6672;
    local_870 = v21;
    v22 = (uint64_t)(v19 >> 4) * 6672 + (v19 & 0xf) * 416;
    if (v22 != v21) {
        local_870 = local_870 + 16;
        local_860 = v2;
        v23 = v22 + 16;
        do {
            v24 = ((char *)((void *)g_1487b6650)) + v23;
            sub_144fefee0(((struct s_144fefee0_0 *)(sub_1405b67e0(*(uint32_u *)v24))));
            v25 = ((char *)((void *)g_1487b67e8)) + v23;
            v26 = *(uint32_u *)v25;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v28 = *(uint64_u *)&g_149dd6f38;
            if (v27->f0x12320_64 != v28) {
                v27->f0x12320_64 = v28;
                v27->f0x12522_8 = v27->f0x12522_8 | 0x80;
            }
            if (v27->f0x1237d_8 != 17) {
                v27->f0x1237d_8 = 17;
                v27->f0x12520_64 = ((uint32_t)(v27->f0x123fd_8 != 17) << 18) | (v27->f0x12520_64 & 0xfffffffffffbffff);
            }
            v29 = v26 * 3;
            v30 = v27->f0x12190_32;
            v31 = v30 << 2;
            *(uint32_u *)(g_149ab3b80 + v31) = 1;
            *(uint32_u *)(g_149ab3be0 + v31) = v29;
            v27->f0x12530_32 = 1;
            *(uint64_u *)(g_149ab3c10 + (v30 << 3)) = ((uint64_u)(sub_14517a290(v27, v29, 24, g_149ab3bb0 + v31)));
            v32 = *(uint32_u *)v25;
            if (v32 != 0) {
                v33 = (uint64_t)v24 + ((int64_t)v32 << 4) + 8;
                v34 = ((char *)((void *)&g_1487b6658)) + v23;
                do {
                    v35 = ((struct s_14197e000_0 *)(*(ptr_u *)v34));
                    v36 = *(uint64_u *)(((char *)(v34)) + 8);
                    v37 = v35->f0x14_64;
                    local_858 = v35->f0x1c_64;
                    local_848 = v37;
                    sub_14328d670(&local_848, &local_858, v36);
                    sub_1412316b0(v35->f0x8_64, v35->f0x0_64, v35->f0x10_32);
                    v34 = ((char *)(v34)) + 16;
                } while ((uint64_t)v34 != v33);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = local_860;
            sub_1402aacf0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
            if (v19 == v18) {
                v38 = v18;
                goto continue_b34;
            }
            v38 = v19 + 1;
            for (;;) {
                v39 = v38 == v18;
                if (v38 >= v18) {
                    if (v39) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v38 >> 4) * 6672 + (v38 & 0xf) + 0x15500))) goto continue_b34;
                v38 = v38 + 1;
            }
            v38 = v18;
        continue_b34:
            v22 = (v38 & 0xf) * 416;
            v23 = (uint64_t)(v38 >> 4) * 6672 + v22 + 16;
            v19 = v38;
        } while (v23 != local_870);
    }
    sub_145003f30(((struct s_140031a00_35 *)(local_868)), (v22 & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v41 = (struct s_14328c650_45 *)v40->f0x12748_64;
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        v42 = v41->f0xa_8;
        if ((v42 & 0xf) != 0) {
            if (__builtin_expect(!!((v42 & 1) != 0), 0)) {
                v43 = v40->f0x12750_8;
                if (v40->f0x1236c_8 != v43) {
                    v40->f0x1236c_8 = v43;
                    v44 = v40->f0x12520_64;
                    if (__builtin_expect(!!(v40->f0x123ec_8 == v43), 0)) {
                        v45 = v44 & 0xfffffffffff7ffff;
                    } else {
                        v45 = v44 | 0x80000;
                    }
                    v40->f0x12520_64 = v45;
                }
            }
            if ((v42 & 2) != 0) {
                v46 = v40->f0x12752_16;
                if (v40->f0x1236e_16 != v46) {
                    v40->f0x1236e_16 = v46;
                    v47 = v40->f0x12520_64;
                    if (__builtin_expect(!!(v40->f0x123ee_16 == v46), 0)) {
                        v48 = v47 & 0xffffffffffefffff;
                    } else {
                        v48 = v47 | 0x100000;
                    }
                    v40->f0x12520_64 = v48;
                }
            }
            if (__builtin_expect(!!((v42 & 8) != 0), 1)) {
                v49 = v40->f0x12758_32;
                if (v40->f0x12368_32 != v49) {
                    v40->f0x12368_32 = v49;
                    v50 = v40->f0x12520_64;
                    if (__builtin_expect(!!(v40->f0x123e8_32 == v49), 0)) {
                        v51 = v50 & 0xfffffffffdffffff;
                    } else {
                        v51 = v50 | 0x2000000;
                    }
                    v40->f0x12520_64 = v51;
                }
            }
            if ((v42 & 4) != 0) {
                v52 = v40->f0x12754_16;
                if (v40->f0x12378_16 != v52) {
                    v40->f0x12378_16 = v52;
                    v40->f0x12522_8 = v40->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v40->f0x12748_64 = 0;
    if (v40->f0x12330_64 != 0) {
        v40->f0x12330_64 = 0;
        v53 = v40->f0x12520_64;
        v40->f0x12520_64 = v40->f0x123b0_64 == 0 ? v53 & 0xfffffff37f46ffff : v53 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_144fa7ab0(v40);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = local_874;
    *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
    sub_144f5da20(v54);
    return;
}

void sub_14328cdc0(uint32_t a1)
{
    void *v1, *v37, *v40;
    uint64_t v2, v25, v26, v34, v35, v36, v39;
    struct s_14328cdc0_34 *v3;
    struct s_14328cdc0_35 *v4;
    struct s_14328cdc0_36 *v5;
    uint16_t v6, v12, v18;
    struct s_14328cdc0_38 *v7;
    struct s_14328cdc0_39 *v8;
    struct s_14328cdc0_41 *v9;
    struct s_14328cdc0_42 *v10;
    struct s_14328cdc0_43 *v11;
    struct s_14328cdc0_45 *v13;
    struct s_14328cdc0_46 *v14;
    struct s_14328cdc0_48 *v15;
    struct s_14328cdc0_49 *v16;
    struct s_14328cdc0_50 *v17;
    struct s_14328cdc0_52 *v19;
    struct s_14328cdc0_53 *v20;
    int64_t v21, v23;
    uint32_t v22, v24, v30, v31, v32, v33, v42;
    struct s_14328cdc0_57 *v27;
    struct s_14328cdc0_58 *v28;
    struct s_14328cdc0_59 *v29;
    int32_t v38;
    struct s_14328cdc0_60 *v41;
    bool v43;
    struct s_14328cdc0_62 *v44;
    struct s_14328cdc0_63 *v45;
    struct s_14328cdc0_65 *v46;
    struct s_14328cdc0_66 *v47;
    struct s_14328cdc0_68 *v48;
    struct s_14328cdc0_69 *v49;
    uint32_t local_60;
    uint16_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_58[8] = v2 + 4776;
    v3 = ((struct s_14005a470_37 *)(*(ptr_u *)g_1487b2a90));
    if (v3 != NULL) {
        v4 = (struct s_14328cdc0_35 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            local_5c = v3->f0x1c_16;
            local_60 = v3->f0x18_32;
            v5->f0x121a4_8 = 1;
            v6 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v6;
            sub_144dbce00(v5, 0, v4, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140032520_39 *)(*(ptr_u *)g_1487b2aa8));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            v8->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v8, 0, v7, ((struct s_140037f30_1 *)(local_58)), 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b2a98));
    if (v9 != NULL) {
        v10 = (struct s_14328cdc0_42 *)v9->f0x8_64;
        if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v11 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            local_5c = v9->f0x1c_16;
            local_60 = v9->f0x18_32;
            v11->f0x121a4_8 = 1;
            v12 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v12;
            sub_144dbce00(v11, 0, v10, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1487b2ab0));
    if (v13 != NULL) {
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v14 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            v14->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_58)), 281);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1487b2aa0));
    if (v15 != NULL) {
        v16 = (struct s_14328cdc0_49 *)v15->f0x8_64;
        if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v17 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            local_5c = v15->f0x1c_16;
            local_60 = v15->f0x18_32;
            v17->f0x121a4_8 = 1;
            v18 = local_5c;
            *(uint32_u *)local_58 = local_60;
            *(uint16_u *)&local_58[4] = v18;
            sub_144dbce00(v17, 0, v16, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1487b2ab8));
    if (v19 != NULL) {
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v20 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            v20->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v20, 0, v19, ((struct s_140037f30_1 *)(local_58)), 281);
        }
    }
    v21 = sub_14174a7d0(a1);
    v22 = ((uint32_t)v21 << 8) + (uint64_t)(v21 << 3);
    v23 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)a1 / (float)(int64_t)(uint64_t)(uint32_t)v21));
    v24 = ((uint32_t)v23 << 8) + (uint64_t)(v23 << 3);
    *(uint32_u *)&local_58[16] = v22 > 1319 ? 1320 : v22;
    *(uint32_u *)&local_58[20] = v24 < 1320 ? v24 : 1320;
    v25 = 0;
    do {
        v26 = v25 << 3;
        sub_14174a930(((struct s_140c3e850_0 *)(*(uint64_u *)&g_1487b2ac0)), ((struct s_140c3e850_1 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_1487b2a90 + v26) + 8) + 40))), *(uint64_u *)&local_58[16]);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = ((struct s_14007f130_32 *)(*(ptr_u *)&g_1487b2ac0));
        v28 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v27)) + ((uint64_t)v27->f0x58_8 << 3) + 24)));
        if (v28 != NULL) {
            if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v29 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
                v29->f0x121a4_8 = 1;
                *(uint32_u *)local_58 = 0xffffffff;
                *(uint16_u *)&local_58[4] = 0xffff;
                sub_144dbce00(v29, 0, v28, ((struct s_140037f30_1 *)(local_58)), 280);
            }
        }
        v30 = *(uint32_u *)&g_1487b6640;
        v31 = v30 << 4;
        if (v31 == 0) {
            v32 = 0;
        } else {
            v32 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v32 >> 4) * 6672 + (v32 & 0xf) + 0x15500))) break;
                v33 = v32 + 1;
                if (v31 == v33) {
                    v32 = v31;
                    break;
                }
                v32 = v33;
            }
        }
        v34 = (uint64_t)(v30 & 0xfffffff) * 6672;
        v35 = (uint64_t)(v32 >> 4) * 6672 + (v32 & 0xf) * 416;
        if (v35 == v34) goto continue_b54;
        v36 = v34 + 16;
        v37 = (void *)(v35 + 16);
        do {
            v38 = *(uint32_u *)(g_1487b67e8 + (uint64_t)v37);
            if (__builtin_expect(!!(v38 != 0), 0)) {
                v39 = ((int64_t)v38 << 4) + ((uint64_t)v37 + (uint64_t)g_1487a1150) + 0x15508;
                v40 = ((char *)((void *)&g_1487b6658)) + (uint64_t)v37;
                do {
                    v41 = ((struct s_14007f130_32 *)(*(ptr_u *)&g_1487b2ac0));
                    sub_14174a7f0(*(uint64_u *)(((char *)((void *)v41)) + ((uint64_t)v41->f0x58_8 << 3) + 24), *(uint64_u *)(g_1487b2aa8 + v26), *(uint64_u *)(((char *)(v40)) + 8), *(uint64_u *)*(uint64_u *)v40);
                    v40 = ((char *)(v40)) + 16;
                } while ((uint64_t)v40 != v39);
            }
            if (v32 == v31) {
                v42 = v31;
                goto continue_b53;
            }
            v42 = v32 + 1;
            for (;;) {
                v43 = v42 == v31;
                if (v42 >= v31) {
                    if (v43) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v42 >> 4) * 6672 + (v42 & 0xf) + 0x15500))) goto continue_b53;
                v42 = v42 + 1;
            }
            v42 = v31;
        continue_b53:
            v37 = (void *)((uint64_t)(v42 >> 4) * 6672 + (v42 & 0xf) * 416 + 16);
            v32 = v42;
        } while ((uint64_t)v37 != v36);
    continue_b54:
        v25 = v25 + 1;
    } while (v25 != 3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = ((struct s_140032520_39 *)(*(ptr_u *)g_1487b2aa8));
    if (v44 != NULL) {
        if ((uint16_t)(v44->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v45 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            v45->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v45, 0, v44, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v46 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1487b2ab0));
    if (v46 != NULL) {
        if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v47 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            v47->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v47, 0, v46, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = ((struct s_140032520_39 *)(*(ptr_u *)&g_1487b2ab8));
    if (v48 != NULL) {
        if ((uint16_t)((uint32_t)v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v49 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_58[8]));
            v49->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v49, 0, v48, ((struct s_140037f30_1 *)(local_58)), 257);
        }
    }
    return;
}

int32_t sub_14328d440(uint32_t a1)
{
    uint32_t v1, v19, v20, v21, v22, v23, v25, v29;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v18, v26, v27, v30, v34, v35;
    void *v13, *v16, *v31, *v32;
    uint8_t v24;
    uint128_t v28;
    int32_t v33;

    v1 = *(uint32_u *)&g_1487b6640;
    v2 = (uint64_t)v1 * 6672;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 6672;
    *(uint32_u *)&g_1487b6640 = (uint32_t)(v8 >> 4);
    v10 = 0;
    do {
        *(uint64_u *)(g_1487b6650 + v10) = 0x8080808080808080;
        *(uint64_u *)(g_1487b6650 + v10 + 8) = 0x8080808080808080;
        v10 = v10 + 6672;
    } while (v9 != v10);
    if (v1 == 0) {
        return v1;
    }
    v11 = v2 + (uint64_t)g_1487b6650;
    v12 = (uint64_t)g_1487b6650;
    v13 = (void *)&g_1487b6668;
    do {
        v14 = v12 + 16;
        v15 = 0;
        v16 = v13;
        do {
            v17 = v12 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = v14 + v15 * 416;
            v19 = *(uint32_u *)v18;
            v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = *(uint32_u *)&g_1487b6640;
            v25 = (v23 - 1) & (v22 >> 7);
            v24 = (uint8_t)v22 & 0x7f;
            v26 = v23;
            do {
                v27 = (uint64_t)v25 * 6672 + (uint64_t)g_1487b6650;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 == 0) goto continue_b12;
                v30 = ctz32(v29);
                *(uint8_t *)(v27 + v30) = v24;
                v31 = (void *)(v27 + v30 * 416);
                v32 = ((char *)(v31)) + 24;
                *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v18;
                memset(v32, 0, 400);
                v33 = *(uint32_u *)(v18 + 408);
                *(uint32_u *)(((char *)(v31)) + 424) = v33;
                if (v33 != 0) {
                    v34 = (int64_t)v33 << 4;
                    v35 = 0;
                    do {
                        *(uint128_u *)(((char *)(v32)) + v35) = *(uint128_u *)(((char *)(v16)) + v35);
                        v35 = v35 + 16;
                    } while (v34 != v35);
                }
                v26 = *(uint32_u *)&g_1487b6640;
                *(uint8_t *)v17 = 128;
            continue_b12:
                v25 = (v25 + 1) & (uint32_t)(v26 - 1);
            } while ((uint16_t)v29 == 0);
        continue_b13:
            v15 = v15 + 1;
            v16 = ((char *)(v16)) + 416;
        } while (v15 != 16);
        v12 = v12 + 6672;
        v13 = ((char *)(v13)) + 6672;
    } while (v12 != v11);
    return 6672;
}

void sub_14328d670(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    float v3, v4, v7;
    struct s_14328d670_36 *v6;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = (float)(int64_t)(uint64_t)(uint32_t)a3 * 264.0f;
    v4 = (float)(int64_t)(a3 >> 32) * 264.0f;
    v5 = ((uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12190) << 3) + (uint64_t)g_149ab3c10;
    v6 = ((struct s_14328d670_36 *)(*(ptr_u *)v5));
    v7 = v4 + 264.0f;
    v6->f0x0_f32 = v3;
    v6->f0x4_f32 = v4;
    v6->f0x8_64 = 0;
    v6->f0x10_64 = v2;
    v6->f0x1c_f32 = v7;
    v6->f0x18_f32 = v3;
    v6->f0x20_64 = 0;
    v6->f0x28_32 = v2;
    v6->f0x2c_32 = (uint32_t)(v1 >> 32);
    *(ptr_u *)v5 = ((char *)((void *)v6)) + 72;
    v6->f0x30_f32 = v3 + 264.0f;
    v6->f0x34_f32 = v7;
    v6->f0x38_64 = 0;
    v6->f0x40_64 = v1;
    return;
}

void sub_14328d770(struct s_14328d770_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v21, v22, v23, v24, v25, v26, v29,
        v30, v33, v35, v36, v37, v38, v42, v46, v65, v69, v77, v78, v79, v80, v81, v82, v85, v86, v89,
        v90, v91, v92, v93, v97;
    void *v7, *v11, *v27, *v31, *v34, *v41, *v45, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57,
        *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v68, *v72, *v73, *v75, *v83, *v87, *v94, *v98, *v102;
    uint128_t v8, v12, v28, v32, v84, v88;
    uint8_t v18, v76;
    uint64_t v19, v20, v39, v40, v43, v44, v47, v48, v66, v67, v70, v74, v95, v96, v99, v100, v101;
    uint16_t v71;
    uint32_t local_94;
    uint8_t local_90[16];
    uint8_t local_80[18];
    uint32_t local_64;
    uint8_t local_60[17];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    if (a1->f0x8_8 == 8) {
        return;
    }
    if (a1->f0x9_8 == 8) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1487ba1a8;
    local_64 = v1;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = *(ptr_u *)&g_1487ba1b0;
        v6 = (v5 >> 16) ^ v5;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2) + 16) == v1) {
                        if ((v15 | (v10 << 4)) == -1) goto break_b14;
                        return;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b14:
    sub_1454e3820(((struct s_14016dd30_0 *)(&g_1487ba1a8)), ((struct s_1400155c0_1 *)(local_90)), &local_64);
    if (*(uint8_t *)local_80 == 1) {
        v17 = *(uint32_u *)&local_90[12];
        *(uint32_u *)((uint64_t)(v17 >> 4) * 80 + *(uint64_u *)local_90 + ((uint64_t)(v17 & 0xf) << 2) + 16) = v1;
    }
    v18 = a1->f0xc_8;
    v19 = (((uint64_t)a1->f0x4_32 + 0x651e95c4d06fbfb1) ^ v18) * 0x9ddfea08eb382d69;
    v20 = ((v19 >> 47) ^ (v18 ^ v19)) * 0x9ddfea08eb382d69;
    v21 = ((uint32_t)(v20 >> 47) ^ (uint32_t)v20) * 0xeb382d69;
    v22 = *(uint32_u *)&g_1487ba1b8;
    local_94 = v21;
    if (v22 != 0) {
        v23 = v22 - 1;
        v24 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v27 = *(ptr_u *)&g_1487ba1c0;
        v26 = (v25 >> 16) ^ v25;
        v28 = (uint8_t)v26 & 0x7f;
        v29 = v26 >> 7;
        for (;;) {
            v30 = v29 & v23;
            v31 = ((char *)(v27)) + (uint64_t)v30 * 784;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v33 != 0) {
                v34 = ((char *)(v31)) + 16;
                v35 = (uint16_t)v33;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(((char *)(v34)) + v36 * 48) == v21) {
                        if ((v36 | (v30 << 4)) != -1) goto L_b66;
                        goto break_b25;
                    }
                    v37 = (v35 - 1) & v35;
                    v35 = v37;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
    }
break_b25:
    *(uint32_u *)&local_90[8] = a1->f0x8_32;
    *(uint8_t *)&local_90[12] = v18;
    *(uint64_u *)local_90 = a1->f0x0_64;
    *(uint128_u *)local_80 = 0;
    *(uint16_u *)&local_80[16] = 768;
    sub_14328ddd0(((struct s_1400155c0_1 *)(local_60)), &local_94);
    v38 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v39 = v38 >> 4;
        v40 = v38 & 0xf;
        v41 = *(ptr_u *)local_60;
    } else {
        v41 = *(ptr_u *)local_60;
        v39 = v38 >> 4;
        v42 = v38 & 0xf;
        v43 = v42 * 48 + (v39 * 784 + (uint64_t)v41);
        *(uint32_u *)(v43 + 16) = v21;
        *(uint64_u *)(v43 + 24) = 0;
        *(uint16_u *)(v43 + 32) = 0;
        *(uint8_t *)(v43 + 36) = 255;
        *(uint128_u *)(v43 + 40) = 0;
        *(uint16_u *)(v43 + 56) = 768;
        v40 = v42;
    }
    v44 = ((uint32_t)(v40 * 3) << 4) + (v39 * 784 + (uint64_t)v41);
    *(uint128_u *)(v44 + 24) = *(uint128_u *)local_90;
    sub_142b06f90(((struct s_140003fc0_0 *)(v44 + 40)), ((struct s_140003fc0_0 *)(local_80)));
    *(uint16_u *)(v44 + 56) = *(uint16_u *)&local_80[16];
    v45 = *(ptr_u *)&local_80[8];
    v46 = *(uint32_u *)local_80;
    if (v46 != 0) {
        v47 = ((uint64_t)v46 << 4) + ((uint64_t)v46 << 7);
        v48 = 0;
        do {
            v49 = ((char *)(v45)) + v48;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v49)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v49)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v49)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v49)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v49)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v49)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v49)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v49)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v49)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v49)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v49)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v49)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v49)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v49)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v49)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v48 = v48 + 144;
        } while (v47 != v48);
        v45 = *(ptr_u *)&local_80[8];
    }
    *(uint32_u *)&local_80[4] = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
L_b66:
    sub_14328ddd0(((struct s_1400155c0_1 *)(local_90)), &local_94);
    v65 = *(uint32_u *)&local_90[12];
    if (*(uint8_t *)local_80 == 0) {
        v67 = v65 & 0xf;
        v66 = v65 >> 4;
        v68 = *(ptr_u *)local_90;
    } else {
        v68 = *(ptr_u *)local_90;
        v69 = v65 & 0xf;
        v66 = v65 >> 4;
        v70 = v69 * 48 + (v66 * 784 + (uint64_t)v68);
        *(uint32_u *)(v70 + 16) = local_94;
        *(uint64_u *)(v70 + 24) = 0;
        *(uint16_u *)(v70 + 32) = 0;
        *(uint8_t *)(v70 + 36) = 255;
        *(uint128_u *)(v70 + 40) = 0;
        *(uint16_u *)(v70 + 56) = 768;
        v67 = v69;
    }
    v71 = a1->f0x20_16;
    if (v71 == 0) {
        return;
    }
    v72 = (void *)a1->f0x18_64;
    v73 = ((char *)(v72)) + ((uint64_t)v71 << 2);
    v74 = ((uint32_t)(v67 * 3) << 4) + ((uint64_t)v68 + v66 * 784);
    v75 = (void *)(v74 + 40);
    v76 = 0;
    do {
        v77 = *(uint32_u *)v72;
        *(uint32_u *)local_60 = v77;
        v78 = *(uint32_u *)v75;
        if (v78 != 0) {
            v79 = v78 - 1;
            v80 = ((v77 >> 16) ^ v77) * 0x85ebca6b;
            v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
            v82 = (v81 >> 16) ^ v81;
            v83 = *(ptr_u *)(v74 + 48);
            v85 = v82 >> 7;
            v84 = (uint8_t)v82 & 0x7f;
            for (;;) {
                v86 = v85 & v79;
                v87 = ((char *)(v83)) + (uint64_t)v86 * 144;
                v88 = *(uint128_t *)v87;
                v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v89 != 0) {
                    v90 = (uint16_t)v89;
                    do {
                        v91 = ctz32(v90);
                        if (*(uint32_u *)(((char *)(v87)) + ((uint64_t)v91 << 3) + 16) == v77) {
                            if ((v91 | (v86 << 4)) != -1) goto L_b83;
                            goto break_b80;
                        }
                        v92 = (v90 - 1) & v90;
                        v90 = v92;
                    } while (v90 != 0);
                }
                if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
                v85 = v86 + 1;
            }
        }
    break_b80:
        sub_1454d3420(((struct s_140003fc0_0 *)(v75)), ((struct s_1400155c0_1 *)(local_90)), local_60);
        v93 = *(uint32_u *)&local_90[12];
        v94 = *(ptr_u *)local_90;
        v96 = v93 >> 4;
        v95 = v93 & 0xf;
        if (*(uint8_t *)local_80 == 1) {
            *(uint32_u *)(((char *)(v94)) + v96 * 144 + (v95 << 3) + 16) = *(uint32_u *)local_60;
        }
        *(uint32_u *)(((char *)(v94)) + v96 * 144 + (v95 << 3) + 20) = 0;
        v76 = 1;
    L_b83:
        sub_1454d3420(((struct s_140003fc0_0 *)(v75)), ((struct s_1400155c0_1 *)(local_90)), local_60);
        v98 = *(ptr_u *)local_90;
        v97 = *(uint32_u *)&local_90[12];
        v99 = v97 & 0xf;
        v100 = v97 >> 4;
        if (*(uint8_t *)local_80 == 1) {
            *(uint32_u *)(((char *)(v98)) + v100 * 144 + (v99 << 3) + 16) = *(uint32_u *)local_60;
        }
        v72 = ((char *)(v72)) + 4;
        v101 = (uint64_t)v98 + v100 * 144 + (v99 << 3) + 20;
        *(uint32_u *)v101 = *(uint32_u *)v101 + 1;
    } while (v72 != v73);
    if (__builtin_expect(!!((v76 & 1) != 0), 1)) {
        v102 = (void *)(v74 + 56);
        if (*(uint8_t *)v102 >= 3) {
            *(uint16_u *)v102 = 770;
        }
    }
    return;
}

void sub_14328ddd0(struct s_14328ddd0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v51, v52, v53, v54, v55, v57, v61, v62, v65, v66, v68, v79, v85,
        v86, v87, v88, v89, v94, v100;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v48, *v49, *v50, *v63, *v64, *v77, *v80, *v83,
        *v90, *v92, *v96, *v97, *v98, *v99, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118;
    uint8_t v10, v56;
    uint128_t v13, v60, v93;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v58, v59, v67, v69, v70, v71, v72,
        v73, v74, v75, v76, v78, v81, v82, v84, v91, v95, v101, v102;
    uint32_t local_c4;
    uint64_t local_c0;

    for (;;) {
        v1 = *(uint32_u *)&g_1487ba1b8;
        v2 = *(ptr_u *)&g_1487ba1c0;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 784;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + v17 * 48) != v6) goto continue_14328deb2;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 784 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b89;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b89:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14328deb2:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_1487ba1bc;
            if (__builtin_expect(!!(v25 != v1 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_1487ba1bc = *(uint32_u *)&g_1487ba1bc + 1;
                v27 = (v11 << 4) | v26;
                v29 = *(uint32_u *)&g_1487ba1b8 << 4;
                v28 = *(ptr_u *)&g_1487ba1c0;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a1->f0x0_64 = (uint64_t)v28;
                a1->f0x8_32 = v29;
                a1->f0xc_32 = v30;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 784;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_1487ba1c0 = v40;
        *(uint32_u *)&g_1487ba1b8 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 784;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 784 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b16;
                    v47 = ((char *)(v44)) + v45 * 48;
                    v48 = ((char *)(v47)) + 8;
                    v49 = ((char *)(v47)) + 24;
                    v50 = ((char *)(v47)) + 28;
                    v51 = *(uint32_u *)v47;
                    v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                    v54 = (v53 >> 16) ^ v53;
                    v55 = *(uint32_u *)&g_1487ba1b8;
                    v56 = (uint8_t)v54 & 0x7f;
                    local_c4 = ((uint64_t)v54 & 0xffffffffffffff00) | v56;
                    v57 = (v55 - 1) & (v54 >> 7);
                    v58 = v55;
                    do {
                        v59 = *(uint64_u *)&g_1487ba1c0 + (uint64_t)v57 * 784;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 == 0) goto continue_b61;
                        v62 = ctz32(v61);
                        *(uint8_t *)(v59 + v62) = v56;
                        v63 = (void *)(v59 + v62 * 48);
                        *(uint32_u *)(((char *)(v63)) + 16) = *(uint32_u *)v47;
                        *(uint128_u *)(((char *)(v63)) + 24) = *(uint128_u *)v48;
                        v64 = ((char *)(v63)) + 40;
                        *(uint128_u *)v64 = 0;
                        v65 = *(uint32_u *)v50;
                        v66 = *(uint32_u *)v49;
                        if (__builtin_expect(!!((((v66 & 0xfffffff) == 0) & (v65 != 0)) == 1), 0)) {
                            if (v65 < 14) {
                                local_c0 = 1;
                                v67 = 1;
                                v68 = 1;
                            } else {
                                v69 = mulhi_u64((uint64_t)v65 * 100 + 86, 0x2f149902f149903) - 1;
                                v70 = (v69 >> 1) | v69;
                                v71 = (v70 >> 2) | v70;
                                v72 = (v71 >> 4) | v71;
                                v73 = (v72 >> 8) | v72;
                                v74 = (v73 >> 16) | v73;
                                v67 = (((v74 >> 32) | v74) + 1) >> 4;
                                local_c0 = v67;
                                v68 = v67;
                            }
                            v75 = (v67 << 4) + (v67 << 7);
                            v76 = sub_144d9c140(16, v75);
                            v77 = ((char *)(v63)) + 48;
                            *(uint64_u *)v77 = v76;
                            if (__builtin_expect(!!(v76 == 0), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v64 = v68;
                            v78 = 0;
                            do {
                                *(uint64_u *)(v76 + v78) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v76 + v78))) + 8) = 0x8080808080808080;
                                v78 = v78 + 144;
                            } while (v75 != v78);
                            v79 = *(uint32_u *)v49;
                            if (v79 != 0) {
                                v80 = *(ptr_u *)(((char *)(v47)) + 32);
                                v81 = (uint64_t)v79 * 144 + (uint64_t)v80;
                                do {
                                    v82 = 0;
                                    do {
                                        v83 = ((char *)(v80)) + v82;
                                        if (sub_overflow_s8(0, *(uint8_t *)v83)) goto continue_b77;
                                        v84 = (uint64_t)v80 + (v82 << 3) + 16;
                                        v85 = *(uint32_u *)v84;
                                        v86 = *(uint32_u *)v64 - 1;
                                        v87 = ((v85 >> 16) ^ v85) * 0x85ebca6b;
                                        v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                                        v89 = (v88 >> 16) ^ v88;
                                        v90 = *(ptr_u *)v77;
                                        v91 = (v89 >> 7) & v86;
                                        for (;;) {
                                            v92 = ((char *)(v90)) + v91 * 144;
                                            v93 = *(uint128_t *)v92;
                                            v94 = movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0));
                                            if (v94 != 0) break;
                                            v91 = ((uint32_t)v91 + 1) & v86;
                                        }
                                        v95 = ctz32(v94);
                                        *(uint8_t *)(((char *)(v92)) + v95) = (uint8_t)v89 & 0x7f;
                                        *(uint64_u *)(((char *)(v92)) + (v95 << 3) + 16) = *(uint64_u *)v84;
                                        *(uint8_t *)v83 = 128;
                                    continue_b77:
                                        v82 = v82 + 1;
                                    } while (v82 != 16);
                                    v80 = ((char *)(v80)) + 144;
                                } while ((uint64_t)v80 != v81);
                            }
                            *(uint32_u *)(((char *)(v63)) + 44) = *(uint32_u *)v50;
                            v96 = v50;
                        } else {
                            *(uint32_u *)v64 = v66;
                            *(uint32_u *)(((char *)(v63)) + 44) = v65;
                            *(uint32_u *)v50 = 0;
                            v97 = ((char *)(v47)) + 32;
                            *(uint64_u *)(((char *)(v63)) + 48) = *(uint64_u *)v97;
                            *(uint64_u *)v97 = 0;
                            v96 = v49;
                        }
                        *(uint32_u *)v96 = 0;
                        *(uint16_u *)(((char *)(v63)) + 56) = *(uint16_u *)(((char *)(v47)) + 40);
                        *(uint8_t *)v46 = 128;
                        v98 = ((char *)(v47)) + 32;
                        v99 = *(ptr_u *)v98;
                        v100 = *(uint32_u *)v49;
                        if (v100 != 0) {
                            v101 = ((uint64_t)v100 << 4) + ((uint64_t)v100 << 7);
                            v102 = 0;
                            do {
                                v103 = ((char *)(v99)) + v102;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = ((char *)(v103)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = ((char *)(v103)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = ((char *)(v103)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = ((char *)(v103)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = ((char *)(v103)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = ((char *)(v103)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = ((char *)(v103)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = ((char *)(v103)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = ((char *)(v103)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = ((char *)(v103)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = ((char *)(v103)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = ((char *)(v103)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = ((char *)(v103)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = ((char *)(v103)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = ((char *)(v103)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v102 = v102 + 144;
                            } while (v101 != v102);
                            v99 = *(ptr_u *)v98;
                        }
                        *(uint32_u *)v50 = 0;
                        if (v99 != NULL) {
                            sub_144d9c130(((uint64_t)(v99)));
                        }
                        *(uint32_u *)v49 = 0;
                        *(uint64_u *)v98 = 0;
                        v58 = *(uint32_u *)&g_1487ba1b8;
                    continue_b61:
                        v57 = (v57 + 1) & (uint32_t)(v58 - 1);
                    } while ((uint16_t)v61 == 0);
                continue_b16:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 784;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14328e500(struct s_14328e500_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21, v22, v23, v24, v25, v29, v30,
        v34, v42, v43, v44, v45, v46, v47, v51, v52, v55, v56, v57, v58, v63, v64, v66, v68, v69, v70,
        v71, v73, v74, v77, v78, v79, v80, v81, v82, v84, v90, v91, v92, v93, v94, v95, v98, v99, v102,
        v104, v105, v106, v107, v108, v109, v115, v116, v117, v120, v121, v122, v123, v129, v130, v134,
        v140, v141;
    void *v3, *v13, *v19, *v33, *v37, *v39, *v40, *v41, *v48, *v49, *v53, *v59, *v67, *v75, *v83, *v87,
        *v96, *v100, *v103, *v113, *v126, *v132, *v133, *v138;
    uint128_t v9, v10, v14, v20, v50, v54, v72, v76, v97, v101, v114, v128;
    uint64_t v26, v27, v28, v31, v32, v35, v36, v60, v61, v62, v65, v85, v86, v88, v89, v110, v111, v112,
        v119, v124, v125, v127, v131, v135, v136, v137, v139;
    uint16_t v38;
    struct s_14328e500_32 *v118;
    uint8_t local_a0[12];
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_78[28];
    uint8_t local_58[20];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x0_32 == 0) {
        return;
    }
    if (a1->f0x8_8 == 8 || a1->f0x9_8 == 8) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1487ba1a8;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1487ba1b0;
    v4 = v2 - 1;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v3)) + (uint64_t)v12 * 80;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2) + 16) != v1) goto continue_14328e5ca;
                if ((v17 | (v12 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v18 = v8 & v4;
                    v19 = ((char *)(v3)) + (uint64_t)v18 * 80;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v10));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 2) + 16) != v1) goto continue_14328e623;
                            v24 = v23 | (v18 << 4);
                            if (v24 == -1) goto break_b22;
                            sub_14152d220(((struct s_14016dd30_0 *)(&g_1487ba1a8)), v24);
                            goto break_b22;
                        continue_14328e623:
                            v25 = (v22 - 1) & v22;
                            v22 = v25;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v8 = v18 + 1;
                }
            break_b22:
                v26 = a1->f0xc_8;
                v27 = (((uint64_t)a1->f0x4_32 + 0x651e95c4d06fbfb1) ^ v26) * 0x9ddfea08eb382d69;
                v28 = ((v27 >> 47) ^ (v26 ^ v27)) * 0x9ddfea08eb382d69;
                v29 = ((uint32_t)(v28 >> 47) ^ (uint32_t)v28) * 0xeb382d69;
                local_94 = v29;
                sub_14328ddd0(((struct s_1400155c0_1 *)(local_90)), &local_94);
                v30 = *(uint32_u *)&local_90[12];
                if (*(uint8_t *)&local_90[16] == 0) {
                    v31 = v30 >> 4;
                    v32 = v30 & 0xf;
                    v33 = *(ptr_u *)local_90;
                } else {
                    v34 = v30 & 0xf;
                    v33 = *(ptr_u *)local_90;
                    v31 = v30 >> 4;
                    v35 = v34 * 48 + (v31 * 784 + (uint64_t)v33);
                    *(uint32_u *)(v35 + 16) = v29;
                    *(uint64_u *)(v35 + 24) = 0;
                    *(uint16_u *)(v35 + 32) = 0;
                    *(uint8_t *)(v35 + 36) = 255;
                    *(uint128_u *)(v35 + 40) = 0;
                    *(uint16_u *)(v35 + 56) = 768;
                    v32 = v34;
                }
                v36 = ((uint32_t)(v32 * 3) << 4) + (v31 * 784 + (uint64_t)v33);
                v37 = (void *)(v36 + 24);
                v38 = a1->f0x20_16;
                if (__builtin_expect(!!(v38 != 0), 1)) {
                    v39 = (void *)a1->f0x18_64;
                    v40 = (void *)(v36 + 40);
                    v41 = ((char *)(v39)) + ((uint64_t)v38 << 2);
                    do {
                        v42 = *(uint32_u *)v39;
                        *(uint32_u *)local_a0 = v42;
                        v43 = *(uint32_u *)v40;
                        if (v43 == 0) goto L_b49;
                        v44 = v43 - 1;
                        v45 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                        v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
                        v47 = (v46 >> 16) ^ v46;
                        v48 = (void *)(v36 + 48);
                        v49 = *(ptr_u *)v48;
                        v50 = (uint8_t)v47 & 0x7f;
                        v51 = v47 >> 7;
                        for (;;) {
                            v52 = v51 & v44;
                            v53 = ((char *)(v49)) + (uint64_t)v52 * 144;
                            v54 = *(uint128_t *)v53;
                            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v55 != 0) {
                                v56 = (uint16_t)v55;
                                do {
                                    v57 = ctz32(v56);
                                    if (*(uint32_u *)(((char *)(v53)) + ((uint64_t)v57 << 3) + 16) != v42) goto continue_14328e7db;
                                    if ((v57 | (v52 << 4)) == -1) goto L_b49;
                                    sub_1454d3420(((struct s_140003fc0_0 *)(v40)), ((struct s_1400155c0_1 *)(local_90)), local_a0);
                                    v58 = *(uint32_u *)&local_90[12];
                                    v60 = v58 & 0xf;
                                    v59 = *(ptr_u *)local_90;
                                    v61 = v58 >> 4;
                                    if (*(uint8_t *)&local_90[16] == 1) {
                                        *(uint32_u *)(((char *)(v59)) + v61 * 144 + (v60 << 3) + 16) = *(uint32_u *)local_a0;
                                    }
                                    v62 = (uint64_t)v59 + v61 * 144 + (v60 << 3) + 20;
                                    v63 = *(uint32_u *)v62;
                                    *(uint32_u *)v62 = v63 - 1;
                                    if (v63 != 1) goto L_b49;
                                    *(uint32_u *)&local_78[8] = *(uint32_u *)(v36 + 32);
                                    *(uint64_u *)local_78 = *(uint64_u *)v37;
                                    sub_1453cd440(((struct s_1412316f0_0 *)(&g_1487b3358)), ((struct s_140420370_53 *)(local_58)), ((struct s_1453cd440_2 *)(local_78)));
                                    v64 = *(uint32_u *)local_a0;
                                    v65 = sub_14328c060(v64, *(uint32_u *)&local_58[12], *(uint32_u *)&local_58[16]);
                                    sub_14328aaf0((uint32_t)v65);
                                    v66 = *(uint32_u *)v40;
                                    if (v66 == 0) goto L_b49;
                                    v67 = *(ptr_u *)v48;
                                    v68 = v66 - 1;
                                    v69 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
                                    v70 = ((v69 >> 13) ^ v69) * 0xc2b2ae35;
                                    v71 = (v70 >> 16) ^ v70;
                                    v72 = (uint8_t)v71 & 0x7f;
                                    v73 = v71 >> 7;
                                    for (;;) {
                                        v74 = v73 & v68;
                                        v75 = ((char *)(v67)) + (uint64_t)v74 * 144;
                                        v76 = *(uint128_t *)v75;
                                        v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v77 != 0) {
                                            v78 = (uint16_t)v77;
                                            do {
                                                v79 = ctz32(v78);
                                                if (*(uint32_u *)(((char *)(v75)) + ((uint64_t)v79 << 3) + 16) != v64) goto continue_14328e90d;
                                                v80 = v79 | (v74 << 4);
                                                if (v80 == -1) goto L_b49;
                                                sub_140fbb4e0(((struct s_140003fc0_0 *)(v40)), v80);
                                                goto L_b49;
                                            continue_14328e90d:
                                                v81 = (v78 - 1) & v78;
                                                v78 = v81;
                                            } while (v78 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) goto L_b49;
                                        v73 = v74 + 1;
                                    }
                                continue_14328e7db:
                                    v82 = (v56 - 1) & v56;
                                    v56 = v82;
                                } while (v56 != 0);
                            }
                            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                            v51 = v52 + 1;
                        }
                    L_b49:
                        v39 = ((char *)(v39)) + 4;
                    } while (v39 != v41);
                }
                if (*(uint32_u *)(v36 + 44) != 0) {
                    return;
                }
                v83 = (void *)(v36 + 32);
                *(uint32_u *)&local_78[24] = *(uint32_u *)v83;
                *(uint64_u *)&local_78[16] = *(uint64_u *)v37;
                *(uint32_u *)&local_a0[8] = *(uint32_u *)v83;
                *(uint64_u *)local_a0 = *(uint64_u *)v37;
                sub_143287aa0(((struct s_1400155c0_1 *)(local_90)), &local_78[20]);
                v84 = *(uint32_u *)&local_90[12];
                if (*(uint8_t *)&local_90[16] == 0) {
                    v85 = v84 >> 4;
                    v86 = v84 & 0xf;
                    v87 = *(ptr_u *)local_90;
                } else {
                    v87 = *(ptr_u *)local_90;
                    v85 = v84 >> 4;
                    v86 = v84 & 0xf;
                    v88 = v85 * 336 + (uint64_t)v87 + v86 * 20;
                    *(uint32_u *)(v88 + 16) = *(uint32_u *)&local_78[20];
                    *(uint64_u *)(v88 + 20) = 0;
                    *(uint16_u *)(v88 + 28) = 0;
                    *(uint8_t *)(v88 + 32) = 255;
                }
                v89 = v85 * 336 + (uint64_t)v87 + v86 * 20;
                *(uint32_u *)(v89 + 28) = *(uint32_u *)&local_a0[8];
                *(uint64_u *)(v89 + 20) = *(uint64_u *)local_a0;
                *(uint8_t *)(v89 + 32) = 0;
                v90 = *(uint32_u *)&g_1487ba1b8;
                if (v90 == 0) {
                    return;
                }
                v91 = local_94;
                v92 = ((v91 >> 16) ^ v91) * 0x85ebca6b;
                v93 = ((v92 >> 13) ^ v92) * 0xc2b2ae35;
                v94 = v90 - 1;
                v95 = (v93 >> 16) ^ v93;
                v96 = *(ptr_u *)&g_1487ba1c0;
                v97 = (uint8_t)v95 & 0x7f;
                v98 = v95 >> 7;
                for (;;) {
                    v99 = v98 & v94;
                    v100 = ((char *)(v96)) + (uint64_t)v99 * 784;
                    v101 = *(uint128_t *)v100;
                    v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v102 != 0) {
                        v103 = ((char *)(v100)) + 16;
                        v104 = (uint16_t)v102;
                        do {
                            v105 = ctz32(v104);
                            if (*(uint32_u *)(((char *)(v103)) + v105 * 48) != v91) goto continue_14328ea9d;
                            v106 = (v99 << 4) | v105;
                            if (v106 == -1) {
                                return;
                            }
                            v107 = v106 >> 4;
                            v108 = v107;
                            v109 = v105 & 0xf;
                            v110 = v90;
                            for (;;) {
                                v111 = v107;
                                v112 = v111 * 784;
                                v113 = ((char *)(v96)) + v112;
                                v114 = *(uint128_t *)v113;
                                v115 = movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0));
                                v116 = v115 == 0 ? 16 : ctz32(v115);
                                if (__builtin_expect(!!(v107 != v108), 1)) {
                                    if (v116 == 0) break;
                                    v117 = v110 - 1;
                                    v118 = ((struct s_140cf2300_0 *)(((char *)(v113)) + 16));
                                    v119 = 0;
                                    while ((v120 = v118->f0x0_32, v121 = ((v120 >> 16) ^ v120) * 0x85ebca6b, v122 = ((v121 >> 13) ^ v121) * 0xc2b2ae35, v123 = ((v122 >> 7) ^ (v122 >> 23)) & v117, v108 - v123 + (v108 < v123 ? (uint32_t)v110 : 0) > (v107 < v123 ? (uint32_t)v110 : 0) + (v107 - v123))) {
                                        v119 = v119 + 1;
                                        if (v116 == v119) {
                                            v124 = v116;
                                            goto L_b76;
                                        }
                                        v118 = ((struct s_140cf2300_0 *)(((char *)((void *)v118)) + 48));
                                    }
                                    v125 = v109;
                                    v126 = ((char *)(v96)) + (uint64_t)v108 * 784;
                                    *(uint8_t *)(((char *)(v126)) + v125) = *(uint8_t *)(((char *)(v113)) + v119);
                                    v127 = v125 * 48 + (uint64_t)v126;
                                    *(uint32_u *)(v127 + 16) = v118->f0x0_32;
                                    *(uint128_u *)(v127 + 24) = *(uint128_u *)(((char *)((void *)v118)) + 8);
                                    ((struct s_142b06f90_0 * (*)(FD_ANYARGS))sub_142b06f90)(v127 + 40, ((char *)((void *)v118)) + 24, __noarg);
                                    *(uint16_u *)(v127 + 56) = v118->f0x28_16;
                                    v96 = *(ptr_u *)&g_1487ba1c0;
                                    v113 = ((char *)(v96)) + v112;
                                    v128 = *(uint128_t *)v113;
                                    v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                    v124 = v129 == 0 ? 16 : ctz32(v129);
                                } else {
                                    v124 = v116;
                                    v119 = v109;
                                }
                                v130 = v124 - 1;
                                if (v130 != (uint32_t)v119) {
                                    v131 = (uint32_t)v119;
                                    v132 = ((char *)(v113)) + (uint64_t)v130 * 48;
                                    *(uint8_t *)(((char *)(v113)) + v131) = *(uint8_t *)(((char *)(v113)) + v130);
                                    v133 = ((char *)(v113)) + v131 * 48;
                                    *(uint32_u *)(((char *)(v133)) + 16) = *(uint32_u *)(((char *)(v132)) + 16);
                                    *(uint128_u *)(((char *)(v133)) + 24) = *(uint128_u *)(((char *)(v132)) + 24);
                                    sub_142b06f90(((struct s_140003fc0_0 *)(((char *)(v133)) + 40)), ((struct s_140003fc0_0 *)(((char *)(v132)) + 40)));
                                    *(uint16_u *)(((char *)(v133)) + 56) = *(uint16_u *)(((char *)(v132)) + 56);
                                    v96 = *(ptr_u *)&g_1487ba1c0;
                                    v108 = v111;
                                    v109 = v130;
                                } else {
                                    v108 = v111;
                                    v109 = v119;
                                }
                            L_b76:
                                if ((uint32_t)v124 != 16) break;
                                v134 = *(uint32_u *)&g_1487ba1b8;
                                v107 = (v107 + 1) & (v134 - 1);
                                v110 = v134;
                            }
                            v135 = (uint64_t)v108 * 784 + (uint64_t)v96;
                            v136 = v109;
                            *(uint8_t *)(v136 + v135) = 128;
                            v137 = v136 * 48 + v135;
                            sub_14087d730(((struct s_140003fc0_0 *)(v137 + 40)));
                            v138 = (void *)(v137 + 48);
                            v139 = *(uint64_u *)v138;
                            if (v139 != 0) {
                                sub_144d9c130(v139);
                            }
                            *(uint64_u *)v138 = 0;
                            *(uint32_u *)&g_1487ba1bc = *(uint32_u *)&g_1487ba1bc - 1;
                            return;
                        continue_14328ea9d:
                            v140 = (v104 - 1) & v104;
                            v104 = v140;
                        } while (v104 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0), 1)) {
                        return;
                    }
                    v98 = v99 + 1;
                }
            continue_14328e5ca:
                v141 = (v16 - 1) & v16;
                v16 = v141;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

uint64_t sub_14328ecd0(void *a1, float a2, void *a3, float a4)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 32), *(uint128_u *)(((char *)(a1)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0));
    if ((~(uint8_t)v1 & 7) != 0) {
        if (a3 == NULL) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
        v2 = movemask32x4(v_fcmp_oeq32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 32), *(uint128_u *)(((char *)(a3)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0));
        return ((uint64_t)v2 & 0xffffffffffffff00) | ((a4 > a2) | ((~(uint8_t)v2 & 7) == 0));
    }
    return 0;
}

void sub_14328ed40(void)
{
    *(uint8_t *)&g_1484db900 = 1;
    return;
}

struct class_1463dd760 *class_1463dd760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463dd760::dtor()
{
    struct s_1425d7960_0 *v1;

    this->vt = ((struct class_1463dd760_vtbl *)((void *)&g_1463dd760));
    v1 = (struct s_1425d7960_0 *)this->f0x770_64;
    if (v1 != NULL) {
        sub_1425d7960(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    this->f0x768_64 = 0;
    ((struct class_1461ce2d0 *)((struct class_1461ce2d0 *)this))->dtor(); return;
}

void sub_14328edd0(uint8_t a1, struct s_1425d8500_0 *a2, uint32_t a3)
{
    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        if ((uint32_t)sub_14061bc40(a3) != 91 && a2 != NULL) {
            sub_1425d8500(a2); return;
        }
    }
    return;
}

int8_t sub_14328ee10(struct s_14328ee10_0 *a1)
{
    struct s_14328ee10_32 *v1;
    struct s_14328ee10_33 *v2;
    uint64_t v3;

    v1 = (struct s_14328ee10_32 *)a1->f0x20_64;
    sub_144fab4b0(48);
    v2 = (struct s_14328ee10_33 *)v1->f0x770_64;
    v3 = (int64_t)(int32_t)v2->f0x184_32 << 4;
    if (*(uint32_u *)(g_148563b8c + v3) == 0) {
        if (*(uint32_u *)(g_148563f0c + v3) == 0) {
            sub_144da28d0(48);
            return 1;
        }
    }
    sub_1425d8030(v2);
    sub_144da28d0(48);
    return 1;
}

void sub_14328ee70(struct s_14328ee70_0 *a1)
{
    struct s_14328ee70_32 *v1;

    v1 = (struct s_14328ee70_32 *)a1->f0x770_64;
    v1->f0x38_64 = (uint64_t)sub_14328ee10;
    v1->f0x40_32 = 0;
    v1->f0x44_16 = 4096;
    v1->f0x43_8 = 1;
    v1->f0x58_64 = (uint64_t)a1;
    return;
}

void sub_14328eea0(void *a1)
{
    struct s_14328eea0_32 *v1;
    uint32_t v2, v4;
    uint32_t v3;

    v1 = ((struct s_140070be0_0 *)(*(ptr_u *)a1));
    v2 = atomic_add32((uint64_t)v1, 1);
    v3 = v2 + 1;
    if (__builtin_expect(!!(!((v2 == -1) | ((v3 < 0) ^ add_overflow_s32(v2, 1)))), 0)) {
        sub_1402a1be0(v1->f0x8_64, 1);
        v4 = atomic_add32((uint64_t)&v1->f0x4_32, 0xffffffff);
    }
    return;
}

struct class_1463dd810 *class_1463dd810::deleting_dtor(uint32_t a2)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void *class_1463dd810::vf3()
{
    return ((char *)((void *)this)) + 1920;
}

struct class_1463dd8d0 *class_1463dd8d0::deleting_dtor(uint32_t a2)
{
    sub_14328f540(((struct class_1463dd760 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

int8_t class_1463dd8d0__vf12(void)
{
    return *(uint8_t *)&g_1484db920;
}

void sub_14328ef50(void)
{
    uint64_t v1, v16, v17, v18, v25, v27, v28, v30, v32, v35, v37, v44;
    struct s_14328ef50_35 *v2;
    struct s_14328ef50_36 *v3;
    struct s_14328ef50_37 *v4, *v6, *v15, *v20, *v31;
    struct s_14328ef50_39 *v5;
    int32_t v7, v21;
    uint32_t v8, v9, v10, v22, v23, v24, v51;
    struct s_14328ef50_40 *v11;
    struct s_14328ef50_41 *v12;
    uint16_t v13, v14, v26;
    struct s_14328ef50_46 *v19;
    struct s_14328ef50_47 *v29;
    struct s_14328ef50_49 *v33, *v34;
    void *v36, *v38, *v39, *v40, *v41, *v42, *v43, *v45, *v46;
    struct s_1453f1950_0 *v47;
    struct s_14328ef50_53 *v48;
    struct s_14328ef50_54 *v49;
    struct s_14328ef50_55 *v50;
    uint32_t local_70;
    uint16_t local_6c;
    uint8_t local_68[61];

    if (*(uint64_u *)&g_1484db950 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1484db948));
    v3 = (struct s_14328ef50_36 *)v2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_68[4] = v2->f0x1c_16;
        *(uint32_u *)local_68 = v2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_68)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140135120_38 *)(*(ptr_u *)&g_1484db960));
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v7 = v5->f0x50_32;
    if (__builtin_expect(!!(v7 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v7) & 0x7ffffff0) != 0), 0)) {
        v8 = (uint32_t)sub_144f244b0((uint8_t)v5->f0x54_32, (uint32_t)(v7 + 1) & 0xf);
        v9 = atomic_cas32((uint64_t)&v5->f0x50_32, (uint32_t)v7, v8);
        v10 = v8;
    } else {
        v10 = v7;
    }
    v11 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v5->f0x54_32, v10 & 0xf) << 3) + 88)));
    local_70 = v11->f0x12_32;
    local_6c = v11->f0x16_16;
    v12 = (struct s_14328ef50_41 *)v11->f0x8_64;
    if (v12 != NULL && (uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        v13 = local_6c;
        *(uint32_u *)local_68 = local_70;
        *(uint16_u *)&local_68[4] = v13;
        sub_144dbce00(v6, 1, v12, ((struct s_140037f30_1 *)(local_68)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint16_u *)&g_1484db95c;
    if (v14 != 0) {
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v16 = (uint32_t)v14 >> 2;
        v17 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1484db948 + 8) + 40);
        v18 = (uint64_t)v15 + (v16 << 3) + 64;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v15, v14, 0);
            *(uint16_u *)(((char *)((void *)v15)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140135120_38 *)(*(ptr_u *)&g_1484db960));
    v20 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v21 = v19->f0x50_32;
    if (__builtin_expect(!!(v21 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v21) & 0x7ffffff0) != 0), 0)) {
        v22 = (uint32_t)sub_144f244b0((uint8_t)v19->f0x54_32, (uint32_t)(v21 + 1) & 0xf);
        v23 = atomic_cas32((uint64_t)&v19->f0x50_32, (uint32_t)v21, v22);
        v24 = v22;
    } else {
        v24 = v21;
    }
    v25 = sub_144f244b0((uint8_t)v19->f0x54_32, v24 & 0xf);
    v26 = *(uint16_u *)&g_1484db95a;
    if (v26 != 0) {
        v27 = *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)v25 << 3) + 88);
        v28 = (uint64_t)v20 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v28 != v27) {
            *(uint64_u *)v28 = v27;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
        }
    }
    v29 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1484db950));
    v30 = *(uint8_t *)&g_1484db958;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v32 = v29->f0xc70_64 + (uint64_t)((*(uint32_u *)(v29->f0xc68_64 + (v30 << 2)) >> 15) & 0x1ff) * 24;
    v31->f0x12298_64 = v32;
    v33 = ((struct s_140004430_0 *)(*(ptr_u *)(v29->f0xc60_64 + ((uint64_t)*(uint8_t *)(v32 + 5) << 3))));
    v34 = (struct s_14328ef50_49 *)v31->f0x10_64;
    if (v34 != v33) {
        if (v33 == NULL || v34 == NULL) {
            v35 = 0x700002f0ff;
        } else {
            v36 = (void *)v34->f0xe8_64;
            if (v36 == NULL) {
                v37 = 4113;
            } else {
                v38 = (void *)v33->f0xe8_64;
                if (v38 == NULL) {
                    v37 = 4113;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v38) {
                    v37 = 4113;
                } else if (v33->f0x108_8 != v34->f0x108_8) {
                    v37 = 4113;
                } else {
                    v37 = 0;
                }
            }
            v39 = (void *)v34->f0xf0_64;
            if (v39 == NULL) {
                v37 = v37 | 0x2022;
            } else {
                v40 = (void *)v33->f0xf0_64;
                if (v40 == NULL) {
                    v37 = v37 | 0x2022;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v40) {
                    v37 = v37 | 0x2022;
                } else if (v33->f0x109_8 != v34->f0x109_8) {
                    v37 = v37 | 0x2022;
                }
            }
            v41 = (void *)v34->f0xf8_64;
            if (v41 == NULL) {
                v37 = v37 | 0x4044;
            } else {
                v42 = (void *)v33->f0xf8_64;
                if (v42 == NULL) {
                    v37 = v37 | 0x4044;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                    v37 = v37 | 0x4044;
                } else if (v33->f0x10a_8 != v34->f0x10a_8) {
                    v37 = v37 | 0x4044;
                }
            }
            v43 = (void *)v34->f0x100_64;
            if (v43 == NULL) {
                v44 = v37 | 0x8088;
                v35 = v44 | 0x20000;
            } else {
                v45 = (void *)v33->f0x100_64;
                if (v45 == NULL) {
                    v37 = v37 | 0x8088;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v45) {
                    v37 = v37 | 0x8088;
                } else if (v33->f0x10b_8 != v34->f0x10b_8) {
                    v37 = v37 | 0x8088;
                }
                v35 = v37 | 0x20000;
            }
        }
        v31->f0x10_64 = (uint64_t)v33;
        v31->f0x20_64 = v31->f0x20_64 | v35;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    }
    v31->f0x121a4_8 = 1;
    sub_140056a20(v31, 8, 8, 1);
    if ((*(uint32_u *)v31->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v31) != 0), 0)) {
            v46 = (void *)v31->f0x12198_64;
            while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
                sub_140037a50(v46, 0, 1);
            }
            sub_140056cb0(v31, __noarg, __noarg);
        }
    }
    v47 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_1484db960));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f1950(v47, ((struct s_140004430_0 *)(*(uint64_u *)v1)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v48 = ((struct s_14328ef50_53 *)(*(ptr_u *)&g_1484db960));
        v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_u *)&local_68[12] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint8_t *)&local_68[60] = 1;
        if (v49->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v48 = ((struct s_14328ef50_53 *)(*(ptr_u *)&g_1484db960));
        *(uint128_u *)&local_68[12] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint8_t *)&local_68[60] = 1;
    }
    if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v48)), ((struct s_140b96f50_2 *)(local_68))) != 0) {
        v50 = (struct s_14328ef50_55 *)v48->f0x0_64;
        v51 = ((uint32_t)v50->f0xc_16 & 0xfff) * v50->f0x8_32;
        *(uint32_u *)&local_68[12] = v51;
        *(uint32_u *)&local_68[8] = v51;
        memcpy(&g_1484db974, ((void *)(*(uint64_u *)local_68)), 4096);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_68)));
    }
    return;
}

void sub_14328f540(struct class_1463dd760 *a1)
{
    ((struct class_1463dd760 *)(a1))->dtor(); return;
}

uint64_t sub_14328f550(void *a1)
{
    uint128_t v1, v4, v5, v6;
    float v2, v3;
    uint32_t v7;

    if (*(uint8_t *)&g_1484db920 != 1) {
        return 0;
    }
    v1 = *(uint128_t *)a1;
    v3 = *(float_u *)&g_1484db918;
    v2 = *(float_u *)&g_146ade58c;
    v4 = v_fsub32x4(v1, *(uint128_u *)&g_1484db910);
    v5 = v_shuffle64x2(v1, v1, 1, 2);
    v6 = v_fmul32x4(v4, v4);
    v7 = v_fcmp_olt32x4((uint128_t)as_u32(v3 + -2.0f), v5) & v_fcmp_olt32x4(v5, (uint128_t)as_u32(v3 + 2.0f));
    return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))));
}

uint64_t sub_14328f5c0(void)
{
    return sub_1457012a0();
}

void sub_14328f5d0(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct s_14236ed60_0 *v3;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484db940));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1484db940 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484db948));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1484db948 = 0;
    }
    v3 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_1484db960));
    if (v3 != NULL) {
        sub_14236ed60(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 120);
        *(uint64_u *)&g_1484db960 = 0;
    }
    sub_1456ff980(*(uint16_u *)&g_146ade590);
    sub_142475780(*(uint16_u *)&g_146ade592); return;
}

int32_t sub_14328f660(uint32_t a1)
{
    return a1 != 0 ? (uint32_t)(a1 != 2) : 2;
}

uint64_t sub_14328f680(int32_t a1)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_145bcf820((uint32_t)(a1 >> 3));
    v2 = f64_to_i32_trunc(f64_round_ceil(as_f64((uint64_t)v1) - as_f64((uint64_t)sub_145bcf820(6))));
    return (uint32_t)(v2 < 7 ? v2 : 7);
}

struct class_1463def10 *class_1463def10::vf0(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_1463def08 *class_1463def08::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463def08_vtbl *)((void *)&g_1463def08));
    this->f0x3c4_32 = 0;
    v1 = this->f0x3c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x3c0_32 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3b4_32 = 0;
    v2 = this->f0x3b8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x3b0_32 = 0;
    this->f0x3b8_64 = 0;
    ((struct class_1461e0350 *)((struct class_1461e0350 *)((uint64_t)this + 880)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void sub_14328f7a0(void)
{
    struct class_1463def08 *v1;
    struct class_1463def10 *v2;
    uint64_t v3;

    sub_14328f840();
    sub_14328f990();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_143283bc0();
    v1 = ((struct class_1463def08 *)(*(ptr_u *)&g_148fdc570));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    v2 = ((struct class_1463def10 *)(*(ptr_u *)&g_14ab7f990));
    *(uint64_u *)&g_148fdc570 = 0;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = *(uint64_u *)&g_148527aa0;
    *(uint64_u *)&g_14ab7f990 = 0;
    if (v3 != 0) {
        sub_1432858f0();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
        *(uint64_u *)&g_148527aa0 = 0;
    }
    *(uint8_t *)&g_148527a94 = 0;
    return;
}

void sub_14328f840(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    struct class_146197d60 *v7;
    struct class_146197d60 *v8;
    struct class_146197d60 *v9;

    *(uint64_u *)&g_1484e2b78 = 0;
    *(uint64_u *)&g_1484e5ed8 = 0;
    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc08));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1484dcc08 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcbf0));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1484dcbf0 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc10));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_1484dcc10 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcbf8));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1484dcbf8 = 0;
    }
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc18));
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_1484dcc18 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc20));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_1484dcc20 = 0;
    }
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc28));
    if (v7 != NULL) {
        sub_14529c130(v7);
        *(uint64_u *)&g_1484dcc28 = 0;
    }
    v8 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc00));
    if (v8 != NULL) {
        sub_14529c130(v8);
        *(uint64_u *)&g_1484dcc00 = 0;
    }
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_1484dcc38)));
    *(uint64_u *)&g_1484dcc38 = 0;
    v9 = ((struct class_146197d60 *)(*(ptr_u *)&g_1484dcc30));
    if (v9 != NULL) {
        sub_14529c130(v9);
        *(uint64_u *)&g_1484dcc30 = 0;
    }
    sub_14328f9e0(((struct s_14328f9e0_0 *)(&g_1484dcc40)));
    sub_14328f9e0(((struct s_14328f9e0_0 *)(&g_1484dcd18))); return;
}

void sub_14328f990(void)
{
    struct s_144fb0030_0 *v1;

    v1 = ((struct s_140325270_32 *)(*(ptr_u *)&g_1484dca20));
    if (v1 != NULL) {
        sub_144fb0030(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_1484dca20 = 0;
    }
    sub_143285830(((struct s_143285830_0 *)(*(uint64_u *)&g_148527aa0))); return;
}

void sub_14328f9e0(struct s_14328f9e0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_1406b9a20_0 *v16;
    struct s_141b78860_0 *v17;
    struct s_1406b9a20_0 *v18;
    struct s_1406b9a20_0 *v19;
    struct s_1406b9a20_0 *v20;
    struct s_141b78860_0 *v21;
    struct s_1406b9a20_0 *v22;
    struct s_141b78860_0 *v23;
    struct s_141b78860_0 *v24;
    struct class_146197d60 *v25;
    struct class_146197d60 *v26;
    struct class_146197d60 *v27;

    v1 = (struct s_141b78860_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x10_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x68_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x68_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x18_64 = 0;
    }
    v4 = (struct s_141b78860_0 *)a1->f0x70_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
        a1->f0x70_64 = 0;
    }
    v5 = (struct s_141b78860_0 *)a1->f0x20_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
        a1->f0x20_64 = 0;
    }
    v6 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v6 != NULL) {
        sub_141b78860(v6);
        a1->f0x78_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)a1->f0x28_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        a1->f0x28_64 = 0;
    }
    v8 = (struct s_141b78860_0 *)a1->f0x80_64;
    if (v8 != NULL) {
        sub_141b78860(v8);
        a1->f0x80_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)a1->f0x30_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        a1->f0x30_64 = 0;
    }
    v10 = (struct s_141b78860_0 *)a1->f0x88_64;
    if (v10 != NULL) {
        sub_141b78860(v10);
        a1->f0x88_64 = 0;
    }
    v11 = (struct s_141b78860_0 *)a1->f0x38_64;
    if (v11 != NULL) {
        sub_141b78860(v11);
        a1->f0x38_64 = 0;
    }
    v12 = (struct s_141b78860_0 *)a1->f0x90_64;
    if (v12 != NULL) {
        sub_141b78860(v12);
        a1->f0x90_64 = 0;
    }
    v13 = (struct s_141b78860_0 *)a1->f0x40_64;
    if (v13 != NULL) {
        sub_141b78860(v13);
        a1->f0x40_64 = 0;
    }
    v14 = (struct s_141b78860_0 *)a1->f0x98_64;
    if (v14 != NULL) {
        sub_141b78860(v14);
        a1->f0x98_64 = 0;
    }
    v15 = (struct s_141b78860_0 *)a1->f0xb8_64;
    if (v15 != NULL) {
        sub_141b78860(v15);
        a1->f0xb8_64 = 0;
    }
    v16 = (struct s_1406b9a20_0 *)a1->f0xc8_64;
    if (v16 != NULL) {
        sub_1406b9a20(v16);
        a1->f0xc8_64 = 0;
    }
    v17 = (struct s_141b78860_0 *)a1->f0xc0_64;
    if (v17 != NULL) {
        sub_141b78860(v17);
        a1->f0xc0_64 = 0;
    }
    v18 = (struct s_1406b9a20_0 *)a1->f0xd0_64;
    if (v18 != NULL) {
        sub_1406b9a20(v18);
        a1->f0xd0_64 = 0;
    }
    v19 = (struct s_1406b9a20_0 *)a1->f0x60_64;
    if (v19 != NULL) {
        sub_1406b9a20(v19);
        a1->f0x60_64 = 0;
    }
    v20 = (struct s_1406b9a20_0 *)a1->f0x48_64;
    if (v20 != NULL) {
        sub_1406b9a20(v20);
        a1->f0x48_64 = 0;
    }
    v21 = (struct s_141b78860_0 *)a1->f0x8_64;
    if (v21 != NULL) {
        sub_141b78860(v21);
        a1->f0x8_64 = 0;
    }
    v22 = (struct s_1406b9a20_0 *)a1->f0xa0_64;
    if (v22 != NULL) {
        sub_1406b9a20(v22);
        a1->f0xa0_64 = 0;
    }
    v23 = (struct s_141b78860_0 *)a1->f0x58_64;
    if (v23 != NULL) {
        sub_141b78860(v23);
        a1->f0x58_64 = 0;
    }
    v24 = (struct s_141b78860_0 *)a1->f0xb0_64;
    if (v24 != NULL) {
        sub_141b78860(v24);
        a1->f0xb0_64 = 0;
    }
    v25 = (struct class_146197d60 *)a1->f0x0_64;
    if (v25 != NULL) {
        sub_14529c130(v25);
        a1->f0x0_64 = 0;
    }
    v26 = (struct class_146197d60 *)a1->f0x50_64;
    if (v26 != NULL) {
        sub_14529c130(v26);
        a1->f0x50_64 = 0;
    }
    v27 = (struct class_146197d60 *)a1->f0xa8_64;
    if (v27 != NULL) {
        sub_14529c130(v27);
        a1->f0xa8_64 = 0;
    }
    return;
}

void sub_14328fc80(float a1)
{
    *(float_u *)&g_146ade59c = a1;
    return;
}

void sub_14328fc90(struct s_14328fc90_0 *a1, struct s_14328fc90_1 *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v5, v6, v7;
    float v3;
    bool v4;

    v1 = a5;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0xc_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        *(uint128_t *)a1 = v_shuffle32x4(v2, *(uint128_u *)a1, 4, 5, 6, 3);
    }
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v5 = a1->f0x0_32;
        v6 = a1->f0x4_32;
        v7 = a1->f0x8_32;
        *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(a4)) + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a4))), *(uint128_u *)a1, 0, 1, 2, 7);
    }
    return;
}

void *sub_14328fcf0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a6;
    v3 = *(uint128_t *)a7;
    v2 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a5;
    v4 = *(uint128_t *)v1;
    v6 = v_fmuladd32x4(v5, v5, v_fmuladd32x4(v2, v2, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v7 = v_fmul32x4(v6, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v4)));
    v8 = v_fmin_x86_32x4(v3, v7);
    v9 = v_select32x4(v_fcmp_olt32x4(v3, v7), v_fmul32x4(v_fmul32x4(v3, v3), v_fadd32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v_fmuladd32x4(v8, v8, v_fneg32x4(v_fmul32x4(v6, v_fmul32x4(v4, v3)))));
    v10 = rsqrtps(v9);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v8, *(uint128_t *)a3, *(uint128_u *)a2), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), 0, 1, 2, 7);
    return v1;
}

void *sub_14328fdd0(void *a1, uint8_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint32_t)a2 << 5) + 16);
}

void *sub_14328fde0(void)
{
    return *(ptr_u *)&g_1484df900;
}

float sub_14328fdf0(void *a1)
{
    uint64_t v1, v2, v5, v15, v48, v52, v53, v56, v58;
    int32_t v3, v10;
    uint32_t v4, v7, v8, v50;
    int64_t v6;
    void *v9, *v49, *v51, *v54, *v55, *v57, *v59, *v60;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v61;

    v1 = (int64_t)*(int32_u *)&g_148527a90 * 134496;
    v2 = v1 + (uint64_t)g_148501570;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = v1 + 0x1484f0ef0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = v3;
        do {
            v11 = *(uint128_t *)(((char *)(a1)) + 16);
            v12 = *(uint128_t *)(((char *)(a1)) + 48);
            v13 = *(uint128_t *)a1;
            v14 = *(uint128_t *)(((char *)(a1)) + 32);
            v15 = v5 + (v6 << 6);
            v16 = *(uint32_u *)(v15 + 4);
            v17 = *(uint32_u *)v15;
            v18 = *(uint32_u *)(v15 + 8);
            v19 = *(uint32_u *)(v15 + 20);
            v20 = *(uint32_u *)(v15 + 24);
            v21 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v12)));
            v22 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
            v23 = rcpps(v22);
            v24 = *(uint32_u *)(v15 + 16);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v21);
            v26 = v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v12)));
            v27 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
            v28 = rcpps(v27);
            v29 = *(uint32_u *)(v15 + 40);
            v30 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v26);
            v31 = *(uint32_u *)(v15 + 36);
            v32 = *(uint32_u *)(v15 + 32);
            v33 = v_fmuladd32x4(v14, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v12)));
            v34 = v_shuffle32x4(v33, v33, 3, 3, 7, 7);
            v35 = rcpps(v34);
            v36 = *(uint32_u *)(v15 + 56);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v33);
            v38 = *(uint32_u *)(v15 + 52);
            v39 = *(uint32_u *)(v15 + 48);
            v40 = v_fmuladd32x4(v14, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v12)));
            v41 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
            v42 = rcpps(v41);
            v43 = v_fmul32x4(v40, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
            v44 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v25), v30), v37), v43);
            v45 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v25), v30), v37), v43);
            v46 = v_fcmp_olt32x4(v44, u128(0xbf800000bf800000, 0xbf800000bf800000)) | v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
            v47 = (uint32_t)v46;
            if ((v_shuffle32x4(v47, v47, 0, 0, 0, 0) | v_shuffle32x4(v46, v46, 1, 1, 5, 5)) != 0) goto continue_b15;
            if (__builtin_expect(!!((uint16_t)v7 != (uint16_t)v8), 1)) {
                v48 = (uint16_t)v7;
                v49 = v9;
                v50 = v8;
                v8 = v7;
            } else {
                v48 = (uint16_t)v8;
                v50 = v48 + 16;
                v49 = (void *)sub_144d9c140(16, v50 << 5);
                if ((uint16_t)v8 != 0) {
                    v51 = ((char *)(v9)) + 16;
                    v52 = (uint32_t)(uint16_t)v8 << 5;
                    v53 = 0;
                    do {
                        v54 = ((char *)(v49)) + v53;
                        if (v54 != NULL) {
                            v55 = ((char *)(v51)) + v53;
                            *(uint128_t *)v54 = *(uint128_t *)(((char *)(v55)) - 16);
                            *(uint128_t *)(((char *)(v54)) + 16) = *(uint128_t *)v55;
                        }
                        v53 = v53 + 32;
                    } while (v52 != v53);
                }
                v56 = ((uint32_t)(uint16_t)v8 << 5) + (uint64_t)v49;
                if (v49 != NULL) {
                    *(uint64_u *)v56 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(((char *)((void *)v56)) + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v56 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)(((char *)((void *)(v56 + 16))) + 8) = 0xff7fffffff7fffff;
                }
                *(uint64_u *)(v56 + 32) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 32))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 48) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 48))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 64) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 64))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 80) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 80))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 96) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 96))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 112) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 112))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 128) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 128))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 144) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 144))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 160) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 160))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 176) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 176))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 192) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 192))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 208) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 208))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 224) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 224))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 240) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 240))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 256) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 256))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 272) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 272))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 288) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 288))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 304) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 304))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 320) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 320))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 336) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 336))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 352) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 352))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 368) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 368))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 384) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 384))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 400) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 400))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 416) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 416))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 432) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 432))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 448) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 448))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 464) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 464))) + 8) = 0xff7fffffff7fffff;
                *(uint64_u *)(v56 + 480) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 480))) + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v56 + 496) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)((void *)(v56 + 496))) + 8) = 0xff7fffffff7fffff;
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                v9 = v49;
            }
            v57 = ((char *)(v49)) + ((uint32_t)v48 << 5);
            *(uint128_t *)v57 = v45;
            *(uint128_t *)(((char *)(v57)) + 16) = v44;
            v10 = *(uint32_u *)v2;
            v7 = v8 + 1;
            v8 = v50;
        continue_b15:
            v6 = v6 + 1;
        } while (v6 < v10);
        if ((uint16_t)v7 == 0) {
            v4 = 0;
        } else {
            v58 = ((uint32_t)(uint16_t)v7 << 5) + (uint64_t)v9;
            v59 = v9;
            v4 = 0;
            do {
                v60 = ((char *)(v59)) + 32;
                v61 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)(((char *)(v59)) + 16), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(*(uint128_t *)v59, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v4 = as_u32(f32_fma(as_f32((uint32_t)v61), as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3)), as_f32(v4)));
                v59 = v60;
            } while ((uint64_t)v59 != v58);
        }
        if (v9 != NULL && (uint16_t)v8 != 0) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    return as_f32(v4);
}

void sub_143290260(struct s_143290260_0 *a1, void *a2, uint128_t a3)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_818;
    uint128_t local_808;
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;

    memcpy(a1, a2, 1840);
    sub_140981a50(a1, a3);
    sub_144fa0510(a1, 0.0, 0.0);
    v1 = f32_round_trunc(f32_fma(-a1->f0x214_f32, 2.0f, 0.5f));
    v2 = f32_round_trunc(f32_fma(2.0f, a1->f0x200_f32, 0.5f));
    v3 = (uint128_t)as_u32(v1) & u128(0x8000000080000000, 0x8000000080000000);
    v4 = insert128(0x40000000, as_u32(v2), 0, 32) & u128(0x8000000080000000, 0x8000000080000000);
    sub_1411fcf00(a1, v4, v3, &local_7a8, ((uint64_t)(&local_7b8)));
    v5 = local_7a8;
    v6 = local_7b8;
    sub_1411fcf00(a1, v2, v3, &local_7a8, ((uint64_t)(&local_7b8)));
    v7 = local_7a8;
    v8 = local_7b8;
    sub_1411fcf00(a1, v2, v1, &local_7a8, ((uint64_t)(&local_7b8)));
    v9 = local_7a8;
    v10 = local_7b8;
    sub_1411fcf00(a1, v4, v1, &local_7a8, ((uint64_t)(&local_7b8)));
    v11 = local_7a8;
    v13 = *(uint128_t *)&g_1484dda20;
    v12 = local_7b8;
    v14 = *(uint128_t *)&g_1484dda10;
    v15 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v16 = v_fmin_x86_32x4(v12, v_fmin_x86_32x4(v11, v_fmin_x86_32x4(v10, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v8, v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v6, v_fmin_x86_32x4(v5, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
    v17 = v_fmax_x86_32x4(v12, v_fmax_x86_32x4(v11, v_fmax_x86_32x4(v10, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v8, v_fmax_x86_32x4(v7, v_fmax_x86_32x4(v6, v_fmax_x86_32x4(v5, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
    v18 = *(uint128_t *)&g_1484dda30;
    v19 = v_shuffle32x4(v14, v18, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v_shuffle32x4(v14, v18, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v21 = v_shuffle32x4(v19, v15, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v19, v15, 2, 6, 3, 7);
    v23 = v_fmul32x4(v_fadd32x4(v17, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = v_fmul32x4(v_fsub32x4(v17, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = (uint32_t)v23;
    v26 = v_fmuladd32x4(v20, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v21)));
    v27 = (uint32_t)v24;
    v28 = v_fmuladd32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    sub_1451d17a0(((struct s_140031a00_35 *)(&local_7a8)));
    memcpy(a1, &local_7a8, 1840);
    v29 = *(uint128_t *)&g_1484ddb60;
    v30 = *(uint128_t *)&g_1484ddb70;
    local_7d8 = v_fadd32x4(v26, v28);
    local_7c8 = v_fsub32x4(v26, v28);
    local_7e8 = v29;
    local_7f8 = v30;
    local_808 = 0;
    local_818 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_140980150(&local_7a8, a1, &local_7c8, &local_7d8, ((uint64_t)(&g_1484dda10)), ((uint64_t)(&local_7e8)), ((uint64_t)(&local_7f8)), 0, ((uint64_t)(&local_808)), 0, ((uint64_t)(&local_818)), 0, 0);
    return;
}

float sub_1432905b0(void *a1, uint128_t a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint8_t local_7a8[64];
    uint8_t local_768[1840];

    if (__builtin_expect(!!(*(uint8_t *)(g_148506d20 + (int64_t)*(int32_u *)&g_148527a90 * 134496) == 1 && *(uint8_t *)&g_1484ddd8c == 1), 0)) {
        sub_143290260(((struct s_140031a00_35 *)(local_768)), a1, insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.25f), 0, 32));
        sub_144fa78a0(((struct s_14095ed30_1 *)(local_768)), local_7a8);
        v1 = sub_14328fdf0(local_7a8);
        sub_143290260(((struct s_140031a00_35 *)(local_768)), a1, a2);
        sub_144fa78a0(((struct s_14095ed30_1 *)(local_768)), local_7a8);
        v2 = sub_14328fdf0(local_7a8);
        v3 = as_u32(as_f32((uint32_t)v2) + as_f32((uint32_t)v1));
    } else {
        v3 = 0x40800000;
    }
    return as_f32(v3);
}

void sub_143290680(uint8_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v4;
    uint128_t v3, v6, v11;
    int32_t v5;
    uint64_t v7, v13, v16, v17;
    struct s_143290680_35 *v8;
    void *v9, *v14;
    uint16_t v10, v15;
    bool v12;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = 1;
    v5 = *(uint32_u *)(g_1484e2c60 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
    if (*(uint8_t *)&g_1484dce05 != a1 && *(uint8_t *)&g_1484dce04 != a1 && *(uint8_t *)&g_1484dce06 != a1) {
        v4 = *(uint8_t *)&g_1484dce07 == a1;
    }
    ((void (*)(FD_ANYARGS))sub_1408629d0)(a2, a3, a4, v3, 1,   &v6);
    if (v2 == 0 || *(uint8_t *)(g_148506d20 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60) != 1) {
        sub_142494a40(((struct s_140032520_35 *)(sub_14328fdd0(((void *)((v1 != 0 ? (uint64_t)&g_1484df060 : (uint64_t)&g_1484de7e0) + ((int64_t)v5 << 6))), v4))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = ((struct s_143290680_35 *)(*(ptr_u *)v7));
        v9 = ((char *)((void *)v8)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v9 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v9)) + 8) = 0x3f8000003f800000;
            v8->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v8)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v8->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_143290680_35 *)(*(ptr_u *)v7));
        }
        if (v8->f0x12360_64 != -1) {
            v8->f0x12360_64 = 0xffffffffffffffff;
            v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_143290680_35 *)(*(ptr_u *)v7));
        }
        v10 = *(uint16_u *)&g_1484dce0a;
        if (v8->f0x1236e_16 != v10) {
            v8->f0x1236e_16 = v10;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v10) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_143290680_35 *)(*(ptr_u *)v7));
        }
        if (v8->f0x12368_32 == 7) {
            v11 = a1;
            sub_143290af0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_1484dcdf8)), a1, (uint32_t)((v_sext8to32x4((uint32_t)v_eq8x16((uint128_t)*(uint32_u *)&g_1484dce04, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v5 : 0), v6);
            sub_142494a60(); return;
        }
        v8->f0x12368_32 = 7;
        v12 = v8->f0x123e8_32 == 7;
    } else {
        sub_142494a40(((struct s_140032520_35 *)(sub_14328fdd0(((void *)((v1 != 0 ? (uint64_t)&g_1484df4a0 : (uint64_t)&g_1484dec20) + ((int64_t)v5 << 6))), v4))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = ((struct s_143290680_35 *)(*(ptr_u *)v13));
        v14 = ((char *)((void *)v8)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v14 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v14)) + 8) = 0x3f8000003f800000;
            v8->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v8)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v8->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_143290680_35 *)(*(ptr_u *)v13));
        }
        if (v8->f0x12360_64 != -1) {
            v8->f0x12360_64 = 0xffffffffffffffff;
            v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_143290680_35 *)(*(ptr_u *)v13));
        }
        v15 = *(uint16_u *)&g_1484dc98a;
        if (v8->f0x1236e_16 != v15) {
            v8->f0x1236e_16 = v15;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v15) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_143290680_35 *)(*(ptr_u *)v13));
        }
        if (v8->f0x12368_32 == 8) {
            v11 = a1;
            sub_143290af0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_1484dcdf8)), a1, (uint32_t)((v_sext8to32x4((uint32_t)v_eq8x16((uint128_t)*(uint32_u *)&g_1484dce04, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v5 : 0), v6);
            sub_142494a60(); return;
        }
        v8->f0x12368_32 = 8;
        v12 = v8->f0x123e8_32 == 8;
    }
    v16 = v8->f0x12520_64;
    if (__builtin_expect(!!(v12), 0)) {
        v17 = v16 & 0xfffffffffdffffff;
    } else {
        v17 = v16 | 0x2000000;
    }
    v8->f0x12520_64 = v17;
    v11 = a1;
    sub_143290af0(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_1484dcdf8)), a1, (uint32_t)((v_sext8to32x4((uint32_t)v_eq8x16((uint128_t)*(uint32_u *)&g_1484dce04, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? v5 : 0), v6);
    sub_142494a60(); return;
}

void sub_143290af0(struct s_1454793f0_0 *a1, uint8_t a2, uint32_t a3, uint128_t a4)
{
    void *v1, *v15;
    uint64_t v2, v4, v5, v6, v8, v10, v12, v14, v20, v21, v23, v24, v26, v27;
    struct s_143290af0_35 *v3, *v7, *v16;
    struct s_143290af0_38 *v9;
    struct s_143290af0_40 *v11;
    struct s_143290af0_42 *v13;
    struct s_143290af0_45 *v17;
    uint8_t v18, v19;
    uint16_t v22, v28;
    uint32_t v25;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1454793f0(a1, ((struct s_140004430_0 *)(*(uint64_u *)v2)), a2, a3);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v4 = *(uint64_u *)&g_1491ac970;
    if (v3->f0x12320_64 != v4) {
        v3->f0x12320_64 = v4;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 5) {
        v3->f0x1237d_8 = 5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 5) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    v5 = v3->f0x12190_32;
    v6 = v5 << 2;
    *(uint32_u *)(g_149ab3b80 + v6) = 1;
    *(uint32_u *)(g_149ab3be0 + v6) = 3;
    v3->f0x12530_32 = 1;
    *(uint64_u *)(g_1491ac980 + (v5 << 3)) = ((uint64_u)(sub_14517a290(v3, 3, 36, g_149ab3bb0 + v6)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v8 = ((uint64_t)v7->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v9 = ((struct s_143290af0_37 *)(*(ptr_u *)v8));
    *(ptr_u *)v8 = ((char *)((void *)v9)) + 36;
    v9->f0x0_64 = 0x3f800000bf800000;
    v9->f0x8_32 = a4;
    v9->f0xc_64 = 0;
    v9->f0x14_64 = 0xffffffffbf800000;
    v9->f0x1c_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v10 = ((uint64_t)v7->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v11 = ((struct s_143290af0_37 *)(*(ptr_u *)v10));
    *(ptr_u *)v10 = ((char *)((void *)v11)) + 36;
    v11->f0x0_64 = 0xc0400000bf800000;
    v11->f0x8_32 = a4;
    v11->f0xc_64 = 0;
    v11->f0x14_64 = 0xffffffffbf800000;
    v11->f0x1c_64 = 0x4000000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v12 = ((uint64_t)v7->f0x12190_32 << 3) + (uint64_t)g_1491ac980;
    v13 = ((struct s_143290af0_37 *)(*(ptr_u *)v12));
    *(ptr_u *)v12 = ((char *)((void *)v13)) + 36;
    v13->f0x0_64 = 0x3f80000040400000;
    v13->f0x8_32 = a4;
    v13->f0xc_64 = 0;
    v13->f0x14_64 = 0xffffffffbf800000;
    v13->f0x1c_64 = 0x40000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v14 = (uint64_t)v7->f0x12190_32 << 2;
    sub_144f54050(v7, *(uint32_u *)(g_149ab3be0 + v14), ((void *)(*(uint32_u *)(g_149ab3b80 + v14))), *(uint32_u *)(g_149ab3bb0 + v14));
    if (__builtin_expect(!!((*(uint32_u *)v7->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v7) != 0) {
            v15 = (void *)v7->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v7, __noarg, __noarg);
        }
    }
    sub_14517a220(v7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v17 = (struct s_143290af0_45 *)v16->f0x12748_64;
    if (v17 == NULL) {
        v16->f0x12748_64 = 0;
        return;
    }
    v18 = v17->f0xa_8;
    if ((v18 & 0xf) == 0) {
        v16->f0x12748_64 = 0;
        return;
    }
    if (__builtin_expect(!!((v18 & 1) != 0), 0)) {
        v19 = v16->f0x12750_8;
        if (v16->f0x1236c_8 != v19) {
            v16->f0x1236c_8 = v19;
            v20 = v16->f0x12520_64;
            if (__builtin_expect(!!(v16->f0x123ec_8 == v19), 0)) {
                v21 = v20 & 0xfffffffffff7ffff;
            } else {
                v21 = v20 | 0x80000;
            }
            v16->f0x12520_64 = v21;
        }
    }
    if ((v18 & 2) != 0) {
        v22 = v16->f0x12752_16;
        if (v16->f0x1236e_16 != v22) {
            v16->f0x1236e_16 = v22;
            v23 = v16->f0x12520_64;
            if (__builtin_expect(!!(v16->f0x123ee_16 == v22), 0)) {
                v24 = v23 & 0xffffffffffefffff;
            } else {
                v24 = v23 | 0x100000;
            }
            v16->f0x12520_64 = v24;
        }
    }
    if (__builtin_expect(!!((v18 & 8) != 0), 1)) {
        v25 = v16->f0x12758_32;
        if (v16->f0x12368_32 != v25) {
            v16->f0x12368_32 = v25;
            v26 = v16->f0x12520_64;
            if (__builtin_expect(!!(v16->f0x123e8_32 == v25), 0)) {
                v27 = v26 & 0xfffffffffdffffff;
            } else {
                v27 = v26 | 0x2000000;
            }
            v16->f0x12520_64 = v27;
        }
    }
    if ((v18 & 4) != 0) {
        v28 = v16->f0x12754_16;
        if (v16->f0x12378_16 != v28) {
            v16->f0x12378_16 = v28;
            v16->f0x12522_8 = v16->f0x12522_8 | 0x20;
        }
    }
    v16->f0x12748_64 = 0;
    return;
}

void sub_143290f50(void)
{
    struct s_143290f50_1 *v1, *v7;
    uint64_t v2, v8, v10, v18, v20, v24, v25, v33, v37, v49, v63, v64, v65, v69, v71, v88, v91, v106,
        v109, v124, v127, v142, v145, v147, v154, v155, v156, v159, v162, v165, v168, v170, v177, v178,
        v179, v182, v185, v188, v191, v193, v195, v205, v206, v208, v218, v222, v227, v228, v229, v231,
        v241, v249, v252, v253, v254, v255, v257;
    struct s_143290f50_35 *v3, *v6, *v62, *v67, *v153, *v157, *v176, *v180, *v250, *v251;
    uint8_t v4, v5, v26, v207, v210, v211, v225, v230, v233, v234;
    struct s_143290f50_37 *v9;
    struct s_143290f50_38 *v11;
    struct s_143290f50_40 *v12;
    struct s_143290f50_41 *v13;
    struct s_143290f50_42 *v14, *v17, *v22, *v29, *v31, *v201, *v204, *v216, *v220, *v226, *v239, *v243,
        *v245, *v247, *v260, *v261;
    struct s_143290f50_44 *v15;
    struct s_143290f50_45 *v16;
    struct s_143290f50_47 *v19;
    struct s_143290f50_48 *v21;
    struct s_143290f50_49 *v23;
    uint128_t v27, v38, v42, v43, v44, v45, v46, v50, v52, v54, v56, v57, v58, v59, v60, v61, v66, v68,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v90, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v108, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v126, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v144, v149, v150, v151, v152, v158, v161, v164, v167, v172, v173,
        v174, v175, v181, v184, v187, v190, v242;
    struct s_143290f50_53 *v28;
    struct s_1450a5da0_3 *v30;
    struct s_143290f50_55 *v32;
    float v34, v36, v41, v197;
    void *v35, *v51, *v53, *v55, *v148, *v171, *v194, *v196, *v198, *v217, *v221, *v240, *v244, *v248;
    struct s_143290f50_58 *v39;
    struct s_143290f50_36 *v40;
    struct s_143290f50_34 *v47;
    int64_t v48;
    struct s_143290f50_62 *v70;
    struct s_143290f50_64 *v72;
    struct s_143290f50_66 *v89;
    struct s_143290f50_68 *v92;
    struct s_143290f50_70 *v107;
    struct s_143290f50_72 *v110;
    struct s_143290f50_74 *v125;
    struct s_143290f50_76 *v128;
    struct s_143290f50_78 *v143;
    struct s_143290f50_80 *v146;
    struct s_143290f50_84 *v160;
    struct s_143290f50_86 *v163;
    struct s_143290f50_88 *v166;
    struct s_143290f50_90 *v169;
    struct s_143290f50_94 *v183;
    struct s_143290f50_96 *v186;
    struct s_143290f50_98 *v189;
    struct s_143290f50_100 *v192;
    struct s_143290f50_103 *v199;
    struct s_143290f50_109 *v200;
    struct s_143290f50_111 *v202;
    struct s_143290f50_112 *v203;
    struct s_143290f50_115 *v209, *v232;
    uint32_t v212, v213, v214, v215, v219, v235, v236, v237, v238;
    struct s_143290f50_104 *v223;
    struct s_143290f50_119 *v224;
    struct s_1450a5da0_3 *v246;
    struct s_143290f50_131 *v256;
    struct s_143290f50_134 *v258;
    struct s_143290f50_135 *v259;
    uint8_t local_1c0;
    uint8_t local_1b3;
    uint8_t local_1b2;
    uint8_t local_1b1;
    uint64_t local_1b0;
    uint8_t local_1a8[160];
    uint128_t local_108;
    uint128_t local_f8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_143290f50_1 *)*(uint64_t __seg_gs *)0x58;
        v2 = v1->f0x0_64 + 4776;
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v3->f0x12742_8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)(*(uint64_u *)v2 + 0x12741) = 512;
            if (v5 == 0) {
                sub_1455db994();
            }
        } else {
            v3->f0x12741_16 = 512;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v4 = v6->f0x12742_8;
        v6->f0x12741_16 = 512;
    }
    v7 = (struct s_143290f50_1 *)*(uint64_t __seg_gs *)0x58;
    v8 = v7->f0x0_64 + 4792;
    sub_145355850(((struct s_140031a00_35 *)(*(uint64_u *)v8)), 1);
    v9 = ((struct s_140032520_50 *)(*(ptr_u *)&g_149188b78));
    v10 = *(int32_u *)&g_148527a90;
    v11 = ((struct s_143290f50_38 *)(*(ptr_u *)&g_1484dcc30));
    if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b68));
    v13 = (struct s_143290f50_41 *)v12->f0x8_64;
    if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_1a8[4] = v12->f0x1c_16;
        *(uint32_u *)local_1a8 = v12->f0x18_32;
        v14->f0x121a4_8 = 1;
        sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_1a8)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_1425cffa0_39 *)(*(ptr_u *)&g_149188b48));
    v16 = (struct s_143290f50_45 *)v15->f0x8_64;
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_1a8[4] = v15->f0x1c_16;
        *(uint32_u *)local_1a8 = v15->f0x18_32;
        v17->f0x121a4_8 = 1;
        sub_144dbce00(v17, 0, v16, ((struct s_140037f30_1 *)(local_1a8)), 259);
    }
    v18 = v10 ^ 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_1425cffa0_39 *)(*(ptr_u *)&g_149188b50));
    v20 = v18 * 0x3360;
    v21 = (struct s_143290f50_48 *)v19->f0x8_64;
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_1a8[4] = v19->f0x1c_16;
        *(uint32_u *)local_1a8 = v19->f0x18_32;
        v22->f0x121a4_8 = 1;
        sub_144dbce00(v22, 0, v21, ((struct s_140037f30_1 *)(local_1a8)), 259);
    }
    v23 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148fdc570));
    v24 = v20 + (uint64_t)&g_1484df910;
    v25 = sub_144fd1a30(v23->f0x8_32, ((struct class_1461e0498 *)(v23->f0x248_64)));
    v26 = v25;
    if (v11 != NULL && *(uint64_u *)&g_1484dcdf8 != 0) {
        v27 = *(uint32_u *)(v9->f0x8_64 + 56);
        local_1b2 = ((uint8_t)v25 ^ 1) & *(uint8_t *)(g_148506d20 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60);
        *(uint64_u *)local_1a8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v27, (uint64_t)(((uint32_t)v9->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
        ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_1a8, 1);
        sub_145338c90();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)sub_1450cce60() + 8)));
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v29->f0x121a4_8 = 1;
            *(uint32_u *)local_1a8 = 0xffffffff;
            *(uint16_u *)&local_1a8[4] = 0xffff;
            sub_144dbce00(v29, 0, v28, ((struct s_140037f30_1 *)(local_1a8)), 259);
        }
        sub_140f66b90();
        if (local_1b2 != 0) {
            local_1b3 = v25;
            local_1b0 = v24;
            v30 = (struct s_1450a5da0_3 *)sub_144e6b070();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint64_u *)local_1a8 = 0;
            sub_1450a5da0(v31, 0, local_1a8, v30, 0, 0, 0, 0);
            v32 = ((struct s_143290f50_54 *)(*(ptr_u *)&g_148fdc570));
            v33 = (uint64_t)*(int32_u *)&g_148527a90 ^ 1;
            if ((uint8_t)sub_144fd1a30(v32->f0x8_32, ((struct class_1461e0498 *)(v32->f0x248_64))) != 0) {
                v34 = 1.0f;
            } else {
                v34 = *(float_u *)&g_1484de7b8;
            }
            v35 = (void *)local_1b0;
            *(ptr_u *)&local_1a8[120] = v9;
            *(ptr_u *)&local_1a8[128] = v11;
            local_1b1 = v4;
            v36 = *(float_u *)&g_1484de7b4;
            v37 = v33 * 0x20d60;
            v38 = *(uint128_t *)(((char *)(v35)) + 0x2ee0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = (struct s_143290f50_58 *)(v37 + 0x1484e5fd0);
            v40 = ((struct s_140031a00_35 *)(*(ptr_u *)v8));
            *(uint64_u *)&local_1a8[136] = v2;
            *(uint64_u *)&local_1a8[152] = v8;
            if (__builtin_expect(!!(v40->f0x715_8 == 0), 0)) {
                *(uint64_u *)local_1a8 = 0x3f800000;
                *(uint64_u *)&local_1a8[8] = 0;
                *(uint64_u *)&local_1a8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1a8[24] = 0;
                *(uint64_u *)&local_1a8[32] = 0;
                *(uint64_u *)&local_1a8[40] = 0x3f800000;
                *(uint128_t *)&local_1a8[48] = 0;
                sub_144e3d5c0(v40, local_1a8, 0);
            }
            v40->f0x715_8 = 1;
            sub_142494a40(((struct s_140032520_35 *)(*(uint64_u *)(g_148506d28 + v37))));
            *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1a8[32] = 0x3f8000003f800000;
            *(uint32_u *)&local_1a8[40] = 0x3f800000;
            *(v256_u *)&local_1a8[44] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1a8[76] = 0;
            sub_140b39840(((struct s_140b39840_0 *)(local_1a8)), 17, 0);
            if (*(int32_u *)(g_1484eb750 + v37) >= 1) {
                v41 = v36 * 0.008726646f * v34;
                v42 = sinf(v41);
                v43 = (uint32_t)as_u128(cosf(v41));
                v44 = (uint32_t)v42;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v_fmul32x4(v38, v_shuffle32x4(v43, v43, 0, 0, 0, 0));
                v47 = ((struct s_14005a470_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(ptr_u *)&local_1a8[144] = v39;
                v48 = 0;
                do {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v49 = (v48 << 6) + (uint64_t)v39;
                    v50 = *(uint128_t *)v49;
                    v51 = (void *)(v49 + 16);
                    v52 = *(uint128_t *)v51;
                    v53 = (void *)(v49 + 32);
                    v54 = *(uint128_t *)v53;
                    v55 = (void *)(v49 + 48);
                    v56 = *(uint128_t *)v55;
                    v57 = *(uint32_u *)(v49 + 28);
                    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                    v59 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)&local_1a8[152] + 1024);
                    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v59);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v62 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    v63 = *(uint64_u *)&g_149dd6f38;
                    if (v62->f0x12320_64 != v63) {
                        v62->f0x12320_64 = v63;
                        v62->f0x12522_8 = v62->f0x12522_8 | 0x80;
                    }
                    if (v62->f0x1237d_8 != 5) {
                        v62->f0x1237d_8 = 5;
                        v62->f0x12520_64 = ((uint32_t)(v62->f0x123fd_8 != 5) << 18) | (v62->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v64 = v62->f0x12190_32;
                    v65 = v64 << 2;
                    *(uint32_u *)(g_149ab3b80 + v65) = 1;
                    *(uint32_u *)(g_149ab3be0 + v65) = 10;
                    v62->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v64 << 3)) = ((uint64_u)(sub_14517a290(v62, 10, 24, g_149ab3bb0 + v65)));
                    v66 = *(uint128_t *)v51;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    v68 = v_fsub32x4(v66, v61);
                    v69 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v70 = ((struct s_142a642d0_57 *)(*(ptr_u *)v69));
                    *(ptr_u *)v69 = ((char *)((void *)v70)) + 24;
                    v70->f0x0_64 = v68;
                    v70->f0x8_32 = v_shuffle64x2(v68, v68, 1, 2);
                    v70->f0xc_32 = 0xffffffff;
                    v70->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v71 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v72 = ((struct s_142a642d0_57 *)(*(ptr_u *)v71));
                    *(ptr_u *)v71 = ((char *)((void *)v72)) + 24;
                    v73 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v50, v52), v_fadd32x4(v54, v56)), u128(0x3e8000003e800000, 0x3e8000003e800000));
                    v74 = v_fsub32x4(v52, v73);
                    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = rsqrtps(v77);
                    v79 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v_fmul32x4(v45, v74), v46);
                    v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = rsqrtps(v82);
                    v84 = v_fmul32x4(v_fmul32x4(v58, v79), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83));
                    v85 = v_fadd32x4(v84, v68);
                    v72->f0x0_64 = v85;
                    v72->f0x8_32 = v_shuffle64x2(v85, v85, 1, 2);
                    v72->f0xc_32 = 0xffffffff;
                    v72->f0x10_64 = 0;
                    v86 = *(uint128_t *)v53;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v87 = v_fsub32x4(v86, v61);
                    v88 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v89 = ((struct s_142a642d0_57 *)(*(ptr_u *)v88));
                    *(ptr_u *)v88 = ((char *)((void *)v89)) + 24;
                    v89->f0x0_64 = v87;
                    v89->f0x8_32 = v_shuffle64x2(v87, v87, 1, 2);
                    v89->f0xc_32 = 0xffffffff;
                    v89->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v90 = v_fsub32x4(v54, v73);
                    v91 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v92 = ((struct s_142a642d0_57 *)(*(ptr_u *)v91));
                    v93 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    *(ptr_u *)v91 = ((char *)((void *)v92)) + 24;
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = rsqrtps(v95);
                    v97 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v_fmul32x4(v45, v90), v46);
                    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = rsqrtps(v100);
                    v102 = v_fmul32x4(v_fmul32x4(v58, v97), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
                    *(uint128_t *)&local_1a8[96] = v102;
                    v103 = v_fadd32x4(v102, v87);
                    v92->f0x0_64 = v103;
                    v92->f0x8_32 = v_shuffle64x2(v103, v103, 1, 2);
                    v92->f0xc_32 = 0xffffffff;
                    v92->f0x10_64 = 0;
                    v104 = *(uint128_t *)v55;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v105 = v_fsub32x4(v104, v61);
                    v106 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v107 = ((struct s_142a642d0_57 *)(*(ptr_u *)v106));
                    *(ptr_u *)v106 = ((char *)((void *)v107)) + 24;
                    v107->f0x0_64 = v105;
                    v107->f0x8_32 = v_shuffle64x2(v105, v105, 1, 2);
                    v107->f0xc_32 = 0xffffffff;
                    v107->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v108 = v_fsub32x4(v56, v73);
                    v109 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v110 = ((struct s_142a642d0_57 *)(*(ptr_u *)v109));
                    v111 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    *(ptr_u *)v109 = ((char *)((void *)v110)) + 24;
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = rsqrtps(v113);
                    v115 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v_fmul32x4(v45, v108), v46);
                    v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                    v119 = rsqrtps(v118);
                    v120 = v_fmul32x4(v_fmul32x4(v58, v115), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119));
                    v121 = v_fadd32x4(v120, v105);
                    v110->f0x0_64 = v121;
                    v110->f0x8_32 = v_shuffle64x2(v121, v121, 1, 2);
                    v110->f0xc_32 = 0xffffffff;
                    v110->f0x10_64 = 0;
                    v122 = *(uint128_t *)v49;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v123 = v_fsub32x4(v122, v61);
                    v124 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v125 = ((struct s_142a642d0_57 *)(*(ptr_u *)v124));
                    *(ptr_u *)v124 = ((char *)((void *)v125)) + 24;
                    v125->f0x0_64 = v123;
                    v125->f0x8_32 = v_shuffle64x2(v123, v123, 1, 2);
                    v125->f0xc_32 = 0xffffffff;
                    v125->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v126 = v_fsub32x4(v50, v73);
                    v127 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v128 = ((struct s_142a642d0_57 *)(*(ptr_u *)v127));
                    v129 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    *(ptr_u *)v127 = ((char *)((void *)v128)) + 24;
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v132 = rsqrtps(v131);
                    v133 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v_fmul32x4(v45, v126), v46);
                    v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = rsqrtps(v136);
                    v138 = v_fmul32x4(v_fmul32x4(v58, v133), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v137, v137), v136), u128(0x3f0000003f000000, 0x3f0000003f000000)), v137, v137));
                    v139 = v_fadd32x4(v138, v123);
                    v128->f0x0_64 = v139;
                    v128->f0x8_32 = v_shuffle64x2(v139, v139, 1, 2);
                    v128->f0xc_32 = 0xffffffff;
                    v128->f0x10_64 = 0;
                    v140 = *(uint128_t *)v51;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v141 = v_fsub32x4(v140, v61);
                    v142 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v143 = ((struct s_142a642d0_57 *)(*(ptr_u *)v142));
                    *(ptr_u *)v142 = ((char *)((void *)v143)) + 24;
                    v143->f0x0_64 = v141;
                    v143->f0x8_32 = v_shuffle64x2(v141, v141, 1, 2);
                    v143->f0xc_32 = 0xffffffff;
                    v143->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v144 = v_fadd32x4(v84, v141);
                    v145 = ((uint64_t)v67->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v146 = ((struct s_142a642d0_57 *)(*(ptr_u *)v145));
                    *(ptr_u *)v145 = ((char *)((void *)v146)) + 24;
                    v146->f0x0_64 = v144;
                    v146->f0x8_32 = v_shuffle64x2(v144, v144, 1, 2);
                    v146->f0xc_32 = 0xffffffff;
                    v146->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v67 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v147 = (uint64_t)v67->f0x12190_32 << 2;
                    sub_144f54050(v67, *(uint32_u *)(g_149ab3be0 + v147), ((void *)(*(uint32_u *)(g_149ab3b80 + v147))), *(uint32_u *)(g_149ab3bb0 + v147));
                    if (__builtin_expect(!!((*(uint32_u *)v67->f0x12198_64 & 0xc000000) == 0), 0)) {
                        if ((uint8_t)sub_144e88f60(v67) != 0) {
                            v148 = (void *)v67->f0x12198_64;
                            if ((*(uint32_u *)v148 & 0xe000000) != 0x2000000) {
                                *(ptr_u *)&local_1a8[112] = v148;
                                for (;;) {
                                    sub_140037a50(v148, 0, 1);
                                    v148 = *(ptr_u *)&local_1a8[112];
                                    if ((*(uint32_u *)v148 & 0xe000000) == 0x2000000) break;
                                }
                            }
                            sub_140056cb0(v67, __noarg, __noarg);
                        }
                    }
                    sub_14517a220(v67);
                    v149 = *(uint128_t *)v49;
                    v150 = *(uint128_t *)v51;
                    v151 = *(uint128_t *)v53;
                    v152 = *(uint128_t *)v55;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v153 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    v154 = *(uint64_u *)&g_149dd6f38;
                    if (v153->f0x12320_64 != v154) {
                        v153->f0x12320_64 = v154;
                        v153->f0x12522_8 = v153->f0x12522_8 | 0x80;
                    }
                    if (v153->f0x1237d_8 != 5) {
                        v153->f0x1237d_8 = 5;
                        v153->f0x12520_64 = ((uint32_t)(v153->f0x123fd_8 != 5) << 18) | (v153->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v155 = v153->f0x12190_32;
                    v156 = v155 << 2;
                    *(uint32_u *)(g_149ab3b80 + v156) = 1;
                    *(uint32_u *)(g_149ab3be0 + v156) = 4;
                    v153->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v155 << 3)) = ((uint64_u)(sub_14517a290(v153, 4, 24, g_149ab3bb0 + v156)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v157 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    v158 = v_fadd32x4(v84, v_fsub32x4(v150, v61));
                    v159 = ((uint64_t)v157->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v160 = ((struct s_142a642d0_57 *)(*(ptr_u *)v159));
                    *(ptr_u *)v159 = ((char *)((void *)v160)) + 24;
                    v160->f0x0_64 = v158;
                    v160->f0x8_32 = v_shuffle64x2(v158, v158, 1, 2);
                    v160->f0xc_32 = 0xffffffff;
                    v160->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v157 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v161 = v_fadd32x4(v_fsub32x4(v149, v61), v138);
                    v162 = ((uint64_t)v157->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v163 = ((struct s_142a642d0_57 *)(*(ptr_u *)v162));
                    *(ptr_u *)v162 = ((char *)((void *)v163)) + 24;
                    v163->f0x0_64 = v161;
                    v163->f0x8_32 = v_shuffle64x2(v161, v161, 1, 2);
                    v163->f0xc_32 = 0xffffffff;
                    v163->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v157 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v164 = v_fadd32x4(v_fsub32x4(v151, v61), *(uint128_u *)&local_1a8[96]);
                    v165 = ((uint64_t)v157->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v166 = ((struct s_142a642d0_57 *)(*(ptr_u *)v165));
                    *(ptr_u *)v165 = ((char *)((void *)v166)) + 24;
                    v166->f0x0_64 = v164;
                    v166->f0x8_32 = v_shuffle64x2(v164, v164, 1, 2);
                    v166->f0xc_32 = 0xffffffff;
                    v166->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v157 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v167 = v_fadd32x4(v120, v_fsub32x4(v152, v61));
                    v168 = ((uint64_t)v157->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v169 = ((struct s_142a642d0_57 *)(*(ptr_u *)v168));
                    *(ptr_u *)v168 = ((char *)((void *)v169)) + 24;
                    v169->f0x0_64 = v167;
                    v169->f0x8_32 = v_shuffle64x2(v167, v167, 1, 2);
                    v169->f0xc_32 = 0xffffffff;
                    v169->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v157 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v170 = (uint64_t)v157->f0x12190_32 << 2;
                    sub_144f54050(v157, *(uint32_u *)(g_149ab3be0 + v170), ((void *)(*(uint32_u *)(g_149ab3b80 + v170))), *(uint32_u *)(g_149ab3bb0 + v170));
                    if (__builtin_expect(!!((*(uint32_u *)v157->f0x12198_64 & 0xc000000) == 0), 0)) {
                        if ((uint8_t)sub_144e88f60(v157) != 0) {
                            v171 = (void *)v157->f0x12198_64;
                            if ((*(uint32_u *)v171 & 0xe000000) != 0x2000000) {
                                *(ptr_u *)&local_1a8[96] = v171;
                                for (;;) {
                                    sub_140037a50(v171, 0, 1);
                                    v171 = *(ptr_u *)&local_1a8[96];
                                    if ((*(uint32_u *)v171 & 0xe000000) == 0x2000000) break;
                                }
                            }
                            sub_140056cb0(v157, __noarg, __noarg);
                        }
                    }
                    sub_14517a220(v157);
                    v172 = *(uint128_t *)v49;
                    v173 = *(uint128_t *)v51;
                    v174 = *(uint128_t *)v53;
                    v175 = *(uint128_t *)v55;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v176 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    v177 = *(uint64_u *)&g_149dd6f38;
                    if (v176->f0x12320_64 != v177) {
                        v176->f0x12320_64 = v177;
                        v176->f0x12522_8 = v176->f0x12522_8 | 0x80;
                    }
                    if (v176->f0x1237d_8 != 5) {
                        v176->f0x1237d_8 = 5;
                        v176->f0x12520_64 = ((uint32_t)(v176->f0x123fd_8 != 5) << 18) | (v176->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v178 = v176->f0x12190_32;
                    v179 = v178 << 2;
                    *(uint32_u *)(g_149ab3b80 + v179) = 1;
                    *(uint32_u *)(g_149ab3be0 + v179) = 4;
                    v176->f0x12530_32 = 1;
                    *(uint64_u *)(g_149ab3c10 + (v178 << 3)) = ((uint64_u)(sub_14517a290(v176, 4, 24, g_149ab3bb0 + v179)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v180 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    v181 = v_fsub32x4(v172, v61);
                    v182 = ((uint64_t)v180->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v183 = ((struct s_142a642d0_57 *)(*(ptr_u *)v182));
                    *(ptr_u *)v182 = ((char *)((void *)v183)) + 24;
                    v183->f0x0_64 = v181;
                    v183->f0x8_32 = v_shuffle64x2(v181, v181, 1, 2);
                    v183->f0xc_32 = 0xffffffff;
                    v183->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v180 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v184 = v_fsub32x4(v173, v61);
                    v185 = ((uint64_t)v180->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v186 = ((struct s_142a642d0_57 *)(*(ptr_u *)v185));
                    *(ptr_u *)v185 = ((char *)((void *)v186)) + 24;
                    v186->f0x0_64 = v184;
                    v186->f0x8_32 = v_shuffle64x2(v184, v184, 1, 2);
                    v186->f0xc_32 = 0xffffffff;
                    v186->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v180 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v187 = v_fsub32x4(v175, v61);
                    v188 = ((uint64_t)v180->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v189 = ((struct s_142a642d0_57 *)(*(ptr_u *)v188));
                    *(ptr_u *)v188 = ((char *)((void *)v189)) + 24;
                    v189->f0x0_64 = v187;
                    v189->f0x8_32 = v_shuffle64x2(v187, v187, 1, 2);
                    v189->f0xc_32 = 0xffffffff;
                    v189->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v180 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v190 = v_fsub32x4(v174, v61);
                    v191 = ((uint64_t)v180->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
                    v192 = ((struct s_142a642d0_57 *)(*(ptr_u *)v191));
                    *(ptr_u *)v191 = ((char *)((void *)v192)) + 24;
                    v192->f0x0_64 = v190;
                    v192->f0x8_32 = v_shuffle64x2(v190, v190, 1, 2);
                    v192->f0xc_32 = 0xffffffff;
                    v192->f0x10_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v180 = (struct s_143290f50_35 *)v47->f0x12a8_64;
                    }
                    v193 = (uint64_t)v180->f0x12190_32 << 2;
                    sub_144f54050(v180, *(uint32_u *)(g_149ab3be0 + v193), ((void *)(*(uint32_u *)(g_149ab3b80 + v193))), *(uint32_u *)(g_149ab3bb0 + v193));
                    if ((*(uint32_u *)v180->f0x12198_64 & 0xc000000) != 0) goto continue_b102;
                    if ((uint8_t)sub_144e88f60(v180) == 0) goto continue_b102;
                    v194 = (void *)v180->f0x12198_64;
                    while ((*(uint32_u *)v194 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v194, 0, 1);
                    }
                    sub_140056cb0(v180, __noarg, __noarg);
                continue_b102:
                    sub_14517a220(v180);
                    v39 = ((struct s_143290f50_57 *)(*(ptr_u *)&local_1a8[144]));
                    v48 = v48 + 1;
                } while (v48 < (int32_t)v39->f0x5780_32);
                v4 = 16;
                v39 = (struct s_143290f50_58 *)g_149ab3be0;
            }
            sub_141f8e960(((struct s_140b39840_0 *)(local_1a8)));
            sub_142494a60();
            v24 = local_1b0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)&local_1a8[136];
            v4 = local_1b1;
            v11 = ((struct s_143290f50_38 *)(*(ptr_u *)&local_1a8[128]));
            v9 = ((struct s_140032520_50 *)(*(ptr_u *)&local_1a8[120]));
            v26 = local_1b3;
            v195 = *(uint64_u *)v2 + 0x1237c;
            if (*(uint8_t *)v195 == 1) {
                *(uint8_t *)v195 = 0;
            }
        }
        if (v26 == 0) {
            v196 = (void *)(v24 + ((int64_t)*(int32_u *)(v24 + 0x31f0) << 2) + 0x320c);
        } else {
            v196 = (void *)(v24 + 0x31f8);
        }
        v197 = *(float_u *)v196;
        v198 = (void *)(v24 + 0x31fc);
        if (*(float_u *)v198 > v197) {
            v199 = ((struct s_143290f50_103 *)(*(ptr_u *)&g_148d7aad0));
            if (v199 == NULL || v199->f0x108_8 != 1) {
                v200 = ((struct s_143290f50_54 *)(*(ptr_u *)&g_148fdc570));
                local_1b3 = v26;
                if (v200->f0x248_64 != 0 && v200->f0x8_32 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v200 = ((struct s_143290f50_54 *)(*(ptr_u *)&g_148fdc570));
                    }
                    v201 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    v202 = (struct s_143290f50_111 *)((struct class_1463def08 *)(v200))->sub_14525c170();
                    v203 = (struct s_143290f50_112 *)v202->f0x8_64;
                    if ((uint16_t)((uint32_t)v203->f0x10_16 & 0x1f80) != 2432) {
                        if ((uint16_t)((uint32_t)v203->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b149;
                        v201->f0x121a4_8 = 1;
                        *(uint32_u *)local_1a8 = 0xffffffff;
                        *(uint16_u *)&local_1a8[4] = 0xffff;
                    } else {
                        if ((uint16_t)((uint32_t)v203->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b149;
                        *(uint16_u *)&local_1a8[4] = v202->f0x16_16;
                        *(uint32_u *)local_1a8 = v202->f0x12_32;
                        v201->f0x121a4_8 = 1;
                    }
                    sub_144dbce00(v201, 0, v203, ((struct s_140037f30_1 *)(local_1a8)), 259);
                }
            L_b149:
                if ((uint8_t)sub_1450985a0() == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v204 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    local_1c0 = 1;
                    *(ptr_u *)local_1a8 = v11;
                    v205 = 1;
                } else {
                    v206 = *(uint64_u *)&g_148d7aae8;
                    *(ptr_u *)local_1a8 = v11;
                    *(uint64_u *)&local_1a8[8] = v206;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v204 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    local_1c0 = 1;
                    v205 = 2;
                }
                sub_1450a5da0(v204, v205, local_1a8, v9, 0, 0, 0, local_1c0);
                v207 = *(uint8_t *)&g_1484dce05;
                v208 = sub_1450985a0();
                v210 = (uint8_t)v208 == 0 ? (uint32_t)v207 : (uint32_t)*(uint8_t *)&g_1484dce07;
                v209 = (struct s_143290f50_115 *)v11->f0x8_64;
                v211 = (v11->f0x12_8 >> 1) & 0xf;
                v212 = lshr32((uint32_t)v209->f0x3a_16, v211);
                v213 = lshr32((uint32_t)v209->f0x38_16, v211);
                v214 = v212 + (v212 == 0);
                v215 = v213 + (v213 == 0);
                if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
                    sub_140428380(((struct s_140428410_1 *)(local_1a8)), v215, v214);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v216 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    v217 = ((char *)((void *)v216)) + 0x12350;
                    if (__builtin_expect(!!(*(uint128_u *)local_1a8 != *(uint128_u *)v217), 0)) {
                        *(uint128_u *)v217 = *(uint128_u *)local_1a8;
                        v216->f0x12520_64 = ((uint32_t)(*(uint128_u *)v217 != *(uint128_u *)(((char *)((void *)v216)) + 0x123d0)) << 28) | (v216->f0x12520_64 & 0xffffffffefffffff);
                    }
                }
                sub_140369e10(12);
                v218 = sub_1450985a0();
                v219 = *(uint32_u *)v198;
                sub_143290680(v210, *(uint32_u *)(v24 + 0x31f8), v219, v197, v219, (uint8_t)v218, local_1b2);
                sub_140140590();
                if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v220 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                    *(uint64_u *)local_1a8 = 0;
                    *(uint64_u *)&local_1a8[8] = 0x3fff00003fff;
                    v221 = ((char *)((void *)v220)) + 0x12350;
                    if (__builtin_expect(!!(*(uint128_t *)local_1a8 != *(uint128_u *)v221), 0)) {
                        *(uint128_t *)v221 = *(uint128_t *)local_1a8;
                        v220->f0x12520_64 = ((uint32_t)(*(uint128_u *)v221 != *(uint128_u *)(((char *)((void *)v220)) + 0x123d0)) << 28) | (v220->f0x12520_64 & 0xffffffffefffffff);
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v26 = local_1b3;
                v222 = *(uint64_u *)v2 + 0x1237c;
                if (*(uint8_t *)v222 == 1) {
                    *(uint8_t *)v222 = 0;
                }
            } else {
                v223 = ((struct s_143290f50_54 *)(*(ptr_u *)&g_148fdc570));
                if (v223->f0x248_64 == 0 || v223->f0x8_32 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_141073460(((struct s_140004430_0 *)(*(uint64_u *)v2)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_140f66ba0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_140a6e140(((struct s_140004430_0 *)(*(uint64_u *)v2)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_141116b80(((struct s_140004430_0 *)(*(uint64_u *)v2)));
                }
            }
        }
    }
    sub_140a6e150();
    v224 = ((struct s_143290f50_102 *)(*(ptr_u *)&g_148d7aad0));
    if (v224 == NULL) {
        v225 = 0;
    } else {
        v225 = v224->f0x108_8;
    }
    if ((v26 | ((v11 == NULL) | v225) | (*(uint64_u *)&g_1484dcdf8 == 0)) == 0) {
        if ((uint8_t)sub_1450985a0() == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v226 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            local_1c0 = 1;
            *(ptr_u *)local_1a8 = v11;
            v227 = 1;
            v228 = (uint64_t)local_1a8;
        } else {
            v229 = *(uint64_u *)&g_148d7aae8;
            *(ptr_u *)local_1a8 = v11;
            *(uint64_u *)&local_1a8[8] = v229;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v226 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            local_1c0 = 1;
            v227 = 2;
            v228 = (uint64_t)local_1a8;
        }
        sub_1450a5da0(v226, v227, ((void *)(v228)), v9, 0, 0, 0, local_1c0);
        v230 = *(uint8_t *)&g_1484dce00;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v231 = sub_1450985a0();
        v232 = (struct s_143290f50_115 *)v11->f0x8_64;
        v233 = (uint8_t)v231 == 0 ? (uint32_t)v230 : (uint32_t)*(uint8_t *)&g_1484dce02;
        v234 = (v11->f0x12_8 >> 1) & 0xf;
        v235 = lshr32((uint32_t)v232->f0x3a_16, v234);
        v236 = lshr32((uint32_t)v232->f0x38_16, v234);
        v237 = v235 + (v235 == 0);
        v238 = v236 + (v236 == 0);
        if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
            sub_140428380(((struct s_140428410_1 *)(local_1a8)), v238, v237);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v239 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v240 = ((char *)((void *)v239)) + 0x12350;
            if (__builtin_expect(!!(*(uint128_u *)local_1a8 != *(uint128_u *)v240), 0)) {
                *(uint128_u *)v240 = *(uint128_u *)local_1a8;
                v239->f0x12520_64 = ((uint32_t)(*(uint128_u *)v240 != *(uint128_u *)(((char *)((void *)v239)) + 0x123d0)) << 28) | (v239->f0x12520_64 & 0xffffffffefffffff);
            }
        }
        sub_140369e10(12);
        v241 = sub_1450985a0();
        v242 = *(uint32_u *)(v24 + 0x31f8);
        sub_143290680(v233, v242, *(uint32_u *)(v24 + 0x31fc), v242, *(uint32_u *)(v24 + ((int64_t)*(int32_u *)(v24 + 0x31f0) << 2) + 0x320c), (uint8_t)v241, 1);
        sub_140140590();
        if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v243 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint64_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0x3fff00003fff;
            v244 = ((char *)((void *)v243)) + 0x12350;
            if (__builtin_expect(!!(*(uint128_t *)local_1a8 != *(uint128_u *)v244), 0)) {
                *(uint128_t *)v244 = *(uint128_t *)local_1a8;
                v243->f0x12520_64 = ((uint32_t)(*(uint128_u *)v244 != *(uint128_u *)(((char *)((void *)v243)) + 0x123d0)) << 28) | (v243->f0x12520_64 & 0xffffffffefffffff);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v245 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        if (v245->f0x1237c_8 == 1) {
            v245->f0x1237c_8 = 0;
        }
        if (*(uint8_t *)(g_148506d20 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x20d60) == 1) {
            v246 = (struct s_1450a5da0_3 *)sub_144e6b070();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v245 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            *(ptr_u *)local_1a8 = v11;
            sub_1450a5da0(v245, 1, local_1a8, v246, 0, 0, 0, 1);
            sub_142494a40(((struct s_140032520_35 *)(*(uint64_u *)&g_1484df8f0)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v247 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v248 = ((char *)((void *)v247)) + 0x12310;
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v248) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v248 = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v248)) + 8) = 0x3f8000003f800000;
                v247->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v247)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v247->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v247 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            if (v247->f0x12360_64 != -1) {
                v247->f0x12360_64 = 0xffffffffffffffff;
                v247->f0x12522_8 = v247->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v249 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v250 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
            if (__builtin_expect(!!(v250->f0x12368_32 != 8), 0)) {
                v250->f0x12368_32 = 8;
                v250->f0x12520_64 = ((uint32_t)(v250->f0x123e8_32 != 8) << 25) | (v250->f0x12520_64 & 0xfffffffffdffffff);
            }
            *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1a8[32] = 0x3f8000003f800000;
            *(uint32_u *)&local_1a8[40] = 0x3f800000;
            *(v256_u *)&local_1a8[44] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1a8[76] = 0;
            local_f8 = 0;
            local_108 = 0;
            sub_1425d7680(local_1a8, &local_108, &local_f8);
            sub_140b39840(((struct s_140b39840_0 *)(local_1a8)), 15, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v251 = ((struct s_140004430_0 *)(*(ptr_u *)v249));
            v252 = *(uint64_u *)&g_149dd6f38;
            if (v251->f0x12320_64 != v252) {
                v251->f0x12320_64 = v252;
                v251->f0x12522_8 = v251->f0x12522_8 | 0x80;
            }
            if (v251->f0x1237d_8 != 17) {
                v251->f0x1237d_8 = 17;
                v251->f0x12520_64 = ((uint32_t)(v251->f0x123fd_8 != 17) << 18) | (v251->f0x12520_64 & 0xfffffffffffbffff);
            }
            v253 = v251->f0x12190_32;
            v254 = v253 << 2;
            *(uint32_u *)(g_149ab3b80 + v254) = 1;
            *(uint32_u *)(g_149ab3be0 + v254) = 3;
            v251->f0x12530_32 = 1;
            *(uint64_u *)(g_149ab3c10 + (v253 << 3)) = ((uint64_u)(sub_14517a290(v251, 3, 24, g_149ab3bb0 + v254)));
            v255 = ((uint64_t)v251->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
            v256 = ((struct s_143290f50_130 *)(*(ptr_u *)v255));
            v256->f0x0_64 = 0x3f800000bf800000;
            *(uint128_u *)(((char *)((void *)v256)) + 8) = 0;
            v256->f0x18_64 = 0xbf800000bf800000;
            v256->f0x20_64 = 0;
            *(ptr_u *)v255 = ((char *)((void *)v256)) + 72;
            *(uint64_u *)(((char *)((void *)v256)) + 40) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v256)) + 48) = 0xbf8000003f800000;
            v256->f0x38_64 = 0;
            v256->f0x40_64 = 0x3f8000003f800000;
            sub_1402aacf0(v251);
            sub_141f8e960(((struct s_140b39840_0 *)(local_1a8)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v257 = *(uint64_u *)v2 + 0x1237c;
            if (*(uint8_t *)v257 == 1) {
                *(uint8_t *)v257 = 0;
            }
            sub_142494a60();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v258 = (struct s_143290f50_134 *)sub_144e6b070();
            v259 = (struct s_143290f50_135 *)v258->f0x8_64;
            if ((uint16_t)(v259->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v260 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                *(uint16_u *)&local_1a8[4] = v258->f0x1c_16;
                *(uint32_u *)local_1a8 = v258->f0x18_32;
                v260->f0x121a4_8 = 1;
                sub_144dbce00(v260, 0, v259, ((struct s_140037f30_1 *)(local_1a8)), 259);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v261 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v261->f0x12741_8 = 0;
    v261->f0x12742_8 = v4;
    return;
}

void sub_143292f70(void)
{
    sub_14328f7a0(); return;
}

void sub_143292f80(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148527a94 == 1), 0)) {
        sub_140cc38a0(((struct s_140cc38a0_0 *)(sub_14504c1b0())));
        sub_14328f990();
        sub_140cc1f50();
        if (*(uint64_u *)&g_148527b08 != 0) {
            sub_145766bf0(); return;
        }
    }
    return;
}

int32_t sub_143292fc0(void)
{
    struct s_143292fc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143292fc0_32 *)sub_14525bff0();
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    return v2 + (v2 == 0);
}

int32_t sub_143292ff0(void)
{
    struct s_143292ff0_32 *v1;

    v1 = (struct s_143292ff0_32 *)sub_14525bff0();
    return (uint32_t)*(uint16_u *)(v1->f0x8_64 + 58) >> ((v1->f0x12_8 >> 1) & 0xf) >> 2;
}

void *sub_143293020(void)
{
    return *(ptr_u *)&g_1484dcc30;
}

int32_t sub_143293030(void *a1, struct s_140980150_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v3, v4, v5, v6;
    uint64_t v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    v2 = a5;
    v5 = *(uint128_t *)a8;
    v3 = *(uint128_t *)a6;
    v4 = *(uint128_t *)a7;
    local_38 = *(uint128_t *)a4;
    local_28 = v1;
    v6 = *(uint128_t *)a9;
    local_48 = v3;
    local_68 = v5;
    local_58 = v4;
    local_78 = v6;
    return sub_140980150(a1, a2, &local_28, &local_38, v2, ((uint64_t)(&local_48)), ((uint64_t)(&local_58)), 0, ((uint64_t)(&local_68)), 0, ((uint64_t)(&local_78)), 0, 0);
}

void sub_143293110(void *a1, void *a2, uint128_t a3, float a4)
{
    uint128_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13;
    float v2, v6, v7;

    v1 = *(uint128_t *)a2;
    v2 = f32_max_x86(f32_fma(a4, -0.017453292f, as_f32((uint32_t)as_u128(acosf(a3)))), 0.0f);
    v3 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 1, 6, 4), as_u128(cosf(v2)), 0, 1, 4, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)));
    v9 = v_shuffle32x4(v3, v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), 4, 5, 2, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)a1 = v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    return;
}

void sub_143293210(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v3 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v4 = v_fmuladd32x4(v3, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v2, 0x3f800000));
    v5 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v2));
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v5);
    *(uint128_t *)(((char *)(a1)) + 32) = v1;
    return;
}

void sub_1432932d0(struct s_1432932d0_0 *a1, struct s_1432932d0_1 *a2, struct s_1432932d0_2 *a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v12, v55, v58, v60;
    struct s_1432932d0_32 *v2;
    uint32_t v3, v8;
    uint128_t v4, v5, v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v46, v47, v48, v49, v50, v51;
    uint64_t v7, v11, v13, v54;
    int8_t v9;
    struct s_1400c0ec0_0 *v10;
    bool v41;
    void *v42, *v45, *v53, *v56, *v57, *v59, *v61, *v62;
    uint8_t v43, v44, v52;
    uint8_t local_1cc[28];
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint8_t local_1a8[64];
    uint8_t local_168[128];

    v1 = a3->f0x180_32;
    *(uint64_u *)&local_1cc[4] = a4;
    if (v1 == 48) {
        return;
    }
    a3->f0x180_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a3)) + ((int64_t)v1 << 3)) = a2;
    v2 = (struct s_1432932d0_32 *)a2->f0x20_64;
    if ((v2->f0xc2_8 & 1) != 0) {
        a1->f0x20d50_8 = 0;
    } else {
        v3 = *(uint32_u *)(a2->f0x118_64 + 44);
        if (v3 == 0) {
            return;
        }
        v4 = *(uint32_u *)&g_146ba7cd4;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = *(uint128_t *)&g_148d422f0;
        *(ptr_u *)&local_1cc[20] = ((char *)((void *)a1)) + 0xaf20;
        *(ptr_u *)&local_1cc[12] = ((char *)((void *)a1)) + 0x5790;
        v7 = 0;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(a2->f0x118_64 + 48) + (v7 << 2));
            *(uint32_u *)local_1cc = 0;
            sub_144f578f0(((struct s_140040120_33 *)(v2->f0xe0_64)), v8, local_1ac, local_1b0, ((uint64_t)(local_1cc)));
            v9 = *(uint32_u *)local_1cc;
            if ((v9 & 4) != 0) {
                if (*(uint8_t *)&g_1484dc98e != 1 || v9 > -1) goto continue_b36;
                if (a1->f0x20d55_8 == 0) {
                    sub_1451a26b0(a2, local_168, 0, (uint32_t)v7);
                    a1->f0x20d55_8 = (uint8_t)sub_144f1de40(((void *)(*(uint64_u *)&local_1cc[4])), local_168, 4);
                }
            } else {
                if ((uint8_t)sub_1451a1160(a2, v8) != 0) goto continue_b36;
                if ((v9 & 2) != 0) {
                    v10 = (struct s_1400c0ec0_0 *)sub_140ef8720(a2, 0, (uint32_t)v7);
                    if (v10 != NULL) {
                        *(uint64_u *)local_168 = 0;
                        sub_1400c0ec0(v10, a2, local_168, local_1a8);
                        v11 = *(uint64_u *)local_168;
                        if (v11 != 0) {
                            v12 = a3->f0x180_32;
                            if (v12 >= 1) {
                                v13 = 0;
                                do {
                                    if (*(uint64_u *)(((char *)((void *)a3)) + (v13 << 3)) == v11) goto continue_b36;
                                    v13 = v13 + 1;
                                } while ((uint64_t)v12 != v13);
                            }
                            sub_1432932d0(a1, ((struct s_1401decb0_36 *)(v11)), a3, *(uint64_u *)&local_1cc[4], a5);
                            goto continue_b36;
                        }
                    }
                }
                sub_1451a26b0(a2, local_1a8, 0, (uint32_t)v7);
                v14 = *(uint128_t *)local_1a8;
                v15 = *(uint128_t *)&local_1a8[16];
                v16 = *(uint128_t *)&local_1a8[48];
                v17 = *(uint128_t *)(((char *)((void *)a1)) + 0x20d40);
                v18 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
                v19 = v_fsub32x4(v15, v18);
                v20 = v_fsub32x4(v16, v18);
                v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                v26 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v21, v17), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))), 0)) {
                    v28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    v28 = 0;
                }
                v29 = *(uint32_u *)&local_1a8[24];
                v30 = *(uint32_u *)&local_1a8[8];
                v31 = *(uint32_u *)&local_1a8[40];
                v32 = v_shuffle32x4(v14, v28, 0, 1, 2, 7);
                v33 = *(uint32_u *)&local_1a8[56];
                v34 = *(uint128_t *)&local_1a8[32];
                v35 = a2->f0xf8_32;
                v36 = a1->f0x20d48_32;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v38 = rcpps(v37);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v_fsub32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
                v40 = v_shuffle32x4(v15, v39, 0, 1, 2, 7);
                v41 = (uint32_t)(v28 >> 96) == 0;
                if (v41) {
                    v42 = *(ptr_u *)&local_1cc[4];
                    *(uint128_t *)local_168 = v32;
                    *(uint128_t *)&local_168[16] = v40;
                    *(uint128_t *)&local_168[32] = v34;
                    *(uint128_t *)&local_168[48] = v16;
                    v43 = (uint8_t)sub_144f1de40(v42, local_168, 4);
                    v44 = 0;
                } else {
                    v45 = *(ptr_u *)&local_1cc[4];
                    *(uint128_t *)local_168 = v32;
                    *(uint128_t *)&local_168[16] = v40;
                    *(uint128_t *)&local_168[32] = v34;
                    *(uint128_t *)&local_168[48] = v16;
                    v46 = v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v17);
                    v47 = v_fadd32x4(v32, v46);
                    v48 = v_fadd32x4(v40, v46);
                    v49 = v_fadd32x4(v34, v46);
                    v50 = v_fadd32x4(v16, v46);
                    *(uint128_t *)&local_168[64] = v47;
                    *(uint128_t *)&local_168[80] = v48;
                    *(uint128_t *)&local_168[96] = v49;
                    *(uint128_t *)&local_168[112] = v50;
                    v51 = v_fcmp_ole32x4(v_fsub32x4(v6, v5), v_fmax_x86_32x4(v50, v_fmax_x86_32x4(v49, v_fmax_x86_32x4(v48, v_fmax_x86_32x4(v47, v_fmax_x86_32x4(v16, v_fmax_x86_32x4(v34, v_fmax_x86_32x4(v40, v_fmax_x86_32x4(v32, v32))))))))) & v_fcmp_ole32x4(v_fmin_x86_32x4(v50, v_fmin_x86_32x4(v49, v_fmin_x86_32x4(v48, v_fmin_x86_32x4(v47, v_fmin_x86_32x4(v16, v_fmin_x86_32x4(v34, v_fmin_x86_32x4(v40, v_fmin_x86_32x4(v32, v32)))))))), v_fadd32x4(v5, v6));
                    v43 = (uint8_t)sub_144f1de40(v45, local_168, 8);
                    v52 = (uint8_t)movemask32x4(v51) & 7;
                    v44 = v52 == 7;
                    if (a5 != 0 && v52 == 7) {
                        v53 = (void *)a5;
                        v54 = sub_144f1de40(v53, local_168, 8);
                        v44 = 1;
                        goto L_b27;
                    }
                }
                if (v43 == 0 && v44 == 0) goto continue_b36;
                v54 = 0;
            L_b27:
                v55 = a1->f0x1b5a0_32;
                if (__builtin_expect(!!(v55 != 1050), 0)) {
                    a1->f0x1b5a0_32 = v55 + 1;
                    v56 = *(ptr_u *)&local_1cc[20];
                    v57 = ((char *)(v56)) + ((int64_t)v55 << 6);
                    *(uint128_t *)v57 = v32;
                    *(uint128_t *)(((char *)(v57)) + 16) = v40;
                    *(uint128_t *)(((char *)(v57)) + 32) = v34;
                    *(uint128_t *)(((char *)(v57)) + 48) = v16;
                }
                if (__builtin_expect(!!(v43 != 0), 0)) {
                    a1->f0x20d51_8 = 0;
                    if (__builtin_expect(!!(!v41), 0)) {
                        v58 = a1->f0x5780_32;
                        if (v58 != 350) {
                            a1->f0x5780_32 = v58 + 1;
                            v59 = ((char *)((void *)a1)) + ((int64_t)v58 << 6);
                            *(uint128_t *)v59 = v32;
                            *(uint128_t *)(((char *)(v59)) + 16) = v40;
                            *(uint128_t *)(((char *)(v59)) + 32) = v34;
                            *(uint128_t *)(((char *)(v59)) + 48) = v16;
                        }
                    }
                }
                if (v44 == 0) goto continue_b36;
                a1->f0x20d52_8 = 0;
                a1->f0x20d54_8 = a1->f0x20d54_8 | (uint8_t)v54;
                v60 = a1->f0xaf10_32;
                if (v60 != 350) {
                    v61 = *(ptr_u *)&local_1cc[12];
                    a1->f0xaf10_32 = v60 + 1;
                    v62 = ((char *)(v61)) + ((int64_t)v60 << 6);
                    *(uint128_t *)v62 = v32;
                    *(uint128_t *)(((char *)(v62)) + 16) = v40;
                    *(uint128_t *)(((char *)(v62)) + 32) = v34;
                    *(uint128_t *)(((char *)(v62)) + 48) = v16;
                }
            }
        continue_b36:
            v7 = v7 + 1;
        } while (v7 != v3);
    }
    return;
}

void sub_143293900(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1484de7da;
    *(uint8_t *)&g_1484de7da = (((-a3 ^ v1) & 8) | (((-a2 ^ v1) & 4) | ((-a1 ^ v1) & 2)) | (v1 & 1)) ^ v1 ^ 1;
    return;
}

void sub_143293940(struct s_143293940_0 *a1, uint8_t a2)
{
    struct s_143293940_32 *v1;
    uint64_t v2, v5, v6, v9, v10, v14, v15, v17, v19, v20, v22, v23, v26, v28, v35;
    struct s_143293940_33 *v3;
    uint16_t v4, v7, v12, v18;
    uint32_t v8, v11, v13, v16, v21;
    struct s_143293940_34 *v24, *v25;
    void *v27, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v37;

    v1 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_1484dcbc0));
    v2 = sub_1406d1da0();
    v3 = (struct s_143293940_33 *)sub_1450cce60();
    v4 = *(uint16_u *)&g_1484dcbd2;
    if (v4 != 0) {
        v5 = v3->f0xb0_64;
        v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v7 = *(uint16_u *)&g_1484dcbd4;
    v8 = (uint32_t)v2 >> 2;
    if (v7 != 0) {
        v9 = v3->f0xb8_64;
        v10 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != v9) {
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
            *(uint64_u *)v10 = v9;
        }
    }
    v11 = 4 - (uint32_t)a2;
    v12 = *(uint16_u *)&g_1484dcbd6;
    v13 = v8 & 0x3ffe;
    if (v12 != 0) {
        v14 = v3->f0xc0_64;
        v15 = (uint64_t)a1 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v16 = v13 * v11;
    v17 = *(uint8_t *)&g_1484de7bc == 0 ? (uint64_t)v3 + 88 : (uint64_t)v3 + 8;
    v18 = *(uint16_u *)&g_1484dcbce;
    if (v18 != 0) {
        v19 = *(uint64_u *)v17;
        v20 = (uint64_t)a1 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v21 = (uint32_t)v2 >> 5;
    v22 = v16 >> 3;
    v23 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dcbc8 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v23;
    v24 = ((struct s_140004430_0 *)(*(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v23 + 5) << 3))));
    v25 = (struct s_143293940_34 *)a1->f0x10_64;
    if (v25 != v24) {
        if (__builtin_expect(!!(v24 == NULL || v25 == NULL), 0)) {
            v26 = 0x700002f0ff;
        } else {
            v27 = (void *)v25->f0xe8_64;
            if (v27 == NULL) {
                v28 = 4113;
            } else {
                v29 = (void *)v24->f0xe8_64;
                if (v29 == NULL) {
                    v28 = 4113;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v28 = 4113;
                } else if (v24->f0x108_8 != v25->f0x108_8) {
                    v28 = 4113;
                } else {
                    v28 = 0;
                }
            }
            v30 = (void *)v25->f0xf0_64;
            if (v30 == NULL) {
                v28 = v28 | 0x2022;
            } else {
                v31 = (void *)v24->f0xf0_64;
                if (v31 == NULL) {
                    v28 = v28 | 0x2022;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                    v28 = v28 | 0x2022;
                } else if (v24->f0x109_8 != v25->f0x109_8) {
                    v28 = v28 | 0x2022;
                }
            }
            v32 = (void *)v25->f0xf8_64;
            if (v32 == NULL) {
                v28 = v28 | 0x4044;
            } else {
                v33 = (void *)v24->f0xf8_64;
                if (v33 == NULL) {
                    v28 = v28 | 0x4044;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v33) {
                    v28 = v28 | 0x4044;
                } else if (v24->f0x10a_8 != v25->f0x10a_8) {
                    v28 = v28 | 0x4044;
                }
            }
            v34 = (void *)v25->f0x100_64;
            if (v34 == NULL) {
                v35 = v28 | 0x8088;
                v26 = v35 | 0x20000;
            } else {
                v36 = (void *)v24->f0x100_64;
                if (v36 == NULL) {
                    v28 = v28 | 0x8088;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                    v28 = v28 | 0x8088;
                } else if (v24->f0x10b_8 != v25->f0x10b_8) {
                    v28 = v28 | 0x8088;
                }
                v26 = v28 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v24;
        a1->f0x20_64 = a1->f0x20_64 | v26;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v21, v22, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(a1) == 0), 1)) {
        return;
    }
    v37 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
        sub_140037a50(v37, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}

void sub_143293c50(struct s_143293c50_0 *a1, uint8_t a2)
{
    struct s_143293c50_32 *v1;
    uint64_t v2, v5, v7, v8, v9, v14, v22, v23, v25, v26, v34, v35, v37, v38, v46, v47, v49, v50, v51,
        v58, v61, v64, v66, v73, v80, v83, v85, v86, v87, v89, v90, v91, v99, v100, v102, v103, v111,
        v112, v114, v115, v123, v124, v126, v127, v135, v136, v138, v139, v144, v145, v148, v150, v157;
    struct s_143293c50_33 *v3;
    struct s_143293c50_34 *v4;
    uint16_t v6, v12, v13, v17, v20, v21, v24, v29, v32, v33, v36, v41, v44, v45, v48, v52, v84, v88,
        v94, v97, v98, v101, v106, v109, v110, v113, v118, v121, v122, v125, v130, v133, v134, v137;
    struct s_143293c50_35 *v10;
    struct s_143293c50_36 *v11;
    struct s_143293c50_37 *v15;
    struct s_143293c50_38 *v16;
    struct s_143293c50_39 *v18;
    struct s_143293c50_40 *v19;
    struct s_143293c50_41 *v27;
    struct s_143293c50_42 *v28;
    struct s_143293c50_43 *v30;
    struct s_143293c50_44 *v31;
    struct s_143293c50_45 *v39;
    struct s_143293c50_46 *v40;
    struct s_143293c50_47 *v42;
    struct s_143293c50_48 *v43;
    int8_t v53, v59;
    int32_t v54, v55;
    uint32_t v56, v57, v141, v142, v143;
    struct s_143293c50_49 *v60;
    struct s_143293c50_50 *v62, *v63, *v146, *v147;
    void *v65, *v67, *v68, *v69, *v70, *v71, *v72, *v74, *v75, *v149, *v151, *v152, *v153, *v154, *v155,
        *v156, *v158, *v159;
    struct s_143293c50_51 *v76;
    struct s_143293c50_52 *v77;
    struct s_143293c50_53 *v78;
    struct s_143293c50_54 *v79;
    struct s_143293c50_55 *v81;
    struct s_143293c50_56 *v82;
    struct s_143293c50_57 *v92;
    struct s_143293c50_58 *v93;
    struct s_143293c50_59 *v95;
    struct s_143293c50_60 *v96;
    struct s_143293c50_61 *v104;
    struct s_143293c50_62 *v105;
    struct s_143293c50_63 *v107;
    struct s_143293c50_64 *v108;
    struct s_143293c50_65 *v116;
    struct s_143293c50_66 *v117;
    struct s_143293c50_67 *v119;
    struct s_143293c50_68 *v120;
    struct s_143293c50_69 *v128;
    struct s_143293c50_70 *v129;
    struct s_143293c50_71 *v131;
    struct s_143293c50_72 *v132;
    struct s_143293c50_73 *v140;
    uint8_t local_98[50];
    uint8_t local_64[36];

    v1 = (struct s_143293c50_32 *)sub_1450cce60();
    v2 = *(int32_u *)&g_148527a90;
    *(uint64_u *)&local_64[20] = *(uint64_u *)&g_1484dcbc0;
    *(uint32_u *)&local_64[12] = (uint32_t)sub_1406d1da0();
    *(uint32_u *)&local_64[16] = (uint32_t)sub_1406d1dd0();
    v3 = (struct s_143293c50_33 *)v1->f0x60_64;
    v4 = (struct s_143293c50_34 *)v3->f0x8_64;
    if ((v4->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b6;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_64 = 0xffffffff;
        *(uint16_u *)&local_64[4] = 0xffff;
        v5 = (uint64_t)local_64;
    } else {
        if ((uint16_t)(v4->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b6;
        *(uint16_u *)&local_64[4] = v3->f0x16_16;
        *(uint32_u *)local_64 = v3->f0x12_32;
        a1->f0x121a4_8 = 1;
        v5 = (uint64_t)local_64;
    }
    sub_144dbce00(a1, 0, v4, ((struct s_140037f30_1 *)(v5)), 259);
L_b6:
    v6 = *(uint16_u *)&g_1484dcbe6;
    if (v6 != 0) {
        v7 = v1->f0x60_64;
        v8 = (uint32_t)v6 >> 2;
        v9 = (uint64_t)a1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v7) {
            *(uint64_u *)v9 = v7;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(a1, v6, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = (struct s_143293c50_35 *)v1->f0x8_64;
    *(uint32_u *)&local_98[44] = v10->f0x12_32;
    *(uint16_u *)&local_98[48] = v10->f0x16_16;
    v11 = (struct s_143293c50_36 *)v10->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v12 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v12;
        sub_144dbce00(a1, 1, v11, ((struct s_140037f30_1 *)(local_64)), 261);
        v10 = (struct s_143293c50_35 *)v1->f0x8_64;
    }
    v13 = *(uint16_u *)&g_1484dcbd0;
    if (v13 != 0) {
        v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != (uint64_t)v10) {
            *(ptr_u *)v14 = v10;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v15 = (struct s_143293c50_37 *)v1->f0x10_64;
    v16 = (struct s_143293c50_38 *)v15->f0x8_64;
    *(uint16_u *)&local_98[48] = v15->f0x16_16;
    *(uint32_u *)&local_98[44] = v15->f0x12_32;
    if (v16 != NULL && (uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v17 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v17;
        sub_144dbce00(a1, 1, v16, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v18 = (struct s_143293c50_39 *)v1->f0x68_64;
    v19 = (struct s_143293c50_40 *)v18->f0x8_64;
    *(uint16_u *)&local_98[48] = v18->f0x16_16;
    *(uint32_u *)&local_98[44] = v18->f0x12_32;
    if (v19 != NULL && (uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v20 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v20;
        sub_144dbce00(a1, 1, v19, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v21 = *(uint16_u *)&g_1484dcbd8;
    if (v21 != 0) {
        v22 = v1->f0x10_64;
        v23 = (uint64_t)a1 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v24 = *(uint16_u *)&g_1484dcbde;
    if (v24 != 0) {
        v25 = v1->f0x68_64;
        v26 = (uint64_t)a1 + ((uint64_t)((uint32_t)v24 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v24 & 3));
        }
    }
    v27 = (struct s_143293c50_41 *)v1->f0x18_64;
    v28 = (struct s_143293c50_42 *)v27->f0x8_64;
    *(uint16_u *)&local_98[48] = v27->f0x16_16;
    *(uint32_u *)&local_98[44] = v27->f0x12_32;
    if (v28 != NULL && (uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v29 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v29;
        sub_144dbce00(a1, 1, v28, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v30 = (struct s_143293c50_43 *)v1->f0x70_64;
    v31 = (struct s_143293c50_44 *)v30->f0x8_64;
    *(uint16_u *)&local_98[48] = v30->f0x16_16;
    *(uint32_u *)&local_98[44] = v30->f0x12_32;
    if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v32 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v32;
        sub_144dbce00(a1, 1, v31, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v33 = *(uint16_u *)&g_1484dcbda;
    if (v33 != 0) {
        v34 = v1->f0x18_64;
        v35 = (uint64_t)a1 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
        }
    }
    v36 = *(uint16_u *)&g_1484dcbe0;
    if (v36 != 0) {
        v37 = v1->f0x70_64;
        v38 = (uint64_t)a1 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v38 != v37) {
            *(uint64_u *)v38 = v37;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    v39 = (struct s_143293c50_45 *)v1->f0x20_64;
    v40 = (struct s_143293c50_46 *)v39->f0x8_64;
    *(uint32_u *)&local_98[44] = v39->f0x12_32;
    *(uint16_u *)&local_98[48] = v39->f0x16_16;
    if (v40 != NULL && (uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v41 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v41;
        sub_144dbce00(a1, 1, v40, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v42 = (struct s_143293c50_47 *)v1->f0x78_64;
    v43 = (struct s_143293c50_48 *)v42->f0x8_64;
    *(uint16_u *)&local_98[48] = v42->f0x16_16;
    *(uint32_u *)&local_98[44] = v42->f0x12_32;
    if (v43 != NULL && (uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v44 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v44;
        sub_144dbce00(a1, 1, v43, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v45 = *(uint16_u *)&g_1484dcbdc;
    if (v45 != 0) {
        v46 = v1->f0x20_64;
        v47 = (uint64_t)a1 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != v46) {
            *(uint64_u *)v47 = v46;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
        }
    }
    v48 = *(uint16_u *)&g_1484dcbe2;
    v49 = v2 ^ 1;
    if (v48 != 0) {
        v50 = v1->f0x78_64;
        v51 = (uint64_t)a1 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v51 != v50) {
            *(uint64_u *)v51 = v50;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v48 & 3));
        }
    }
    v52 = *(uint16_u *)&g_1484dcbca;
    v53 = *(uint8_t *)&g_1484dcbc9;
    *(ptr_u *)&local_64[28] = v1;
    *(uint16_u *)&local_64[8] = bswap16(v52);
    *(uint8_t *)&local_64[10] = v53;
    *(uint8_t *)&local_64[11] = v53;
    v54 = *(uint32_u *)(g_1484e2b00 + v49 * 0x3360);
    v55 = a2 == 0 ? (v54 < 4 ? v54 : 4) : 3;
    if (v55 >= 1) {
        v56 = *(uint32_u *)&local_64[12] >> 6;
        v57 = *(uint32_u *)&local_64[16] >> 6;
        v58 = 0;
        do {
            v59 = *(uint8_t *)(local_98 + v58 + 60);
            if (v59 == 255) goto continue_b82;
            sub_1406d1d10(a1, (uint32_t)v58);
            v60 = ((struct s_14005a760_32 *)(*(ptr_u *)&local_64[20]));
            v61 = v60->f0xc70_64 + (uint64_t)((*(uint32_u *)(v60->f0xc68_64 + ((uint64_t)v59 << 2)) >> 15) & 0x1ff) * 24;
            a1->f0x12298_64 = v61;
            v62 = ((struct s_140004430_0 *)(*(ptr_u *)(v60->f0xc60_64 + ((uint64_t)*(uint8_t *)(v61 + 5) << 3))));
            v63 = (struct s_143293c50_50 *)a1->f0x10_64;
            if (v63 != v62) {
                if (v62 == NULL || v63 == NULL) {
                    v64 = 0x700002f0ff;
                } else {
                    v65 = (void *)v63->f0xe8_64;
                    if (v65 == NULL) {
                        v66 = 4113;
                    } else {
                        v67 = (void *)v62->f0xe8_64;
                        if (v67 == NULL) {
                            v66 = 4113;
                        } else if (*(uint64_u *)v65 != *(uint64_u *)v67) {
                            v66 = 4113;
                        } else if (v62->f0x108_8 != v63->f0x108_8) {
                            v66 = 4113;
                        } else {
                            v66 = 0;
                        }
                    }
                    v68 = (void *)v63->f0xf0_64;
                    if (v68 == NULL) {
                        v66 = v66 | 0x2022;
                    } else {
                        v69 = (void *)v62->f0xf0_64;
                        if (v69 == NULL) {
                            v66 = v66 | 0x2022;
                        } else if (*(uint64_u *)v68 != *(uint64_u *)v69) {
                            v66 = v66 | 0x2022;
                        } else if (v62->f0x109_8 != v63->f0x109_8) {
                            v66 = v66 | 0x2022;
                        }
                    }
                    v70 = (void *)v63->f0xf8_64;
                    if (v70 == NULL) {
                        v66 = v66 | 0x4044;
                    } else {
                        v71 = (void *)v62->f0xf8_64;
                        if (v71 == NULL) {
                            v66 = v66 | 0x4044;
                        } else if (*(uint64_u *)v70 != *(uint64_u *)v71) {
                            v66 = v66 | 0x4044;
                        } else if (v62->f0x10a_8 != v63->f0x10a_8) {
                            v66 = v66 | 0x4044;
                        }
                    }
                    v72 = (void *)v63->f0x100_64;
                    if (v72 == NULL) {
                        v73 = v66 | 0x8088;
                        v64 = v73 | 0x20000;
                    } else {
                        v74 = (void *)v62->f0x100_64;
                        if (v74 == NULL) {
                            v66 = v66 | 0x8088;
                        } else if (*(uint64_u *)v72 != *(uint64_u *)v74) {
                            v66 = v66 | 0x8088;
                        } else if (v62->f0x10b_8 != v63->f0x10b_8) {
                            v66 = v66 | 0x8088;
                        }
                        v64 = v66 | 0x20000;
                    }
                }
                a1->f0x10_64 = (uint64_t)v62;
                a1->f0x20_64 = a1->f0x20_64 | v64;
            }
            a1->f0x121a4_8 = 1;
            sub_140056a20(a1, v56, v57, 1);
            if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) goto continue_b82;
            if ((uint8_t)sub_144e88f60(a1) == 0) goto continue_b82;
            v75 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                sub_140037a50(v75, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        continue_b82:
            v58 = v58 + 1;
        } while (v58 != (uint32_t)v55);
    }
    v76 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
    if (v76 == NULL) {
        return;
    }
    if (v76->f0x108_8 != 1) {
        return;
    }
    if (*(uint8_t *)&g_1484dcbcd == 255) {
        return;
    }
    v77 = ((struct s_143293c50_52 *)(*(ptr_u *)&local_64[28]));
    v78 = (struct s_143293c50_53 *)v77->f0x48_64;
    v79 = (struct s_143293c50_54 *)v78->f0x8_64;
    if ((v79->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v79->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b97;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_64 = 0xffffffff;
        *(uint16_u *)&local_64[4] = 0xffff;
        v80 = (uint64_t)local_64;
    } else {
        if ((uint16_t)(v79->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b97;
        *(uint16_u *)&local_64[4] = v78->f0x16_16;
        *(uint32_u *)local_64 = v78->f0x12_32;
        a1->f0x121a4_8 = 1;
        v80 = (uint64_t)local_64;
    }
    sub_144dbce00(a1, 0, v79, ((struct s_140037f30_1 *)(v80)), 259);
L_b97:
    v81 = (struct s_143293c50_55 *)v77->f0xa0_64;
    v82 = (struct s_143293c50_56 *)v81->f0x8_64;
    if ((v82->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v82->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
        a1->f0x121a4_8 = 1;
        *(uint32_u *)local_64 = 0xffffffff;
        *(uint16_u *)&local_64[4] = 0xffff;
        v83 = (uint64_t)local_64;
    } else {
        if ((uint16_t)(v82->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b103;
        *(uint16_u *)&local_64[4] = v81->f0x16_16;
        *(uint32_u *)local_64 = v81->f0x12_32;
        a1->f0x121a4_8 = 1;
        v83 = (uint64_t)local_64;
    }
    sub_144dbce00(a1, 0, v82, ((struct s_140037f30_1 *)(v83)), 259);
L_b103:
    v84 = *(uint16_u *)&g_1484dcbe8;
    if (v84 != 0) {
        v85 = v77->f0x48_64;
        v86 = (uint32_t)v84 >> 2;
        v87 = (uint64_t)a1 + (v86 << 3) + 64;
        if (*(uint64_u *)v87 != v85) {
            *(uint64_u *)v87 = v85;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v84 & 3));
            sub_144d9dcb0(a1, v84, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v86 << 1) + 0x6200) = 0;
        }
    }
    v88 = *(uint16_u *)&g_1484dcbe6;
    if (v88 != 0) {
        v89 = v77->f0xa0_64;
        v90 = (uint32_t)v88 >> 2;
        v91 = (uint64_t)a1 + (v90 << 3) + 64;
        if (*(uint64_u *)v91 != v89) {
            *(uint64_u *)v91 = v89;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v88 & 3));
            sub_144d9dcb0(a1, v88, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v90 << 1) + 0x6200) = 0;
        }
    }
    v92 = (struct s_143293c50_57 *)v77->f0x28_64;
    *(uint16_u *)&local_98[48] = v92->f0x16_16;
    *(uint32_u *)&local_98[44] = v92->f0x12_32;
    v93 = (struct s_143293c50_58 *)v92->f0x8_64;
    if (v93 != NULL && (uint16_t)(v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v94 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v94;
        sub_144dbce00(a1, 1, v93, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v95 = (struct s_143293c50_59 *)v77->f0x80_64;
    *(uint16_u *)&local_98[48] = v95->f0x16_16;
    *(uint32_u *)&local_98[44] = v95->f0x12_32;
    v96 = (struct s_143293c50_60 *)v95->f0x8_64;
    if (v96 != NULL && (uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v97 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v97;
        sub_144dbce00(a1, 1, v96, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v98 = *(uint16_u *)&g_1484dcbd0;
    if (v98 != 0) {
        v99 = v77->f0x28_64;
        v100 = (uint64_t)a1 + ((uint64_t)((uint32_t)v98 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v100 != v99) {
            *(uint64_u *)v100 = v99;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v98 & 3));
        }
    }
    v101 = *(uint16_u *)&g_1484dcbce;
    if (v101 != 0) {
        v102 = v77->f0x80_64;
        v103 = (uint64_t)a1 + ((uint64_t)((uint32_t)v101 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v103 != v102) {
            *(uint64_u *)v103 = v102;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v101 & 3));
        }
    }
    v104 = (struct s_143293c50_61 *)v77->f0x30_64;
    v105 = (struct s_143293c50_62 *)v104->f0x8_64;
    *(uint16_u *)&local_98[48] = v104->f0x16_16;
    *(uint32_u *)&local_98[44] = v104->f0x12_32;
    if (v105 != NULL && (uint16_t)(v105->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v106 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v106;
        sub_144dbce00(a1, 1, v105, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v107 = (struct s_143293c50_63 *)v77->f0x88_64;
    v108 = (struct s_143293c50_64 *)v107->f0x8_64;
    *(uint16_u *)&local_98[48] = v107->f0x16_16;
    *(uint32_u *)&local_98[44] = v107->f0x12_32;
    if (v108 != NULL && (uint16_t)(v108->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v109 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v109;
        sub_144dbce00(a1, 1, v108, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v110 = *(uint16_u *)&g_1484dcbd8;
    if (v110 != 0) {
        v111 = v77->f0x30_64;
        v112 = (uint64_t)a1 + ((uint64_t)((uint32_t)v110 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v112 != v111) {
            *(uint64_u *)v112 = v111;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v110 & 3));
        }
    }
    v113 = *(uint16_u *)&g_1484dcbde;
    if (v113 != 0) {
        v114 = v77->f0x88_64;
        v115 = (uint64_t)a1 + ((uint64_t)((uint32_t)v113 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v115 != v114) {
            *(uint64_u *)v115 = v114;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v113 & 3));
        }
    }
    v116 = (struct s_143293c50_65 *)v77->f0x38_64;
    v117 = (struct s_143293c50_66 *)v116->f0x8_64;
    *(uint32_u *)&local_98[44] = v116->f0x12_32;
    *(uint16_u *)&local_98[48] = v116->f0x16_16;
    if (v117 != NULL && (uint16_t)(v117->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v118 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v118;
        sub_144dbce00(a1, 1, v117, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v119 = (struct s_143293c50_67 *)v77->f0x90_64;
    v120 = (struct s_143293c50_68 *)v119->f0x8_64;
    *(uint32_u *)&local_98[44] = v119->f0x12_32;
    *(uint16_u *)&local_98[48] = v119->f0x16_16;
    if (v120 != NULL && (uint16_t)(v120->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v121 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v121;
        sub_144dbce00(a1, 1, v120, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v122 = *(uint16_u *)&g_1484dcbda;
    if (v122 != 0) {
        v123 = v77->f0x38_64;
        v124 = (uint64_t)a1 + ((uint64_t)((uint32_t)v122 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v124 != v123) {
            *(uint64_u *)v124 = v123;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v122 & 3));
        }
    }
    v125 = *(uint16_u *)&g_1484dcbe0;
    if (v125 != 0) {
        v126 = v77->f0x90_64;
        v127 = (uint64_t)a1 + ((uint64_t)((uint32_t)v125 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v127 != v126) {
            *(uint64_u *)v127 = v126;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v125 & 3));
        }
    }
    v128 = (struct s_143293c50_69 *)v77->f0x40_64;
    v129 = (struct s_143293c50_70 *)v128->f0x8_64;
    *(uint32_u *)&local_98[44] = v128->f0x12_32;
    *(uint16_u *)&local_98[48] = v128->f0x16_16;
    if (v129 != NULL && (uint16_t)(v129->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v130 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v130;
        sub_144dbce00(a1, 1, v129, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v131 = (struct s_143293c50_71 *)v77->f0x98_64;
    v132 = (struct s_143293c50_72 *)v131->f0x8_64;
    *(uint32_u *)&local_98[44] = v131->f0x12_32;
    *(uint16_u *)&local_98[48] = v131->f0x16_16;
    if (v132 != NULL && (uint16_t)(v132->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        a1->f0x121a4_8 = 1;
        v133 = *(uint16_u *)&local_98[48];
        *(uint32_u *)local_64 = *(uint32_u *)&local_98[44];
        *(uint16_u *)&local_64[4] = v133;
        sub_144dbce00(a1, 1, v132, ((struct s_140037f30_1 *)(local_64)), 261);
    }
    v134 = *(uint16_u *)&g_1484dcbdc;
    if (v134 != 0) {
        v135 = v77->f0x40_64;
        v136 = (uint64_t)a1 + ((uint64_t)((uint32_t)v134 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v136 != v135) {
            *(uint64_u *)v136 = v135;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v134 & 3));
        }
    }
    v137 = *(uint16_u *)&g_1484dcbe2;
    if (v137 != 0) {
        v138 = v77->f0x98_64;
        v139 = (uint64_t)a1 + ((uint64_t)((uint32_t)v137 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v139 != v138) {
            *(uint64_u *)v139 = v138;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v137 & 3));
        }
    }
    v140 = ((struct s_14005a760_32 *)(*(ptr_u *)&local_64[20]));
    v141 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(*(uint32_u *)&local_64[12] >> 7) * 0.125f));
    v142 = v141 < 2 ? 1 : v141;
    v143 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)((*(uint32_u *)&local_64[16] >> 5) & 0xfffffffc) * 0.125f));
    v144 = v143 > 1 ? v143 : 1;
    v145 = v140->f0xc70_64 + (uint64_t)((*(uint32_u *)(v140->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1484dcbcd << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v145;
    v146 = ((struct s_140004430_0 *)(*(ptr_u *)(v140->f0xc60_64 + ((uint64_t)*(uint8_t *)(v145 + 5) << 3))));
    v147 = (struct s_143293c50_50 *)a1->f0x10_64;
    if (v147 != v146) {
        if (__builtin_expect(!!(v146 == NULL || v147 == NULL), 0)) {
            v148 = 0x700002f0ff;
        } else {
            v149 = (void *)v147->f0xe8_64;
            if (v149 == NULL) {
                v150 = 4113;
            } else {
                v151 = (void *)v146->f0xe8_64;
                if (v151 == NULL) {
                    v150 = 4113;
                } else if (*(uint64_u *)v149 != *(uint64_u *)v151) {
                    v150 = 4113;
                } else if (v146->f0x108_8 != v147->f0x108_8) {
                    v150 = 4113;
                } else {
                    v150 = 0;
                }
            }
            v152 = (void *)v147->f0xf0_64;
            if (v152 == NULL) {
                v150 = v150 | 0x2022;
            } else {
                v153 = (void *)v146->f0xf0_64;
                if (v153 == NULL) {
                    v150 = v150 | 0x2022;
                } else if (*(uint64_u *)v152 != *(uint64_u *)v153) {
                    v150 = v150 | 0x2022;
                } else if (v146->f0x109_8 != v147->f0x109_8) {
                    v150 = v150 | 0x2022;
                }
            }
            v154 = (void *)v147->f0xf8_64;
            if (v154 == NULL) {
                v150 = v150 | 0x4044;
            } else {
                v155 = (void *)v146->f0xf8_64;
                if (v155 == NULL) {
                    v150 = v150 | 0x4044;
                } else if (*(uint64_u *)v154 != *(uint64_u *)v155) {
                    v150 = v150 | 0x4044;
                } else if (v146->f0x10a_8 != v147->f0x10a_8) {
                    v150 = v150 | 0x4044;
                }
            }
            v156 = (void *)v147->f0x100_64;
            if (v156 == NULL) {
                v157 = v150 | 0x8088;
                v148 = v157 | 0x20000;
            } else {
                v158 = (void *)v146->f0x100_64;
                if (v158 == NULL) {
                    v150 = v150 | 0x8088;
                } else if (*(uint64_u *)v156 != *(uint64_u *)v158) {
                    v150 = v150 | 0x8088;
                } else if (v146->f0x10b_8 != v147->f0x10b_8) {
                    v150 = v150 | 0x8088;
                }
                v148 = v150 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v146;
        a1->f0x20_64 = a1->f0x20_64 | v148;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v142, v144, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(a1) == 0), 1)) {
        return;
    }
    v159 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v159 & 0xe000000) != 0x2000000) {
        sub_140037a50(v159, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}

void sub_143294c50(void)
{
    void *rbx;
    float v1, v6, v9;
    uint64_t v2, v3, v4, v12, v13, v16, v29, v31;
    struct s_143294c50_33 *v5;
    uint128_t v7, v10, v11;
    void *v8, *v14;
    int64_t v15;
    uint8_t v17, v18;
    struct s_143294c50_35 *v19;
    struct s_143294c50_36 *v20;
    struct s_143294c50_37 *v21, *v25;
    struct s_143294c50_38 *v22, *v26, *v30, *v34, *v37, *v40, *v43, *v46;
    struct s_143294c50_40 *v23;
    struct s_143294c50_41 *v24;
    struct s_143294c50_44 *v27;
    struct s_143294c50_45 *v28;
    struct s_143294c50_47 *v32;
    struct s_143294c50_48 *v33;
    struct s_143294c50_50 *v35;
    struct s_143294c50_51 *v36;
    struct s_143294c50_53 *v38;
    struct s_143294c50_54 *v39;
    struct s_143294c50_56 *v41;
    struct s_143294c50_57 *v42;
    struct s_143294c50_59 *v44;
    struct s_143294c50_60 *v45;
    struct s_143294c50_61 *v47;
    uint8_t local_90[6];
    uint128_t local_88;

    v1 = *(float_u *)&g_14ab4a6f8;
    v2 = (uint64_t)*(int32_u *)&g_148527a90 ^ 1;
    v3 = v2 * 0x3360;
    v4 = v2 * 0x20d60;
    v5 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if ((uint8_t)sub_144fd1a30(v5->f0x8_32, ((struct class_1461e0498 *)(v5->f0x248_64))) != 0) {
        v6 = 1.0f;
    } else {
        v6 = *(float_u *)&g_1484de7b8;
    }
    v7 = *(uint128_t *)(g_1484e27f0 + v3);
    v8 = (void *)(v4 + 0x1484e5fd0);
    v9 = *(float_u *)&g_1484de7b4 * 0.008726646f * v6;
    v10 = cosf(v9);
    v11 = sinf(v9);
    v12 = v4 + (uint64_t)g_148506d00;
    *(uint32_u *)v12 = 0;
    v13 = v4 + (uint64_t)g_1484eb750;
    if (*(int32_u *)v13 >= 1) {
        v14 = (void *)(v4 + 0x148501580);
        v15 = 0;
        do {
            local_88 = v7;
            sub_143285900(v8, ((struct s_143285900_1 *)(v14)), &local_88, v10, (uint32_t)v11);
            v15 = v15 + 1;
            v8 = ((char *)(v8)) + 64;
        } while (v15 < *(int32_u *)v13);
        rbx = v8;
    }
    *(uint32_u *)v12 = 0;
    v16 = sub_140fe4890();
    v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v16 == 0) {
        v18 = v17;
    } else {
        if (v17 == 0) {
            sub_1455db994();
        }
        v19 = (struct s_143294c50_35 *)sub_140fe4890();
        v20 = (struct s_143294c50_36 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v21 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint16_u *)&local_90[4] = v19->f0x1c_16;
            v22 = (struct s_143294c50_38 *)v21->f0x12a8_64;
            *(uint32_u *)local_90 = v19->f0x18_32;
            v22->f0x121a4_8 = 1;
            sub_144dbce00(v22, 0, v20, ((struct s_140037f30_1 *)(local_90)), 259);
        }
        v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (sub_140fe48a0() != 0) {
        if (v18 == 0) {
            sub_1455db994();
        }
        v23 = (struct s_143294c50_40 *)sub_140fe48a0();
        v24 = (struct s_143294c50_41 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint16_u *)&local_90[4] = v23->f0x1c_16;
            v26 = (struct s_143294c50_38 *)v25->f0x12a8_64;
            *(uint32_u *)local_90 = v23->f0x18_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 0, v24, ((struct s_140037f30_1 *)(local_90)), 259);
        }
        v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v18 == 0) {
        sub_1455db994();
    }
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d59bd8 + 40)));
    v28 = (struct s_143294c50_45 *)v27->f0x8_64;
    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v30 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
    if ((uint16_t)((uint32_t)v28->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b26;
        v30->f0x121a4_8 = 1;
        *(uint32_u *)local_90 = 0xffffffff;
        *(uint16_u *)&local_90[4] = 0xffff;
        v31 = (uint64_t)local_90;
    } else {
        if ((uint16_t)((uint32_t)v28->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b26;
        *(uint16_u *)&local_90[4] = v27->f0x16_16;
        *(uint32_u *)local_90 = v27->f0x12_32;
        v30->f0x121a4_8 = 1;
        v31 = (uint64_t)local_90;
    }
    sub_144dbce00(v30, 0, v28, ((struct s_140037f30_1 *)(v31)), 259);
L_b26:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148fdc518));
    v33 = (struct s_143294c50_48 *)v32->f0x8_64;
    if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        *(uint16_u *)&local_90[4] = v32->f0x1c_16;
        *(uint32_u *)local_90 = v32->f0x18_32;
        v34->f0x121a4_8 = 1;
        sub_144dbce00(v34, 0, v33, ((struct s_140037f30_1 *)(local_90)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = (struct s_143294c50_50 *)sub_145098370();
    v36 = (struct s_143294c50_51 *)v35->f0x8_64;
    if ((uint16_t)(v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v37 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        *(uint16_u *)&local_90[4] = v35->f0x1c_16;
        *(uint32_u *)local_90 = v35->f0x18_32;
        v37->f0x121a4_8 = 1;
        sub_144dbce00(v37, 0, v36, ((struct s_140037f30_1 *)(local_90)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b40));
    v39 = (struct s_143294c50_54 *)v38->f0x8_64;
    if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v40 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        *(uint16_u *)&local_90[4] = v38->f0x1c_16;
        *(uint32_u *)local_90 = v38->f0x18_32;
        v40->f0x121a4_8 = 1;
        sub_144dbce00(v40, 0, v39, ((struct s_140037f30_1 *)(local_90)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_1491886a0));
    v42 = (struct s_143294c50_57 *)v41->f0x8_64;
    if ((uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
        *(uint16_u *)&local_90[4] = v41->f0x1c_16;
        *(uint32_u *)local_90 = v41->f0x18_32;
        v43->f0x121a4_8 = 1;
        sub_144dbce00(v43, 0, v42, ((struct s_140037f30_1 *)(local_90)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = ((struct s_14005a470_37 *)(*(ptr_u *)(g_1484e2b78 + v3)));
    if (v44 != NULL) {
        v45 = (struct s_143294c50_60 *)v44->f0x8_64;
        if ((uint16_t)((uint32_t)v45->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v46 = ((struct s_140004430_0 *)(*(ptr_u *)v29));
            *(uint16_u *)&local_90[4] = v44->f0x1c_16;
            *(uint32_u *)local_90 = v44->f0x18_32;
            v46->f0x121a4_8 = 1;
            sub_144dbce00(v46, 0, v45, ((struct s_140037f30_1 *)(local_90)), 257);
        }
    }
    sub_141073620();
    v47 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if (v47->f0x248_64 != 0 && v47->f0x8_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7f990 + 397) == 1) {
            ((struct class_1463def08 *)(v47))->sub_143283f80();
        }
    }
    if (!(v1 > 0.0f)) {
        return;
    }
    sub_143290f50(); return;
}

int8_t sub_1432951f0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (*(uint8_t *)(g_1484e2b70 + (int64_t)(int32_t)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) ^ *(uint32_u *)&g_148527a90) * 13152) & 2) >> 1;
}

int8_t sub_143295260(void)
{
    return *(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1;
}

void sub_143295290(void)
{
    uint64_t v1, v2;
    struct s_143295290_35 *v3;
    struct s_141116b90_1 *v4;

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + (uint64_t)g_1484e2b70;
    if ((*(uint8_t *)v1 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 7);
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1406b6db0();
    v3 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
    if (v3 == NULL || v3->f0x108_8 != 1) {
        sub_143294c50();
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v4)), 0x5dc53c37);
        if ((*(uint8_t *)v1 & 4) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_141116b80(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        } else {
            ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_143285160(((struct s_143285160_1 *)(*(uint64_u *)&g_1484dcc30)), ((struct s_1401218b0_32 *)(*(uint64_u *)&g_1484dcc38)));
        }
        sub_14249d1a0(((struct s_14249d0f0_1 *)(v4)), 0x5dc53c37);
    }
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1406b6bc0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2))); return;
}

void sub_143295400(uint32_t a1, struct s_143295400_1 *a2, struct s_143295400_2 *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v4, v5;
    uint8_t v2;
    struct s_143295400_32 *v3;
    uint64_t v6, v7;
    uint128_t v8, v9;

    v1 = a5;
    if (a1 <= 3) {
        v2 = a3->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = a1;
        *(uint8_t *)(g_1484ddc3a + v6) = 1;
        *(uint8_t *)(g_1484ddc3e + v6) = 0;
        v7 = v6 << 2;
        *(uint32_u *)(g_1484ddc44 + v7) = 0;
        *(uint32_u *)(g_1484ddcb0 + v7) = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(uint32_u *)(g_1484ddcc0 + v7) = a4;
        v8 = a2->f0x4_32;
        v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), (uint128_t)v1, 0, 4, 2, 3), *(uint128_u *)a2, 0, 1, 4, 6);
        *(uint128_t *)(g_1484ddcd0 + (v6 << 4)) = v_shuffle32x4(v9, v9, 2, 0, 7, 5);
    }
    return;
}

void sub_1432954b0(float a1)
{
    *(float_u *)&g_1484ddd40 = a1;
    return;
}

void sub_1432954c0(uint8_t a1)
{
    *(uint32_u *)&g_1484ddc34 = a1;
    *(uint8_t *)&g_1484ddc38 = 1;
    return;
}

int32_t sub_1432954e0(void)
{
    return *(uint32_u *)(g_1484e2930 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
}

void *sub_143295510(void)
{
    return (void *)(((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + 0x1484e2830);
}

void sub_143295540(void *a1)
{
    uint64_t v1;
    v256_t v2;

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v2 = *(v256_u *)(g_1484e27d0 + v1);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(g_1484e27e0 + v1);
    *(v256_u *)a1 = v2;
    return;
}

void sub_143295580(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_1484ddb60;
    *(uint128_t *)a2 = *(uint128_t *)&g_1484ddb70;
    return;
}

void sub_1432955a0(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_1484ddb90;
    *(uint128_t *)a2 = *(uint128_t *)&g_1484ddba0;
    return;
}

void sub_1432955c0(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)(g_1484e27c0 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
    return;
}

float sub_1432955f0(void)
{
    return *(float_u *)&g_1484ddb90;
}

int8_t sub_143295600(void)
{
    return *(uint8_t *)&g_1484ddd8d;
}

struct class_1463dd9c0 *class_1463dd9c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_1463dd9c0__vf6(void)
{
    return *(uint32_u *)&g_1484dc980;
}

void sub_143295650(int32_t a1, int32_t a2)
{
    uint8_t v1;
    uint64_t v2, v7, v10, v13, v15;
    struct s_143295650_35 *v3, *v6;
    uint16_t v4, v5;
    float v8, v9, v11, v12, v14;
    struct s_143295650_39 *v16;
    uint8_t local_a8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v4 = *(uint16_u *)&g_149ab3998;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v5 = *(uint16_u *)&g_1490a2e7a;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[76] = 0;
    sub_140b39840(((struct s_140b39840_0 *)(local_a8)), 29, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v7 = *(uint64_u *)&g_149dd6f38;
    if (v6->f0x12320_64 != v7) {
        v6->f0x12320_64 = v7;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    if (v6->f0x1237d_8 != 17) {
        v6->f0x1237d_8 = 17;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 17) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    v8 = (float)a1;
    v9 = (float)(a1 + 1);
    v11 = -(1.0f / (float)a2);
    v10 = v6->f0x12190_32;
    v12 = f32_fma(v11, v8 + v8, 1.0f);
    v13 = v10 << 2;
    *(uint32_u *)(g_149ab3b80 + v13) = 1;
    *(uint32_u *)(g_149ab3be0 + v13) = 3;
    v6->f0x12530_32 = 1;
    v14 = f32_fma(v11, v9 + v9, 1.0f);
    *(uint64_u *)(g_149ab3c10 + (v10 << 3)) = ((uint64_u)(sub_14517a290(v6, 3, 24, g_149ab3bb0 + v13)));
    v15 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v16 = ((struct s_143295650_39 *)(*(ptr_u *)v15));
    v16->f0x0_32 = 0xbf800000;
    v16->f0x4_f32 = v12;
    v16->f0x8_64 = 0xffffffff3f800000;
    v16->f0x10_64 = 0;
    v16->f0x18_32 = 0xbf800000;
    v16->f0x1c_f32 = v14;
    v16->f0x20_64 = 0xffffffff3f800000;
    v16->f0x28_64 = 0x3f80000000000000;
    *(ptr_u *)v15 = ((char *)((void *)v16)) + 72;
    v16->f0x30_32 = 0x3f800000;
    v16->f0x34_f32 = v14;
    v16->f0x38_64 = 0xffffffff3f800000;
    v16->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v6);
    sub_141f8e960(((struct s_140b39840_0 *)(local_a8)));
    return;
}

void sub_143295970(void)
{
    struct s_143295970_35 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143295970_36 *v6;
    uint8_t local_88[80];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    *(v256_u *)&local_88[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[76] = 0;
    sub_142494a40(((struct s_140032520_35 *)(sub_14328fde0())));
    sub_140b39840(((struct s_140b39840_0 *)(local_88)), 29, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = *(uint64_u *)&g_149dd6f38;
    if (v1->f0x12320_64 != v2) {
        v1->f0x12320_64 = v2;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x80;
    }
    if (v1->f0x1237d_8 != 17) {
        v1->f0x1237d_8 = 17;
        v1->f0x12520_64 = ((uint32_t)(v1->f0x123fd_8 != 17) << 18) | (v1->f0x12520_64 & 0xfffffffffffbffff);
    }
    v3 = v1->f0x12190_32;
    v4 = v3 << 2;
    *(uint32_u *)(g_149ab3b80 + v4) = 1;
    *(uint32_u *)(g_149ab3be0 + v4) = 3;
    v1->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v3 << 3)) = ((uint64_u)(sub_14517a290(v1, 3, 24, g_149ab3bb0 + v4)));
    v5 = ((uint64_t)v1->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v6 = ((struct s_140124760_42 *)(*(ptr_u *)v5));
    v6->f0x0_64 = 0x3f800000bf800000;
    v6->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v6)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v6)) + 24) = 0xbf800000bf800000;
    v6->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v5 = ((char *)((void *)v6)) + 72;
    *(uint64_u *)(((char *)((void *)v6)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v6)) + 48) = 0xbf8000003f800000;
    v6->f0x38_64 = 0xffffffff00000000;
    v6->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v1);
    sub_141f8e960(((struct s_140b39840_0 *)(local_88)));
    sub_142494a60();
    return;
}
