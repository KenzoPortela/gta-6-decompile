#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406437b0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/animation/animation_140685160.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/camera/camera_14093da20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfacb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ce0.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14146da10.h"
#include "americas/src/sub_story/game/task/ai_1415298e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae70.h"
#include "americas/src/sub_story/game/physics/physics_14200bf60.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c780.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c820.h"
#include "americas/src/sub_story/game/renderer/renderer_1420164e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016550.h"
#include "americas/src/sub_story/game/renderer/renderer_1420165a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142016850.h"
#include "americas/src/sub_story/game/renderer/renderer_142016a70.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d140.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/renderer/renderer_142617ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_142618000.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337bc90.h"
#include "americas/src/sub_story/game/renderer/renderer_14337cee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355add0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/physics/physics_144feae70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1b0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/renderer/renderer_145425700.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bb750.h"
#include "americas/src/sub_story/game/physics/physics_1455bb990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b696a0.h"
#include "americas/src/sub_story/game/scene/scene_145cb6c40.h"

void sub_14326ef00(void)
{
    struct s_1406b9a20_0 *v1;
    struct s_1406b9a20_0 *v2;
    struct s_1406b9a20_0 *v3;
    struct s_141b78860_0 *v4;
    struct class_146197d60 *v5;
    struct s_141b78860_0 *v6;
    struct class_146197d60 *v7;
    struct s_141b78860_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;
    struct s_141b78860_0 *v12;
    struct class_146197d60 *v13;
    struct s_1406b9a20_0 *v14;
    struct s_1406b9a20_0 *v15;
    struct s_1406b9a20_0 *v16;
    struct s_141b78860_0 *v17;
    struct class_146197d60 *v18;
    struct s_141b78860_0 *v19;
    struct class_146197d60 *v20;
    struct s_141b78860_0 *v21;
    struct class_146197d60 *v22;
    struct s_141b78860_0 *v23;
    struct class_146197d60 *v24;
    struct s_141b78860_0 *v25;
    struct class_146197d60 *v26;
    struct s_1406b9a20_0 *v27;
    struct s_141b78860_0 *v28;
    struct class_146197d60 *v29;
    struct s_141b78860_0 *v30;
    struct class_146197d60 *v31;
    struct s_141b78860_0 *v32;
    struct class_146197d60 *v33;
    struct s_141b78860_0 *v34;
    struct class_146197d60 *v35;
    struct s_141b78860_0 *v36;
    struct class_146197d60 *v37;
    struct s_141b78860_0 *v38;
    struct class_146197d60 *v39;
    struct s_141b78860_0 *v40;
    struct class_146197d60 *v41;
    struct s_141b78860_0 *v42;
    struct class_146197d60 *v43;
    struct s_141b78860_0 *v44;
    struct class_146197d60 *v45;
    struct s_141b78860_0 *v46;
    struct class_146197d60 *v47;
    struct s_141b78860_0 *v48;
    struct class_146197d60 *v49;
    struct s_141b78860_0 *v50;
    struct class_146197d60 *v51;
    struct s_141b78860_0 *v52;
    struct class_146197d60 *v53;
    struct s_141b78860_0 *v54;
    struct class_146197d60 *v55;
    struct s_141b78860_0 *v56;
    struct class_146197d60 *v57;
    struct s_141b78860_0 *v58;
    struct class_146197d60 *v59;
    struct s_141b78860_0 *v60;
    struct class_146197d60 *v61;
    struct s_141b78860_0 *v62;
    struct class_146197d60 *v63;
    struct s_141b78860_0 *v64;
    struct class_146197d60 *v65;
    struct s_141b78860_0 *v66;
    struct class_146197d60 *v67;
    struct s_141b78860_0 *v68;
    struct class_146197d60 *v69;
    struct s_141b78860_0 *v70;
    struct class_146197d60 *v71;
    struct s_141b78860_0 *v72;
    struct class_146197d60 *v73;
    struct s_141b78860_0 *v74;
    struct class_146197d60 *v75;
    struct s_141b78860_0 *v76;
    struct class_146197d60 *v77;
    struct s_141b78860_0 *v78;
    struct class_146197d60 *v79;
    struct s_141b78860_0 *v80;
    struct class_146197d60 *v81;
    struct s_1406b9a20_0 *v82;
    struct s_141b78860_0 *v83;
    struct class_146197d60 *v84;
    struct s_1406b9a20_0 *v85;
    struct s_141b78860_0 *v86;
    struct class_146197d60 *v87;
    struct s_1406b9a20_0 *v88;
    struct s_1406b9a20_0 *v89;
    struct s_141b78860_0 *v90;
    struct class_146197d60 *v91;
    struct s_1406b9a20_0 *v92;
    struct s_141b78860_0 *v93;
    struct class_146197d60 *v94;
    struct s_14236ed60_0 *v95;
    struct s_14236ed60_0 *v96;

    v1 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b6e0));
    if (v1 != NULL) {
        sub_1406b9a20(v1);
        *(uint64_u *)&g_14849b6e0 = 0;
    }
    v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b730));
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        *(uint64_u *)&g_14849b730 = 0;
    }
    v3 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b8a0));
    if (v3 != NULL) {
        sub_1406b9a20(v3);
        *(uint64_u *)&g_14849b8a0 = 0;
    }
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b6c0));
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b6d0));
    if (v4 != NULL) {
        sub_141b78860(v4);
    }
    if (v5 != NULL) {
        sub_14529c130(v5);
    }
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b6f0));
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b700));
    *(uint64_u *)&g_14849b6c0 = 0;
    *(uint64_u *)&g_14849b6d0 = 0;
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v7 != NULL) {
        sub_14529c130(v7);
    }
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b710));
    v9 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b720));
    *(uint64_u *)&g_14849b6f0 = 0;
    *(uint64_u *)&g_14849b700 = 0;
    if (v8 != NULL) {
        sub_141b78860(v8);
    }
    if (v9 != NULL) {
        sub_14529c130(v9);
    }
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b740));
    v11 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b750));
    *(uint64_u *)&g_14849b710 = 0;
    *(uint64_u *)&g_14849b720 = 0;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    if (v11 != NULL) {
        sub_14529c130(v11);
    }
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b890));
    v13 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b880));
    *(uint64_u *)&g_14849b740 = 0;
    *(uint64_u *)&g_14849b750 = 0;
    if (v12 != NULL) {
        sub_141b78860(v12);
    }
    if (v13 != NULL) {
        sub_14529c130(v13);
    }
    v14 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b6e8));
    *(uint64_u *)&g_14849b890 = 0;
    *(uint64_u *)&g_14849b880 = 0;
    if (v14 != NULL) {
        sub_1406b9a20(v14);
        *(uint64_u *)&g_14849b6e8 = 0;
    }
    v15 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b738));
    if (v15 != NULL) {
        sub_1406b9a20(v15);
        *(uint64_u *)&g_14849b738 = 0;
    }
    v16 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b8a8));
    if (v16 != NULL) {
        sub_1406b9a20(v16);
        *(uint64_u *)&g_14849b8a8 = 0;
    }
    v17 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b6c8));
    v18 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b6d8));
    if (v17 != NULL) {
        sub_141b78860(v17);
    }
    if (v18 != NULL) {
        sub_14529c130(v18);
    }
    v19 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b6f8));
    v20 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b708));
    *(uint64_u *)&g_14849b6c8 = 0;
    *(uint64_u *)&g_14849b6d8 = 0;
    if (v19 != NULL) {
        sub_141b78860(v19);
    }
    if (v20 != NULL) {
        sub_14529c130(v20);
    }
    v21 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b718));
    v22 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b728));
    *(uint64_u *)&g_14849b6f8 = 0;
    *(uint64_u *)&g_14849b708 = 0;
    if (v21 != NULL) {
        sub_141b78860(v21);
    }
    if (v22 != NULL) {
        sub_14529c130(v22);
    }
    v23 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b748));
    v24 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b758));
    *(uint64_u *)&g_14849b718 = 0;
    *(uint64_u *)&g_14849b728 = 0;
    if (v23 != NULL) {
        sub_141b78860(v23);
    }
    if (v24 != NULL) {
        sub_14529c130(v24);
    }
    v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b898));
    v26 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b888));
    *(uint64_u *)&g_14849b748 = 0;
    *(uint64_u *)&g_14849b758 = 0;
    if (v25 != NULL) {
        sub_141b78860(v25);
    }
    if (v26 != NULL) {
        sub_14529c130(v26);
    }
    v27 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b7a0));
    *(uint64_u *)&g_14849b898 = 0;
    *(uint64_u *)&g_14849b888 = 0;
    if (v27 != NULL) {
        sub_1406b9a20(v27);
        *(uint64_u *)&g_14849b7a0 = 0;
    }
    v28 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b7f8));
    v29 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b800));
    if (v28 != NULL) {
        sub_141b78860(v28);
    }
    if (v29 != NULL) {
        sub_14529c130(v29);
    }
    v30 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b808));
    v31 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b810));
    *(uint64_u *)&g_14849b7f8 = 0;
    *(uint64_u *)&g_14849b800 = 0;
    if (v30 != NULL) {
        sub_141b78860(v30);
    }
    if (v31 != NULL) {
        sub_14529c130(v31);
    }
    v32 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b868));
    v33 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b870));
    *(uint64_u *)&g_14849b808 = 0;
    *(uint64_u *)&g_14849b810 = 0;
    if (v32 != NULL) {
        sub_141b78860(v32);
    }
    if (v33 != NULL) {
        sub_14529c130(v33);
    }
    v34 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b688));
    v35 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b690));
    *(uint64_u *)&g_14849b868 = 0;
    *(uint64_u *)&g_14849b870 = 0;
    if (v34 != NULL) {
        sub_141b78860(v34);
    }
    if (v35 != NULL) {
        sub_14529c130(v35);
    }
    v36 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b678));
    v37 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b680));
    *(uint64_u *)&g_14849b688 = 0;
    *(uint64_u *)&g_14849b690 = 0;
    if (v36 != NULL) {
        sub_141b78860(v36);
    }
    if (v37 != NULL) {
        sub_14529c130(v37);
    }
    v38 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ad20));
    v39 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ad18));
    *(uint64_u *)&g_14849b678 = 0;
    *(uint64_u *)&g_14849b680 = 0;
    if (v38 != NULL) {
        sub_141b78860(v38);
    }
    if (v39 != NULL) {
        sub_14529c130(v39);
    }
    v40 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b7b8));
    v41 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b7c0));
    *(uint64_u *)&g_14849ad20 = 0;
    *(uint64_u *)&g_14849ad18 = 0;
    if (v40 != NULL) {
        sub_141b78860(v40);
    }
    if (v41 != NULL) {
        sub_14529c130(v41);
    }
    v42 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b7c8));
    v43 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b7d0));
    *(uint64_u *)&g_14849b7b8 = 0;
    *(uint64_u *)&g_14849b7c0 = 0;
    if (v42 != NULL) {
        sub_141b78860(v42);
    }
    if (v43 != NULL) {
        sub_14529c130(v43);
    }
    v44 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b818));
    v45 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b820));
    *(uint64_u *)&g_14849b7c8 = 0;
    *(uint64_u *)&g_14849b7d0 = 0;
    if (v44 != NULL) {
        sub_141b78860(v44);
    }
    if (v45 != NULL) {
        sub_14529c130(v45);
    }
    v46 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b8b0));
    v47 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b8b8));
    *(uint64_u *)&g_14849b818 = 0;
    *(uint64_u *)&g_14849b820 = 0;
    if (v46 != NULL) {
        sub_141b78860(v46);
    }
    if (v47 != NULL) {
        sub_14529c130(v47);
    }
    v48 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b8c0));
    v49 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b8c8));
    *(uint64_u *)&g_14849b8b0 = 0;
    *(uint64_u *)&g_14849b8b8 = 0;
    if (v48 != NULL) {
        sub_141b78860(v48);
    }
    if (v49 != NULL) {
        sub_14529c130(v49);
    }
    v50 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b8d0));
    v51 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b8d8));
    *(uint64_u *)&g_14849b8c0 = 0;
    *(uint64_u *)&g_14849b8c8 = 0;
    if (v50 != NULL) {
        sub_141b78860(v50);
    }
    if (v51 != NULL) {
        sub_14529c130(v51);
    }
    v52 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b8e0));
    v53 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b8e8));
    *(uint64_u *)&g_14849b8d0 = 0;
    *(uint64_u *)&g_14849b8d8 = 0;
    if (v52 != NULL) {
        sub_141b78860(v52);
    }
    if (v53 != NULL) {
        sub_14529c130(v53);
    }
    v54 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b8f0));
    v55 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b8f8));
    *(uint64_u *)&g_14849b8e0 = 0;
    *(uint64_u *)&g_14849b8e8 = 0;
    if (v54 != NULL) {
        sub_141b78860(v54);
    }
    if (v55 != NULL) {
        sub_14529c130(v55);
    }
    v56 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b900));
    v57 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b908));
    *(uint64_u *)&g_14849b8f0 = 0;
    *(uint64_u *)&g_14849b8f8 = 0;
    if (v56 != NULL) {
        sub_141b78860(v56);
    }
    if (v57 != NULL) {
        sub_14529c130(v57);
    }
    v58 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b910));
    v59 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b918));
    *(uint64_u *)&g_14849b900 = 0;
    *(uint64_u *)&g_14849b908 = 0;
    if (v58 != NULL) {
        sub_141b78860(v58);
    }
    if (v59 != NULL) {
        sub_14529c130(v59);
    }
    v60 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b920));
    v61 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b928));
    *(uint64_u *)&g_14849b910 = 0;
    *(uint64_u *)&g_14849b918 = 0;
    if (v60 != NULL) {
        sub_141b78860(v60);
    }
    if (v61 != NULL) {
        sub_14529c130(v61);
    }
    v62 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b828));
    v63 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b830));
    *(uint64_u *)&g_14849b920 = 0;
    *(uint64_u *)&g_14849b928 = 0;
    if (v62 != NULL) {
        sub_141b78860(v62);
    }
    if (v63 != NULL) {
        sub_14529c130(v63);
    }
    v64 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b7a8));
    v65 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b7b0));
    *(uint64_u *)&g_14849b828 = 0;
    *(uint64_u *)&g_14849b830 = 0;
    if (v64 != NULL) {
        sub_141b78860(v64);
    }
    if (v65 != NULL) {
        sub_14529c130(v65);
    }
    v66 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b838));
    v67 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b840));
    *(uint64_u *)&g_14849b7a8 = 0;
    *(uint64_u *)&g_14849b7b0 = 0;
    if (v66 != NULL) {
        sub_141b78860(v66);
    }
    if (v67 != NULL) {
        sub_14529c130(v67);
    }
    v68 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b848));
    v69 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b850));
    *(uint64_u *)&g_14849b838 = 0;
    *(uint64_u *)&g_14849b840 = 0;
    if (v68 != NULL) {
        sub_141b78860(v68);
    }
    if (v69 != NULL) {
        sub_14529c130(v69);
    }
    v70 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b858));
    v71 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b860));
    *(uint64_u *)&g_14849b848 = 0;
    *(uint64_u *)&g_14849b850 = 0;
    if (v70 != NULL) {
        sub_141b78860(v70);
    }
    if (v71 != NULL) {
        sub_14529c130(v71);
    }
    v72 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b780));
    v73 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b788));
    *(uint64_u *)&g_14849b858 = 0;
    *(uint64_u *)&g_14849b860 = 0;
    if (v72 != NULL) {
        sub_141b78860(v72);
    }
    if (v73 != NULL) {
        sub_14529c130(v73);
    }
    v74 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b790));
    v75 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b798));
    *(uint64_u *)&g_14849b780 = 0;
    *(uint64_u *)&g_14849b788 = 0;
    if (v74 != NULL) {
        sub_141b78860(v74);
    }
    if (v75 != NULL) {
        sub_14529c130(v75);
    }
    v76 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba98));
    v77 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba90));
    *(uint64_u *)&g_14849b790 = 0;
    *(uint64_u *)&g_14849b798 = 0;
    if (v76 != NULL) {
        sub_141b78860(v76);
    }
    if (v77 != NULL) {
        sub_14529c130(v77);
    }
    v78 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba20));
    v79 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba28));
    *(uint64_u *)&g_14849ba98 = 0;
    *(uint64_u *)&g_14849ba90 = 0;
    if (v78 != NULL) {
        sub_141b78860(v78);
    }
    if (v79 != NULL) {
        sub_14529c130(v79);
    }
    v80 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba80));
    v81 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba88));
    *(uint64_u *)&g_14849ba20 = 0;
    *(uint64_u *)&g_14849ba28 = 0;
    if (v80 != NULL) {
        sub_141b78860(v80);
    }
    if (v81 != NULL) {
        sub_14529c130(v81);
    }
    v82 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849ba18));
    *(uint64_u *)&g_14849ba80 = 0;
    *(uint64_u *)&g_14849ba88 = 0;
    if (v82 != NULL) {
        sub_1406b9a20(v82);
        *(uint64_u *)&g_14849ba18 = 0;
    }
    v83 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba08));
    v84 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba10));
    if (v83 != NULL) {
        sub_141b78860(v83);
    }
    if (v84 != NULL) {
        sub_14529c130(v84);
    }
    v85 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849ba78));
    *(uint64_u *)&g_14849ba08 = 0;
    *(uint64_u *)&g_14849ba10 = 0;
    if (v85 != NULL) {
        sub_1406b9a20(v85);
        *(uint64_u *)&g_14849ba78 = 0;
    }
    v86 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba68));
    v87 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba70));
    if (v86 != NULL) {
        sub_141b78860(v86);
    }
    if (v87 != NULL) {
        sub_14529c130(v87);
    }
    v88 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849ba40));
    *(uint64_u *)&g_14849ba68 = 0;
    *(uint64_u *)&g_14849ba70 = 0;
    if (v88 != NULL) {
        sub_1406b9a20(v88);
        *(uint64_u *)&g_14849ba40 = 0;
    }
    v89 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849ba48));
    if (v89 != NULL) {
        sub_1406b9a20(v89);
        *(uint64_u *)&g_14849ba48 = 0;
    }
    v90 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba30));
    v91 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba38));
    if (v90 != NULL) {
        sub_141b78860(v90);
    }
    if (v91 != NULL) {
        sub_14529c130(v91);
    }
    v92 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849ba60));
    *(uint64_u *)&g_14849ba30 = 0;
    *(uint64_u *)&g_14849ba38 = 0;
    if (v92 != NULL) {
        sub_1406b9a20(v92);
        *(uint64_u *)&g_14849ba60 = 0;
    }
    v93 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ba50));
    v94 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba58));
    if (v93 != NULL) {
        sub_141b78860(v93);
    }
    if (v94 != NULL) {
        sub_14529c130(v94);
    }
    v95 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_14849acf0));
    *(uint64_u *)&g_14849ba50 = 0;
    *(uint64_u *)&g_14849ba58 = 0;
    if (v95 != NULL) {
        sub_14236ed60(v95);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 120);
        *(uint64_u *)&g_14849acf0 = 0;
    }
    v96 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_14849acf8));
    if (v96 != NULL) {
        sub_14236ed60(v96);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 120);
        *(uint64_u *)&g_14849acf8 = 0;
    }
    return;
}

uint64_t sub_14326f930(void)
{
    return (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
}

void sub_14326f960(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v6, v7;
    struct s_14326f960_32 *v3, *v4;
    uint32_t v5;
    void *v8;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e3568)));
    v1 = *(uint32_u *)&g_1493f3590;
    v2 = (int64_t)v1 * 544;
    v3 = ((struct s_14326f960_32 *)(((char *)((void *)g_1492e3590)) + v2));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v4 = (struct s_14326f960_32 *)g_1492e3590;
        sub_140ea5d20(v4, v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e3568))); return;
    }
    v5 = *(uint32_u *)a2;
    v4 = (struct s_14326f960_32 *)g_1492e3590;
    v6 = 0xfffffffffffffde0;
    while (v4->f0x0_64 != a1 || v4->f0x210_32 != v5) {
        if (v2 + v6 == 0) {
            v4 = v3;
            sub_140ea5d20(v4, v3);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e3568))); return;
        }
        v4 = ((struct s_14326f960_32 *)(((char *)((void *)v4)) + 544));
        v6 = v6 - 544;
    }
    if ((uint64_t)v4 + 544 == (uint64_t)v3) {
        sub_140ea5d20(v4, v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e3568))); return;
    }
    v7 = -v6;
    do {
        v8 = ((char *)((void *)g_1492e3590)) + v7;
        if (*(uint64_u *)v8 != a1 || *(uint32_u *)(g_1492e37a0 + v7) != *(uint32_u *)a2) {
            memcpy(v4, v8, 544);
            v4 = ((struct s_14326f960_32 *)(((char *)((void *)v4)) + 544));
        }
        v7 = v7 + 544;
    } while (v2 != v7);
    sub_140ea5d20(v4, v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e3568))); return;
}

int8_t sub_14326fa80(struct s_14326fa80_0 *a1, struct s_14326fa80_1 *a2)
{
    struct s_14326fa80_32 *v1;
    struct s_14326fa80_33 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v24, v30, v34,
        v35, v37, v38, v39, v41, v42, v43, v44, v45, v50, v51, v52, v53;
    void *v5, *v12;
    float v18, v22, v23, v25, v26, v27, v28, v33, v36, v46, v47, v48, v49;
    uint64_t v29, v55, v58, v62, v65;
    uint8_t v31;
    bool v32, v57, v64;
    struct s_14326fa80_34 *v40, *v59, *v60;
    uint32_t v54, v56, v61, v63;
    uint128_t local_308;
    uint8_t local_2f8[176];
    uint8_t local_248[48];
    uint8_t local_218[280];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = (struct s_14326fa80_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14326fa80_33 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 83);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0x88_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    VCALL(v1, 4)(v1, local_e8);
    v5 = (void *)a1->f0x0_64;
    v6 = *(uint32_u *)&local_e8[8];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint32_u *)&local_e8[4];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)local_e8;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = (void *)a1->f0x8_64;
    v13 = v_shuffle32x4(v4, *(uint128_u *)local_e8, 4, 5, 6, 3);
    v14 = *(uint128_t *)v12;
    v15 = *(uint128_t *)(((char *)(v12)) + 16);
    v16 = v_fmuladd32x4(v11, *(uint128_u *)v5, v_fmuladd32x4(v9, *(uint128_u *)(((char *)(v5)) + 16), v_fmuladd32x4(v7, *(uint128_t *)(((char *)(v5)) + 32), *(uint128_u *)(((char *)(v5)) + 48))));
    v17 = v_fmuladd32x4(v11, *(uint128_u *)(((char *)(v5)) + 64), v_fmuladd32x4(v9, *(uint128_u *)(((char *)(v5)) + 80), v_fmuladd32x4(v7, *(uint128_t *)(((char *)(v5)) + 96), *(uint128_u *)(((char *)(v5)) + 112))));
    if (v2->f0xa8_32 == 0) {
        v18 = 1.0f;
    } else {
        *(uint64_u *)&local_2f8[8] = 0x10001;
        *(uint64_u *)local_2f8 = 0x3f8000003f800000;
        *(uint64_u *)&local_2f8[16] = 0;
        VCALL(v1, 4)(v1, local_f8, v7);
        sub_144f9e2b0(&local_308, local_f8, ((struct s_1400fe7d0_3 *)(local_2f8)));
        v19 = local_308;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
        if ((v2->f0xa8_32 | 4) != 5) {
            v25 = *(float_u *)&g_146add6c0;
            v26 = (as_f32((uint32_t)v24) - v25) / (*(float_u *)&g_146add6d0 - v25);
            v18 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v26)), 0, 32))), *(float_u *)&g_146add6e0, *(float_u *)&g_146add6f0);
        } else {
            v27 = *(float_u *)&g_146add700;
            v28 = (as_f32((uint32_t)v24) - v27) / (*(float_u *)&g_146add710 - v27);
            v18 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28))), *(float_u *)&g_146add720, *(float_u *)&g_146add730);
        }
    }
    *(uint16_u *)local_2f8 = 0;
    *(v256_u *)&local_2f8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_2f8[48] = 0;
    *(uint64_u *)&local_2f8[64] = 0x3f8000003f800000;
    *(uint64_u *)&local_2f8[72] = 0x3f8000003f800000;
    *(v256_u *)&local_2f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[128] = 0x3f8000003f000000;
    *(uint128_t *)&local_2f8[144] = 0;
    *(uint64_u *)&local_2f8[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_2f8[168] = 0x3f8000003f800000;
    *(uint64_u *)local_248 = 0x3f800000;
    *(uint64_u *)&local_248[8] = 0;
    *(uint64_u *)&local_248[24] = 0;
    *(uint64_u *)&local_248[16] = 0x3f80000000000000;
    *(uint64_u *)&local_248[32] = 0;
    *(uint64_u *)&local_248[40] = 0x3f800000;
    *(uint64_u *)local_218 = 0x3f800000;
    *(uint64_u *)&local_218[8] = 0;
    *(uint64_u *)&local_218[24] = 0;
    *(uint64_u *)&local_218[16] = 0x3f80000000000000;
    *(uint64_u *)&local_218[32] = 0;
    *(uint64_u *)&local_218[40] = 0x3f800000;
    *(uint64_u *)&local_218[48] = 0x3f800000;
    *(uint128_t *)&local_218[64] = 0;
    *(uint32_u *)&local_218[80] = 0;
    *(uint64_u *)&local_218[96] = 0x3f8000003f800000;
    *(uint64_u *)&local_218[104] = 0x3f8000003f800000;
    *(v256_u *)&local_218[112] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[144] = 0x3f8000003f800000;
    *(uint64_u *)&local_218[152] = 0x3f8000003f800000;
    *(uint64_u *)&local_218[160] = 0x3f8000003f800000;
    *(uint64_u *)&local_218[168] = 0x3f8000003f000000;
    *(uint32_u *)&local_218[176] = 0;
    *(uint128_t *)&local_218[192] = 0;
    *(uint64_u *)&local_218[208] = 0xffffffff3f800000;
    *(uint128_u *)&local_218[216] = 0;
    *(uint64_u *)&local_218[232] = 0;
    *(uint64_u *)&local_218[240] = 0xffffffff;
    *(uint64_u *)&local_218[248] = 0xffffffff00000000;
    *(uint128_u *)&local_218[264] = 0;
    *(uint32_u *)&local_218[256] = 0;
    VCALL(v1, 4)(v1, &local_308, u128(0x3f8000003f000000, 0x3f8000003f800000), u128(0x3f800000, 0x0));
    *(uint128_t *)&local_2f8[16] = local_308;
    v29 = v2->f0xbc_64;
    *(uint64_u *)&local_2f8[128] = v29;
    if (v2->f0xd6_8 != 1) {
        v30 = (uint32_t)v29;
        *(uint128_t *)&local_2f8[144] = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        *(uint128_t *)&local_2f8[160] = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 1, 1, 5, 5);
        v31 = 0;
    } else {
        *(uint128_t *)&local_2f8[144] = *(uint128_t *)(((char *)((void *)v2)) + 32);
        *(uint128_t *)&local_2f8[160] = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v31 = 1;
    }
    *(uint32_u *)&local_218[168] = v2->f0xb0_32;
    *(uint8_t *)&local_2f8[1] = v31;
    v32 = v2->f0xac_32 == 0;
    *(uint32_u *)&local_218[216] = v32;
    *(uint32_u *)&local_218[232] = v2->f0xdc_32;
    v33 = *(float_u *)(a1->f0x18_64 + ((int64_t)(int32_t)v2->f0xa8_32 << 2)) * v2->f0xb8_f32;
    *(float_u *)&local_218[160] = v33;
    *(float_u *)&local_218[164] = v18;
    if (__builtin_expect(!!(!v32 && v33 == 0.0f), 0)) {
        return 0;
    }
    *(uint32_u *)&local_218[52] = v2->f0xc4_32;
    if (v2->f0xd5_8 != 1) {
        v34 = *(uint128_t *)(((char *)((void *)v2)) + 128);
    } else {
        v35 = a1->f0x20_64;
        v34 = v_shuffle32x4(v35, v35, 0, 1, 4, 4);
    }
    *(uint128_t *)&local_218[64] = v34;
    v36 = v2->f0xb4_f32;
    *(uint32_u *)&local_218[48] = (uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36));
    *(uint128_t *)&local_218[144] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v2->f0xa0_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(uint32_u *)&local_218[172] = 0;
    *(uint32_u *)&local_218[212] = v2->f0xa4_32;
    *(uint32_u *)&local_218[236] = v2->f0xd8_32;
    *(uint32_u *)&local_2f8[48] = v2->f0xc8_32;
    *(uint128_t *)&local_218[112] = *(uint128_t *)(((char *)((void *)v2)) + 64);
    *(uint32_u *)&local_218[80] = v2->f0xcc_32;
    *(uint32_u *)&local_218[176] = v2->f0xd0_32;
    *(uint128_t *)&local_218[192] = *(uint128_t *)(((char *)((void *)v2)) + 144);
    *(uint128_t *)&local_218[96] = *(uint128_t *)(((char *)((void *)v2)) + 80);
    *(uint128_t *)&local_218[128] = *(uint128_t *)(((char *)((void *)v2)) + 96);
    *(uint128_t *)&local_2f8[96] = *(uint128_t *)(((char *)((void *)v2)) + 112);
    *(uint128_t *)&local_2f8[112] = *(uint128_t *)(((char *)((void *)v2)) + 16);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x1180f0b8, 0.0)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xc31e8875)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x38da06a2)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x20dae4b4)   == 0) goto L_1432700b9;
                *(uint128_t *)&local_2f8[80] = *(uint128_t *)(((char *)((void *)v1)) + 48);
                v37 = *(uint128_t *)&v1->f0x20_32;
            } else {
                v38 = v1->f0x20_32;
                v37 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            }
            *(uint128_t *)&local_2f8[64] = v37;
            *(uint8_t *)local_2f8 = 0;
            goto L_1432700b9;
        }
        *(uint128_t *)&local_2f8[80] = *(uint128_t *)&v1->f0x20_32;
        v39 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    } else {
        v39 = *(uint128_t *)&v1->f0x20_32;
    }
    *(uint128_t *)&local_2f8[64] = v39;
    *(uint8_t *)local_2f8 = 1;
L_1432700b9:
    sub_1452f3da0(((struct s_1452f3da0_0 *)(local_2f8)), local_218, local_248, &local_218[276]);
    v40 = (struct s_14326fa80_34 *)a1->f0x10_64;
    v41 = *(uint32_u *)&local_2f8[48];
    v42 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v40)) + 32), v_fadd32x4(*(uint128_t *)&local_2f8[16], *(uint128_u *)&local_2f8[32]));
    sub_144f2b0e0(&local_308);
    v43 = v_fsub32x4(v42, local_308);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    v48 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46)) - a2->f0x88_f32), 0.01f, -10.0f);
    v49 = as_f32((uint32_t)v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v48)), 0, 32)));
    if (__builtin_expect(!!(!(v49 > 0.0f)), 0)) {
        return 0;
    }
    *(float_u *)&local_218[208] = v49 * *(float_u *)&local_218[208];
    v50 = (uint128_t)as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    v51 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v14, v15), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v15, v14), v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v_fmax_x86_32x4(v16, v17), v4)) == 0) {
        v54 = v40->f0x420_32;
        if (v40->f0x424_32 < v54) {
            v55 = v40->f0x424_32;
            for (;;) {
                if ((uint32_t)v55 == v54) break;
                v56 = atomic_cas32((uint64_t)&v40->f0x424_32, (uint32_t)v55, (uint32_t)(v55 + 1));
                v57 = (uint32_t)v55 == v56;
                v58 = v57 ? v55 : (uint64_t)v56;
                if ((uint32_t)v55 == v56) {
                    memcpy(((char *)((void *)v40)) + ((uint64_t)(uint32_t)v58 << 9) + 1072, local_2f8, 512);
                    break;
                }
                v55 = v58;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v_shuffle32x4(v50, v50, 0, 0, 0, 0))) != 0), 0)) {
        v59 = (struct s_14326fa80_34 *)a1->f0x10_64;
        return ((v59->f0x28434_32 ^ v59->f0x28430_32) | (v59->f0x424_32 ^ v59->f0x420_32)) == 0;
    }
    v60 = (struct s_14326fa80_34 *)a1->f0x10_64;
    v61 = v60->f0x28430_32;
    if (__builtin_expect(!!(v60->f0x28434_32 >= v61 || *(uint32_u *)&local_218[216] != 1), 0)) {
        v59 = (struct s_14326fa80_34 *)a1->f0x10_64;
        return ((v59->f0x28434_32 ^ v59->f0x28430_32) | (v59->f0x424_32 ^ v59->f0x420_32)) == 0;
    }
    v62 = v60->f0x28434_32;
    for (;;) {
        if ((uint32_t)v62 == v61) {
            v59 = (struct s_14326fa80_34 *)a1->f0x10_64;
            return ((v59->f0x28434_32 ^ v59->f0x28430_32) | (v59->f0x424_32 ^ v59->f0x420_32)) == 0;
        }
        v63 = atomic_cas32((uint64_t)&v60->f0x28434_32, (uint32_t)v62, (uint32_t)(v62 + 1));
        v64 = (uint32_t)v62 == v63;
        v65 = v64 ? v62 : (uint64_t)v63;
        if ((uint32_t)v62 != v63) {
            v62 = v65;
        } else {
            break;
        }
    }
    memcpy(((char *)((void *)v60)) + ((uint64_t)(uint32_t)v65 << 9) + 0x28440, local_2f8, 512);
    v59 = (struct s_14326fa80_34 *)a1->f0x10_64;
    return ((v59->f0x28434_32 ^ v59->f0x28430_32) | (v59->f0x424_32 ^ v59->f0x420_32)) == 0;
}

void sub_143270390(struct s_143270390_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v9, v10, v11, v13, v23, v27, v34, v35, v36, v37, v38, v40, v54;
    void *v2, *v3, *v15, *v18, *v28, *v32, *v33, *v42, *v45, *v55;
    struct s_143270390_0 *v4, *v59, *v60, *v69, *v73, *v74;
    uint64_t v6, v7, v8, v12, v14, v16, v17, v19, v20, v21, v24, v25, v26, v29, v30, v39, v41, v43, v44,
        v46, v47, v48, v50, v51, v52, v53, v56, v57, v61, v63, v64, v65, v66, v68, v70, v71;
    uint32_t v22, v31, v49, v58, v62, v67, v72;
    uint64_t local_288;
    uint8_t local_280[8];
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[16];
    uint8_t local_238[488];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    *(uint64_u *)local_268 = v1;
    if (__builtin_expect(!!(v1 > 16384), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_143270b40(((uint64_t)(local_248)), a1, a2);
                v3 = *(ptr_u *)local_248;
                v4 = ((struct s_143270390_0 *)(*(ptr_u *)&local_248[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143270390(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143270390(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v5 = (uint64_t)v2 - (uint64_t)a1;
                *(uint64_u *)local_268 = v5;
                if (v5 < 16385) goto L_b1;
            } while (a3 != 0);
        }
        v6 = *(uint64_u *)local_268;
        local_278 = (uint64_t)a2;
        v7 = (v6 >> 9) - 1;
        local_250 = v7;
        *(uint64_u *)local_280 = v6 >> 10;
        v8 = v7 >> 1;
        local_288 = v8;
        local_258 = (v7 << 9) + (uint64_t)a1;
        local_260 = (v8 << 9) + (uint64_t)a1;
        do {
            v9 = *(uint64_u *)local_280;
            v10 = v9 - 1;
            memcpy(local_248, ((char *)((void *)a1)) + (v10 << 9), 512);
            *(uint64_u *)local_280 = v10;
            local_270 = v9;
            if (__builtin_expect(!!(v9 <= (int64_t)local_288), 1)) {
                v11 = *(uint64_u *)local_280;
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v10 = v12 + 1;
                    v14 = v10 << 9;
                    v15 = ((char *)((void *)a1)) + (v13 << 9);
                    v16 = sub_144dd1900(((char *)(v15)) + 16, 12, 0);
                    v17 = ((uint64_t)*(uint32_u *)(((char *)(v15)) + 500) << 32) | (uint32_t)v16;
                    v18 = ((char *)((void *)a1)) + v14;
                    v19 = ((uint64_t)*(uint32_u *)(((char *)(v15)) + 456) << 32) | (*(uint32_u *)(((char *)(v15)) + 440) == 0);
                    v20 = sub_144dd1900(((char *)(v18)) + 16, 12, 0);
                    v21 = ((uint64_t)*(uint32_u *)(((char *)(v18)) + 456) << 32) | (*(uint32_u *)(((char *)(v18)) + 440) == 0);
                    v22 = v17 < (((uint64_t)*(uint32_u *)(((char *)(v18)) + 500) << 32) | (uint32_t)v20);
                    if ((uint8_t)(v19 == v21 ? v22 : (uint32_t)(v19 < v21)) == 0) {
                        v10 = v13;
                    }
                    memcpy(((char *)((void *)a1)) + (v11 << 9), ((char *)((void *)a1)) + (v10 << 9), 512);
                    v11 = v10;
                } while (v11 < (int64_t)local_288);
            }
            if ((*(uint32_u *)local_268 >> 9) & 1) {
                v23 = local_270;
            } else {
                v23 = local_270;
                if ((uint64_t)v10 == local_288) {
                    memcpy(((void *)(local_260)), ((void *)(local_258)), 512);
                    v10 = local_250;
                }
            }
            if (__builtin_expect(!!(v10 >= v23), 1)) {
                v24 = sub_144dd1900(local_238, 12, 0);
                v26 = ((uint64_t)*(uint32_u *)&local_238[440] << 32) | (*(uint32_u *)&local_238[424] == 0);
                v25 = ((uint64_t)*(uint32_u *)&local_238[484] << 32) | (uint32_t)v24;
                for (;;) {
                    v27 = (v10 - 1) >> 1;
                    v28 = ((char *)((void *)a1)) + (v27 << 9);
                    v29 = sub_144dd1900(((char *)(v28)) + 16, 12, 0);
                    v30 = ((uint64_t)*(uint32_u *)(((char *)(v28)) + 456) << 32) | (*(uint32_u *)(((char *)(v28)) + 440) == 0);
                    v31 = (((uint64_t)*(uint32_u *)(((char *)(v28)) + 500) << 32) | (uint32_t)v29) < v25;
                    if ((uint8_t)(v30 == v26 ? v31 : (uint32_t)(v30 < v26)) != 1) break;
                    memcpy(((char *)((void *)a1)) + (v10 << 9), v28, 512);
                    if (v27 < v23) {
                        v10 = v27;
                        break;
                    }
                    v10 = v27;
                }
            }
            memcpy(((char *)((void *)a1)) + (v10 << 9), local_248, 512);
        } while (v23 > 1);
        v32 = (void *)local_278;
        if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < 513) {
            return;
        }
        for (;;) {
            v33 = ((char *)(v32)) - 512;
            memcpy(local_248, v33, 512);
            memcpy(v33, a1, 512);
            local_278 = (uint64_t)v33;
            v34 = (uint64_t)v33 - (uint64_t)a1;
            *(uint64_u *)local_280 = v34;
            v35 = (v34 >> 9) - 1;
            local_270 = v35;
            v36 = v35 >> 1;
            if (v36 < 1) {
                v37 = 0;
            } else {
                local_288 = v36;
                v38 = 0;
                do {
                    v39 = v38 << 1;
                    v40 = v39 + 2;
                    v37 = v39 + 1;
                    v41 = v37 << 9;
                    v42 = ((char *)((void *)a1)) + (v40 << 9);
                    v43 = sub_144dd1900(((char *)(v42)) + 16, 12, 0);
                    v44 = ((uint64_t)*(uint32_u *)(((char *)(v42)) + 500) << 32) | (uint32_t)v43;
                    v45 = ((char *)((void *)a1)) + v41;
                    v46 = ((uint64_t)*(uint32_u *)(((char *)(v42)) + 456) << 32) | (*(uint32_u *)(((char *)(v42)) + 440) == 0);
                    v47 = sub_144dd1900(((char *)(v45)) + 16, 12, 0);
                    v48 = ((uint64_t)*(uint32_u *)(((char *)(v45)) + 456) << 32) | (*(uint32_u *)(((char *)(v45)) + 440) == 0);
                    v49 = v44 < (((uint64_t)*(uint32_u *)(((char *)(v45)) + 500) << 32) | (uint32_t)v47);
                    if ((uint8_t)(v46 == v48 ? v49 : (uint32_t)(v46 < v48)) == 0) {
                        v37 = v40;
                    }
                    memcpy(((char *)((void *)a1)) + (v38 << 9), ((char *)((void *)a1)) + (v37 << 9), 512);
                    v36 = local_288;
                    v38 = v37;
                } while (v38 < v36);
            }
            if (!((*(uint32_u *)local_280 >> 9) & 1) && v37 == v36) {
                v37 = local_270;
                memcpy(((char *)((void *)a1)) + (v36 << 9), ((char *)((void *)a1)) + (v37 << 9), 512);
            }
            if (v37 < 1) goto continue_b51;
            v50 = sub_144dd1900(local_238, 12, 0);
            v51 = ((uint64_t)*(uint32_u *)&local_238[484] << 32) | (uint32_t)v50;
            v52 = ((uint64_t)*(uint32_u *)&local_238[440] << 32) | (*(uint32_u *)&local_238[424] == 0);
            for (;;) {
                v53 = v37 - 1;
                v54 = v53 >> 1;
                v55 = ((char *)((void *)a1)) + (v54 << 9);
                v56 = sub_144dd1900(((char *)(v55)) + 16, 12, 0);
                v57 = ((uint64_t)*(uint32_u *)(((char *)(v55)) + 456) << 32) | (*(uint32_u *)(((char *)(v55)) + 440) == 0);
                v58 = (((uint64_t)*(uint32_u *)(((char *)(v55)) + 500) << 32) | (uint32_t)v56) < v51;
                if ((uint8_t)(v57 == v52 ? v58 : (uint32_t)(v57 < v52)) != 1) break;
                memcpy(((char *)((void *)a1)) + (v37 << 9), v55, 512);
                if (v53 <= 1) {
                    v37 = 0;
                    break;
                }
                v37 = v54;
            }
        continue_b51:
            memcpy(((char *)((void *)a1)) + (v37 << 9), local_248, 512);
            if (*(int64_u *)local_280 <= 512) {
                return;
            }
            v32 = (void *)local_278;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v59 = ((struct s_143270390_0 *)(((char *)((void *)a1)) + 512));
    if (v59 == a2) {
        return;
    }
    local_278 = (uint64_t)a2;
    local_288 = (uint64_t)a1 + 16;
    v60 = a1;
    do {
        memcpy(local_248, v59, 512);
        v61 = sub_144dd1900(local_238, 12, 0);
        v62 = *(uint32_u *)&local_238[484];
        v63 = ((uint64_t)v62 << 32) | (uint32_t)v61;
        v64 = ((uint64_t)*(uint32_u *)&local_238[440] << 32) | (*(uint32_u *)&local_238[424] == 0);
        v65 = sub_144dd1900(((void *)(local_288)), 12, 0);
        v66 = ((uint64_t)a1->f0x1c8_32 << 32) | (a1->f0x1b8_32 == 0);
        v67 = v63 < (((uint64_t)a1->f0x1f4_32 << 32) | (uint32_t)v65);
        if ((uint8_t)(v64 == v66 ? v67 : (uint32_t)(v64 < v66)) == 0) {
            v68 = ((uint64_t)v62 << 32) | (uint32_t)sub_144dd1900(local_238, 12, 0);
            v69 = v59;
            for (;;) {
                v70 = sub_144dd1900(((char *)((void *)v69)) - 496, 12, 0);
                v71 = ((uint64_t)*(uint32_u *)(((char *)((void *)v69)) - 56) << 32) | (*(uint32_u *)(((char *)((void *)v69)) - 72) == 0);
                v72 = v68 < (((uint64_t)*(uint32_u *)(((char *)((void *)v69)) - 12) << 32) | (uint32_t)v70);
                if ((uint8_t)(v64 == v71 ? v72 : (uint32_t)(v64 < v71)) != 1) break;
                v73 = ((struct s_143270390_0 *)(((char *)((void *)v69)) - 512));
                memcpy(v69, v73, 512);
                v69 = v73;
            }
        } else {
            sub_140301860(a1, v59, ((char *)((void *)v60)) + 1024);
            v69 = a1;
        }
        memcpy(v69, local_248, 512);
        v74 = ((struct s_143270390_0 *)(((char *)((void *)v59)) + 512));
        v60 = v59;
        v59 = v74;
    } while ((uint64_t)v59 != local_278);
    return;
}

void sub_143270b40(uint64_t a1, struct s_143270b40_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v9, *v11, *v13, *v22, *v23, *v30, *v37, *v41, *v42, *v43, *v48, *v58, *v72,
        *v73, *v75, *v76, *v77, *v79, *v81, *v83, *v85, *v91, *v92, *v93, *v109, *v110, *v111, *v113,
        *v118, *v124, *v125, *v126, *v130, *v137, *v145, *v146, *v158, *v179, *v180, *v188, *v189, *v190,
        *v199, *v207, *v209;
    int64_t v2;
    uint64_t v3, v6, v12, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v31, v32, v33, v34, v36,
        v38, v39, v40, v44, v47, v49, v50, v51, v52, v53, v54, v59, v60, v61, v62, v63, v66, v67, v68,
        v69, v71, v74, v78, v84, v86, v87, v88, v89, v90, v94, v95, v96, v97, v98, v99, v100, v101, v103,
        v104, v105, v106, v107, v112, v114, v117, v119, v120, v121, v122, v123, v127, v131, v132, v133,
        v134, v135, v139, v140, v141, v142, v143, v147, v150, v151, v152, v153, v154, v156, v159, v161,
        v162, v163, v164, v166, v167, v168, v169, v171, v172, v173, v174, v175, v176, v177, v181, v182,
        v183, v184, v185, v186, v191, v192, v193, v194, v195, v196, v198, v200, v201, v202, v203, v204,
        v205;
    uint32_t v8, v10, v20, v21, v29, v45, v46, v55, v56, v64, v80, v82, v102, v108, v115, v116, v128,
        v136, v144, v148, v149, v157, v165;
    struct s_143270b40_40 *v35;
    struct s_143270b40_32 *v57;
    struct s_143270b40_33 *v65;
    struct s_143270b40_34 *v70;
    struct s_143270b40_35 *v129;
    struct s_143270b40_36 *v138;
    struct s_143270b40_37 *v155;
    struct s_143270b40_38 *v160;
    struct s_143270b40_39 *v170;
    bool v178, v187, v197, v206;
    struct s_143270b40_41 *v208;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[8];
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[520];

    v1 = ((char *)(a3)) - 512;
    local_250 = a1;
    local_290 = (uint64_t)a3;
    local_2a8 = (uint64_t)a2;
    local_260 = (uint64_t)v1;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 9;
    v3 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 10 << 9;
    v4 = ((char *)((void *)a2)) + v3;
    local_258 = v3;
    if (!(v2 < 41)) {
        v39 = (uint64_t)(v2 + 1) >> 3;
        local_288 = v39;
        v40 = v39 << 9;
        v41 = ((char *)((void *)a2)) + v40;
        v42 = ((char *)(v41)) + 16;
        local_280 = v40;
        v43 = ((char *)((void *)a2)) + (v39 << 10);
        local_2a0 = (uint64_t)v41;
        v44 = sub_144dd1900(v42, 12, 0);
        v45 = *(uint32_u *)(((char *)(v41)) + 500);
        v46 = *(uint32_u *)(((char *)(v41)) + 440);
        local_278 = (uint64_t)v42;
        v47 = *(uint32_u *)(((char *)(v41)) + 456);
        v48 = ((char *)((void *)a2)) + 16;
        *(ptr_u *)local_298 = v48;
        v49 = (uint64_t)v45 << 32;
        v50 = ((uint64_t)v45 << 32) | (uint32_t)v44;
        v51 = v47 << 32;
        v52 = (v46 == 0) | v51;
        v53 = sub_144dd1900(v48, 12, 0);
        v54 = ((uint64_t)a2->f0x1c8_32 << 32) | (a2->f0x1b8_32 == 0);
        v55 = v50 < (((uint64_t)a2->f0x1f4_32 << 32) | (uint32_t)v53);
        if ((uint8_t)(v52 == v54 ? v55 : (uint32_t)(v52 < v54)) != 1) {
            v56 = v46;
        } else {
            v57 = (struct s_143270b40_32 *)local_2a0;
            memcpy(local_248, v57, 512);
            v58 = (void *)local_2a8;
            memcpy(v57, v58, 512);
            memcpy(v58, local_248, 512);
            v49 = (uint64_t)v57->f0x1f4_32 << 32;
            v56 = v57->f0x1b8_32;
            v51 = (uint64_t)v57->f0x1c8_32 << 32;
        }
        v59 = sub_144dd1900(((char *)(v43)) + 16, 12, 0);
        v60 = ((uint64_t)*(uint32_u *)(((char *)(v43)) + 500) << 32) | (uint32_t)v59;
        v61 = ((uint64_t)*(uint32_u *)(((char *)(v43)) + 456) << 32) | (*(uint32_u *)(((char *)(v43)) + 440) == 0);
        v62 = sub_144dd1900(((void *)(local_278)), 12, 0);
        v63 = (v56 == 0) | v51;
        v64 = v60 < ((uint32_t)v62 | v49);
        if ((uint8_t)(v61 == v63 ? v64 : (uint32_t)(v61 < v63)) == 1) {
            memcpy(local_248, v43, 512);
            v65 = (struct s_143270b40_33 *)local_2a0;
            memcpy(v43, v65, 512);
            memcpy(v65, local_248, 512);
            v66 = sub_144dd1900(((void *)(local_278)), 12, 0);
            v67 = ((uint64_t)v65->f0x1f4_32 << 32) | (uint32_t)v66;
            v68 = ((uint64_t)v65->f0x1c8_32 << 32) | (v65->f0x1b8_32 == 0);
            v69 = sub_144dd1900(((void *)(*(uint64_u *)local_298)), 12, 0);
            v70 = (struct s_143270b40_34 *)local_2a8;
            v71 = ((uint64_t)v70->f0x1c8_32 << 32) | (v70->f0x1b8_32 == 0);
            if ((uint8_t)(v68 == v71 ? (uint32_t)(v67 < (((uint64_t)v70->f0x1f4_32 << 32) | (uint32_t)v69)) : (uint32_t)(v68 < v71)) == 1) {
                v72 = (void *)local_2a0;
                memcpy(local_248, v72, 512);
                v73 = (void *)local_2a8;
                memcpy(v72, v73, 512);
                memcpy(v73, local_248, 512);
            }
        }
        v74 = local_280;
        v75 = ((char *)(v4)) + 16;
        local_280 = (uint64_t)v75;
        v76 = ((char *)(v4)) + v74;
        v77 = ((char *)(v4)) - v74;
        v78 = sub_144dd1900(v75, 12, 0);
        v79 = ((char *)(v4)) + 500;
        v80 = *(uint32_u *)v79;
        v81 = ((char *)(v4)) + 440;
        v82 = *(uint32_u *)v81;
        v83 = ((char *)(v4)) + 456;
        v84 = *(uint32_u *)v83;
        v85 = ((char *)(v77)) + 16;
        local_270 = (uint64_t)v85;
        v86 = (uint64_t)v80 << 32;
        *(uint32_u *)local_298 = v82;
        v87 = ((uint64_t)v80 << 32) | (uint32_t)v78;
        v88 = v84 << 32;
        v89 = (v82 == 0) | v88;
        v90 = sub_144dd1900(v85, 12, 0);
        v91 = ((char *)(v77)) + 500;
        v92 = ((char *)(v77)) + 456;
        v93 = ((char *)(v77)) + 440;
        v94 = ((uint64_t)*(uint32_u *)v92 << 32) | (*(uint32_u *)v93 == 0);
        if (__builtin_expect(!!((uint8_t)(v89 == v94 ? (uint32_t)(v87 < (((uint64_t)*(uint32_u *)v91 << 32) | (uint32_t)v90)) : (uint32_t)(v89 < v94)) == 1), 1)) {
            memcpy(local_248, v4, 512);
            memcpy(v4, v77, 512);
            memcpy(v77, local_248, 512);
            v86 = (uint64_t)*(uint32_u *)v79 << 32;
            v88 = (uint64_t)*(uint32_u *)v83 << 32;
            *(uint32_u *)local_298 = *(uint32_u *)v81;
        }
        v95 = local_288;
        v96 = -v95;
        *(uint64_u *)local_268 = v95 << 1;
        v97 = sub_144dd1900(((char *)(v76)) + 16, 12, 0);
        v98 = ((uint64_t)*(uint32_u *)(((char *)(v76)) + 500) << 32) | (uint32_t)v97;
        v99 = ((uint64_t)*(uint32_u *)(((char *)(v76)) + 456) << 32) | (*(uint32_u *)(((char *)(v76)) + 440) == 0);
        v100 = sub_144dd1900(((void *)(local_280)), 12, 0);
        v101 = (*(uint32_u *)local_298 == 0) | v88;
        v102 = v98 < ((uint32_t)v100 | v86);
        if ((uint8_t)(v99 == v101 ? v102 : (uint32_t)(v99 < v101)) == 1) {
            memcpy(local_248, v76, 512);
            memcpy(v76, v4, 512);
            memcpy(v4, local_248, 512);
            v103 = sub_144dd1900(((void *)(local_280)), 12, 0);
            v104 = ((uint64_t)*(uint32_u *)v79 << 32) | (uint32_t)v103;
            v105 = ((uint64_t)*(uint32_u *)v83 << 32) | (*(uint32_u *)v81 == 0);
            v106 = sub_144dd1900(((void *)(local_270)), 12, 0);
            v107 = ((uint64_t)*(uint32_u *)v92 << 32) | (*(uint32_u *)v93 == 0);
            v108 = v104 < (((uint64_t)*(uint32_u *)v91 << 32) | (uint32_t)v106);
            if ((uint8_t)(v105 == v107 ? v108 : (uint32_t)(v105 < v107)) == 1) {
                memcpy(local_248, v4, 512);
                memcpy(v4, v77, 512);
                memcpy(v77, local_248, 512);
            }
        }
        v109 = (void *)local_260;
        v110 = ((char *)(v109)) + (v96 << 9);
        v111 = ((char *)(v110)) + 16;
        v112 = *(uint64_u *)local_268 << 9;
        local_288 = (uint64_t)v110;
        v113 = ((char *)(v109)) - v112;
        v114 = sub_144dd1900(v111, 12, 0);
        v115 = *(uint32_u *)(((char *)(v110)) + 500);
        v116 = *(uint32_u *)(((char *)(v110)) + 440);
        v117 = *(uint32_u *)(((char *)(v110)) + 456);
        *(ptr_u *)local_298 = v111;
        v118 = ((char *)(v113)) + 16;
        local_270 = (uint64_t)v118;
        v119 = (uint64_t)v115 << 32;
        *(uint32_u *)local_268 = v116;
        v120 = ((uint64_t)v115 << 32) | (uint32_t)v114;
        v121 = v117 << 32;
        v122 = (v116 == 0) | v121;
        v123 = sub_144dd1900(v118, 12, 0);
        v124 = ((char *)(v113)) + 500;
        v125 = ((char *)(v113)) + 456;
        v126 = ((char *)(v113)) + 440;
        v127 = ((uint64_t)*(uint32_u *)v125 << 32) | (*(uint32_u *)v126 == 0);
        if ((uint8_t)(v122 == v127 ? (uint32_t)(v120 < (((uint64_t)*(uint32_u *)v124 << 32) | (uint32_t)v123)) : (uint32_t)(v122 < v127)) != 1) {
            v128 = *(uint32_u *)local_268;
        } else {
            v129 = (struct s_143270b40_35 *)local_288;
            memcpy(local_248, v129, 512);
            memcpy(v129, v113, 512);
            memcpy(v113, local_248, 512);
            v128 = v129->f0x1b8_32;
            v119 = (uint64_t)v129->f0x1f4_32 << 32;
            v121 = (uint64_t)v129->f0x1c8_32 << 32;
        }
        v130 = (void *)local_290;
        v131 = sub_144dd1900(((char *)(v130)) - 496, 12, 0);
        v132 = ((uint64_t)*(uint32_u *)(((char *)(v130)) - 12) << 32) | (uint32_t)v131;
        v133 = ((uint64_t)*(uint32_u *)(((char *)(v130)) - 56) << 32) | (*(uint32_u *)(((char *)(v130)) - 72) == 0);
        v134 = sub_144dd1900(((void *)(*(uint64_u *)local_298)), 12, 0);
        v135 = (v128 == 0) | v121;
        v136 = v132 < ((uint32_t)v134 | v119);
        if ((uint8_t)(v133 == v135 ? v136 : (uint32_t)(v133 < v135)) == 1) {
            v137 = (void *)local_260;
            memcpy(local_248, v137, 512);
            v138 = (struct s_143270b40_36 *)local_288;
            memcpy(v137, v138, 512);
            memcpy(v138, local_248, 512);
            v139 = sub_144dd1900(((void *)(*(uint64_u *)local_298)), 12, 0);
            v140 = ((uint64_t)v138->f0x1f4_32 << 32) | (uint32_t)v139;
            v141 = ((uint64_t)v138->f0x1c8_32 << 32) | (v138->f0x1b8_32 == 0);
            v142 = sub_144dd1900(((void *)(local_270)), 12, 0);
            v143 = ((uint64_t)*(uint32_u *)v125 << 32) | (*(uint32_u *)v126 == 0);
            v144 = v140 < (((uint64_t)*(uint32_u *)v124 << 32) | (uint32_t)v142);
            if ((uint8_t)(v141 == v143 ? v144 : (uint32_t)(v141 < v143)) == 1) {
                v145 = (void *)local_288;
                memcpy(local_248, v145, 512);
                memcpy(v145, v113, 512);
                memcpy(v113, local_248, 512);
            }
        }
        v146 = (void *)local_280;
        v147 = sub_144dd1900(v146, 12, 0);
        v148 = *(uint32_u *)v79;
        v149 = *(uint32_u *)v81;
        v150 = (uint64_t)v148 << 32;
        v151 = ((uint64_t)v148 << 32) | (uint32_t)v147;
        v152 = (uint64_t)*(uint32_u *)v83 << 32;
        v153 = (v149 == 0) | v152;
        v154 = sub_144dd1900(((void *)(local_278)), 12, 0);
        v155 = (struct s_143270b40_37 *)local_2a0;
        v156 = ((uint64_t)v155->f0x1c8_32 << 32) | (v155->f0x1b8_32 == 0);
        if ((uint8_t)(v153 == v156 ? (uint32_t)(v151 < (((uint64_t)v155->f0x1f4_32 << 32) | (uint32_t)v154)) : (uint32_t)(v153 < v156)) != 1) {
            v157 = v149;
        } else {
            memcpy(local_248, v4, 512);
            v158 = (void *)local_2a0;
            memcpy(v4, v158, 512);
            memcpy(v158, local_248, 512);
            v150 = (uint64_t)*(uint32_u *)v79 << 32;
            v157 = *(uint32_u *)v81;
            v152 = (uint64_t)*(uint32_u *)v83 << 32;
        }
        v159 = sub_144dd1900(((void *)(*(uint64_u *)local_298)), 12, 0);
        v160 = (struct s_143270b40_38 *)local_288;
        v161 = ((uint64_t)v160->f0x1f4_32 << 32) | (uint32_t)v159;
        v162 = ((uint64_t)v160->f0x1c8_32 << 32) | (v160->f0x1b8_32 == 0);
        v163 = sub_144dd1900(v146, 12, 0);
        v164 = (v157 == 0) | v152;
        v165 = v161 < ((uint32_t)v163 | v150);
        if ((uint8_t)(v162 == v164 ? v165 : (uint32_t)(v162 < v164)) != 1) goto L_b27;
        memcpy(local_248, v160, 512);
        memcpy(v160, v4, 512);
        memcpy(v4, local_248, 512);
        v166 = sub_144dd1900(v146, 12, 0);
        v167 = ((uint64_t)*(uint32_u *)v79 << 32) | (uint32_t)v166;
        v168 = ((uint64_t)*(uint32_u *)v83 << 32) | (*(uint32_u *)v81 == 0);
        v169 = sub_144dd1900(((void *)(local_278)), 12, 0);
        v170 = (struct s_143270b40_39 *)local_2a0;
        v171 = ((uint64_t)v170->f0x1c8_32 << 32) | (v170->f0x1b8_32 == 0);
        if ((uint8_t)(v168 == v171 ? (uint32_t)(v167 < (((uint64_t)v170->f0x1f4_32 << 32) | (uint32_t)v169)) : (uint32_t)(v168 < v171)) != 1) goto L_b27;
        memcpy(local_248, v4, 512);
        v37 = (void *)local_2a0;
        v38 = (uint64_t)local_248;
    } else {
        v5 = ((char *)(v4)) + 16;
        v6 = sub_144dd1900(v5, 12, 0);
        v7 = ((char *)(v4)) + 500;
        v8 = *(uint32_u *)v7;
        v9 = ((char *)(v4)) + 440;
        v10 = *(uint32_u *)v9;
        v11 = ((char *)(v4)) + 456;
        v12 = *(uint32_u *)v11;
        v13 = ((char *)((void *)a2)) + 16;
        local_2a0 = (uint64_t)v13;
        v14 = (uint64_t)v8 << 32;
        v15 = ((uint64_t)v8 << 32) | (uint32_t)v6;
        v16 = v12 << 32;
        v17 = (v10 == 0) | v16;
        v18 = sub_144dd1900(v13, 12, 0);
        v19 = ((uint64_t)a2->f0x1c8_32 << 32) | (a2->f0x1b8_32 == 0);
        v20 = v15 < (((uint64_t)a2->f0x1f4_32 << 32) | (uint32_t)v18);
        if (__builtin_expect(!!((uint8_t)(v17 == v19 ? v20 : (uint32_t)(v17 < v19)) != 1), 0)) {
            v21 = v10;
        } else {
            memcpy(local_248, v4, 512);
            v22 = (void *)local_2a8;
            memcpy(v4, v22, 512);
            memcpy(v22, local_248, 512);
            v14 = (uint64_t)*(uint32_u *)v7 << 32;
            v21 = *(uint32_u *)v9;
            v16 = (uint64_t)*(uint32_u *)v11 << 32;
        }
        v23 = (void *)local_290;
        v24 = sub_144dd1900(((char *)(v23)) - 496, 12, 0);
        v25 = ((uint64_t)*(uint32_u *)(((char *)(v23)) - 12) << 32) | (uint32_t)v24;
        v26 = ((uint64_t)*(uint32_u *)(((char *)(v23)) - 56) << 32) | (*(uint32_u *)(((char *)(v23)) - 72) == 0);
        v27 = sub_144dd1900(v5, 12, 0);
        v28 = (v21 == 0) | v16;
        v29 = v25 < ((uint32_t)v27 | v14);
        if ((uint8_t)(v26 == v28 ? v29 : (uint32_t)(v26 < v28)) != 1) goto L_b27;
        v30 = (void *)local_260;
        memcpy(local_248, v30, 512);
        memcpy(v30, v4, 512);
        memcpy(v4, local_248, 512);
        v31 = sub_144dd1900(v5, 12, 0);
        v32 = ((uint64_t)*(uint32_u *)v7 << 32) | (uint32_t)v31;
        v33 = ((uint64_t)*(uint32_u *)v11 << 32) | (*(uint32_u *)v9 == 0);
        v34 = sub_144dd1900(((void *)(local_2a0)), 12, 0);
        v35 = (struct s_143270b40_40 *)local_2a8;
        v36 = ((uint64_t)v35->f0x1c8_32 << 32) | (v35->f0x1b8_32 == 0);
        if ((uint8_t)(v33 == v36 ? (uint32_t)(v32 < (((uint64_t)v35->f0x1f4_32 << 32) | (uint32_t)v34)) : (uint32_t)(v33 < v36)) != 1) goto L_b27;
        memcpy(local_248, v4, 512);
        v37 = (void *)local_2a8;
        v38 = (uint64_t)local_248;
    }
    memcpy(v4, v37, 512);
    memcpy(v37, ((void *)(v38)), 512);
L_b27:
    while ((uint64_t)v4 > local_2a8) {
        v172 = sub_144dd1900(((char *)(v4)) - 496, 12, 0);
        v173 = ((uint64_t)*(uint32_u *)(((char *)(v4)) - 12) << 32) | (uint32_t)v172;
        v174 = ((uint64_t)*(uint32_u *)(((char *)(v4)) - 56) << 32) | (*(uint32_u *)(((char *)(v4)) - 72) == 0);
        v175 = sub_144dd1900(((char *)(v4)) + 16, 12, 0);
        v176 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 500) << 32) | (uint32_t)v175;
        v177 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 456) << 32) | (*(uint32_u *)(((char *)(v4)) + 440) == 0);
        v178 = v174 == v177;
        if ((uint8_t)(v178 ? (uint32_t)(v173 < v176) : (uint32_t)(v174 < v177)) != 0) break;
        if ((uint8_t)(v178 ? (uint32_t)(v176 < v173) : (uint32_t)(v177 < v174)) == 1) break;
        v4 = ((char *)(v4)) - 512;
    }
    v179 = ((char *)(v4)) + 16;
    v180 = (void *)(local_258 + local_2a8 + 512);
    while ((uint64_t)v180 < local_290) {
        v181 = sub_144dd1900(((char *)(v180)) + 16, 12, 0);
        v182 = ((uint64_t)*(uint32_u *)(((char *)(v180)) + 500) << 32) | (uint32_t)v181;
        v183 = ((uint64_t)*(uint32_u *)(((char *)(v180)) + 456) << 32) | (*(uint32_u *)(((char *)(v180)) + 440) == 0);
        v184 = sub_144dd1900(v179, 12, 0);
        v185 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 500) << 32) | (uint32_t)v184;
        v186 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 456) << 32) | (*(uint32_u *)(((char *)(v4)) + 440) == 0);
        v187 = v183 == v186;
        if ((uint8_t)(v187 ? (uint32_t)(v182 < v185) : (uint32_t)(v183 < v186)) != 0) break;
        if ((uint8_t)(v187 ? (uint32_t)(v185 < v182) : (uint32_t)(v186 < v183)) == 1) break;
        v180 = ((char *)(v180)) + 512;
    }
    v188 = v180;
    v189 = v4;
    for (;;) {
        v190 = ((char *)(v4)) + 16;
        while ((uint64_t)v180 < local_290) {
            v191 = sub_144dd1900(v190, 12, 0);
            v192 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 500) << 32) | (uint32_t)v191;
            v193 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 456) << 32) | (*(uint32_u *)(((char *)(v4)) + 440) == 0);
            v194 = sub_144dd1900(((char *)(v180)) + 16, 12, 0);
            v195 = ((uint64_t)*(uint32_u *)(((char *)(v180)) + 500) << 32) | (uint32_t)v194;
            v196 = ((uint64_t)*(uint32_u *)(((char *)(v180)) + 456) << 32) | (*(uint32_u *)(((char *)(v180)) + 440) == 0);
            v197 = v193 == v196;
            if ((uint8_t)(v197 ? (uint32_t)(v192 < v195) : (uint32_t)(v193 < v196)) != 0) goto continue_b42;
            if ((uint8_t)(v197 ? (uint32_t)(v195 < v192) : (uint32_t)(v196 < v193)) != 0) break;
            if (v180 != v188) {
                memcpy(local_248, v188, 512);
                memcpy(v188, v180, 512);
                memcpy(v180, local_248, 512);
            }
            v188 = ((char *)(v188)) + 512;
        continue_b42:
            v180 = ((char *)(v180)) + 512;
        }
        v198 = local_2a8;
        if ((uint64_t)v189 <= v198) {
            v199 = v189;
        } else {
            do {
                v199 = ((char *)(v189)) - 512;
                v200 = sub_144dd1900(((char *)(v189)) - 496, 12, 0);
                v201 = ((uint64_t)*(uint32_u *)(((char *)(v189)) - 12) << 32) | (uint32_t)v200;
                v202 = ((uint64_t)*(uint32_u *)(((char *)(v189)) - 56) << 32) | (*(uint32_u *)(((char *)(v189)) - 72) == 0);
                v203 = sub_144dd1900(((char *)(v4)) + 16, 12, 0);
                v204 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 500) << 32) | (uint32_t)v203;
                v205 = ((uint64_t)*(uint32_u *)(((char *)(v4)) + 456) << 32) | (*(uint32_u *)(((char *)(v4)) + 440) == 0);
                v206 = v202 == v205;
                if ((uint8_t)(v206 ? (uint32_t)(v201 < v204) : (uint32_t)(v202 < v205)) == 0) {
                    if (__builtin_expect(!!((uint8_t)(v206 ? (uint32_t)(v204 < v201) : (uint32_t)(v205 < v202)) != 0), 0)) {
                        v198 = local_2a8;
                        v199 = v189;
                        goto L_b54;
                    }
                    v207 = ((char *)(v4)) - 512;
                    if (v189 == v4) {
                        v4 = v207;
                    } else {
                        memcpy(local_248, v207, 512);
                        memcpy(v207, v199, 512);
                        memcpy(v199, local_248, 512);
                        v4 = v207;
                    }
                }
                v198 = local_2a8;
                v189 = v199;
            } while ((uint64_t)v189 > v198);
        }
    L_b54:
        if (__builtin_expect(!!((uint64_t)v180 == local_290 && (uint64_t)v199 == v198), 1)) {
            v208 = (struct s_143270b40_41 *)local_250;
            v208->f0x0_64 = (uint64_t)v4;
            v208->f0x8_64 = (uint64_t)v188;
            return;
        }
        if ((uint64_t)v199 == v198) {
            if (v188 != v180) {
                memcpy(local_248, v4, 512);
                memcpy(v4, v188, 512);
                memcpy(v188, local_248, 512);
            }
            v188 = ((char *)(v188)) + 512;
            memcpy(local_248, v4, 512);
            memcpy(v4, v180, 512);
            memcpy(v180, local_248, 512);
            v180 = ((char *)(v180)) + 512;
            v4 = ((char *)(v4)) + 512;
            v189 = (void *)local_2a8;
        } else {
            v189 = ((char *)(v199)) - 512;
            if ((uint64_t)v180 == local_290) {
                v209 = ((char *)(v4)) - 512;
                if (__builtin_expect(!!(v199 != v4), 0)) {
                    memcpy(local_248, v189, 512);
                    memcpy(v189, v209, 512);
                    memcpy(v209, local_248, 512);
                }
                v188 = ((char *)(v188)) - 512;
                memcpy(local_248, v209, 512);
                memcpy(v209, v188, 512);
                memcpy(v188, local_248, 512);
                v4 = v209;
            } else {
                memcpy(local_248, v180, 512);
                memcpy(v180, v189, 512);
                memcpy(v189, local_248, 512);
                v180 = ((char *)(v180)) + 512;
            }
        }
    }
}

void sub_143271e00(void)
{
    uint64_t v1;

    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0 + (uint64_t)g_148421254;
    if (*(uint32_u *)v1 >= 161) {
        *(uint32_u *)v1 = 160;
    }
    return;
}

void sub_143271e60(uint32_t a1)
{
    *(uint32_u *)(g_148421030 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0) = a1;
    return;
}

void sub_143271e90(struct s_143271e90_0 *a1)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    v2 = v1 + (uint64_t)g_148421240;
    v3 = *(uint32_u *)v2;
    if (v3 <= 15) {
        *(uint32_u *)v2 = v3 + 1;
        *(v256_u *)(g_148420e30 + v1 + ((int64_t)v3 << 5) + 528) = *(v256_u *)a1;
        v4 = v1 + (uint64_t)g_148421034;
        *(float_u *)v4 = f32_max_x86(a1->f0x14_f32, *(float_u *)v4);
    }
    return;
}

void sub_143271f00(uint32_t a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_145875ad0_0 *v5;
    struct s_141b78860_0 *v6;
    struct class_146197d60 *v7;
    struct s_141b78860_0 *v8;
    struct class_146197d60 *v9;
    struct s_141b78860_0 *v10;
    struct class_146197d60 *v11;
    struct s_141b78860_0 *v12;
    struct class_146197d60 *v13;
    struct s_141b78860_0 *v14;
    struct class_146197d60 *v15;
    struct s_141b78860_0 *v16;
    struct class_146197d60 *v17;
    struct s_141b78860_0 *v18;
    struct class_146197d60 *v19;
    struct s_141b78860_0 *v20;
    struct class_146197d60 *v21;
    struct s_141b78860_0 *v22;
    struct class_146197d60 *v23;
    struct s_141b78860_0 *v24;
    struct class_146197d60 *v25;
    struct s_141b78860_0 *v26;
    struct class_146197d60 *v27;
    struct s_1406b9a20_0 *v28;
    struct s_141b78860_0 *v29;
    struct class_146197d60 *v30;
    struct s_141b78860_0 *v31;
    struct class_146197d60 *v32;
    struct s_141b78860_0 *v33;
    struct class_146197d60 *v34;
    struct s_141b78860_0 *v35;
    struct class_146197d60 *v36;
    struct s_141b78860_0 *v37;
    struct class_146197d60 *v38;
    struct s_1406b9a20_0 *v39;
    struct s_141b78860_0 *v40;
    struct class_146197d60 *v41;
    struct s_141b78860_0 *v42;
    struct class_146197d60 *v43;
    struct s_141b78860_0 *v44;
    struct class_146197d60 *v45;
    struct s_141b78860_0 *v46;
    struct class_146197d60 *v47;
    struct s_141b78860_0 *v48;
    struct class_146197d60 *v49;
    struct s_141b78860_0 *v50;
    struct class_146197d60 *v51;
    struct s_1406b9a20_0 *v52;
    struct s_141b78860_0 *v53;
    struct class_146197d60 *v54;
    struct s_141b78860_0 *v55;
    struct class_146197d60 *v56;
    struct s_141b78860_0 *v57;
    struct class_146197d60 *v58;
    struct s_141b78860_0 *v59;
    struct class_146197d60 *v60;
    struct s_141b78860_0 *v61;
    struct class_146197d60 *v62;
    struct s_141b78860_0 *v63;
    struct class_146197d60 *v64;
    struct s_1406b9a20_0 *v65;
    struct s_141b78860_0 *v66;
    struct class_146197d60 *v67;
    struct s_1406b9a20_0 *v68;
    struct s_141b78860_0 *v69;
    struct class_146197d60 *v70;
    struct s_1406b9a20_0 *v71;
    struct s_141b78860_0 *v72;
    struct class_146197d60 *v73;
    struct s_1406b9a20_0 *v74;
    struct s_141b78860_0 *v75;
    struct class_146197d60 *v76;
    struct s_1406b9a20_0 *v77;
    struct s_141b78860_0 *v78;
    struct class_146197d60 *v79;
    struct s_1406b9a20_0 *v80;
    struct s_141b78860_0 *v81;
    struct class_146197d60 *v82;
    struct s_1406b9a20_0 *v83;
    struct s_141b78860_0 *v84;
    struct class_146197d60 *v85;
    struct s_1406b9a20_0 *v86;
    struct s_141b78860_0 *v87;
    struct class_146197d60 *v88;
    struct s_1406b9a20_0 *v89;
    struct s_141b78860_0 *v90;
    struct class_146197d60 *v91;
    struct s_1406b9a20_0 *v92;
    struct s_141b78860_0 *v93;
    struct class_146197d60 *v94;
    struct s_141b78860_0 *v95;
    struct s_144faf600_0 *v96;
    struct s_141b78860_0 *v97;
    struct s_144faf600_0 *v98;
    struct s_141b78860_0 *v99;
    struct s_144faf600_0 *v100;
    struct s_141b78860_0 *v101;
    struct s_144faf600_0 *v102;
    struct s_141b78860_0 *v103;
    struct s_144faf600_0 *v104;
    struct s_141b78860_0 *v105;
    struct s_144faf600_0 *v106;
    struct s_141b78860_0 *v107;
    struct s_144faf600_0 *v108;
    struct s_141b78860_0 *v109;
    struct s_144faf600_0 *v110;
    struct s_141b78860_0 *v111;
    struct s_144faf600_0 *v112;
    struct s_143271f00_32 *v113;
    struct s_144faf600_0 *v114;
    struct s_144faf600_0 *v115;
    struct s_144faf600_0 *v116;
    struct s_141b78860_0 *v117;
    struct s_144faf600_0 *v118;
    struct s_141b78860_0 *v119;
    struct s_144faf600_0 *v120;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    sub_1424957b0(&g_14849ad30);
    sub_1424957b0(&g_14849ad28);
    ((void (*)(FD_ANYARGS))sub_145b696d0)(40);
    sub_14326ef00();
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_14849ac40))->ctor_4();
    ((struct class_1461e0360 *)((struct class_1461e0360 *)&g_148492dd0))->ctor_4();
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_14849bae0)));
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14849bb30)));
    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849baf0));
    *(uint64_u *)&g_14849bae0 = 0;
    *(uint64_u *)&g_14849bb30 = 0;
    sub_141b78860(v1);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14849bb40)));
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849bb00));
    *(uint64_u *)&g_14849baf0 = 0;
    *(uint64_u *)&g_14849bb40 = 0;
    sub_141b78860(v2);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14849bb50)));
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849bb10));
    *(uint64_u *)&g_14849bb00 = 0;
    *(uint64_u *)&g_14849bb50 = 0;
    sub_141b78860(v3);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14849bb60)));
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849bb20));
    *(uint64_u *)&g_14849bb10 = 0;
    *(uint64_u *)&g_14849bb60 = 0;
    sub_141b78860(v4);
    sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)&g_14849bb70)));
    v5 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_14849bab0));
    *(uint64_u *)&g_14849bb20 = 0;
    *(uint64_u *)&g_14849bb70 = 0;
    sub_145875ad0(v5);
    *(uint64_u *)&g_14849bab0 = 0;
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849bac8));
    v7 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849bad0));
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    if (v7 != NULL) {
        sub_14529c130(v7);
    }
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849bab8));
    v9 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849bac0));
    *(uint64_u *)&g_14849bac8 = 0;
    *(uint64_u *)&g_14849bad0 = 0;
    if (v8 != NULL) {
        sub_141b78860(v8);
    }
    if (v9 != NULL) {
        sub_14529c130(v9);
    }
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b990));
    v11 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b998));
    *(uint64_u *)&g_14849bab8 = 0;
    *(uint64_u *)&g_14849bac0 = 0;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    if (v11 != NULL) {
        sub_14529c130(v11);
    }
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ad08));
    v13 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ad00));
    *(uint64_u *)&g_14849b990 = 0;
    *(uint64_u *)&g_14849b998 = 0;
    if (v12 != NULL) {
        sub_141b78860(v12);
    }
    if (v13 != NULL) {
        sub_14529c130(v13);
    }
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b4f0));
    v15 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4f8));
    *(uint64_u *)&g_14849ad08 = 0;
    *(uint64_u *)&g_14849ad00 = 0;
    if (v14 != NULL) {
        sub_141b78860(v14);
    }
    if (v15 != NULL) {
        sub_14529c130(v15);
    }
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b500));
    v17 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b508));
    *(uint64_u *)&g_14849b4f0 = 0;
    *(uint64_u *)&g_14849b4f8 = 0;
    if (v16 != NULL) {
        sub_141b78860(v16);
    }
    if (v17 != NULL) {
        sub_14529c130(v17);
    }
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b510));
    v19 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b518));
    *(uint64_u *)&g_14849b500 = 0;
    *(uint64_u *)&g_14849b508 = 0;
    if (v18 != NULL) {
        sub_141b78860(v18);
    }
    if (v19 != NULL) {
        sub_14529c130(v19);
    }
    v20 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b668));
    v21 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b670));
    *(uint64_u *)&g_14849b510 = 0;
    *(uint64_u *)&g_14849b518 = 0;
    if (v20 != NULL) {
        sub_141b78860(v20);
    }
    if (v21 != NULL) {
        sub_14529c130(v21);
    }
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b9a0));
    v23 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b9a8));
    *(uint64_u *)&g_14849b668 = 0;
    *(uint64_u *)&g_14849b670 = 0;
    if (v22 != NULL) {
        sub_141b78860(v22);
    }
    if (v23 != NULL) {
        sub_14529c130(v23);
    }
    v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849acc0));
    v25 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849acb8));
    *(uint64_u *)&g_14849b9a0 = 0;
    *(uint64_u *)&g_14849b9a8 = 0;
    if (v24 != NULL) {
        sub_141b78860(v24);
    }
    if (v25 != NULL) {
        sub_14529c130(v25);
    }
    v26 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ace0));
    v27 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849acd0));
    *(uint64_u *)&g_14849acc0 = 0;
    *(uint64_u *)&g_14849acb8 = 0;
    if (v26 != NULL) {
        sub_141b78860(v26);
    }
    if (v27 != NULL) {
        sub_14529c130(v27);
    }
    v28 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b9d0));
    *(uint64_u *)&g_14849ace0 = 0;
    *(uint64_u *)&g_14849acd0 = 0;
    if (v28 != NULL) {
        sub_1406b9a20(v28);
        *(uint64_u *)&g_14849b9d0 = 0;
    }
    v29 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b490));
    v30 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4a0));
    if (v29 != NULL) {
        sub_141b78860(v29);
    }
    if (v30 != NULL) {
        sub_14529c130(v30);
    }
    v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b4b0));
    v32 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4c0));
    *(uint64_u *)&g_14849b490 = 0;
    *(uint64_u *)&g_14849b4a0 = 0;
    if (v31 != NULL) {
        sub_141b78860(v31);
    }
    if (v32 != NULL) {
        sub_14529c130(v32);
    }
    v33 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b9b0));
    v34 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b9c0));
    *(uint64_u *)&g_14849b4b0 = 0;
    *(uint64_u *)&g_14849b4c0 = 0;
    if (v33 != NULL) {
        sub_141b78860(v33);
    }
    if (v34 != NULL) {
        sub_14529c130(v34);
    }
    v35 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849aca0));
    v36 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ac80));
    *(uint64_u *)&g_14849b9b0 = 0;
    *(uint64_u *)&g_14849b9c0 = 0;
    if (v35 != NULL) {
        sub_141b78860(v35);
    }
    if (v36 != NULL) {
        sub_14529c130(v36);
    }
    v37 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849ace8));
    v38 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849acd8));
    *(uint64_u *)&g_14849aca0 = 0;
    *(uint64_u *)&g_14849ac80 = 0;
    if (v37 != NULL) {
        sub_141b78860(v37);
    }
    if (v38 != NULL) {
        sub_14529c130(v38);
    }
    v39 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b9d8));
    *(uint64_u *)&g_14849ace8 = 0;
    *(uint64_u *)&g_14849acd8 = 0;
    if (v39 != NULL) {
        sub_1406b9a20(v39);
        *(uint64_u *)&g_14849b9d8 = 0;
    }
    v40 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b498));
    v41 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4a8));
    if (v40 != NULL) {
        sub_141b78860(v40);
    }
    if (v41 != NULL) {
        sub_14529c130(v41);
    }
    v42 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b4b8));
    v43 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4c8));
    *(uint64_u *)&g_14849b498 = 0;
    *(uint64_u *)&g_14849b4a8 = 0;
    if (v42 != NULL) {
        sub_141b78860(v42);
    }
    if (v43 != NULL) {
        sub_14529c130(v43);
    }
    v44 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b9b8));
    v45 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b9c8));
    *(uint64_u *)&g_14849b4b8 = 0;
    *(uint64_u *)&g_14849b4c8 = 0;
    if (v44 != NULL) {
        sub_141b78860(v44);
    }
    if (v45 != NULL) {
        sub_14529c130(v45);
    }
    v46 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849acb0));
    v47 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ac90));
    *(uint64_u *)&g_14849b9b8 = 0;
    *(uint64_u *)&g_14849b9c8 = 0;
    if (v46 != NULL) {
        sub_141b78860(v46);
    }
    if (v47 != NULL) {
        sub_14529c130(v47);
    }
    v48 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b4d0));
    v49 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4d8));
    *(uint64_u *)&g_14849acb0 = 0;
    *(uint64_u *)&g_14849ac90 = 0;
    if (v48 != NULL) {
        sub_141b78860(v48);
    }
    if (v49 != NULL) {
        sub_14529c130(v49);
    }
    v50 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b4e0));
    v51 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b4e8));
    *(uint64_u *)&g_14849b4d0 = 0;
    *(uint64_u *)&g_14849b4d8 = 0;
    if (v50 != NULL) {
        sub_141b78860(v50);
    }
    if (v51 != NULL) {
        sub_14529c130(v51);
    }
    v52 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b9f0));
    *(uint64_u *)&g_14849b4e0 = 0;
    *(uint64_u *)&g_14849b4e8 = 0;
    if (v52 != NULL) {
        sub_1406b9a20(v52);
        *(uint64_u *)&g_14849b9f0 = 0;
    }
    v53 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b9e0));
    v54 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b9e8));
    if (v53 != NULL) {
        sub_141b78860(v53);
    }
    if (v54 != NULL) {
        sub_14529c130(v54);
    }
    v55 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b9f8));
    v56 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849ba00));
    *(uint64_u *)&g_14849b9e0 = 0;
    *(uint64_u *)&g_14849b9e8 = 0;
    if (v55 != NULL) {
        sub_141b78860(v55);
    }
    if (v56 != NULL) {
        sub_14529c130(v56);
    }
    v57 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849baa0));
    v58 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849baa8));
    *(uint64_u *)&g_14849b9f8 = 0;
    *(uint64_u *)&g_14849ba00 = 0;
    if (v57 != NULL) {
        sub_141b78860(v57);
    }
    if (v58 != NULL) {
        sub_14529c130(v58);
    }
    v59 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b520));
    v60 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b528));
    *(uint64_u *)&g_14849baa0 = 0;
    *(uint64_u *)&g_14849baa8 = 0;
    if (v59 != NULL) {
        sub_141b78860(v59);
    }
    if (v60 != NULL) {
        sub_14529c130(v60);
    }
    v61 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b540));
    v62 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b548));
    *(uint64_u *)&g_14849b520 = 0;
    *(uint64_u *)&g_14849b528 = 0;
    if (v61 != NULL) {
        sub_141b78860(v61);
    }
    if (v62 != NULL) {
        sub_14529c130(v62);
    }
    v63 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b530));
    v64 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b538));
    *(uint64_u *)&g_14849b540 = 0;
    *(uint64_u *)&g_14849b548 = 0;
    if (v63 != NULL) {
        sub_141b78860(v63);
    }
    if (v64 != NULL) {
        sub_14529c130(v64);
    }
    v65 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b5c0));
    *(uint64_u *)&g_14849b530 = 0;
    *(uint64_u *)&g_14849b538 = 0;
    if (v65 != NULL) {
        sub_1406b9a20(v65);
        *(uint64_u *)&g_14849b5c0 = 0;
    }
    v66 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b560));
    v67 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b590));
    if (v66 != NULL) {
        sub_141b78860(v66);
    }
    if (v67 != NULL) {
        sub_14529c130(v67);
    }
    v68 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b5c8));
    *(uint64_u *)&g_14849b560 = 0;
    *(uint64_u *)&g_14849b590 = 0;
    if (v68 != NULL) {
        sub_1406b9a20(v68);
        *(uint64_u *)&g_14849b5c8 = 0;
    }
    v69 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b568));
    v70 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b598));
    if (v69 != NULL) {
        sub_141b78860(v69);
    }
    if (v70 != NULL) {
        sub_14529c130(v70);
    }
    v71 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b5d0));
    *(uint64_u *)&g_14849b568 = 0;
    *(uint64_u *)&g_14849b598 = 0;
    if (v71 != NULL) {
        sub_1406b9a20(v71);
        *(uint64_u *)&g_14849b5d0 = 0;
    }
    v72 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b570));
    v73 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b5a0));
    if (v72 != NULL) {
        sub_141b78860(v72);
    }
    if (v73 != NULL) {
        sub_14529c130(v73);
    }
    v74 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b5d8));
    *(uint64_u *)&g_14849b570 = 0;
    *(uint64_u *)&g_14849b5a0 = 0;
    if (v74 != NULL) {
        sub_1406b9a20(v74);
        *(uint64_u *)&g_14849b5d8 = 0;
    }
    v75 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b578));
    v76 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b5a8));
    if (v75 != NULL) {
        sub_141b78860(v75);
    }
    if (v76 != NULL) {
        sub_14529c130(v76);
    }
    v77 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b5e0));
    *(uint64_u *)&g_14849b578 = 0;
    *(uint64_u *)&g_14849b5a8 = 0;
    if (v77 != NULL) {
        sub_1406b9a20(v77);
        *(uint64_u *)&g_14849b5e0 = 0;
    }
    v78 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b580));
    v79 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b5b0));
    if (v78 != NULL) {
        sub_141b78860(v78);
    }
    if (v79 != NULL) {
        sub_14529c130(v79);
    }
    v80 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b630));
    *(uint64_u *)&g_14849b580 = 0;
    *(uint64_u *)&g_14849b5b0 = 0;
    if (v80 != NULL) {
        sub_1406b9a20(v80);
        *(uint64_u *)&g_14849b630 = 0;
    }
    v81 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b5f0));
    v82 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b610));
    if (v81 != NULL) {
        sub_141b78860(v81);
    }
    if (v82 != NULL) {
        sub_14529c130(v82);
    }
    v83 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b638));
    *(uint64_u *)&g_14849b5f0 = 0;
    *(uint64_u *)&g_14849b610 = 0;
    if (v83 != NULL) {
        sub_1406b9a20(v83);
        *(uint64_u *)&g_14849b638 = 0;
    }
    v84 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b5f8));
    v85 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b618));
    if (v84 != NULL) {
        sub_141b78860(v84);
    }
    if (v85 != NULL) {
        sub_14529c130(v85);
    }
    v86 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b640));
    *(uint64_u *)&g_14849b5f8 = 0;
    *(uint64_u *)&g_14849b618 = 0;
    if (v86 != NULL) {
        sub_1406b9a20(v86);
        *(uint64_u *)&g_14849b640 = 0;
    }
    v87 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b600));
    v88 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b620));
    if (v87 != NULL) {
        sub_141b78860(v87);
    }
    if (v88 != NULL) {
        sub_14529c130(v88);
    }
    v89 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b648));
    *(uint64_u *)&g_14849b600 = 0;
    *(uint64_u *)&g_14849b620 = 0;
    if (v89 != NULL) {
        sub_1406b9a20(v89);
        *(uint64_u *)&g_14849b648 = 0;
    }
    v90 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b608));
    v91 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b628));
    if (v90 != NULL) {
        sub_141b78860(v90);
    }
    if (v91 != NULL) {
        sub_14529c130(v91);
    }
    v92 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_14849b660));
    *(uint64_u *)&g_14849b608 = 0;
    *(uint64_u *)&g_14849b628 = 0;
    if (v92 != NULL) {
        sub_1406b9a20(v92);
        *(uint64_u *)&g_14849b660 = 0;
    }
    v93 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b650));
    v94 = ((struct class_146197d60 *)(*(ptr_u *)&g_14849b658));
    if (v93 != NULL) {
        sub_141b78860(v93);
    }
    if (v94 != NULL) {
        sub_14529c130(v94);
    }
    v95 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b938));
    *(uint64_u *)&g_14849b650 = 0;
    *(uint64_u *)&g_14849b658 = 0;
    if (v95 != NULL) {
        sub_141b78860(v95);
        *(uint64_u *)&g_14849b938 = 0;
    }
    v96 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b930));
    if (v96 != NULL) {
        sub_144faf600(v96);
        *(uint64_u *)&g_14849b930 = 0;
    }
    v97 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b948));
    if (v97 != NULL) {
        sub_141b78860(v97);
        *(uint64_u *)&g_14849b948 = 0;
    }
    v98 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b940));
    if (v98 != NULL) {
        sub_144faf600(v98);
        *(uint64_u *)&g_14849b940 = 0;
    }
    v99 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b958));
    if (v99 != NULL) {
        sub_141b78860(v99);
        *(uint64_u *)&g_14849b958 = 0;
    }
    v100 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b950));
    if (v100 != NULL) {
        sub_144faf600(v100);
        *(uint64_u *)&g_14849b950 = 0;
    }
    v101 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b968));
    if (v101 != NULL) {
        sub_141b78860(v101);
        *(uint64_u *)&g_14849b968 = 0;
    }
    v102 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b960));
    if (v102 != NULL) {
        sub_144faf600(v102);
        *(uint64_u *)&g_14849b960 = 0;
    }
    v103 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b978));
    if (v103 != NULL) {
        sub_141b78860(v103);
        *(uint64_u *)&g_14849b978 = 0;
    }
    v104 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b970));
    if (v104 != NULL) {
        sub_144faf600(v104);
        *(uint64_u *)&g_14849b970 = 0;
    }
    v105 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b988));
    if (v105 != NULL) {
        sub_141b78860(v105);
        *(uint64_u *)&g_14849b988 = 0;
    }
    v106 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b980));
    if (v106 != NULL) {
        sub_144faf600(v106);
        *(uint64_u *)&g_14849b980 = 0;
    }
    v107 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b558));
    if (v107 != NULL) {
        sub_141b78860(v107);
        *(uint64_u *)&g_14849b558 = 0;
    }
    v108 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b550));
    if (v108 != NULL) {
        sub_144faf600(v108);
        *(uint64_u *)&g_14849b550 = 0;
    }
    v109 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b7e0));
    if (v109 != NULL) {
        sub_141b78860(v109);
        *(uint64_u *)&g_14849b7e0 = 0;
    }
    v110 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b7d8));
    if (v110 != NULL) {
        sub_144faf600(v110);
        *(uint64_u *)&g_14849b7d8 = 0;
    }
    v111 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b7f0));
    if (v111 != NULL) {
        sub_141b78860(v111);
        *(uint64_u *)&g_14849b7f0 = 0;
    }
    v112 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b7e8));
    if (v112 != NULL) {
        sub_144faf600(v112);
        *(uint64_u *)&g_14849b7e8 = 0;
    }
    v113 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_14849ad88));
    if (v113 != NULL) {
        v114 = (struct s_144faf600_0 *)v113->f0x0_64;
        if (v114 != NULL) {
            sub_144faf600(v114);
            v113->f0x0_64 = 0;
        }
        v115 = (struct s_144faf600_0 *)v113->f0x8_64;
        if (v115 != NULL) {
            sub_144faf600(v115);
            v113->f0x8_64 = 0;
        }
        v116 = (struct s_144faf600_0 *)v113->f0x10_64;
        if (v116 != NULL) {
            sub_144faf600(v116);
            v113->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v113)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v113, 64);
        *(uint64_u *)&g_14849ad88 = 0;
    }
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14849b6b8)));
    v117 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b6a0));
    *(uint64_u *)&g_14849b6b8 = 0;
    sub_141b78860(v117);
    v118 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b698));
    *(uint64_u *)&g_14849b6a0 = 0;
    sub_144faf600(v118);
    v119 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14849b6b0));
    *(uint64_u *)&g_14849b698 = 0;
    sub_141b78860(v119);
    v120 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14849b6a8));
    *(uint64_u *)&g_14849b6b0 = 0;
    sub_144faf600(v120);
    *(uint64_u *)&g_14849b6a8 = 0;
    return;
}

void sub_143272c40(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), *(uint128_u *)a2);
    v3 = (uint32_t)v2;
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    return;
}

uint64_t sub_143272c90(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_148420e28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148420e20;
        v3 = 0;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v3;
            }
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 80;
        } while (v1 != v3);
    }
    return 0;
}

void sub_143272cc0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_148420e20 + (uint64_t)a2 * 80);
    return;
}

float sub_143272ce0(void)
{
    return *(float_u *)&g_14849ad70;
}

float sub_143272cf0(void)
{
    return *(float_u *)&g_146add83c;
}

float sub_143272d00(void)
{
    return *(float_u *)&g_146add840;
}

void sub_143272d10(struct s_143272d10_0 *a1)
{
    uint64_t v1, v2, v4, v6, v13, v14, v16, v17, v19, v20, v22, v23, v26, v29, v31, v38;
    uint16_t v3, v5, v7, v8, v11, v12, v15, v18, v21;
    struct s_143272d10_34 *v9;
    uint8_t v10;
    struct s_143272d10_35 *v24;
    uint32_t v25;
    struct s_143272d10_36 *v27, *v28;
    void *v30, *v32, *v33, *v34, *v35, *v36, *v37, *v39, *v40;

    sub_1452d22e0(a1, 11);
    v1 = ((uint64_t)(sub_1401a5110()));
    v2 = ((uint64_t)(sub_1401a5130()));
    v3 = *(uint16_u *)&g_14849b43a;
    if (v3 != 0) {
        v4 = (uint64_t)a1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != v1) {
            *(uint64_u *)v4 = v1;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = *(uint16_u *)&g_14849b43c;
    if (v5 != 0) {
        v6 = (uint64_t)a1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != v2) {
            *(uint64_u *)v6 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = *(uint16_u *)(((char *)(sub_140205b40())) + 56);
    v8 = *(uint16_u *)(((char *)(sub_140205b40())) + 58);
    v9 = (struct s_143272d10_34 *)sub_140205b40();
    v10 = v9->f0x3e_8;
    v11 = v9->f0x3c_16;
    v12 = *(uint16_u *)&g_14849b43e;
    if (v12 != 0) {
        v13 = *(uint64_u *)&g_14849b4f0;
        v14 = (uint64_t)a1 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v15 = *(uint16_u *)&g_14849b440;
    if (v15 != 0) {
        v16 = *(uint64_u *)&g_14849b668;
        v17 = (uint64_t)a1 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
        }
    }
    v18 = *(uint16_u *)&g_14849b3e4;
    if (v18 != 0) {
        v19 = *(uint64_u *)&g_14849b500;
        v20 = (uint64_t)a1 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
        }
    }
    v21 = *(uint16_u *)&g_14849b3e6;
    if (v21 != 0) {
        v22 = *(uint64_u *)&g_14849b510;
        v23 = (uint64_t)a1 + ((uint64_t)((uint32_t)v21 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v23 != v22) {
            *(uint64_u *)v23 = v22;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v21 & 3));
        }
    }
    v24 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v25 = (uint32_t)v11 + 3;
    v26 = v24->f0xc70_64 + (uint64_t)((*(uint32_u *)(v24->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v26 + 1368;
    v27 = ((struct s_140004430_0 *)(*(ptr_u *)(v24->f0xc60_64 + ((uint64_t)*(uint8_t *)(v26 + 1373) << 3))));
    v28 = (struct s_143272d10_36 *)a1->f0x10_64;
    if (v28 != v27) {
        if (__builtin_expect(!!(v27 == NULL || v28 == NULL), 0)) {
            v29 = 0x700002f0ff;
        } else {
            v30 = (void *)v28->f0xe8_64;
            if (v30 == NULL) {
                v31 = 4113;
            } else {
                v32 = (void *)v27->f0xe8_64;
                if (v32 == NULL) {
                    v31 = 4113;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                    v31 = 4113;
                } else if (v27->f0x108_8 != v28->f0x108_8) {
                    v31 = 4113;
                } else {
                    v31 = 0;
                }
            }
            v33 = (void *)v28->f0xf0_64;
            if (v33 == NULL) {
                v31 = v31 | 0x2022;
            } else {
                v34 = (void *)v27->f0xf0_64;
                if (v34 == NULL) {
                    v31 = v31 | 0x2022;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                    v31 = v31 | 0x2022;
                } else if (v27->f0x109_8 != v28->f0x109_8) {
                    v31 = v31 | 0x2022;
                }
            }
            v35 = (void *)v28->f0xf8_64;
            if (v35 == NULL) {
                v31 = v31 | 0x4044;
            } else {
                v36 = (void *)v27->f0xf8_64;
                if (v36 == NULL) {
                    v31 = v31 | 0x4044;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                    v31 = v31 | 0x4044;
                } else if (v27->f0x10a_8 != v28->f0x10a_8) {
                    v31 = v31 | 0x4044;
                }
            }
            v37 = (void *)v28->f0x100_64;
            if (v37 == NULL) {
                v38 = v31 | 0x8088;
                v29 = v38 | 0x20000;
            } else {
                v39 = (void *)v27->f0x100_64;
                if (v39 == NULL) {
                    v31 = v31 | 0x8088;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v39) {
                    v31 = v31 | 0x8088;
                } else if (v27->f0x10b_8 != v28->f0x10b_8) {
                    v31 = v31 | 0x8088;
                }
                v29 = v31 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v27;
        a1->f0x20_64 = a1->f0x20_64 | v29;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, ((uint32_t)v7 + 3) >> 2, ((uint32_t)v8 + 3) >> 2, v10 == 3 ? v25 >> 2 : 1);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(a1); return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        sub_144fa7ab0(a1); return;
    }
    v40 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
        sub_140037a50(v40, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1); return;
}

void sub_1432730a0(struct s_1432730a0_0 *a1)
{
    struct s_1432730a0_32 *v1;
    uint64_t v2, v5, v7, v14, v17, v18, v20, v21, v23, v24;
    struct s_1432730a0_33 *v3, *v4;
    void *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v35;
    uint16_t v16, v19, v22;
    struct s_1432730a0_34 *v25;
    struct s_1432730a0_35 *v26;
    uint32_t v27, v29, v30, v32, v33, v34;
    uint8_t v28, v31;

    sub_1452d22e0(a1, 11);
    v1 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v2 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v2 + 1512;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v2 + 1517) << 3))));
    v4 = (struct s_1432730a0_33 *)a1->f0x10_64;
    if (v4 != v3) {
        if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
            v5 = 0x700002f0ff;
        } else {
            v6 = (void *)v4->f0xe8_64;
            if (v6 == NULL) {
                v7 = 4113;
            } else {
                v8 = (void *)v3->f0xe8_64;
                if (v8 == NULL) {
                    v7 = 4113;
                } else if (*(uint64_u *)v6 != *(uint64_u *)v8) {
                    v7 = 4113;
                } else if (v3->f0x108_8 != v4->f0x108_8) {
                    v7 = 4113;
                } else {
                    v7 = 0;
                }
            }
            v9 = (void *)v4->f0xf0_64;
            if (v9 == NULL) {
                v7 = v7 | 0x2022;
            } else {
                v10 = (void *)v3->f0xf0_64;
                if (v10 == NULL) {
                    v7 = v7 | 0x2022;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v10) {
                    v7 = v7 | 0x2022;
                } else if (v3->f0x109_8 != v4->f0x109_8) {
                    v7 = v7 | 0x2022;
                }
            }
            v11 = (void *)v4->f0xf8_64;
            if (v11 == NULL) {
                v7 = v7 | 0x4044;
            } else {
                v12 = (void *)v3->f0xf8_64;
                if (v12 == NULL) {
                    v7 = v7 | 0x4044;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v7 = v7 | 0x4044;
                } else if (v3->f0x10a_8 != v4->f0x10a_8) {
                    v7 = v7 | 0x4044;
                }
            }
            v13 = (void *)v4->f0x100_64;
            if (v13 == NULL) {
                v14 = v7 | 0x8088;
                v5 = v14 | 0x20000;
            } else {
                v15 = (void *)v3->f0x100_64;
                if (v15 == NULL) {
                    v7 = v7 | 0x8088;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                    v7 = v7 | 0x8088;
                } else if (v3->f0x10b_8 != v4->f0x10b_8) {
                    v7 = v7 | 0x8088;
                }
                v5 = v7 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x20_64 = a1->f0x20_64 | v5;
    }
    v16 = *(uint16_u *)&g_14849b3f8;
    if (v16 != 0) {
        v17 = *(uint64_u *)&g_14849ad08;
        v18 = (uint64_t)a1 + ((uint64_t)((uint32_t)v16 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v18 != v17) {
            *(uint64_u *)v18 = v17;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v16 & 3));
        }
    }
    v19 = *(uint16_u *)&g_14849b3fa;
    if (v19 != 0) {
        v20 = *(uint64_u *)&g_14849b688;
        v21 = (uint64_t)a1 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    v22 = *(uint16_u *)&g_14849b3fc;
    if (v22 != 0) {
        v23 = *(uint64_u *)&g_14849b678;
        v24 = (uint64_t)a1 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != v23) {
            *(uint64_u *)v24 = v23;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    v25 = ((struct s_1432730a0_34 *)(*(ptr_u *)&g_14849ad00));
    v26 = (struct s_1432730a0_35 *)v25->f0x8_64;
    v27 = v26->f0x3e_8 == 3 ? (uint32_t)v26->f0x3c_16 : 1;
    v28 = v25->f0x12_8 >> 1;
    v29 = v26->f0x3a_16;
    v30 = v26->f0x38_16;
    a1->f0x121a4_8 = 1;
    v31 = v28 & 0xf;
    v32 = lshr32(v27, v31);
    v33 = lshr32(v29, v31);
    v34 = lshr32(v30, v31);
    sub_140056a20(a1, (v34 + 7 + (v34 == 0)) >> 3, (v33 + 7 + (v33 == 0)) >> 3, (v32 + 7 + (v32 == 0)) >> 3);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(a1); return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        sub_144fa7ab0(a1); return;
    }
    v35 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
        sub_140037a50(v35, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1); return;
}

int16_t sub_143273390(void)
{
    return *(uint16_u *)&g_148420e28;
}

void sub_1432733a0(struct s_1432733a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v12, v13, v15, v16, v18, v19, v21, v22, v26;
    void *v7, *v28;
    struct s_1455bb750_2 *v10;
    uint16_t v11, v14, v17, v20, v23, v24;
    uint8_t v25;
    uint32_t v27;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    v2 = v1 + (uint64_t)g_148421254;
    v3 = *(uint32_u *)v2;
    v4 = ((v3 << 7) + (v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)&local_48 - v4;
    if (*(uint32_u *)v2 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)((void *)g_148420e30)) + v1;
        v8 = 0;
        v9 = v5;
        v10 = ((struct s_140f2bfb0_0 *)(((char *)((void *)&g_148421260)) + v1));
        do {
            v6 = v8 + 1;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v9 + 8) = 0;
            *(uint128_u *)(v9 + 16) = 0;
            *(uint128_u *)(v9 + 28) = 0;
            *(v256_u *)(v9 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 104) = v256(0, 0, 0, 0);
            sub_1455bb750(((struct s_1455bb750_0 *)(v9)), v7, v10, v8);
            v8 = v6;
            v9 = v9 + 136;
            v10 = ((struct s_140f2bfb0_0 *)(((char *)((void *)v10)) + 512));
        } while (v8 < *(uint32_u *)v2);
    }
    v11 = *(uint16_u *)&g_14849b3f8;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_14849ad08;
        v13 = (uint64_t)a1 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
        }
    }
    v14 = *(uint16_u *)&g_14849b3fa;
    if (v14 != 0) {
        v15 = *(uint64_u *)&g_14849b688;
        v16 = (uint64_t)a1 + ((uint64_t)((uint32_t)v14 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v14 & 3));
        }
    }
    v17 = *(uint16_u *)&g_14849b3fc;
    if (v17 != 0) {
        v18 = *(uint64_u *)&g_14849b678;
        v19 = (uint64_t)a1 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    v20 = *(uint16_u *)&g_14849b468;
    if (v20 != 0) {
        v21 = (uint32_t)v6;
        v22 = (uint32_t)v20 >> 2;
        *(uint8_t *)(v5 - 8) = 0;
        *(uint64_u *)(v5 - 16) = 136;
        sub_144d9dcb0(a1, v20, sub_144e51990(a1, v20, ((void *)(v5)), (v21 << 7) + (v21 << 3), __unset(stack_28), __unset(stack_30)));
        *(uint16_u *)(((char *)((void *)a1)) + (v22 << 1) + 0x6200) = 0;
    }
    sub_1455bb990(((struct s_1414a06d0_50 *)(*(uint64_u *)&g_14849b340)), a1, *(uint8_t *)&g_14849b348, 64);
    v23 = *(uint16_u *)&g_149c3d7e8;
    if (a1->f0x12378_16 != v23) {
        a1->f0x12378_16 = v23;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x20;
    }
    v24 = *(uint16_u *)&g_146add844;
    if (a1->f0x1236e_16 != v24) {
        a1->f0x1236e_16 = v24;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ee_16 != v24) << 20) | (a1->f0x12520_64 & 0xffffffffffefffff);
    }
    v25 = *(uint8_t *)&g_146add846;
    if (a1->f0x1236c_8 != v25) {
        a1->f0x1236c_8 = v25;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123ec_8 != v25) << 19) | (a1->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (a1->f0x12320_64 != 0) {
        a1->f0x12320_64 = 0;
        a1->f0x12522_8 = a1->f0x12522_8 | 0x80;
    }
    if (a1->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)a1)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)a1)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 0x12618) = v256(0, 0, 0, 0);
        a1->f0x12523_8 = a1->f0x12523_8 | 0x20;
    }
    a1->f0x12530_32 = 0;
    v26 = *(uint64_u *)&g_148769f38;
    if (a1->f0x12638_64 != v26) {
        a1->f0x12638_64 = v26;
        a1->f0x12523_8 = a1->f0x12523_8 | 1;
    }
    if (a1->f0x1237d_8 != 4) {
        a1->f0x1237d_8 = 4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != 4) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (__builtin_expect(!!((uint32_t)v6 == 0), 1)) {
        return;
    }
    v27 = *(uint32_u *)&g_148769f40;
    *(uint32_u *)(v5 - 16) = 0;
    sub_14248ce00(a1, v27, (uint32_t)v6, 0, __unset(stack_28));
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v28 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
        sub_140037a50(v28, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    return;
}

void sub_143273820(void *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v14, v15, v17;
    void *v7, *v13, *v16;
    struct s_1455bb750_2 *v10;
    struct s_143273820_32 *v12;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm6;
    v1 = (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0;
    v2 = v1 + (uint64_t)g_148449264;
    v3 = *(uint32_u *)v2;
    v4 = ((v3 << 7) + (v3 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)&local_48 - v4;
    if (*(uint32_u *)v2 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)((void *)g_148420e30)) + v1;
        v8 = 0;
        v9 = v5;
        v10 = ((struct s_140f2bfb0_0 *)(((char *)((void *)&g_148449270)) + v1));
        do {
            v11 = v8 + 1;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v9 + 8) = 0;
            *(uint128_u *)(v9 + 16) = 0;
            *(uint128_u *)(v9 + 28) = 0;
            *(v256_u *)(v9 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 104) = v256(0, 0, 0, 0);
            sub_1455bb750(((struct s_1455bb750_0 *)(v9)), v7, v10, v8);
            v8 = v11;
            v9 = v9 + 136;
            v10 = ((struct s_140f2bfb0_0 *)(((char *)((void *)v10)) + 512));
        } while (v8 < *(uint32_u *)v2);
        v6 = (v11 << 7) + (v11 << 3);
    }
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v13 = (void *)v12->f0xc68_64;
    v14 = *(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1565);
    VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + (v14 << 3)), v13, 2319);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3f8, *(uint64_u *)&g_14849ad20);
    v15 = *(uint16_u *)&g_14849b468;
    v16 = *(ptr_u *)a1;
    *(uint64_u *)(v5 - 16) = 136;
    VTCALL(v16, 34)(a1, v15, v5, v6);
    v17 = (uint32_t)*(uint8_t *)&g_14849ad10 << 3;
    VCALL(a1, 44)(a1, v17, v17, v17);
    return;
}

void sub_1432739f0(void)
{
    void *v1;
    struct s_144e6b090_0 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)v1 + 4360)));
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360)));
    }
    sub_145378ae0(((struct s_140066da0_32 *)(*(uint64_u *)&g_14849ad28)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0, ((uint64_t)(sub_143273ad0)));
    sub_145207e20(((struct s_140066da0_32 *)(*(uint64_u *)&g_14849ad28)), v2, 0, ((uint64_t)(sub_143273ad0)));
    sub_141217df0(((struct s_140031a00_0 *)(sub_144e6b090(v2))), 1);
    sub_1453d5db0(((struct s_1400095e0_35 *)(*(uint64_u *)&g_14849ad30)), v2, 0, ((uint64_t)(sub_143273d60))); return;
}

uint64_t sub_143273ad0(struct s_143273ad0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143273ad0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_143273ad0_33 *v5;
    uint8_t local_10[6];

    v1 = ((struct s_140035f60_2 *)(*(ptr_u *)&g_14849ad08));
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v4, local_10, 5, 0);
    } else {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v2, v4, local_10, 5, 0, v1->f0x12_32);
    }
    v5 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_14849bad0));
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    v8 = v5->f0x8_64;
    if (v6 == 0) {
        *(uint32_u *)local_10 = v5->f0x18_32;
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        ((fn_t)v7)(v8, local_10, 5, 0);
    } else {
        *(uint16_u *)&local_10[4] = v5->f0x1c_16;
        ((fn_t)v7)(v6, v8, local_10, 5, 0, v5->f0x18_32);
    }
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14849bab0 + 8);
    if (v9 == 0) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v10)(v11, local_10, 2, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v10)(v9, v11, local_10, 2, 0);
    }
    v12 = ((uint64_t)(sub_1450d03a0()));
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (v13 == 0) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v14)(v12, local_10, 1, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v14)(v13, v12, local_10, 1, 0);
    }
    v15 = a1->f0x0_64;
    v16 = a1->f0x8_64;
    if (v15 == 0) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v16)(&g_14849ac40, local_10, 7, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v16)(v15, &g_14849ac40, local_10, 7, 0);
    }
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (v17 == 0) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v18)(&g_148492dd0, local_10, 7, 1);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v18)(v17, &g_148492dd0, local_10, 7, 1);
    }
    v19 = sub_144feae70();
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    if (v20 == 0) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        v22 = ((fn_t)v21)(v19, local_10, 1, 1);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        v22 = ((fn_t)v21)(v20, v19, local_10, 1, 1);
    }
    return v22;
}

uint64_t sub_143273d60(struct s_143273d60_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    struct s_143273d60_33 *v4;
    uint8_t local_10[6];

    sub_144e3ab00(a1, 0, ((uint64_t)(sub_143273ad0)));
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14849bab0 + 8);
    if (v1 == 0) {
        *(uint16_u *)&local_10[4] = 0xffff;
        *(uint32_u *)local_10 = 0xffffffff;
        ((fn_t)v2)(v3, local_10, 1, 0);
    } else {
        *(uint32_u *)local_10 = 0xffffffff;
        *(uint16_u *)&local_10[4] = 0xffff;
        ((fn_t)v2)(v1, v3, local_10, 1, 0);
    }
    v4 = ((struct s_1400360a0_35 *)(*(ptr_u *)&g_14849bad0));
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    v7 = v4->f0x8_64;
    if (v5 == 0) {
        *(uint32_u *)local_10 = v4->f0x18_32;
        *(uint16_u *)&local_10[4] = v4->f0x1c_16;
        v8 = ((fn_t)v6)(v7, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_10[4] = v4->f0x1c_16;
        v8 = ((fn_t)v6)(v5, v7, local_10, 1, 0, v4->f0x18_32);
    }
    return v8;
}

void sub_143273e40(struct s_143273e40_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v11, v14, v27, v30, v31, v35, v42, v50, v60;
    struct s_143273e40_33 *v2;
    struct s_143273e40_34 *v4, *v15;
    uint8_t v5, v16, v34, v45, v53, v63;
    uint32_t v6, v7, v8, v10, v17, v18, v19, v20, v21, v22, v23, v24, v36, v37, v46, v47, v54, v55, v56,
        v57, v64, v65, v66, v67;
    void *v9, *v13, *v26, *v29, *v41, *v49, *v59;
    struct s_143273e40_38 *v12;
    struct s_143273e40_44 *v25;
    struct s_143273e40_53 *v28;
    struct s_143273e40_55 *v32;
    struct s_143273e40_56 *v33;
    uint16_t v38, v39;
    struct s_143273e40_57 *v40;
    struct s_143273e40_58 *v43;
    struct s_143273e40_59 *v44;
    struct s_143273e40_60 *v48;
    struct s_143273e40_61 *v51;
    struct s_143273e40_62 *v52;
    struct s_143273e40_63 *v58;
    struct s_143273e40_64 *v61;
    struct s_143273e40_65 *v62;
    struct s_143273e40_66 *v68;
    uint8_t local_4c[6];
    uint8_t local_46[6];

    v1 = *(uint64_u *)&g_14849b9a8;
    if (v1 != 0) {
        VCALL(a1, 84)(a1, v1);
    }
    v2 = ((struct s_143273e40_33 *)(*(ptr_u *)&g_14849bac0));
    v3 = *(uint64_u *)&g_14849bab8;
    *(uint8_t *)(g_148420e35 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0) = 0;
    v4 = (struct s_143273e40_34 *)v2->f0x8_64;
    v5 = (v2->f0x12_8 >> 1) & 0xf;
    v6 = lshr32((uint32_t)v4->f0x3a_16, v5);
    v7 = lshr32((uint32_t)v4->f0x38_16, v5);
    v8 = v6 + (v6 == 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    v10 = v7 >> 1;
    v11 = *(uint64_u *)v9 + 4776;
    sub_1420164e0(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    VCALL(a1, 89)(a1, v3);
    VCALL(a1, 9)(a1, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14337b9f0(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 11);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, v3);
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v13 = (void *)v12->f0xc68_64;
    v14 = *(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 437);
    VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + (v14 << 3)), v13, 2319);
    VCALL(a1, 44)(a1, (v10 + 7) >> 3, (v8 + 7) >> 3, 1);
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    VCALL(a1, 9)(a1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142016550(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    v15 = (struct s_143273e40_34 *)v2->f0x8_64;
    v16 = (v2->f0x12_8 >> 1) & 0xf;
    v17 = lshr32((uint32_t)v15->f0x38_16, v16);
    v18 = lshr32((uint32_t)v15->f0x3a_16, v16);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849bac8);
    VCALL(a1, 84)(a1, v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = v17 >> 1;
    v20 = v18 >> 1;
    sub_1420165a0(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    sub_142016a70(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = v19 + 7;
    v22 = v20 + 7;
    sub_14200c3f0(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    VCALL(a1, 9)(a1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = v21 >> 3;
    v24 = v22 >> 3;
    sub_14337bc90(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    sub_14337cee0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v11)), 11);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849bac8);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b382, *(uint64_u *)(v2->f0x8_64 + 40));
    v25 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v26 = (void *)v25->f0xc68_64;
    v27 = *(uint8_t *)(v25->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 485);
    VCALL(a1, 12)(a1, *(uint64_u *)(v25->f0xc60_64 + (v27 << 3)), v26, 2319);
    VCALL(a1, 44)(a1, v23, v24, 1);
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_143274a10(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    VCALL(a1, 9)(a1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142016850(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200c5b0(((struct s_140004430_0 *)(*(uint64_u *)v11)));
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849bae0);
    VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849bad0 + 8) + 40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v11)), 11);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849bae0);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b382, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849bad0 + 8) + 40));
    v28 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v29 = (void *)v28->f0xc68_64;
    v30 = *(uint8_t *)(v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 509);
    VCALL(a1, 12)(a1, *(uint64_u *)(v28->f0xc60_64 + (v30 << 3)), v29, 2319);
    VCALL(a1, 44)(a1, v23, v24, 1);
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1452d22e0)(*(uint64_u *)v11, 11,   &v31);
    v32 = ((struct s_143273e40_55 *)(*(ptr_u *)&g_14849bab0));
    v33 = (struct s_143273e40_56 *)v32->f0x8_64;
    v34 = v33->f0x3e_8;
    if (v34 == 3) {
        v35 = (v31 & 0xffffffffffff0000) | 1;
    } else {
        v35 = v33->f0x3c_16;
    }
    v36 = (v35 & 0xffffffffffff0000) | ((uint16_t)v35 / (uint16_t)((uint64_t)(v34 == 2) * 5 + 1));
    v37 = v33->f0x42_8;
    *(uint16_u *)local_46 = 1;
    v38 = (v36 << 5) | 4;
    *(uint16_u *)&local_46[2] = v38;
    v39 = v37 << 12;
    *(uint16_u *)&local_46[4] = v39;
    VCALL(a1, 88)(a1, v32, local_46);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3ec, *(uint64_u *)&g_14849baf0);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3ee, *(uint64_u *)&g_14849bb00);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3f0, *(uint64_u *)&g_14849bb10);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3f2, *(uint64_u *)&g_14849bb20);
    VCALL(a1, 83)(a1, *(uint64_u *)&g_14849bb30);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b382, *(uint64_u *)&g_14849bb30);
    v40 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v41 = (void *)v40->f0xc68_64;
    v42 = *(uint8_t *)(v40->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v41)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 461);
    VCALL(a1, 12)(a1, *(uint64_u *)(v40->f0xc60_64 + (v42 << 3)), v41);
    v43 = ((struct s_143273e40_58 *)(*(ptr_u *)&g_14849bab0));
    v44 = (struct s_143273e40_59 *)v43->f0x8_64;
    v45 = (v43->f0x12_8 >> 1) & 0xf;
    v46 = lshr32((uint32_t)v44->f0x38_16, v45);
    v47 = lshr32((uint32_t)v44->f0x3a_16, v45);
    VCALL(a1, 44)(a1, (v46 + 7 + (v46 == 0)) >> 3, (v47 + 7 + (v47 == 0)) >> 3, 1);
    VCALL(a1, 83)(a1, *(uint64_u *)&g_14849bb60);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849bb00);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b382, *(uint64_u *)&g_14849bb60);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849bb00);
    v48 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v49 = (void *)v48->f0xc68_64;
    v50 = *(uint8_t *)(v48->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v49)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 533);
    VCALL(a1, 12)(a1, *(uint64_u *)(v48->f0xc60_64 + (v50 << 3)), v49);
    v51 = ((struct s_143273e40_61 *)(*(ptr_u *)&g_14849bab0));
    v52 = (struct s_143273e40_62 *)v51->f0x8_64;
    v53 = (v51->f0x12_8 >> 1) & 0xf;
    v54 = lshr32((uint32_t)v52->f0x38_16, v53) >> 2;
    v55 = lshr32((uint32_t)v52->f0x3a_16, v53) >> 2;
    v56 = (v54 + 7) >> 3;
    v57 = (v55 + 7) >> 3;
    VCALL(a1, 16)(a1, v54, v55);
    VCALL(a1, 44)(a1, v56, v57, 1);
    VCALL(a1, 83)(a1, *(uint64_u *)&g_14849bb50);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849baf0);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b382, *(uint64_u *)&g_14849bb50);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849baf0);
    v58 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v59 = (void *)v58->f0xc68_64;
    v60 = *(uint8_t *)(v58->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v59)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 533);
    VCALL(a1, 12)(a1, *(uint64_u *)(v58->f0xc60_64 + (v60 << 3)), v59);
    v61 = ((struct s_143273e40_64 *)(*(ptr_u *)&g_14849bab0));
    v62 = (struct s_143273e40_65 *)v61->f0x8_64;
    v63 = (v61->f0x12_8 >> 1) & 0xf;
    v64 = lshr32((uint32_t)v62->f0x38_16, v63) >> 1;
    v65 = lshr32((uint32_t)v62->f0x3a_16, v63) >> 1;
    v66 = (v64 + 7) >> 3;
    v67 = (v65 + 7) >> 3;
    VCALL(a1, 16)(a1, v64, v65);
    VCALL(a1, 44)(a1, v66, v67, 1);
    if (a2 == 0) {
        v68 = ((struct s_140007210_32 *)(*(ptr_u *)&g_14849bab0));
        *(uint16_u *)local_4c = 1;
        *(uint16_u *)&local_4c[2] = v38;
        *(uint16_u *)&local_4c[4] = v39;
        VCALL(a1, 80)(a1, v68->f0x8_64, local_4c);
    }
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    return;
}

void sub_143274740(void *a1, struct s_143274740_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v6, v11, v23, v24;
    uint16_t v4;
    void *v5, *v8, *v10, *v21, *v22, *v25;
    uint128_t v7, v12;
    uint32_t v9, v13, v14, v16, v17;
    float v15, v18, v19;
    struct s_143274740_32 *v20;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm6;
    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = ((uint64_t)a2->f0x4_32 * 36 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)&local_48 - v1;
    if (a2->f0x4_32 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint16_u *)&g_148420e28;
        if (v4 == 0) {
            v5 = ((char *)((void *)a2)) + 496;
            v3 = 0;
            v6 = v2 + 32;
            do {
                v3 = v3 + 1;
                v7 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(((char *)(v5)) - 44))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                *(uint64_u *)(v6 - 32) = v7;
                *(uint32_u *)(v6 - 24) = (uint32_t)(v7 >> 64);
                *(uint32_u *)(v6 - 4) = *(uint32_u *)(((char *)(v5)) - 4);
                *(uint32_u *)v6 = *(uint32_u *)v5;
                *(uint32_u *)(v6 - 20) = *(uint32_u *)(((char *)(v5)) - 96);
                v5 = ((char *)(v5)) + 512;
                v6 = v6 + 36;
            } while (v3 < a2->f0x4_32);
        } else {
            v8 = *(ptr_u *)&g_148420e20;
            v9 = (uint32_t)v4 - 1;
            v10 = ((char *)((void *)a2)) + 496;
            v3 = 0;
            v11 = v2 + 32;
            do {
                v3 = v3 + 1;
                v12 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)(((char *)(v10)) - 44))), u128(0x3b8080813b808081, 0x3b8080813b808081));
                *(uint64_u *)(v11 - 32) = v12;
                *(uint32_u *)(v11 - 24) = (uint32_t)(v12 >> 64);
                *(uint32_u *)(v11 - 4) = *(uint32_u *)(((char *)(v10)) - 4);
                *(uint32_u *)v11 = *(uint32_u *)v10;
                v13 = *(uint32_u *)(((char *)(v10)) - 20);
                v14 = *(uint32_u *)(((char *)(v10)) - 12);
                v15 = *(float_u *)(((char *)(v10)) - 96);
                v16 = v13 >= v9 ? v9 : v13;
                v17 = v14 >= v9 ? v9 : v14;
                *(uint32_u *)(v11 - 16) = v16;
                *(uint32_u *)(v11 - 12) = v17;
                v18 = *(float_u *)(((char *)(v10)) - 8);
                *(float_u *)(v11 - 8) = v18;
                v19 = *(float_u *)(((char *)(v8)) + (uint64_t)v16 * 80 + 68);
                *(float_u *)(v11 - 20) = f32_fma(f32_fma(v18, *(float_u *)(((char *)(v8)) + (uint64_t)v17 * 80 + 68) - v19, v19), -1.0f + *(float_u *)(((char *)(v10)) - 92), 1.0f) * v15;
                v10 = ((char *)(v10)) + 512;
                v11 = v11 + 36;
            } while (v3 < a2->f0x4_32);
        }
    }
    v20 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v21 = (void *)v20->f0xc68_64;
    v22 = (void *)v20->f0xc60_64;
    v23 = *(uint8_t *)(v20->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v21)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1589);
    VCALL(a1, 12)(a1, *(uint64_u *)(((char *)(v22)) + (v23 << 3)), v22, v21);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b448, a3);
    v24 = *(uint16_u *)&g_14849b434;
    v25 = *(ptr_u *)a1;
    *(uint64_u *)(v2 - 16) = 36;
    VTCALL(v25, 34)(a1, v24, v2, (v3 << 2) + (v3 << 5));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b436, *(uint64_u *)(*(uint64_u *)&g_14849b6b8 + 40));
    VCALL(a1, 17)(a1, a2->f0x4_32);
    VCALL(a1, 44)(a1, (a2->f0x4_32 + 31) >> 5, 1, 1);
    return;
}

void sub_143274a10(struct s_143274a10_0 *a1)
{
    uint32_t v1, v3, v31, v32, v33, v34;
    uint16_t v2, v7, v10;
    uint64_t v4, v5, v6, v8, v9, v11, v12, v14, v17, v19, v26;
    struct s_143274a10_34 *v13;
    struct s_143274a10_35 *v15, *v16;
    void *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v35;
    struct s_143274a10_36 *v28;
    struct s_143274a10_37 *v29;
    uint8_t v30;
    uint32_t local_1c;

    local_1c = *(uint32_u *)(g_1484526b4 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0);
    sub_1452d22e0(a1, 11);
    v1 = *(uint32_u *)&g_14849bb7c;
    v2 = *(uint16_u *)&g_14849b384;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint32_t)v2 >> 2;
        v5 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849acd0 + ((1 - v1) << 3)) + 8) + 40);
        v6 = (uint64_t)a1 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 == v5) {
            v3 = v1;
        } else {
            *(uint64_u *)v6 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 0x6200) = 0;
            v3 = *(uint32_u *)&g_14849bb7c;
        }
    }
    v7 = *(uint16_u *)&g_14849b3c4;
    if (v7 != 0) {
        v8 = *(uint64_u *)(g_14849ace0 + ((uint64_t)v3 << 3));
        v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v10 = *(uint16_u *)&g_14849b3c2;
    if (v10 != 0) {
        v11 = *(uint64_u *)&g_14849acc0;
        v12 = (uint64_t)a1 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v14 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v14 + 240;
    v15 = ((struct s_140004430_0 *)(*(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v14 + 245) << 3))));
    v16 = (struct s_143274a10_35 *)a1->f0x10_64;
    if (v16 != v15) {
        if (__builtin_expect(!!(v15 == NULL || v16 == NULL), 0)) {
            v17 = 0x700002f0ff;
        } else {
            v18 = (void *)v16->f0xe8_64;
            if (v18 == NULL) {
                v19 = 4113;
            } else {
                v20 = (void *)v15->f0xe8_64;
                if (v20 == NULL) {
                    v19 = 4113;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v19 = 4113;
                } else if (v15->f0x108_8 != v16->f0x108_8) {
                    v19 = 4113;
                } else {
                    v19 = 0;
                }
            }
            v21 = (void *)v16->f0xf0_64;
            if (v21 == NULL) {
                v19 = v19 | 0x2022;
            } else {
                v22 = (void *)v15->f0xf0_64;
                if (v22 == NULL) {
                    v19 = v19 | 0x2022;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v19 = v19 | 0x2022;
                } else if (v15->f0x109_8 != v16->f0x109_8) {
                    v19 = v19 | 0x2022;
                }
            }
            v23 = (void *)v16->f0xf8_64;
            if (v23 == NULL) {
                v19 = v19 | 0x4044;
            } else {
                v24 = (void *)v15->f0xf8_64;
                if (v24 == NULL) {
                    v19 = v19 | 0x4044;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v19 = v19 | 0x4044;
                } else if (v15->f0x10a_8 != v16->f0x10a_8) {
                    v19 = v19 | 0x4044;
                }
            }
            v25 = (void *)v16->f0x100_64;
            if (v25 == NULL) {
                v26 = v19 | 0x8088;
                v17 = v26 | 0x20000;
            } else {
                v27 = (void *)v15->f0x100_64;
                if (v27 == NULL) {
                    v19 = v19 | 0x8088;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v27) {
                    v19 = v19 | 0x8088;
                } else if (v15->f0x10b_8 != v16->f0x10b_8) {
                    v19 = v19 | 0x8088;
                }
                v17 = v19 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v15;
        a1->f0x20_64 = a1->f0x20_64 | v17;
    }
    v28 = ((struct s_143274a10_36 *)(*(ptr_u *)&g_14849acb8));
    v29 = (struct s_143274a10_37 *)v28->f0x8_64;
    v30 = (v28->f0x12_8 >> 1) & 0xf;
    v31 = lshr32((uint32_t)v29->f0x38_16, v30);
    v32 = lshr32((uint32_t)v29->f0x3a_16, v30);
    v33 = (v31 + 7 + (v31 == 0)) >> 3;
    v34 = (v32 + 7 + (v32 == 0)) >> 3;
    sub_144e89080(a1, ((struct s_140121c70_1 *)(&local_1c)), 1, 0);
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v33, v34, 1);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(a1); return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        sub_144fa7ab0(a1); return;
    }
    v35 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
        sub_140037a50(v35, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1); return;
}

void sub_143274d50(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14848dff0 != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_145cb6c40() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e39d60(((struct s_140066da0_32 *)(*(uint64_u *)&g_14849ad30)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0, ((uint64_t)(sub_143273d60))); return;
    }
    return;
}

void sub_143274dc0(void *a1)
{
    struct s_143274dc0_41 *v1;
    void *v2, *v10;
    uint64_t v3, v11;
    struct s_143274dc0_42 *v4;
    struct s_143274dc0_43 *v5;
    uint8_t v6;
    uint32_t v7, v8;
    struct s_143274dc0_44 *v9;

    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b460, *(uint64_u *)(*(uint64_u *)&g_148d41ec8 + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b462, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41ed8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b464, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b690 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b466, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b680 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b370, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8b8 + 8) + 40));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b44a, *(uint64_u *)&g_14849b938);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b44c, *(uint64_u *)&g_14849b948);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b444, *(uint64_u *)&g_14849b958);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b446, *(uint64_u *)&g_14849b978);
    v1 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1325);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2);
    v4 = ((struct s_143274dc0_42 *)(*(ptr_u *)&g_14849b8b8));
    v5 = (struct s_143274dc0_43 *)v4->f0x8_64;
    v6 = (v4->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x38_16, v6);
    v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
    VCALL(a1, 44)(a1, (v7 + 7 + (v7 == 0)) >> 3, (v8 + 3 + (v8 == 0)) >> 2, 1);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b958);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b968);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b938);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b44c, *(uint64_u *)&g_14849b938);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b444, *(uint64_u *)&g_14849b958);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b446, *(uint64_u *)&g_14849b968);
    v9 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v10 = (void *)v9->f0xc68_64;
    v11 = *(uint8_t *)(v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1349);
    VCALL(a1, 12)(a1, *(uint64_u *)(v9->f0xc60_64 + (v11 << 3)), v10);
    VCALL(a1, 44)(a1, 32, 1, 1); return;
}

void sub_143275060(void *a1)
{
    struct s_143275060_32 *v1;
    struct s_143275060_34 *v2;
    struct s_143275060_36 *v3;
    struct s_143275060_38 *v4;
    struct s_143275060_40 *v5;
    void *v6;
    uint64_t v7;
    struct s_143275060_41 *v8;
    struct s_143275060_42 *v9;
    uint8_t v10;
    uint32_t v11, v12;

    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)(g_14849b760 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c6, *(uint64_u *)&g_14849b7a8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c8, *(uint64_u *)&g_14849b7b8);
    v1 = (struct s_143275060_32 *)sub_144e6b070();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b34e, *(uint64_u *)(v1->f0x8_64 + 40));
    v2 = (struct s_143275060_34 *)sub_145267130();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b46c, *(uint64_u *)(v2->f0x8_64 + 40));
    v3 = (struct s_143275060_36 *)sub_1415f22f0();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b46e, *(uint64_u *)(v3->f0x8_64 + 40));
    v4 = (struct s_143275060_38 *)sub_1452b8c10();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b482, *(uint64_u *)(v4->f0x8_64 + 40));
    v5 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v6 = (void *)v5->f0xc68_64;
    v7 = *(uint8_t *)(v5->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v5->f0xc60_64 + (v7 << 3)), v6, 2319);
    v8 = ((struct s_143275060_41 *)(*(ptr_u *)&g_14849b770));
    v9 = (struct s_143275060_42 *)v8->f0x8_64;
    v10 = (v8->f0x12_8 >> 1) & 0xf;
    v11 = lshr32((uint32_t)v9->f0x3a_16, v10);
    v12 = lshr32((uint32_t)v9->f0x38_16, v10);
    VCALL(a1, 44)(a1, (v12 + 7 + (v12 == 0)) >> 3, (v11 + 7 + (v11 == 0)) >> 3, 1); return;
}

void sub_1432751e0(void *a1)
{
    struct s_1432751e0_32 *v1;
    struct s_1432751e0_37 *v2;
    void *v3;
    uint64_t v4;
    struct s_1432751e0_38 *v5;
    struct s_1432751e0_39 *v6;
    uint8_t v7;
    uint32_t v8, v9;

    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849b8b0);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3ca, *(uint64_u *)&g_14849b8c0);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c6, *(uint64_u *)&g_14849b838);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c8, *(uint64_u *)&g_14849b7c8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b44a, *(uint64_u *)&g_14849b7e0);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b444, *(uint64_u *)&g_14849b7f0);
    v1 = (struct s_1432751e0_32 *)sub_14093da20();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b34e, v1->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b46a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b7b0 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b482, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b7c0 + 8) + 40));
    v2 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v3 = (void *)v2->f0xc68_64;
    v4 = *(uint8_t *)(v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 29);
    VCALL(a1, 12)(a1, *(uint64_u *)(v2->f0xc60_64 + (v4 << 3)), v3, 2319);
    v5 = ((struct s_1432751e0_38 *)(*(ptr_u *)&g_14849b8b8));
    v6 = (struct s_1432751e0_39 *)v5->f0x8_64;
    v7 = (v5->f0x12_8 >> 1) & 0xf;
    v8 = lshr32((uint32_t)v6->f0x3a_16, v7);
    v9 = lshr32((uint32_t)v6->f0x38_16, v7);
    VCALL(a1, 44)(a1, (v9 + 7 + (v9 == 0)) >> 3, (v8 + 7 + (v8 == 0)) >> 3, 1); return;
}

void sub_143275380(void)
{
    void *v1;
    uint64_t v2;
    struct s_143275380_35 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = (struct s_143275380_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_144fa7a70(((struct s_140004430_0 *)(v3->f0x8_64)), 11);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200bf60(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1432733a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200c2e0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    VCALL(v3, 84)(v3, *(uint64_u *)&g_14849ad00);
    sub_144fa7a90(((struct s_140004430_0 *)(v3->f0x8_64))); return;
}

void sub_143275470(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((uint64_t)(((char *)(sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)))))) + 8));
    sub_144fa7a70(((struct s_140004430_0 *)(*(uint64_u *)v1)), 11);
    sub_1432754e0();
    sub_144fa7a90(((struct s_140004430_0 *)(*(uint64_u *)v1))); return;
}

void sub_1432754e0(void)
{
    struct s_1432754e0_35 *v1;
    struct s_1432754e0_36 *v2;
    struct s_1432754e0_37 *v3;
    uint16_t v4, v32, v38, v42, v70, v89, v93, v101;
    uint64_t v5, v7, v10, v12, v19, v33, v34, v35, v39, v43, v45, v48, v50, v57, v71, v73, v76, v78, v85,
        v90, v91, v94, v95, v102, v104, v107, v109, v116;
    struct s_1432754e0_38 *v6;
    struct s_1432754e0_39 *v8, *v9, *v46, *v47, *v74, *v75, *v105, *v106;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v29, *v49, *v51, *v52, *v53, *v54, *v55, *v56,
        *v58, *v67, *v77, *v79, *v80, *v81, *v82, *v83, *v84, *v86, *v87, *v108, *v110, *v111, *v112,
        *v113, *v114, *v115, *v117, *v126;
    struct s_1432754e0_40 *v21;
    struct s_1432754e0_41 *v22;
    uint8_t v23, v26, v62, v64, v121, v123;
    uint32_t v24, v25, v27, v28, v61, v63, v65, v66, v120, v122, v124, v125;
    struct s_1432754e0_42 *v30;
    struct s_1432754e0_43 *v31;
    struct s_1432754e0_45 *v36;
    struct s_1432754e0_46 *v37;
    struct s_1432754e0_47 *v40;
    struct s_1432754e0_48 *v41;
    struct s_1432754e0_49 *v44;
    struct s_1432754e0_50 *v59;
    struct s_1432754e0_51 *v60;
    struct s_1432754e0_52 *v68;
    struct s_1432754e0_53 *v69;
    struct s_1432754e0_54 *v72;
    struct s_1432754e0_55 *v88;
    struct s_1432754e0_56 *v92;
    struct s_1432754e0_58 *v96;
    struct s_1432754e0_59 *v97;
    struct s_1432754e0_60 *v98;
    struct s_1432754e0_61 *v99;
    struct s_1432754e0_62 *v100;
    struct s_1432754e0_63 *v103;
    struct s_1432754e0_64 *v118;
    struct s_1432754e0_65 *v119;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b530));
    if (v2 != NULL) {
        v3 = (struct s_1432754e0_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v2->f0x16_16;
            *(uint32_u *)local_28 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_28)), 261);
            v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b530));
        }
    }
    v4 = *(uint16_u *)&g_14849b43a;
    if (v4 != 0) {
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != (uint64_t)v2) {
            *(ptr_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v7 = v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v7 + 1080;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 1085) << 3))));
    v9 = (struct s_1432754e0_39 *)v1->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (v11 == NULL) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v8;
        v1->f0x20_64 = v1->f0x20_64 | v10;
    }
    v21 = ((struct s_1432754e0_40 *)(*(ptr_u *)&g_14849b538));
    v22 = (struct s_1432754e0_41 *)v21->f0x8_64;
    v23 = (v21->f0x12_8 >> 1) & 0xf;
    v24 = lshr32((uint32_t)v22->f0x38_16, v23);
    v25 = lshr32((uint32_t)v22->f0x3a_16, v23);
    v26 = v22->f0x3e_8;
    v27 = v22->f0x3c_16;
    v1->f0x121a4_8 = 1;
    v28 = lshr32(v26 == 3 ? v27 : 1, v23);
    sub_140056a20(v1, (v24 + 3 + (v24 == 0)) >> 2, (v25 + 3 + (v25 == 0)) >> 2, (v28 + 3 + (v28 == 0)) >> 2);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) != 0), 0)) {
            v29 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                sub_140037a50(v29, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v30 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14849b538));
    v31 = (struct s_1432754e0_43 *)v30->f0x8_64;
    if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_28[4] = v30->f0x1c_16;
        *(uint32_u *)local_28 = v30->f0x18_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, v31, ((struct s_140037f30_1 *)(local_28)), 259);
        v31 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_14849b538 + 8)));
    }
    v32 = *(uint16_u *)&g_14849b458;
    if (v32 != 0) {
        v33 = v31->f0x28_64;
        v34 = (uint32_t)v32 >> 2;
        v35 = (uint64_t)v1 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v1, v32, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v34 << 1) + 0x6200) = 0;
        }
    }
    v36 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b520));
    if (v36 != NULL) {
        v37 = (struct s_1432754e0_46 *)v36->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v36->f0x16_16;
            *(uint32_u *)local_28 = v36->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v37, ((struct s_140037f30_1 *)(local_28)), 261);
            v36 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b520));
        }
    }
    v38 = *(uint16_u *)&g_14849b43a;
    if (v38 != 0) {
        v39 = (uint64_t)v1 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != (uint64_t)v36) {
            *(ptr_u *)v39 = v36;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    v40 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b540));
    if (v40 != NULL) {
        v41 = (struct s_1432754e0_48 *)v40->f0x8_64;
        if ((uint16_t)(v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v40->f0x16_16;
            *(uint32_u *)local_28 = v40->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v41, ((struct s_140037f30_1 *)(local_28)), 261);
            v40 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b540));
        }
    }
    v42 = *(uint16_u *)&g_14849b3c4;
    if (v42 != 0) {
        v43 = (uint64_t)v1 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != (uint64_t)v40) {
            *(ptr_u *)v43 = v40;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
        }
    }
    v44 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v45 = v44->f0xc70_64 + (uint64_t)((*(uint32_u *)(v44->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v45 + 1104;
    v46 = ((struct s_140004430_0 *)(*(ptr_u *)(v44->f0xc60_64 + ((uint64_t)*(uint8_t *)(v45 + 1109) << 3))));
    v47 = (struct s_1432754e0_39 *)v1->f0x10_64;
    if (v47 != v46) {
        if (v46 == NULL || v47 == NULL) {
            v48 = 0x700002f0ff;
        } else {
            v49 = (void *)v47->f0xe8_64;
            if (v49 == NULL) {
                v50 = 4113;
            } else {
                v51 = (void *)v46->f0xe8_64;
                if (v51 == NULL) {
                    v50 = 4113;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v51) {
                    v50 = 4113;
                } else if (v46->f0x108_8 != v47->f0x108_8) {
                    v50 = 4113;
                } else {
                    v50 = 0;
                }
            }
            v52 = (void *)v47->f0xf0_64;
            if (v52 == NULL) {
                v50 = v50 | 0x2022;
            } else {
                v53 = (void *)v46->f0xf0_64;
                if (v53 == NULL) {
                    v50 = v50 | 0x2022;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v53) {
                    v50 = v50 | 0x2022;
                } else if (v46->f0x109_8 != v47->f0x109_8) {
                    v50 = v50 | 0x2022;
                }
            }
            v54 = (void *)v47->f0xf8_64;
            if (v54 == NULL) {
                v50 = v50 | 0x4044;
            } else {
                v55 = (void *)v46->f0xf8_64;
                if (v55 == NULL) {
                    v50 = v50 | 0x4044;
                } else if (*(uint64_u *)v54 != *(uint64_u *)v55) {
                    v50 = v50 | 0x4044;
                } else if (v46->f0x10a_8 != v47->f0x10a_8) {
                    v50 = v50 | 0x4044;
                }
            }
            v56 = (void *)v47->f0x100_64;
            if (v56 == NULL) {
                v57 = v50 | 0x8088;
                v48 = v57 | 0x20000;
            } else {
                v58 = (void *)v46->f0x100_64;
                if (v58 == NULL) {
                    v50 = v50 | 0x8088;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                    v50 = v50 | 0x8088;
                } else if (v46->f0x10b_8 != v47->f0x10b_8) {
                    v50 = v50 | 0x8088;
                }
                v48 = v50 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v46;
        v1->f0x20_64 = v1->f0x20_64 | v48;
    }
    v59 = ((struct s_1432754e0_50 *)(*(ptr_u *)&g_14849b528));
    v60 = (struct s_1432754e0_51 *)v59->f0x8_64;
    v61 = v60->f0x38_16;
    v62 = v59->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v63 = v60->f0x3a_16;
    v64 = v62 & 0xf;
    v65 = lshr32(v61, v64);
    v66 = lshr32(v63, v64);
    sub_140056a20(v1, (v65 + 7 + (v65 == 0)) >> 3, (v66 + 7 + (v66 == 0)) >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) != 0), 0)) {
            v67 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v67 & 0xe000000) != 0x2000000) {
                sub_140037a50(v67, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b558));
    if (v68 != NULL) {
        v69 = (struct s_1432754e0_53 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v68->f0x16_16;
            *(uint32_u *)local_28 = v68->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v69, ((struct s_140037f30_1 *)(local_28)), 261);
            v68 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b558));
        }
    }
    v70 = *(uint16_u *)&g_14849b448;
    if (v70 != 0) {
        v71 = (uint64_t)v1 + ((uint64_t)((uint32_t)v70 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v71 != (uint64_t)v68) {
            *(ptr_u *)v71 = v68;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v70 & 3));
        }
    }
    v72 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v73 = v72->f0xc70_64 + (uint64_t)((*(uint32_u *)(v72->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v73 + 1056;
    v74 = ((struct s_140004430_0 *)(*(ptr_u *)(v72->f0xc60_64 + ((uint64_t)*(uint8_t *)(v73 + 1061) << 3))));
    v75 = (struct s_1432754e0_39 *)v1->f0x10_64;
    if (v75 != v74) {
        if (v74 == NULL || v75 == NULL) {
            v76 = 0x700002f0ff;
        } else {
            v77 = (void *)v75->f0xe8_64;
            if (v77 == NULL) {
                v78 = 4113;
            } else {
                v79 = (void *)v74->f0xe8_64;
                if (v79 == NULL) {
                    v78 = 4113;
                } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                    v78 = 4113;
                } else if (v74->f0x108_8 != v75->f0x108_8) {
                    v78 = 4113;
                } else {
                    v78 = 0;
                }
            }
            v80 = (void *)v75->f0xf0_64;
            if (v80 == NULL) {
                v78 = v78 | 0x2022;
            } else {
                v81 = (void *)v74->f0xf0_64;
                if (v81 == NULL) {
                    v78 = v78 | 0x2022;
                } else if (*(uint64_u *)v80 != *(uint64_u *)v81) {
                    v78 = v78 | 0x2022;
                } else if (v74->f0x109_8 != v75->f0x109_8) {
                    v78 = v78 | 0x2022;
                }
            }
            v82 = (void *)v75->f0xf8_64;
            if (v82 == NULL) {
                v78 = v78 | 0x4044;
            } else {
                v83 = (void *)v74->f0xf8_64;
                if (v83 == NULL) {
                    v78 = v78 | 0x4044;
                } else if (*(uint64_u *)v82 != *(uint64_u *)v83) {
                    v78 = v78 | 0x4044;
                } else if (v74->f0x10a_8 != v75->f0x10a_8) {
                    v78 = v78 | 0x4044;
                }
            }
            v84 = (void *)v75->f0x100_64;
            if (v84 == NULL) {
                v85 = v78 | 0x8088;
                v76 = v85 | 0x20000;
            } else {
                v86 = (void *)v74->f0x100_64;
                if (v86 == NULL) {
                    v78 = v78 | 0x8088;
                } else if (*(uint64_u *)v84 != *(uint64_u *)v86) {
                    v78 = v78 | 0x8088;
                } else if (v74->f0x10b_8 != v75->f0x10b_8) {
                    v78 = v78 | 0x8088;
                }
                v76 = v78 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v74;
        v1->f0x20_64 = v1->f0x20_64 | v76;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) != 0), 0)) {
            v87 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v87 & 0xe000000) != 0x2000000) {
                sub_140037a50(v87, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v88 = (struct s_1432754e0_55 *)sub_14525c1e0();
    if (v88 == NULL) {
        v89 = *(uint16_u *)&g_14849b34e;
        if (v89 == 0) goto L_b128;
        v90 = v89;
        v91 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    } else {
        v92 = (struct s_1432754e0_56 *)v88->f0x8_64;
        if ((uint16_t)(v92->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v88->f0x1c_16;
            *(uint32_u *)local_28 = v88->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v92, ((struct s_140037f30_1 *)(local_28)), 259);
            v92 = (struct s_1432754e0_56 *)v88->f0x8_64;
        }
        v93 = *(uint16_u *)&g_14849b34e;
        if (v93 == 0) goto L_b128;
        v90 = v93;
        v91 = v92->f0x28_64;
    }
    v94 = (uint32_t)v90 >> 2;
    v95 = (uint64_t)v1 + (v94 << 3) + 64;
    if (*(uint64_u *)v95 != v91) {
        *(uint64_u *)v95 = v91;
        v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
        sub_144d9dcb0(v1, v90, 0);
        *(uint16_u *)(((char *)((void *)v1)) + (v94 << 1) + 0x6200) = 0;
    }
L_b128:
    v96 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14849b550));
    if (v96 != NULL && (uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v1, 0, v96, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    v97 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14849b528));
    if (v97 != NULL) {
        v98 = (struct s_1432754e0_60 *)v97->f0x8_64;
        if ((uint16_t)(v98->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v97->f0x1c_16;
            *(uint32_u *)local_28 = v97->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v98, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v99 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1485626c0));
    if (v99 != NULL) {
        v100 = (struct s_1432754e0_62 *)v99->f0x8_64;
        if ((uint16_t)(v100->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v99->f0x16_16;
            *(uint32_u *)local_28 = v99->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v100, ((struct s_140037f30_1 *)(local_28)), 261);
            v99 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1485626c0));
        }
    }
    v101 = *(uint16_u *)&g_14849b3c2;
    if (v101 != 0) {
        v102 = (uint64_t)v1 + ((uint64_t)((uint32_t)v101 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v102 != (uint64_t)v99) {
            *(ptr_u *)v102 = v99;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v101 & 3));
        }
    }
    v103 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v104 = v103->f0xc70_64 + (uint64_t)((*(uint32_u *)(v103->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v104 + 1128;
    v105 = ((struct s_140004430_0 *)(*(ptr_u *)(v103->f0xc60_64 + ((uint64_t)*(uint8_t *)(v104 + 1133) << 3))));
    v106 = (struct s_1432754e0_39 *)v1->f0x10_64;
    if (v106 != v105) {
        if (v105 == NULL || v106 == NULL) {
            v107 = 0x700002f0ff;
        } else {
            v108 = (void *)v106->f0xe8_64;
            if (v108 == NULL) {
                v109 = 4113;
            } else {
                v110 = (void *)v105->f0xe8_64;
                if (v110 == NULL) {
                    v109 = 4113;
                } else if (*(uint64_u *)v108 != *(uint64_u *)v110) {
                    v109 = 4113;
                } else if (v105->f0x108_8 != v106->f0x108_8) {
                    v109 = 4113;
                } else {
                    v109 = 0;
                }
            }
            v111 = (void *)v106->f0xf0_64;
            if (v111 == NULL) {
                v109 = v109 | 0x2022;
            } else {
                v112 = (void *)v105->f0xf0_64;
                if (v112 == NULL) {
                    v109 = v109 | 0x2022;
                } else if (*(uint64_u *)v111 != *(uint64_u *)v112) {
                    v109 = v109 | 0x2022;
                } else if (v105->f0x109_8 != v106->f0x109_8) {
                    v109 = v109 | 0x2022;
                }
            }
            v113 = (void *)v106->f0xf8_64;
            if (v113 == NULL) {
                v109 = v109 | 0x4044;
            } else {
                v114 = (void *)v105->f0xf8_64;
                if (v114 == NULL) {
                    v109 = v109 | 0x4044;
                } else if (*(uint64_u *)v113 != *(uint64_u *)v114) {
                    v109 = v109 | 0x4044;
                } else if (v105->f0x10a_8 != v106->f0x10a_8) {
                    v109 = v109 | 0x4044;
                }
            }
            v115 = (void *)v106->f0x100_64;
            if (v115 == NULL) {
                v116 = v109 | 0x8088;
                v107 = v116 | 0x20000;
            } else {
                v117 = (void *)v105->f0x100_64;
                if (v117 == NULL) {
                    v109 = v109 | 0x8088;
                } else if (*(uint64_u *)v115 != *(uint64_u *)v117) {
                    v109 = v109 | 0x8088;
                } else if (v105->f0x10b_8 != v106->f0x10b_8) {
                    v109 = v109 | 0x8088;
                }
                v107 = v109 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v105;
        v1->f0x20_64 = v1->f0x20_64 | v107;
    }
    v118 = ((struct s_1432754e0_64 *)(*(ptr_u *)&g_149188c40));
    v119 = (struct s_1432754e0_65 *)v118->f0x8_64;
    v120 = v119->f0x38_16;
    v121 = v118->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v122 = v119->f0x3a_16;
    v123 = v121 & 0xf;
    v124 = lshr32(v120, v123);
    v125 = lshr32(v122, v123);
    sub_140056a20(v1, (v124 + 7 + (v124 == 0)) >> 3, (v125 + 7 + (v125 == 0)) >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v1) == 0), 1)) {
        return;
    }
    v126 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v126 & 0xe000000) != 0x2000000) {
        sub_140037a50(v126, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}

void sub_143276190(void)
{
    struct s_143276190_35 *v1;
    struct s_143276190_36 *v2;
    struct s_143276190_38 *v3;
    struct s_143276190_40 *v4;
    void *v5, *v8, *v17, *v26;
    uint64_t v6, v9, v15, v18, v27;
    struct s_143276190_41 *v7;
    struct s_143276190_42 *v10;
    struct s_143276190_43 *v11;
    uint8_t v12, v21, v30;
    uint32_t v13, v14, v22, v23, v24, v31, v32, v33;
    struct s_143276190_46 *v16;
    struct s_143276190_47 *v19;
    struct s_143276190_48 *v20;
    struct s_143276190_49 *v25;
    struct s_143276190_50 *v28;
    struct s_143276190_51 *v29;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_143276190_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 11);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849ad00);
    if (*(uint8_t *)&g_14849bb78 == 1) {
        VCALL(v1, 89)(v1, *(uint64_u *)(g_14849b760 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
        VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b7a8);
        VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b7b8);
        v2 = (struct s_143276190_36 *)sub_1452b8c10();
        VCALL(v1, 83)(v1, *(uint64_u *)(v2->f0x8_64 + 40));
        v3 = (struct s_143276190_38 *)sub_145267130();
        VCALL(v1, 83)(v1, *(uint64_u *)(v3->f0x8_64 + 40));
    }
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b938, 5);
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b948, 5);
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b7e0, 5);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b8d0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b8e0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b8f0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b900);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b910);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b920);
    VCALL(v1, 9)(v1, 0);
    if (*(uint8_t *)&g_14849bb78 == 1) {
        sub_143275060(v1);
    }
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b44a, *(uint64_u *)&g_14849b938);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b44c, *(uint64_u *)&g_14849b948);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b44e, *(uint64_u *)&g_14849b7e0);
    v4 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v5 = (void *)v4->f0xc68_64;
    v6 = *(uint8_t *)(v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1301);
    VCALL(v1, 12)(v1, *(uint64_u *)(v4->f0xc60_64 + (v6 << 3)), v5);
    VCALL(v1, 44)(v1, 1, 1, 1);
    VCALL(v1, 9)(v1, 1);
    if (*(uint8_t *)&g_14849bb78 == 1) {
        VCALL(v1, 81)(v1, *(uint64_u *)(g_14849b760 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
        VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b7a8);
        VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b7b8);
    }
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b8b0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b8c0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b838);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b7c8);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b7e0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b7f0);
    VCALL(v1, 9)(v1, 0);
    sub_1432751e0(v1);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e4, *(uint64_u *)&g_14849b8f0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e6, *(uint64_u *)&g_14849b900);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e8, *(uint64_u *)&g_14849b910);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3ea, *(uint64_u *)&g_14849b920);
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v8 = (void *)v7->f0xc68_64;
    v9 = *(uint8_t *)(v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 149);
    VCALL(v1, 12)(v1, *(uint64_u *)(v7->f0xc60_64 + (v9 << 3)), v8);
    v10 = ((struct s_143276190_42 *)(*(ptr_u *)&g_14849b8f8));
    v11 = (struct s_143276190_43 *)v10->f0x8_64;
    v12 = (v10->f0x12_8 >> 1) & 0xf;
    v13 = lshr32((uint32_t)v11->f0x38_16, v12);
    v14 = lshr32((uint32_t)v11->f0x3a_16, v12);
    VCALL(v1, 44)(v1, (v13 + 7 + (v13 == 0)) >> 3, (v14 + 7 + (v14 == 0)) >> 3, 1);
    VCALL(v1, 9)(v1, 1);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b8b8);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b8c8);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b838);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b7c8);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849ad00);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b8f0);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b900);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b910);
    VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b920);
    v15 = ((uint64_t)(sub_145425700()));
    VCALL(v1, 53)(v1, v15, 3);
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b938, 5);
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b958, 5);
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b948, 5);
    VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b978, 5);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b690);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b680);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b372, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8c8 + 8) + 40));
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43a, *(uint64_u *)&g_14849b8d0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e4, *(uint64_u *)&g_14849b8f0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e6, *(uint64_u *)&g_14849b900);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e8, *(uint64_u *)&g_14849b910);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3ea, *(uint64_u *)&g_14849b920);
    v16 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v17 = (void *)v16->f0xc68_64;
    v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 173);
    VCALL(v1, 12)(v1, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17);
    v19 = ((struct s_143276190_47 *)(*(ptr_u *)&g_14849b8d8));
    v20 = (struct s_143276190_48 *)v19->f0x8_64;
    v21 = (v19->f0x12_8 >> 1) & 0xf;
    v22 = lshr32((uint32_t)v20->f0x38_16, v21);
    v23 = lshr32((uint32_t)v20->f0x3a_16, v21);
    v24 = lshr32(v20->f0x3e_8 != 3 ? 1 : (uint32_t)v20->f0x3c_16, v21);
    VCALL(v1, 44)(v1, (v22 + 1 + (v22 == 0)) >> 1, (v23 + 1 + (v23 == 0)) >> 1, (v24 + 7 + (v24 == 0)) >> 5);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b8d0);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b8f0);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b900);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b910);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b920);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43a, *(uint64_u *)&g_14849b8e0);
    v25 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v26 = (void *)v25->f0xc68_64;
    v27 = *(uint8_t *)(v25->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 197);
    VCALL(v1, 12)(v1, *(uint64_u *)(v25->f0xc60_64 + (v27 << 3)), v26);
    v28 = ((struct s_143276190_50 *)(*(ptr_u *)&g_14849b8e8));
    v29 = (struct s_143276190_51 *)v28->f0x8_64;
    v30 = (v28->f0x12_8 >> 1) & 0xf;
    v31 = lshr32((uint32_t)v29->f0x38_16, v30);
    v32 = lshr32((uint32_t)v29->f0x3a_16, v30);
    v33 = lshr32(v29->f0x3e_8 != 3 ? 1 : (uint32_t)v29->f0x3c_16, v30);
    VCALL(v1, 44)(v1, (v31 + 1 + (v31 == 0)) >> 1, (v32 + 1 + (v32 == 0)) >> 1, (v33 + 15 + (v33 == 0)) >> 4);
    sub_143274dc0(v1);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b8e0);
    sub_14093d730(v1);
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64))); return;
}

void sub_1432769c0(void)
{
    struct s_1432769c0_35 *v1;
    uint64_t v2, v3;
    uint8_t local_2c[6];
    uint8_t local_26[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1432769c0_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    sub_14249d140(1, v1, 0x408e4129);
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 11);
    *(uint32_u *)local_26 = 0xffffffff;
    *(uint16_u *)&local_26[4] = 0xffff;
    v2 = ((uint64_t)(sub_140205b40()));
    VCALL(v1, 85)(v1, v2, local_26);
    *(uint32_u *)local_2c = 0xffffffff;
    *(uint16_u *)&local_2c[4] = 0xffff;
    v3 = ((uint64_t)(sub_1402059c0()));
    VCALL(v1, 85)(v1, v3, local_2c);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b7f8);
    VCALL(v1, 81)(v1, *(uint64_u *)&g_14849b808);
    sub_143276ac0(v1, __noarg, __noarg);
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    sub_14249d1b0(v1, 0x408e4129);
    return;
}

void sub_143276ac0(struct s_143276ac0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v12, v18;
    struct s_143276ac0_50 *v2;
    void *v3, *v11;
    struct s_143276ac0_51 *v5;
    struct s_143276ac0_52 *v6;
    uint8_t v7, v15;
    uint32_t v8, v9, v16, v17;
    struct s_143276ac0_55 *v10;
    struct s_143276ac0_56 *v13;
    struct s_143276ac0_57 *v14;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    VCALL(a1, 53)(a1, *(uint64_u *)(g_14849b770 + ((1 - *(uint32_u *)&g_14849bb90) << 3)), 3);
    VCALL(a1, 83)(a1, *(uint64_u *)(g_14849b6e0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b700 + ((1 - *(uint32_u *)&g_14849bb90) << 3)) + 8) + 40));
    VCALL(a1, 83)(a1, *(uint64_u *)(g_14849b730 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b750 + ((1 - *(uint32_u *)&g_14849bb90) << 3)) + 8) + 40));
    VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8b8 + 8) + 40));
    VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b820);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b830);
    *(uint32_u *)local_16 = 0xffffffff;
    *(uint16_u *)&local_16[4] = 0xffff;
    v1 = ((uint64_t)(sub_14093da20()));
    VCALL(a1, 85)(a1, v1, local_16);
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b6f0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b780);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b790);
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b710 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b740 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b800 + 8) + 40));
    VCALL(a1, 83)(a1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b810 + 8) + 40));
    VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b860);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_14849b848);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_14849b7d8, 6);
    VCALL(a1, 64)(a1, *(uint64_u *)&g_14849b7e8, 3);
    if ((uint32_t)sub_1435c9270() != 0) {
        sub_14249d140(3, a1, 0xa09a853b);
        VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b4f8);
        VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b670);
        VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b508);
        VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b518);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_14849b4d0, 5);
        VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b450, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b4f8 + 8) + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b452, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b670 + 8) + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b454, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b508 + 8) + 40));
        VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b456, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b518 + 8) + 40));
        VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b43a, *(uint64_u *)&g_14849b4d0);
        v2 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
        v3 = (void *)v2->f0xc68_64;
        v4 = *(uint8_t *)(v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1421);
        VCALL(a1, 12)(a1, *(uint64_u *)(v2->f0xc60_64 + (v4 << 3)), v3, 2319);
        v5 = ((struct s_143276ac0_51 *)(*(ptr_u *)(g_14849b4a0 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3))));
        v6 = (struct s_143276ac0_52 *)v5->f0x8_64;
        v7 = (v5->f0x12_8 >> 1) & 0xf;
        v8 = lshr32((uint32_t)v6->f0x3a_16, v7);
        v9 = lshr32((uint32_t)v6->f0x38_16, v7);
        VCALL(a1, 44)(a1, (v9 + 7 + (v9 == 0)) >> 3, (v8 + 7 + (v8 == 0)) >> 3, 1);
        sub_14249d1b0(a1, 0xa09a853b);
    }
    sub_14249d140(2, a1, 0xdd828bae);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849b848);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b36e, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b860 + 8) + 40));
    v10 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v11 = (void *)v10->f0xc68_64;
    v12 = *(uint8_t *)(v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1493);
    VCALL(a1, 12)(a1, *(uint64_u *)(v10->f0xc60_64 + (v12 << 3)), v11, 2319);
    v13 = ((struct s_143276ac0_56 *)(*(ptr_u *)&g_14849b850));
    v14 = (struct s_143276ac0_57 *)v13->f0x8_64;
    v15 = (v13->f0x12_8 >> 1) & 0xf;
    v16 = lshr32((uint32_t)v14->f0x3a_16, v15);
    v17 = lshr32((uint32_t)v14->f0x38_16, v15);
    VCALL(a1, 44)(a1, (v17 + 7 + (v17 == 0)) >> 3, (v16 + 7 + (v16 == 0)) >> 3, 1);
    sub_14249d1b0(a1, 0xdd828bae);
    VCALL(a1, 81)(a1, *(uint64_u *)&g_14849b848);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_14849b4d8);
    v18 = *(uint32_u *)&g_14849bb84;
    *(uint32_u *)local_1c = 0xffffffff;
    *(uint16_u *)&local_1c[4] = 0xffff;
    VCALL(a1, 87)(a1, *(uint64_u *)(*(uint64_u *)(g_14849b4a0 + (v18 << 3)) + 8), local_1c);
    return;
}

void sub_143277050(void)
{
    struct s_143277050_35 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_143277050_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    sub_14249d140(1, v1, 0x408e4129);
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 11);
    sub_143277110(v1);
    if (*(float_u *)&g_14849ad48 > 0.0f) {
        sub_1432777a0(v1);
    }
    *(uint32_u *)(g_148421240 + (uint64_t)(uint32_t)sub_14533ad50() * 0x368e0) = 0;
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    sub_14249d1b0(v1, 0x408e4129); return;
}

void sub_143277110(struct s_143277110_0 *a1)
{
    struct s_143277110_52 *v1;
    struct s_143277110_56 *v2;
    void *v3, *v6, *v14;
    uint64_t v4, v7, v8, v9, v15;
    struct s_143277110_57 *v5;
    struct s_143277110_59 *v10;
    struct s_143277110_60 *v11;
    struct s_143277110_61 *v12;
    struct s_143277110_66 *v13;

    VCALL(a1, 9)(a1, 0);
    sub_14249d140(3, a1, 0x3a58d66e);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35a, *(uint64_u *)(g_14849b6e0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b700 + ((1 - *(uint32_u *)&g_14849bb90) << 3)) + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b370, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8b8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b36c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b850 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b472, *(uint64_u *)(g_14849b730 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b474, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b750 + ((1 - *(uint32_u *)&g_14849bb90) << 3)) + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b476, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b820 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b478, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b830 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b46a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b7b0 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b470, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b840 + 8) + 40));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c8, *(uint64_u *)(g_14849b710 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3e0, *(uint64_u *)(g_14849b710 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3ca, *(uint64_u *)(g_14849b740 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3de, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c6, *(uint64_u *)(g_14849b6f0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3ce, *(uint64_u *)&g_14849b780);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3e2, *(uint64_u *)&g_14849b780);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3d0, *(uint64_u *)&g_14849b790);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35e, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b800 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b360, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b810 + 8) + 40));
    v1 = (struct s_143277110_52 *)sub_14093da20();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b34e, v1->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b352, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b770 + ((1 - *(uint32_u *)&g_14849bb90) << 3)) + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b388, *(uint64_u *)(*(uint64_u *)&g_14849b7e8 + 40));
    v2 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v3 = (void *)v2->f0xc68_64;
    v4 = *(uint8_t *)(v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 677);
    VCALL(a1, 12)(a1, *(uint64_u *)(v2->f0xc60_64 + (v4 << 3)), v3);
    VCALL(a1, 45)(a1, *(uint64_u *)&g_14849b7d8, 0);
    v5 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v6 = (void *)v5->f0xc68_64;
    v7 = *(uint8_t *)(v5->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 701);
    VCALL(a1, 12)(a1, *(uint64_u *)(v5->f0xc60_64 + (v7 << 3)), v6);
    VCALL(a1, 45)(a1, *(uint64_u *)&g_14849b7d8, 32);
    sub_14249d1b0(a1, 0x3a58d66e);
    v8 = (uint64_t)*(uint32_u *)&g_14849bb84 << 3;
    v9 = *(uint64_u *)(g_14849b490 + v8);
    v10 = ((struct s_14020afa0_33 *)(*(ptr_u *)(*(uint64_u *)(g_14849b4a0 + v8) + 8)));
    v11 = (struct s_143277110_60 *)sub_14200c780();
    v12 = (struct s_143277110_61 *)sub_14200c7d0();
    sub_14249d140(2, a1, 0x1e089942);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b458, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b4d8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b45a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b4e8 + 8) + 40));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b45c, v11->f0x28_64);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b45e, v12->f0x28_64);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b43a, v9);
    v13 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v14 = (void *)v13->f0xc68_64;
    v15 = *(uint8_t *)(v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1469);
    VCALL(a1, 12)(a1, *(uint64_u *)(v13->f0xc60_64 + (v15 << 3)), v14);
    VCALL(a1, 44)(a1, ((uint32_t)v10->f0x38_16 + 3) >> 2, ((uint32_t)v10->f0x3a_16 + 3) >> 2, v10->f0x3e_8 != 3 ? 1 : ((uint32_t)v10->f0x3c_16 + 3) >> 2);
    sub_14249d1b0(a1, 0x1e089942);
    VCALL(a1, 9)(a1, 0x1e089901);
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b6f0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b710 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b740 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b490 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b4b0 + ((uint64_t)*(uint32_u *)&g_14849bb84 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)&g_14849b780);
    VCALL(a1, 81)(a1, *(uint64_u *)&g_14849b790); return;
}

void sub_1432777a0(void *a1)
{
    struct s_1432777a0_32 *v1;
    struct s_1432777a0_34 *v2;
    struct s_1432777a0_35 *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    struct s_1432777a0_38 *v9;
    void *v10, *v13;
    uint64_t v11, v14;
    struct s_1432777a0_41 *v12;

    VCALL(a1, 19)(a1, *(uint16_u *)&g_14849b3fe, &g_148492dd0);
    v1 = (struct s_1432777a0_32 *)sub_145098370();
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b34e, *(uint64_u *)(v1->f0x8_64 + 40));
    v2 = ((struct s_1432777a0_34 *)(*(ptr_u *)g_14849b6d0));
    v3 = (struct s_1432777a0_35 *)v2->f0x8_64;
    v4 = (v2->f0x12_8 >> 1) & 0xf;
    v5 = lshr32((uint32_t)v3->f0x38_16, v4);
    v6 = lshr32((uint32_t)v3->f0x3a_16, v4);
    v7 = (v5 + 7 + (v5 == 0)) >> 3;
    v8 = (v6 + 7 + (v6 == 0)) >> 3;
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b6c0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)(g_14849b6c0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b6f0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c6, *(uint64_u *)(g_14849b6f0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35a, *(uint64_u *)(g_14849b6e0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b700 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)) + 8) + 40));
    v9 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v10 = (void *)v9->f0xc68_64;
    v11 = *(uint8_t *)(v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 965);
    VCALL(a1, 12)(a1, *(uint64_u *)(v9->f0xc60_64 + (v11 << 3)), v10, 2319);
    VCALL(a1, 44)(a1, v7, v8, 1);
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 89)(a1, *(uint64_u *)(g_14849b6f0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3c6, *(uint64_u *)(g_14849b6f0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 84)(a1, *(uint64_u *)(g_14849b6d0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35a, *(uint64_u *)(g_14849b6e0 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 84)(a1, *(uint64_u *)(g_14849b700 + ((1 - *(uint32_u *)&g_14849bb90) << 3)));
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b35c, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849b700 + ((1 - *(uint32_u *)&g_14849bb90) << 3)) + 8) + 40));
    v12 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v13 = (void *)v12->f0xc68_64;
    v14 = *(uint8_t *)(v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 989);
    VCALL(a1, 12)(a1, *(uint64_u *)(v12->f0xc60_64 + (v14 << 3)), v13, 2319);
    VCALL(a1, 44)(a1, v7, v8, 1);
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b6c0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3)));
    VCALL(a1, 81)(a1, *(uint64_u *)(g_14849b6f0 + ((uint64_t)*(uint32_u *)&g_14849bb90 << 3))); return;
}

void sub_143277b10(void *a1)
{
    struct s_143277b10_35 *v1;
    int32_t v2, v11;
    uint32_t v3, v4, v5, v12, v13, v14, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v43;
    uint64_t v6, v9, v15, v18, v21, v44;
    struct s_143277b10_36 *v7;
    void *v8, *v17, *v20;
    struct s_143277b10_37 *v10;
    struct s_143277b10_38 *v16;
    struct s_1453f1950_0 *v19;
    struct s_1453f1950_0 *v22;
    struct s_143277b10_44 *v23;
    struct s_143277b10_45 *v24;
    struct s_143277b10_46 *v25;
    struct s_143277b10_47 *v27;
    struct s_143277b10_49 *v41;
    struct s_143277b10_51 *v42;
    uint8_t local_78[61];

    VCALL(a1, 26)(a1, *(uint16_u *)&g_14849b386, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14849acd0 + ((1 - *(uint32_u *)&g_14849bb7c) << 3)) + 8) + 40));
    v1 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14849acf0));
    v2 = v1->f0x50_32;
    if (__builtin_expect(!!(v2 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v2) & 0x7ffffff0) != 0), 0)) {
        v3 = (uint32_t)sub_144f244b0((uint8_t)v1->f0x54_32, (uint32_t)(v2 + 1) & 0xf);
        v4 = atomic_cas32((uint64_t)&v1->f0x50_32, (uint32_t)v2, v3);
        v5 = v3;
    } else {
        v5 = v2;
    }
    v6 = sub_144f244b0((uint8_t)v1->f0x54_32, v5 & 0xf);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3f4, *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v6 << 3) + 88));
    v7 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v8 = (void *)v7->f0xc68_64;
    v9 = *(uint8_t *)(v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v8)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 317);
    VCALL(a1, 12)(a1, *(uint64_u *)(v7->f0xc60_64 + (v9 << 3)), v8);
    VCALL(a1, 44)(a1, 1, 1, 1);
    v10 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14849acf8));
    v11 = v10->f0x50_32;
    if (__builtin_expect(!!(v11 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v11) & 0x7ffffff0) != 0), 0)) {
        v12 = (uint32_t)sub_144f244b0((uint8_t)v10->f0x54_32, (uint32_t)(v11 + 1) & 0xf);
        v13 = atomic_cas32((uint64_t)&v10->f0x50_32, (uint32_t)v11, v12);
        v14 = v12;
    } else {
        v14 = v11;
    }
    v15 = sub_144f244b0((uint8_t)v10->f0x54_32, v14 & 0xf);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3f6, *(uint64_u *)(((char *)((void *)v10)) + ((uint64_t)(uint32_t)v15 << 3) + 88));
    v16 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v17 = (void *)v16->f0xc68_64;
    v18 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 341);
    VCALL(a1, 12)(a1, *(uint64_u *)(v16->f0xc60_64 + (v18 << 3)), v17);
    VCALL(a1, 44)(a1, 4, 4, 1);
    v19 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_14849acf0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    v21 = *(uint64_u *)v20 + 4776;
    sub_1453f1950(v19, ((struct s_140004430_0 *)(*(uint64_u *)v21)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_14849acf8));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v22 = ((struct s_142373cc0_39 *)(*(ptr_u *)&g_14849acf8));
    }
    sub_1453f1950(v22, ((struct s_140004430_0 *)(*(uint64_u *)v21)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = ((struct s_143277b10_44 *)(*(ptr_u *)&g_14849acf0));
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint8_t *)&local_78[60] = 1;
        if (v24->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v23 = ((struct s_143277b10_44 *)(*(ptr_u *)&g_14849acf0));
        *(uint128_u *)&local_78[12] = 0;
        *(uint128_t *)local_78 = 0;
        *(uint128_t *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint8_t *)&local_78[60] = 1;
    }
    if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v23)), ((struct s_140b96f50_2 *)(local_78))) != 0) {
        v25 = (struct s_143277b10_46 *)v23->f0x0_64;
        v26 = ((uint32_t)v25->f0xc_16 & 0xfff) * v25->f0x8_32;
        *(uint32_u *)&local_78[12] = v26;
        *(uint32_u *)&local_78[8] = v26;
        v27 = ((struct s_143277b10_47 *)(*(ptr_u *)local_78));
        v28 = v27->f0x0_32;
        *(uint32_u *)(g_14848e000 + (uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_14533ad50)((uint8_t)v26)   * 52) = v28;
        v29 = v27->f0x4_32;
        *(uint32_u *)(g_14848e004 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v29;
        v30 = v27->f0x8_32;
        *(uint32_u *)(g_14848e008 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v30;
        v31 = v27->f0xc_32;
        *(uint32_u *)(g_14848e00c + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v31;
        v32 = v27->f0x10_32;
        *(uint32_u *)(g_14848e010 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v32;
        v33 = v27->f0x14_32;
        *(uint32_u *)(g_14848e014 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v33;
        v34 = v27->f0x18_32;
        *(uint32_u *)(g_14848e018 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v34;
        v35 = v27->f0x1c_32;
        *(uint32_u *)(g_14848e01c + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v35;
        v36 = v27->f0x20_32;
        *(uint32_u *)(g_14848e020 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v36;
        v37 = v27->f0x24_32;
        *(uint32_u *)(g_14848e024 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v37;
        v38 = v27->f0x28_32;
        *(uint32_u *)(g_14848e028 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v38;
        v39 = v27->f0x30_32;
        *(uint32_u *)(g_14848e02c + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v39;
        v40 = v27->f0x34_32;
        *(uint32_u *)(g_14848e030 + (uint64_t)(uint32_t)sub_14533ad50() * 52) = v40;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_78)));
    }
    v41 = ((struct s_143277b10_49 *)(*(ptr_u *)&g_14849acf8));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_14524dab0(((struct s_1401348f0_32 *)(v41)), ((struct s_140b96f50_2 *)(local_78))) != 0) {
        v42 = (struct s_143277b10_51 *)v41->f0x0_64;
        v43 = ((uint32_t)v42->f0xc_16 & 0xfff) * v42->f0x8_32;
        *(uint32_u *)&local_78[12] = v43;
        *(uint32_u *)&local_78[8] = v43;
        v44 = ((int32_t (*)(FD_ANYARGS))sub_14533ad50)((uint8_t)v43);
        memcpy(g_14848e070 + ((uint32_t)v44 << 13), ((void *)(*(uint64_u *)local_78)), 8192);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(((struct s_140b96f50_2 *)(local_78)));
    }
    return;
}

void sub_143278060(void)
{
    struct s_143278060_35 *v1;
    struct s_14355add0_0 *v2;
    uint64_t v3, v7, v8, v9, v13, v17, v18, v20, v21, v22, v27, v29, v34, v36, v38, v41, v43, v50, v54;
    struct s_143278060_38 *v4;
    struct s_143278060_39 *v5;
    uint16_t v6, v16, v19, v25, v26, v28, v32, v33, v35;
    int32_t v10;
    uint32_t v11, v12, v53, v55, v58;
    struct s_143278060_43 *v14;
    struct s_143278060_44 *v15;
    struct s_143278060_45 *v23;
    struct s_143278060_46 *v24;
    struct s_143278060_47 *v30;
    struct s_143278060_48 *v31;
    struct s_143278060_49 *v37;
    struct s_143278060_50 *v39, *v40;
    void *v42, *v44, *v45, *v46, *v47, *v48, *v49, *v51, *v57;
    struct s_143278060_52 *v52;
    uint8_t v56;
    uint8_t local_50[14];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_14355add0_0 *)sub_144e6b090(v1);
    sub_14355add0(v2, ((struct s_14002eb40_36 *)(*(uint64_u *)&g_148fcfa38)), ((struct s_14002eb40_36 *)(*(uint64_u *)&g_148fcfa40)), ((struct s_14002eb40_36 *)(*(uint64_u *)&g_148fcfa30)), 0);
    sub_1452d22e0(v1, 11);
    v3 = (uint32_t)sub_14533ad50();
    v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfaa0 + 8) + 40)));
    if (v4 != NULL) {
        v5 = (struct s_143278060_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v4->f0x16_16;
            *(uint32_u *)local_50 = v4->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v5, ((struct s_140037f30_1 *)(local_50)), 259);
            v4 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148fcfaa0 + 8) + 40)));
        }
    }
    v6 = *(uint16_u *)&g_14849b3ba;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = (uint64_t)v1 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != (uint64_t)v4) {
            *(ptr_u *)v8 = v4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v1, v6, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = v3 * 0x368e0 + (uint64_t)g_148420e31;
    v10 = *(uint8_t *)v9 != 0 ? 1 : (uint32_t)(((uint64_t)*(uint32_u *)&g_146add7e0 << 1) + 1);
    if (v10 < 1) {
        sub_144fa7ab0(v1); return;
    }
    v11 = 0;
    v12 = *(uint32_u *)&g_14849bb7c;
    do {
        if (v11 != 0 || *(uint8_t *)v9 != 0) {
            v13 = (uint64_t)(1 - v12) << 3;
            v14 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_14849b9b0 + v13)));
            v15 = (struct s_143278060_44 *)v14->f0x8_64;
            if ((v15->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b21;
                v1->f0x121a4_8 = 1;
                *(uint32_u *)local_50 = 0xffffffff;
                *(uint16_u *)&local_50[4] = 0xffff;
            } else {
                if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b21;
                *(uint16_u *)&local_50[4] = v14->f0x16_16;
                *(uint32_u *)local_50 = v14->f0x12_32;
                v1->f0x121a4_8 = 1;
            }
            sub_144dbce00(v1, 0, v15, ((struct s_140037f30_1 *)(local_50)), 259);
        L_b21:
            v16 = *(uint16_u *)&g_14849b3b8;
            if (v16 == 0) goto L_b25;
            v17 = v16;
            v18 = *(uint64_u *)(g_14849b9d0 + v13);
        } else {
            v19 = *(uint16_u *)&g_14849b3b8;
            if (v19 == 0) goto L_b25;
            v17 = v19;
            v18 = *(uint64_u *)(*(uint64_u *)&g_148fcfc38 + 40);
        }
        v20 = (uint32_t)v17 >> 2;
        v21 = (uint64_t)v1 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v18) {
            *(uint64_u *)v21 = v18;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v20 << 1) + 0x6200) = 0;
        }
    L_b25:
        v22 = ((uint64_t)v12 << 3) + (uint64_t)g_14849b9b0;
        v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)v22));
        *(uint32_u *)&local_50[8] = v23->f0x12_32;
        *(uint16_u *)&local_50[12] = v23->f0x16_16;
        v24 = (struct s_143278060_46 *)v23->f0x8_64;
        if (v24 != NULL && (uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v25 = *(uint16_u *)&local_50[12];
            *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
            *(uint16_u *)&local_50[4] = v25;
            sub_144dbce00(v1, 1, v24, ((struct s_140037f30_1 *)(local_50)), 261);
            v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)v22));
        }
        v26 = *(uint16_u *)&g_14849b43c;
        if (v26 != 0) {
            v27 = (uint64_t)v1 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v27 != (uint64_t)v23) {
                *(ptr_u *)v27 = v23;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
            }
        }
        v28 = *(uint16_u *)&g_14849b440;
        if (v28 != 0) {
            v29 = (uint64_t)v1 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v29 != (uint64_t)v23) {
                *(ptr_u *)v29 = v23;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
            }
        }
        v30 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b9e0));
        *(uint32_u *)&local_50[8] = v30->f0x12_32;
        *(uint16_u *)&local_50[12] = v30->f0x16_16;
        v31 = (struct s_143278060_48 *)v30->f0x8_64;
        if (v31 != NULL && (uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1->f0x121a4_8 = 1;
            v32 = *(uint16_u *)&local_50[12];
            *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
            *(uint16_u *)&local_50[4] = v32;
            sub_144dbce00(v1, 1, v31, ((struct s_140037f30_1 *)(local_50)), 261);
            v30 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b9e0));
        }
        v33 = *(uint16_u *)&g_14849b43e;
        if (v33 != 0) {
            v34 = (uint64_t)v1 + ((uint64_t)((uint32_t)v33 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v34 != (uint64_t)v30) {
                *(ptr_u *)v34 = v30;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v33 & 3));
            }
        }
        v35 = *(uint16_u *)&g_14849b442;
        if (v35 != 0) {
            v36 = (uint64_t)v1 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v36 != (uint64_t)v30) {
                *(ptr_u *)v36 = v30;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
            }
        }
        v37 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
        v38 = v37->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v37->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) - *(uint8_t *)v9 + 12) * 24;
        v1->f0x12298_64 = v38;
        v39 = ((struct s_140004430_0 *)(*(ptr_u *)(v37->f0xc60_64 + ((uint64_t)*(uint8_t *)(v38 + 5) << 3))));
        v40 = (struct s_143278060_50 *)v1->f0x10_64;
        if (v40 != v39) {
            if (v39 == NULL || v40 == NULL) {
                v41 = 0x700002f0ff;
            } else {
                v42 = (void *)v40->f0xe8_64;
                if (v42 == NULL) {
                    v43 = 4113;
                } else {
                    v44 = (void *)v39->f0xe8_64;
                    if (v44 == NULL) {
                        v43 = 4113;
                    } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                        v43 = 4113;
                    } else if (v39->f0x108_8 != v40->f0x108_8) {
                        v43 = 4113;
                    } else {
                        v43 = 0;
                    }
                }
                v45 = (void *)v40->f0xf0_64;
                if (v45 == NULL) {
                    v43 = v43 | 0x2022;
                } else {
                    v46 = (void *)v39->f0xf0_64;
                    if (v46 == NULL) {
                        v43 = v43 | 0x2022;
                    } else if (*(uint64_u *)v45 != *(uint64_u *)v46) {
                        v43 = v43 | 0x2022;
                    } else if (v39->f0x109_8 != v40->f0x109_8) {
                        v43 = v43 | 0x2022;
                    }
                }
                v47 = (void *)v40->f0xf8_64;
                if (v47 == NULL) {
                    v43 = v43 | 0x4044;
                } else {
                    v48 = (void *)v39->f0xf8_64;
                    if (v48 == NULL) {
                        v43 = v43 | 0x4044;
                    } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                        v43 = v43 | 0x4044;
                    } else if (v39->f0x10a_8 != v40->f0x10a_8) {
                        v43 = v43 | 0x4044;
                    }
                }
                v49 = (void *)v40->f0x100_64;
                if (v49 == NULL) {
                    v50 = v43 | 0x8088;
                    v41 = v50 | 0x20000;
                } else {
                    v51 = (void *)v39->f0x100_64;
                    if (v51 == NULL) {
                        v43 = v43 | 0x8088;
                    } else if (*(uint64_u *)v49 != *(uint64_u *)v51) {
                        v43 = v43 | 0x8088;
                    } else if (v39->f0x10b_8 != v40->f0x10b_8) {
                        v43 = v43 | 0x8088;
                    }
                    v41 = v43 | 0x20000;
                }
            }
            v1->f0x10_64 = (uint64_t)v39;
            v1->f0x20_64 = v1->f0x20_64 | v41;
        }
        v52 = ((struct s_14020afa0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14849b9c0 + 8)));
        v53 = ((uint32_t)v52->f0x38_16 + 3) >> 2;
        v54 = ((uint32_t)v52->f0x3a_16 + 3) >> 2;
        v56 = v52->f0x3e_8;
        v55 = ((uint32_t)v52->f0x3c_16 + 3) >> 2;
        v1->f0x121a4_8 = 1;
        sub_140056a20(v1, v53, v54, v56 != 3 ? 1 : v55);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) goto continue_b71;
        if ((uint8_t)sub_144e88f60(v1) == 0) goto continue_b71;
        v57 = (void *)v1->f0x12198_64;
        while ((*(uint32_u *)v57 & 0xe000000) != 0x2000000) {
            sub_140037a50(v57, 0, 1);
        }
        sub_140056cb0(v1, __noarg, __noarg);
    continue_b71:
        v58 = v11 + 1;
        v11 = v58;
        v12 = 1 - v12;
    } while (v11 != (uint32_t)v10);
    sub_144fa7ab0(v1); return;
}

void sub_143278690(void)
{
    struct s_143278690_35 *v1;
    struct s_143278690_36 *v2;
    struct s_143278690_37 *v3;
    uint64_t v4, v8, v9, v14, v15, v19, v20;
    struct s_143278690_44 *v5;
    struct s_143278690_45 *v6;
    void *v7, *v12, *v18, *v23;
    uint32_t v10, v21;
    struct s_143278690_49 *v11;
    uint8_t v13, v24;
    struct s_143278690_51 *v16;
    struct s_143278690_54 *v17;
    struct s_143278690_61 *v22;
    uint8_t local_50[6];
    uint8_t local_4a[6];
    uint8_t local_44[6];
    uint8_t local_3e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_143278690_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    sub_14249d140(1, v1, 0xdc51ca51);
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 11);
    VCALL(v1, 9)(v1, 0);
    v2 = (struct s_143278690_36 *)sub_14093da20();
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b34e, v2->f0x28_64);
    v3 = (struct s_143278690_37 *)sub_14525c1b0();
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b350, v3->f0x28_64);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b482, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b7d0 + 8) + 40));
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b462, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41ed8 + 8) + 40));
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3c4, *(uint64_u *)&g_14849b7f8);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3c6, *(uint64_u *)&g_14849b808);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b370, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b8b8 + 8) + 40));
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43a, *(uint64_u *)&g_14849b4d0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43c, *(uint64_u *)&g_14849b4e0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3c8, *(uint64_u *)&g_14849b848);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3ca, *(uint64_u *)&g_14849b818);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3cc, *(uint64_u *)&g_14849b828);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3d0, *(uint64_u *)&g_14849b868);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3d2, *(uint64_u *)&g_14849b7c8);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3d4, *(uint64_u *)&g_14849b858);
    sub_145338c90();
    v4 = ((uint64_t)(sub_14200c780()));
    v5 = (struct s_143278690_44 *)sub_14200c7d0();
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b44c, *(uint64_u *)&g_14849b948);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b444, *(uint64_u *)&g_14849b978);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b446, *(uint64_u *)&g_14849b988);
    v6 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v7 = (void *)v6->f0xc68_64;
    v8 = *(uint8_t *)(v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1349);
    VCALL(v1, 12)(v1, *(uint64_u *)(v6->f0xc60_64 + (v8 << 3)), v7);
    VCALL(v1, 44)(v1, 32, 1, 1);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b388, *(uint64_u *)(*(uint64_u *)&g_14849b950 + 40));
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b470, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b840 + 8) + 40));
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43a, *(uint64_u *)&g_14849b4d0);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43c, *(uint64_u *)&g_14849b4e0);
    v9 = 31;
    v10 = 992;
    do {
        v11 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
        v12 = (void *)v11->f0xc68_64;
        v13 = *(uint8_t *)(v11->f0xc70_64 + (((*(uint32_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)&g_14849b349 << 2)) >> 15) & 0x1ff) + v9) * 24 + 5);
        VCALL(v1, 12)(v1, *(uint64_u *)(v11->f0xc60_64 + ((uint64_t)v13 << 3)), v12);
        VCALL(v1, 45)(v1, *(uint64_u *)&g_14849b930, v10);
        v10 = v10 - 32;
        v9 = v9 - 1;
    } while (v10 != -32);
    VCALL(v1, 9)(v1, 1);
    *(uint32_u *)local_3e = 0xffffffff;
    *(uint16_u *)&local_3e[4] = 0xffff;
    VCALL(v1, 85)(v1, v4, local_3e);
    *(uint32_u *)local_44 = 0xffffffff;
    *(uint16_u *)&local_44[4] = 0xffff;
    VCALL(v1, 85)(v1, v5, local_44);
    sub_143277b10(v1);
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    sub_145215520();
    sub_1411849f0(0, 0x1000100);
    v14 = (uint64_t)*(uint32_u *)&g_14849bb84 << 3;
    v15 = *(uint64_u *)(g_14849b4b0 + v14);
    v16 = ((struct s_143278690_51 *)(*(ptr_u *)(*(uint64_u *)(g_14849b4c0 + v14) + 8)));
    sub_144fa7a70(((struct s_140004430_0 *)(v1->f0x8_64)), 11);
    sub_14249d140(2, v1, 0xb01fe112);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b4e8);
    *(uint32_u *)local_4a = 0xffffffff;
    *(uint16_u *)&local_4a[4] = 0xffff;
    VCALL(v1, 87)(v1, v16, local_4a);
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b45a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b4e8 + 8) + 40));
    VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b45e, v5->f0x28_64);
    VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43a, v15);
    v17 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v18 = (void *)v17->f0xc68_64;
    v19 = *(uint8_t *)(v17->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24 + 1445);
    VCALL(v1, 12)(v1, *(uint64_u *)(v17->f0xc60_64 + (v19 << 3)), v18);
    VCALL(v1, 44)(v1, ((uint32_t)v16->f0x38_16 + 3) >> 2, ((uint32_t)v16->f0x3a_16 + 3) >> 2, v16->f0x3e_8 == 3 ? ((uint32_t)v16->f0x3c_16 + 3) >> 2 : 1);
    sub_14249d1b0(v1, 0xb01fe112);
    *(uint32_u *)local_50 = 0xffffffff;
    *(uint16_u *)&local_50[4] = 0xffff;
    VCALL(v1, 85)(v1, v16, local_50);
    if ((uint32_t)sub_1435c9270() != 0) {
        VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b870);
        VCALL(v1, 84)(v1, *(uint64_u *)&g_14849b7d0);
        VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b4f0);
        VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b500);
        VCALL(v1, 89)(v1, *(uint64_u *)&g_14849b510);
        VCALL(v1, 52)(v1, *(uint64_u *)&g_14849b948, 6);
        VCALL(v1, 52)(v1, *(uint64_u *)&g_14849b978, 3);
        VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b45a, v16->f0x28_64);
        VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b388, *(uint64_u *)(*(uint64_u *)&g_14849b970 + 40));
        VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b460, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d41ec8 + 40) + 8) + 40));
        VCALL(v1, 26)(v1, *(uint16_u *)&g_14849b36a, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b870 + 8) + 40));
        VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b43a, *(uint64_u *)&g_14849b4f0);
        VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3cc, *(uint64_u *)&g_14849b848);
        VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3d0, *(uint64_u *)&g_14849b858);
        VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e4, *(uint64_u *)&g_14849b500);
        VCALL(v1, 18)(v1, *(uint16_u *)&g_14849b3e6, *(uint64_u *)&g_14849b510);
        VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b848, 5);
        VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b858, 5);
        VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b7f8, 5);
        VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b808, 5);
        VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b818, 5);
        VCALL(v1, 62)(v1, *(uint64_u *)&g_14849b828, 5);
        v20 = 31;
        v21 = 992;
        do {
            v22 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
            v23 = (void *)v22->f0xc68_64;
            v24 = *(uint8_t *)(v22->f0xc70_64 + (((*(uint32_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)&g_14849b34a << 2)) >> 15) & 0x1ff) + v20) * 24 + 5);
            VCALL(v1, 12)(v1, *(uint64_u *)(v22->f0xc60_64 + ((uint64_t)v24 << 3)), v23);
            VCALL(v1, 45)(v1, *(uint64_u *)&g_14849b940, v21);
            v21 = v21 - 32;
            v20 = v20 - 1;
        } while (v21 != -32);
    }
    sub_144fa7a90(((struct s_140004430_0 *)(v1->f0x8_64)));
    if (*(uint8_t *)(sub_1450cd690() + 36) == 1) {
        sub_1435ceda0(((struct s_1435ceda0_0 *)(*(uint64_u *)&g_14849b800)), *(uint64_u *)&g_14849b820, *(uint64_u *)&g_14849b860, ((struct s_1401218b0_32 *)(*(uint64_u *)&g_14849b668)), *(uint64_u *)&g_14849b500, *(uint64_u *)&g_14849b510);
    }
    sub_14249d1b0(v1, 0xdc51ca51);
    return;
}

uint64_t sub_143278f30(struct s_143278f30_0 *a1, struct s_1401a5220_0 *a2)
{
    uint64_t r9;

    return sub_1401a5220(a2, a1->f0x0_32, ((struct s_140035f60_2 *)(a1->f0x8_64)), r9);
}

void sub_143278f50(struct s_143278f50_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v7, v9, v11, v14, v22, v23, v26;
    struct s_143278f50_33 *v2;
    struct s_143278f50_34 *v3;
    uint8_t v4, v10, v17, v28;
    uint32_t v5, v8, v16, v18, v19, v20, v21, v25;
    void *v6, *v12, *v27;
    v256_t v13;
    struct s_145003f30_0 *v15;
    struct s_143278f50_39 *v24;
    uint32_t local_7d0;
    uint32_t local_7cc;
    uint64_t local_7c8;
    uint8_t local_7be[6];
    uint8_t local_7b8[64];
    uint8_t local_778[1848];

    local_7c8 = (uint64_t)a4;
    v1 = (uint64_t)a2 << 3;
    v2 = ((struct s_143278f50_33 *)(*(ptr_u *)(g_14849b880 + v1)));
    v3 = (struct s_143278f50_34 *)v2->f0x8_64;
    v5 = v3->f0x3a_16;
    v4 = v2->f0x12_8;
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    local_7cc = v3->f0x38_16;
    local_7d0 = v5;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v8 = *(uint32_u *)v7;
    if (((uint8_t)v8 & 6) != 0) {
        v9 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = *(uint32_u *)v7;
        } else {
            v10 = v8;
        }
        if ((v10 & 0x20) == 0) {
            v9 = 88;
        } else {
            v9 = 92;
        }
    }
    v11 = (int64_t)*(int32_u *)(g_14a210cb8 + v9) * 1840;
    v12 = ((char *)((void *)g_14a94bbb0)) + v11;
    sub_1451d17a0(((struct s_140031a00_35 *)(local_778)));
    memcpy(local_778, v12, 1840);
    v13 = *(v256_u *)(g_14a94bc70 + v11);
    *(v256_u *)&local_7b8[16] = *(v256_u *)(g_14a94bc80 + v11);
    *(v256_u *)local_7b8 = v13;
    *(uint128_t *)&local_7b8[48] = *(uint128_t *)a3;
    sub_144fa32f0(((struct s_140031a00_35 *)(local_778)), ((struct s_1401ec2b0_35 *)(local_7b8)), 0);
    v14 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v15 = (struct s_145003f30_0 *)sub_145003f30(((struct s_140031a00_35 *)(local_778)), v14);
    v16 = local_7c8 != 0 ? (uint32_t)(a6 + (uint64_t)a5 * 3 + 30) : 32;
    v17 = (v4 >> 1) & 0xf;
    v18 = lshr32(local_7d0, v17);
    v19 = lshr32(local_7cc, v17);
    v20 = v18 + 7 + (v18 == 0);
    v21 = v19 + 7 + (v19 == 0);
    sub_144fa7a70(((struct s_140004430_0 *)(a1->f0x8_64)), 12);
    v22 = v1 + (uint64_t)g_14849b890;
    v23 = *(uint64_u *)(*(uint64_u *)v22 + 8);
    *(uint32_u *)local_7be = 0xffffffff;
    *(uint16_u *)&local_7be[4] = 0xffff;
    VCALL(a1, 87)(a1, v23, local_7be);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14849b3d6, *(uint64_u *)v22);
    sub_1452a0a00(local_778, a1);
    v24 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v25 = v20 >> 3;
    v26 = v21 >> 3;
    v27 = (void *)v24->f0xc68_64;
    v28 = *(uint8_t *)(v24->f0xc70_64 + (uint64_t)(((*(uint32_u *)(((char *)(v27)) + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) + v16) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v24->f0xc60_64 + ((uint64_t)v28 << 3)), v27, 2319);
    VCALL(a1, 44)(a1, v26, v25, 6);
    sub_144fa7a90(((struct s_140004430_0 *)(a1->f0x8_64)));
    sub_145003f30(v15, v14);
    return;
}

void sub_1432791d0(void)
{
    struct s_1432791d0_35 *v1;
    uint64_t v2, v4, v5, v7, v10, v12, v19;
    uint16_t v3;
    struct s_1432791d0_36 *v6;
    struct s_1432791d0_37 *v8, *v9;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v29;
    struct s_1432791d0_38 *v21;
    struct s_1432791d0_39 *v22;
    uint8_t v23;
    uint32_t v24, v25, v26, v27, v28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 11);
    v2 = (uint32_t)sub_14533ad50();
    v3 = *(uint16_u *)&g_14849b3c4;
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_14849b9f8;
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v4) {
            *(uint64_u *)v5 = v4;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v6 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v7 = v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v7 + 840;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 845) << 3))));
    v9 = (struct s_1432791d0_37 *)v1->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (v11 == NULL) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v8;
        v1->f0x20_64 = v1->f0x20_64 | v10;
    }
    v21 = ((struct s_1432791d0_38 *)(*(ptr_u *)&g_14849ba00));
    v22 = (struct s_1432791d0_39 *)v21->f0x8_64;
    v23 = (v21->f0x12_8 >> 1) & 0xf;
    v24 = lshr32((uint32_t)v22->f0x38_16, v23);
    v25 = *(uint32_u *)(g_148420e78 + v2 * 0x368e0);
    v26 = ((v24 + (v24 == 0)) / v25 + 7) >> 3;
    v27 = lshr32((uint32_t)v22->f0x3a_16, v23);
    v28 = (v27 + (v27 == 0)) / v25 + 7;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, v26, v28 >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v29 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
        sub_140037a50(v29, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_143279490(void)
{
    struct s_143279490_35 *v1;
    uint64_t v2, v4, v5, v7, v10, v11, v13, v14, v16, v18, v19, v29, v32, v34, v41;
    uint16_t v3, v6, v8, v15, v17;
    void *v9, *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v43;
    uint8_t v12, v20, v24;
    struct s_143279490_36 *v21;
    struct s_143279490_37 *v22;
    struct s_143279490_38 *v23;
    uint32_t v25, v26, v27, v28;
    struct s_143279490_39 *v30, *v31;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 11);
    v2 = sub_14200c820();
    v3 = *(uint16_u *)&g_14849b3d6;
    if (!((uint8_t)v2 == 0)) {
        v13 = *(uint64_u *)&g_14849ba08;
        if (v3 != 0) {
            v14 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v14 != v13) {
                *(uint64_u *)v14 = v13;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
            }
        }
        v15 = *(uint16_u *)&g_14849b3d8;
        if (v15 != 0) {
            v16 = (uint64_t)v1 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v16 != v13) {
                *(uint64_u *)v16 = v13;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
            }
        }
        v17 = *(uint16_u *)&g_14849b3da;
        if (v17 == 0) {
            v9 = (void *)&g_14849ba10;
        } else {
            v18 = *(uint64_u *)&g_14849ba20;
            v19 = (uint64_t)v1 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v19 == v18) {
                v9 = (void *)&g_14849ba10;
            } else {
                *(uint64_u *)v19 = v18;
                v20 = v17;
                v9 = (void *)&g_14849ba10;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << (v20 & 3));
            }
        }
    } else {
        v4 = *(uint64_u *)&g_14849ba68;
        if (v3 != 0) {
            v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v5 != v4) {
                *(uint64_u *)v5 = v4;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
            }
        }
        v6 = *(uint16_u *)&g_14849b3d8;
        if (v6 != 0) {
            v7 = (uint64_t)v1 + ((uint64_t)((uint32_t)v6 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v7 != v4) {
                *(uint64_u *)v7 = v4;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v6 & 3));
            }
        }
        v8 = *(uint16_u *)&g_14849b3da;
        if (v8 == 0) {
            v9 = (void *)&g_14849ba70;
        } else {
            v10 = *(uint64_u *)&g_14849ba80;
            v11 = (uint64_t)v1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v11 == v10) {
                v9 = (void *)&g_14849ba70;
            } else {
                *(uint64_u *)v11 = v10;
                v12 = v8;
                v9 = (void *)&g_14849ba70;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << (v12 & 3));
            }
        }
    }
    v21 = ((struct s_143279490_36 *)(*(ptr_u *)v9));
    v22 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v23 = (struct s_143279490_38 *)v21->f0x8_64;
    v24 = (v21->f0x12_8 >> 1) & 0xf;
    v25 = lshr32((uint32_t)v23->f0x3a_16, v24);
    v26 = lshr32((uint32_t)v23->f0x38_16, v24);
    v27 = v26 + (v26 == 0);
    v28 = v25 + (v25 == 0);
    v29 = v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v29 + 864;
    v30 = ((struct s_140004430_0 *)(*(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v29 + 869) << 3))));
    v31 = (struct s_143279490_39 *)v1->f0x10_64;
    if (v31 != v30) {
        if (v30 == NULL || v31 == NULL) {
            v32 = 0x700002f0ff;
        } else {
            v33 = (void *)v31->f0xe8_64;
            if (v33 == NULL) {
                v34 = 4113;
            } else {
                v35 = (void *)v30->f0xe8_64;
                if (v35 == NULL) {
                    v34 = 4113;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                    v34 = 4113;
                } else if (v30->f0x108_8 != v31->f0x108_8) {
                    v34 = 4113;
                } else {
                    v34 = 0;
                }
            }
            v36 = (void *)v31->f0xf0_64;
            if (v36 == NULL) {
                v34 = v34 | 0x2022;
            } else {
                v37 = (void *)v30->f0xf0_64;
                if (v37 == NULL) {
                    v34 = v34 | 0x2022;
                } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                    v34 = v34 | 0x2022;
                } else if (v30->f0x109_8 != v31->f0x109_8) {
                    v34 = v34 | 0x2022;
                }
            }
            v38 = (void *)v31->f0xf8_64;
            if (v38 == NULL) {
                v34 = v34 | 0x4044;
            } else {
                v39 = (void *)v30->f0xf8_64;
                if (v39 == NULL) {
                    v34 = v34 | 0x4044;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                    v34 = v34 | 0x4044;
                } else if (v30->f0x10a_8 != v31->f0x10a_8) {
                    v34 = v34 | 0x4044;
                }
            }
            v40 = (void *)v31->f0x100_64;
            if (v40 == NULL) {
                v41 = v34 | 0x8088;
                v32 = v41 | 0x20000;
            } else {
                v42 = (void *)v30->f0x100_64;
                if (v42 == NULL) {
                    v34 = v34 | 0x8088;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                    v34 = v34 | 0x8088;
                } else if (v30->f0x10b_8 != v31->f0x10b_8) {
                    v34 = v34 | 0x8088;
                }
                v32 = v34 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v30;
        v1->f0x20_64 = v1->f0x20_64 | v32;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, (v27 + 7) >> 3, (v28 + 7) >> 3, 6);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v43 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
        sub_140037a50(v43, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_143279860(void)
{
    struct s_143279860_35 *v1;
    struct s_143279860_36 *v2;
    struct s_143279860_37 *v3;
    struct s_143279860_38 *v4;
    struct s_143279860_39 *v5;
    uint64_t v6, v8, v10, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v27, v28, v29, v31, v34,
        v36, v43;
    uint16_t v7, v9, v11, v14, v18, v22, v26;
    struct s_143279860_44 *v30;
    struct s_143279860_45 *v32, *v33;
    void *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v44, *v53;
    struct s_143279860_46 *v45;
    struct s_143279860_47 *v46;
    uint32_t v47, v49, v51, v52;
    uint8_t v48, v50;
    uint8_t local_28[6];
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 11);
    if (__builtin_expect(!!((uint8_t)sub_14200c820() == 0), 0)) {
        sub_144fa7ab0(v1); return;
    }
    v2 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14849ba10));
    if (v2 != NULL) {
        v3 = (struct s_143279860_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v2->f0x1c_16;
            *(uint32_u *)local_28 = v2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v4 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14849ba28));
    if (v4 != NULL) {
        v5 = (struct s_143279860_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v4->f0x1c_16;
            *(uint32_u *)local_20 = v4->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v5, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    v6 = *(uint64_u *)&g_14849ba68;
    v7 = *(uint16_u *)&g_14849b3d6;
    if (v7 != 0) {
        v8 = (uint64_t)v1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v9 = *(uint16_u *)&g_14849b3d8;
    if (v9 != 0) {
        v10 = (uint64_t)v1 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != v6) {
            *(uint64_u *)v10 = v6;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v11 = *(uint16_u *)&g_14849b3da;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_14849ba80;
        v13 = (uint64_t)v1 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
        }
    }
    v14 = *(uint16_u *)&g_14849b3a8;
    if (v14 != 0) {
        v15 = *(uint64_u *)&g_14849ba18;
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)v1 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v1, v14, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v16 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(uint16_u *)&g_14849b3aa;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba28 + 8) + 40);
        v21 = (uint64_t)v1 + (v19 << 3) + 64;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v1, v18, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v19 << 1) + 0x6200) = 0;
        }
    }
    v22 = *(uint16_u *)&g_14849b3ac;
    if (v22 != 0) {
        v23 = *(uint64_u *)&g_14849ba40;
        v24 = (uint32_t)v22 >> 2;
        v25 = (uint64_t)v1 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v23) {
            *(uint64_u *)v25 = v23;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v1, v22, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = *(uint16_u *)&g_14849b3ae;
    if (v26 != 0) {
        v27 = (uint32_t)v26 >> 2;
        v28 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba58 + 8) + 40);
        v29 = (uint64_t)v1 + (v27 << 3) + 64;
        if (*(uint64_u *)v29 != v28) {
            *(uint64_u *)v29 = v28;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v1, v26, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v27 << 1) + 0x6200) = 0;
        }
    }
    v30 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v31 = v30->f0xc70_64 + (uint64_t)((*(uint32_u *)(v30->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v31 + 888;
    v32 = ((struct s_140004430_0 *)(*(ptr_u *)(v30->f0xc60_64 + ((uint64_t)*(uint8_t *)(v31 + 893) << 3))));
    v33 = (struct s_143279860_45 *)v1->f0x10_64;
    if (v33 != v32) {
        if (v32 == NULL || v33 == NULL) {
            v34 = 0x700002f0ff;
        } else {
            v35 = (void *)v33->f0xe8_64;
            if (v35 == NULL) {
                v36 = 4113;
            } else {
                v37 = (void *)v32->f0xe8_64;
                if (v37 == NULL) {
                    v36 = 4113;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                    v36 = 4113;
                } else if (v32->f0x108_8 != v33->f0x108_8) {
                    v36 = 4113;
                } else {
                    v36 = 0;
                }
            }
            v38 = (void *)v33->f0xf0_64;
            if (v38 == NULL) {
                v36 = v36 | 0x2022;
            } else {
                v39 = (void *)v32->f0xf0_64;
                if (v39 == NULL) {
                    v36 = v36 | 0x2022;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                    v36 = v36 | 0x2022;
                } else if (v32->f0x109_8 != v33->f0x109_8) {
                    v36 = v36 | 0x2022;
                }
            }
            v40 = (void *)v33->f0xf8_64;
            if (v40 == NULL) {
                v36 = v36 | 0x4044;
            } else {
                v41 = (void *)v32->f0xf8_64;
                if (v41 == NULL) {
                    v36 = v36 | 0x4044;
                } else if (*(uint64_u *)v40 != *(uint64_u *)v41) {
                    v36 = v36 | 0x4044;
                } else if (v32->f0x10a_8 != v33->f0x10a_8) {
                    v36 = v36 | 0x4044;
                }
            }
            v42 = (void *)v33->f0x100_64;
            if (v42 == NULL) {
                v43 = v36 | 0x8088;
                v34 = v43 | 0x20000;
            } else {
                v44 = (void *)v32->f0x100_64;
                if (v44 == NULL) {
                    v36 = v36 | 0x8088;
                } else if (*(uint64_u *)v42 != *(uint64_u *)v44) {
                    v36 = v36 | 0x8088;
                } else if (v32->f0x10b_8 != v33->f0x10b_8) {
                    v36 = v36 | 0x8088;
                }
                v34 = v36 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v32;
        v1->f0x20_64 = v1->f0x20_64 | v34;
    }
    v45 = ((struct s_143279860_46 *)(*(ptr_u *)&g_14849ba38));
    v46 = (struct s_143279860_47 *)v45->f0x8_64;
    v47 = v46->f0x38_16;
    v48 = v45->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v49 = v46->f0x3a_16;
    v50 = v48 & 0xf;
    v51 = lshr32(v47, v50);
    v52 = lshr32(v49, v50);
    sub_140056a20(v1, (v51 + 7 + (v51 == 0)) >> 3, (v52 + 7 + (v52 == 0)) >> 3, 6);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v53 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
        sub_140037a50(v53, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_143279d40(void)
{
    struct s_143279d40_35 *v1;
    uint64_t v2, v4, v6, v8, v9, v11, v12, v14, v15, v16, v18, v19, v20, v22, v25, v27, v34;
    uint16_t v3, v5, v7, v10, v13, v17;
    struct s_143279d40_38 *v21;
    struct s_143279d40_39 *v23, *v24;
    void *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v35, *v44;
    struct s_143279d40_40 *v36;
    struct s_143279d40_41 *v37;
    uint32_t v38, v40, v42, v43;
    uint8_t v39, v41;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 11);
    v2 = *(uint64_u *)&g_14849ba30;
    v3 = *(uint16_u *)&g_14849b3d6;
    if (v3 != 0) {
        v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != v2) {
            *(uint64_u *)v4 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    v5 = *(uint16_u *)&g_14849b3d8;
    if (v5 != 0) {
        v6 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != v2) {
            *(uint64_u *)v6 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = *(uint16_u *)&g_14849b3da;
    if (v7 != 0) {
        v8 = *(uint64_u *)&g_14849ba50;
        v9 = (uint64_t)v1 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != v8) {
            *(uint64_u *)v9 = v8;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
        }
    }
    v10 = *(uint16_u *)&g_14849b3dc;
    if (v10 != 0) {
        v11 = *(uint64_u *)&g_14849ba98;
        v12 = (uint64_t)v1 + ((uint64_t)((uint32_t)v10 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v10 & 3));
        }
    }
    v13 = *(uint16_u *)&g_14849b3ac;
    if (v13 != 0) {
        v14 = *(uint64_u *)&g_14849ba78;
        v15 = (uint32_t)v13 >> 2;
        v16 = (uint64_t)v1 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v1, v13, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(uint16_u *)&g_14849b3ae;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba88 + 8) + 40);
        v20 = (uint64_t)v1 + (v18 << 3) + 64;
        if (*(uint64_u *)v20 != v19) {
            *(uint64_u *)v20 = v19;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v21 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v22 = v21->f0xc70_64 + (uint64_t)((*(uint32_u *)(v21->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v22 + 912;
    v23 = ((struct s_140004430_0 *)(*(ptr_u *)(v21->f0xc60_64 + ((uint64_t)*(uint8_t *)(v22 + 917) << 3))));
    v24 = (struct s_143279d40_39 *)v1->f0x10_64;
    if (v24 != v23) {
        if (v23 == NULL || v24 == NULL) {
            v25 = 0x700002f0ff;
        } else {
            v26 = (void *)v24->f0xe8_64;
            if (v26 == NULL) {
                v27 = 4113;
            } else {
                v28 = (void *)v23->f0xe8_64;
                if (v28 == NULL) {
                    v27 = 4113;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                    v27 = 4113;
                } else if (v23->f0x108_8 != v24->f0x108_8) {
                    v27 = 4113;
                } else {
                    v27 = 0;
                }
            }
            v29 = (void *)v24->f0xf0_64;
            if (v29 == NULL) {
                v27 = v27 | 0x2022;
            } else {
                v30 = (void *)v23->f0xf0_64;
                if (v30 == NULL) {
                    v27 = v27 | 0x2022;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v27 = v27 | 0x2022;
                } else if (v23->f0x109_8 != v24->f0x109_8) {
                    v27 = v27 | 0x2022;
                }
            }
            v31 = (void *)v24->f0xf8_64;
            if (v31 == NULL) {
                v27 = v27 | 0x4044;
            } else {
                v32 = (void *)v23->f0xf8_64;
                if (v32 == NULL) {
                    v27 = v27 | 0x4044;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v32) {
                    v27 = v27 | 0x4044;
                } else if (v23->f0x10a_8 != v24->f0x10a_8) {
                    v27 = v27 | 0x4044;
                }
            }
            v33 = (void *)v24->f0x100_64;
            if (v33 == NULL) {
                v34 = v27 | 0x8088;
                v25 = v34 | 0x20000;
            } else {
                v35 = (void *)v23->f0x100_64;
                if (v35 == NULL) {
                    v27 = v27 | 0x8088;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                    v27 = v27 | 0x8088;
                } else if (v23->f0x10b_8 != v24->f0x10b_8) {
                    v27 = v27 | 0x8088;
                }
                v25 = v27 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v23;
        v1->f0x20_64 = v1->f0x20_64 | v25;
    }
    v36 = ((struct s_143279d40_40 *)(*(ptr_u *)&g_14849ba38));
    v37 = (struct s_143279d40_41 *)v36->f0x8_64;
    v38 = v37->f0x38_16;
    v39 = v36->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v40 = v37->f0x3a_16;
    v41 = v39 & 0xf;
    v42 = lshr32(v38, v41);
    v43 = lshr32(v40, v41);
    sub_140056a20(v1, (v42 + 7 + (v42 == 0)) >> 3, (v43 + 7 + (v43 == 0)) >> 3, 6);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v44 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v44 & 0xe000000) != 0x2000000) {
        sub_140037a50(v44, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_14327a110(void)
{
    struct s_14327a110_35 *v1;
    struct s_14327a110_36 *v2;
    struct s_14327a110_37 *v3;
    uint16_t v4;
    uint64_t v5, v7, v10, v12, v19;
    struct s_14327a110_38 *v6;
    struct s_14327a110_39 *v8, *v9;
    void *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v20, *v25;
    struct s_14327a110_40 *v21;
    uint32_t v22, v24;
    uint8_t v23;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v1, 11);
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849baa0));
    if (v2 != NULL) {
        v3 = (struct s_14327a110_37 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v2->f0x16_16;
            *(uint32_u *)local_20 = v2->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, ((struct s_140037f30_1 *)(local_20)), 261);
            v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849baa0));
        }
    }
    v4 = *(uint16_u *)&g_14849b3c4;
    if (v4 != 0) {
        v5 = (uint64_t)v1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != (uint64_t)v2) {
            *(ptr_u *)v5 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v7 = v6->f0xc70_64 + (uint64_t)((*(uint32_u *)(v6->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v7 + 936;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(v6->f0xc60_64 + ((uint64_t)*(uint8_t *)(v7 + 941) << 3))));
    v9 = (struct s_14327a110_39 *)v1->f0x10_64;
    if (v9 != v8) {
        if (v8 == NULL || v9 == NULL) {
            v10 = 0x700002f0ff;
        } else {
            v11 = (void *)v9->f0xe8_64;
            if (v11 == NULL) {
                v12 = 4113;
            } else {
                v13 = (void *)v8->f0xe8_64;
                if (v13 == NULL) {
                    v12 = 4113;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v13) {
                    v12 = 4113;
                } else if (v8->f0x108_8 != v9->f0x108_8) {
                    v12 = 4113;
                } else {
                    v12 = 0;
                }
            }
            v14 = (void *)v9->f0xf0_64;
            if (v14 == NULL) {
                v12 = v12 | 0x2022;
            } else {
                v15 = (void *)v8->f0xf0_64;
                if (v15 == NULL) {
                    v12 = v12 | 0x2022;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v12 = v12 | 0x2022;
                } else if (v8->f0x109_8 != v9->f0x109_8) {
                    v12 = v12 | 0x2022;
                }
            }
            v16 = (void *)v9->f0xf8_64;
            if (v16 == NULL) {
                v12 = v12 | 0x4044;
            } else {
                v17 = (void *)v8->f0xf8_64;
                if (v17 == NULL) {
                    v12 = v12 | 0x4044;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v17) {
                    v12 = v12 | 0x4044;
                } else if (v8->f0x10a_8 != v9->f0x10a_8) {
                    v12 = v12 | 0x4044;
                }
            }
            v18 = (void *)v9->f0x100_64;
            if (v18 == NULL) {
                v19 = v12 | 0x8088;
                v10 = v19 | 0x20000;
            } else {
                v20 = (void *)v8->f0x100_64;
                if (v20 == NULL) {
                    v12 = v12 | 0x8088;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                    v12 = v12 | 0x8088;
                } else if (v8->f0x10b_8 != v9->f0x10b_8) {
                    v12 = v12 | 0x8088;
                }
                v10 = v12 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v8;
        v1->f0x20_64 = v1->f0x20_64 | v10;
    }
    v21 = ((struct s_14327a110_40 *)(*(ptr_u *)&g_14849baa8));
    v22 = *(uint16_u *)(v21->f0x8_64 + 56);
    v23 = v21->f0x12_8 >> 1;
    v1->f0x121a4_8 = 1;
    v24 = v22 >> (v23 & 0xf);
    sub_140056a20(v1, (v24 + 31 + (v24 == 0)) >> 5, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v25 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
        sub_140037a50(v25, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void sub_14327a3e0(uint32_t a1)
{
    struct s_14327a3e0_35 *v1;
    struct s_14327a3e0_36 *v2;
    uint64_t v3, v6, v8, v15, v17, v20, v24, v25, v26, v27, v31, v33, v45, v48, v50, v57, v61, v62, v68,
        v69, v76, v77, v81, v83;
    struct s_14327a3e0_37 *v4, *v5, *v46, *v47;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v43, *v49, *v51, *v52, *v53, *v54, *v55, *v56,
        *v58, *v90;
    struct s_14327a3e0_39 *v18;
    struct s_14327a3e0_38 *v19;
    struct s_14327a3e0_40 *v21;
    struct s_14327a3e0_41 *v22;
    uint16_t v23, v30, v32, v67, v75, v80, v82, v84, v85;
    struct s_14327a3e0_42 *v28;
    struct s_14327a3e0_43 *v29;
    struct s_14327a3e0_44 *v34;
    struct s_14327a3e0_45 *v35;
    uint8_t v36;
    uint32_t v37, v38, v39, v40, v41, v42, v86, v87, v88, v89;
    struct s_14327a3e0_46 *v44;
    v256_t v59, v60;
    bool v63, v70;
    struct s_14327a3e0_47 *v64;
    struct s_14327a3e0_49 *v65;
    struct s_14327a3e0_50 *v66;
    struct s_14327a3e0_52 *v71;
    struct s_14327a3e0_51 *v72;
    struct s_14327a3e0_53 *v73;
    struct s_14327a3e0_54 *v74;
    struct s_14327a3e0_55 *v78;
    struct s_14327a3e0_56 *v79;
    uint8_t local_c4[28];
    uint8_t local_a8[96];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    *(uint64_u *)&local_c4[20] = ((uint64_u)(sub_1425f4620(a1)));
    *(uint64_u *)&local_c4[12] = ((uint64_u)(sub_1425f4610(a1)));
    sub_1452d22e0(v1, 11);
    v2 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v3 = v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v3 + 1152;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)(v2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 1157) << 3))));
    v5 = (struct s_14327a3e0_37 *)v1->f0x10_64;
    if (v5 != v4) {
        if (v4 == NULL || v5 == NULL) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v4;
        v1->f0x20_64 = v1->f0x20_64 | v6;
    }
    v17 = 0;
    do {
        if (v17 == 0) {
            v18 = ((struct s_14327a3e0_39 *)(*(ptr_u *)&local_c4[12]));
            v19 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_c4[20]));
        } else {
            v20 = v17 << 3;
            v18 = ((struct s_14327a3e0_39 *)(*(ptr_u *)(g_14849b588 + v20)));
            v19 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_14849b5b8 + v20)));
        }
        v21 = (struct s_14327a3e0_40 *)v18->f0x8_64;
        if (v19 != NULL) {
            v22 = (struct s_14327a3e0_41 *)v19->f0x8_64;
            if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_a8[4] = v19->f0x16_16;
                *(uint32_u *)local_a8 = v19->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v22, ((struct s_140037f30_1 *)(local_a8)), 259);
            }
        }
        v23 = *(uint16_u *)&g_14849b482;
        if (v23 != 0) {
            v24 = (uint32_t)v23 >> 2;
            v25 = (uint64_t)v1 + (v24 << 3) + 64;
            if (*(uint64_u *)v25 != (uint64_t)v19) {
                *(ptr_u *)v25 = v19;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
                sub_144d9dcb0(v1, v23, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v24 << 1) + 0x6200) = 0;
            }
        }
        v26 = v17 << 3;
        v27 = v26 + (uint64_t)g_14849b560;
        v28 = ((struct s_1401218b0_32 *)(*(ptr_u *)v27));
        if (v28 != NULL) {
            v29 = (struct s_14327a3e0_43 *)v28->f0x8_64;
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_a8[4] = v28->f0x16_16;
                *(uint32_u *)local_a8 = v28->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v29, ((struct s_140037f30_1 *)(local_a8)), 261);
                v28 = ((struct s_1401218b0_32 *)(*(ptr_u *)v27));
            }
        }
        v30 = *(uint16_u *)&g_14849b3c4;
        if (v30 != 0) {
            v31 = (uint64_t)v1 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v31 != (uint64_t)v28) {
                *(ptr_u *)v31 = v28;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
            }
        }
        v32 = *(uint16_u *)&g_14849b3de;
        if (v32 != 0) {
            v33 = (uint64_t)v1 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v33 != (uint64_t)v28) {
                *(ptr_u *)v33 = v28;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
            }
        }
        v34 = ((struct s_14327a3e0_44 *)(*(ptr_u *)(g_14849b590 + v26)));
        v35 = (struct s_14327a3e0_45 *)v34->f0x8_64;
        v36 = (v34->f0x12_8 >> 1) & 0xf;
        v37 = lshr32((uint32_t)v35->f0x38_16, v36);
        v38 = lshr32((uint32_t)v35->f0x3a_16, v36);
        v39 = v37 + (v37 == 0);
        v40 = (v39 + 7) >> 3;
        *(uint32_u *)local_a8 = v39;
        v41 = v38 + (v38 == 0);
        v42 = (v41 + 7) >> 3;
        *(uint32_u *)&local_a8[4] = v41;
        *(uint64_u *)&local_a8[8] = v_zext16to32x4((uint64_t)v21->f0x38_32);
        sub_144e89080(v1, ((struct s_140121c70_1 *)(local_a8)), 4, 0);
        v1->f0x121a4_8 = 1;
        sub_140056a20(v1, v40, v42, 1);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) goto continue_b49;
        if ((uint8_t)sub_144e88f60(v1) == 0) goto continue_b49;
        v43 = (void *)v1->f0x12198_64;
        while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
            sub_140037a50(v43, 0, 1);
        }
        sub_140056cb0(v1, __noarg, __noarg);
    continue_b49:
        v17 = v17 + 1;
    } while (v17 != 5);
    v44 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v45 = v44->f0xc70_64 + (uint64_t)((*(uint32_u *)(v44->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v45 + 1176;
    v46 = ((struct s_140004430_0 *)(*(ptr_u *)(v44->f0xc60_64 + ((uint64_t)*(uint8_t *)(v45 + 1181) << 3))));
    v47 = (struct s_14327a3e0_37 *)v1->f0x10_64;
    if (v47 != v46) {
        if (v46 == NULL) {
            v48 = 0x700002f0ff;
        } else if (v47 == NULL) {
            v48 = 0x700002f0ff;
        } else {
            v49 = (void *)v47->f0xe8_64;
            if (v49 == NULL) {
                v50 = 4113;
            } else {
                v51 = (void *)v46->f0xe8_64;
                if (v51 == NULL) {
                    v50 = 4113;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v51) {
                    v50 = 4113;
                } else if (v46->f0x108_8 != v47->f0x108_8) {
                    v50 = 4113;
                } else {
                    v50 = 0;
                }
            }
            v52 = (void *)v47->f0xf0_64;
            if (v52 == NULL) {
                v50 = v50 | 0x2022;
            } else {
                v53 = (void *)v46->f0xf0_64;
                if (v53 == NULL) {
                    v50 = v50 | 0x2022;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v53) {
                    v50 = v50 | 0x2022;
                } else if (v46->f0x109_8 != v47->f0x109_8) {
                    v50 = v50 | 0x2022;
                }
            }
            v54 = (void *)v47->f0xf8_64;
            if (v54 == NULL) {
                v50 = v50 | 0x4044;
            } else {
                v55 = (void *)v46->f0xf8_64;
                if (v55 == NULL) {
                    v50 = v50 | 0x4044;
                } else if (*(uint64_u *)v54 != *(uint64_u *)v55) {
                    v50 = v50 | 0x4044;
                } else if (v46->f0x10a_8 != v47->f0x10a_8) {
                    v50 = v50 | 0x4044;
                }
            }
            v56 = (void *)v47->f0x100_64;
            if (v56 == NULL) {
                v57 = v50 | 0x8088;
                v48 = v57 | 0x20000;
            } else {
                v58 = (void *)v46->f0x100_64;
                if (v58 == NULL) {
                    v50 = v50 | 0x8088;
                } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                    v50 = v50 | 0x8088;
                } else if (v46->f0x10b_8 != v47->f0x10b_8) {
                    v50 = v50 | 0x8088;
                }
                v48 = v50 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v46;
        v1->f0x20_64 = v1->f0x20_64 | v48;
    }
    v59 = *(v256_u *)&g_14849b2d0;
    v60 = *(v256_u *)&g_14849b2f0;
    *(v256_u *)local_a8 = *(v256_u *)&g_14849b2b0;
    *(v256_u *)&local_a8[32] = v59;
    *(v256_u *)&local_a8[64] = v60;
    v61 = 4;
    do {
        v62 = v61 << 3;
        v63 = v61 == 4;
        v64 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v63 ? (uint64_t)&g_14849b5e0 : v62 + (uint64_t)g_14849b630)));
        v65 = ((struct s_140060340_1 *)(*(ptr_u *)(*(uint64_u *)(v63 ? (uint64_t)&g_14849b5b0 : v62 + (uint64_t)g_14849b610) + 8)));
        if (__builtin_expect(!!(v64 != NULL), 1)) {
            v66 = (struct s_14327a3e0_50 *)v64->f0x8_64;
            if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c4[4] = v64->f0x16_16;
                *(uint32_u *)local_c4 = v64->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v66, ((struct s_140037f30_1 *)(local_c4)), 259);
            }
        }
        v67 = *(uint16_u *)&g_14849b482;
        if (v67 != 0) {
            v68 = (uint32_t)v67 >> 2;
            v69 = (uint64_t)v1 + (v68 << 3) + 64;
            if (*(uint64_u *)v69 != (uint64_t)v64) {
                *(ptr_u *)v69 = v64;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v67 & 3));
                sub_144d9dcb0(v1, v67, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v68 << 1) + 0x6200) = 0;
            }
        }
        v70 = v61 == 0;
        if (v70) {
            v71 = ((struct s_14327a3e0_52 *)(*(ptr_u *)&local_c4[12]));
            v72 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_c4[20]));
        } else {
            v71 = ((struct s_14327a3e0_52 *)(*(ptr_u *)(g_14849b588 + v62)));
            v72 = ((struct s_1401218b0_32 *)(*(ptr_u *)(g_14849b5b8 + v62)));
        }
        v73 = (struct s_14327a3e0_53 *)v71->f0x8_64;
        if (v72 != NULL) {
            v74 = (struct s_14327a3e0_54 *)v72->f0x8_64;
            if ((uint16_t)(v74->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c4[4] = v72->f0x16_16;
                *(uint32_u *)local_c4 = v72->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v74, ((struct s_140037f30_1 *)(local_c4)), 259);
            }
        }
        v75 = *(uint16_u *)&g_14849b3bc;
        if (v75 != 0) {
            v76 = (uint32_t)v75 >> 2;
            v77 = (uint64_t)v1 + (v76 << 3) + 64;
            if (*(uint64_u *)v77 != (uint64_t)v72) {
                *(ptr_u *)v77 = v72;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v75 & 3));
                sub_144d9dcb0(v1, v75, 0);
                *(uint16_u *)(((char *)((void *)v1)) + (v76 << 1) + 0x6200) = 0;
            }
        }
        v78 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v70 ? (uint64_t)&g_14849b650 : v62 + (uint64_t)&g_14849b5e8)));
        if (v78 != NULL) {
            v79 = (struct s_14327a3e0_56 *)v78->f0x8_64;
            if ((uint16_t)(v79->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c4[4] = v78->f0x16_16;
                *(uint32_u *)local_c4 = v78->f0x12_32;
                v1->f0x121a4_8 = 1;
                sub_144dbce00(v1, 0, v79, ((struct s_140037f30_1 *)(local_c4)), 261);
            }
        }
        v80 = *(uint16_u *)&g_14849b3c4;
        if (v80 != 0) {
            v81 = (uint64_t)v1 + ((uint64_t)((uint32_t)v80 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v81 != (uint64_t)v78) {
                *(ptr_u *)v81 = v78;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v80 & 3));
            }
        }
        v82 = *(uint16_u *)&g_14849b3de;
        if (v82 != 0) {
            v83 = (uint64_t)v1 + ((uint64_t)((uint32_t)v82 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v83 != (uint64_t)v78) {
                *(ptr_u *)v83 = v78;
                v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v82 & 3));
            }
        }
        v85 = v73->f0x38_16;
        v84 = v73->f0x3a_16;
        v86 = *(uint32_u *)(&local_a8[4] + (v61 << 4));
        v87 = v65->f0x38_32;
        v88 = (uint32_t)((uint64_t)v85 + 7) >> 3;
        v89 = (uint32_t)((uint64_t)v84 + 7) >> 3;
        *(uint32_u *)local_c4 = ((uint32_t)v84 << 16) | v85;
        *(uint32_u *)&local_c4[4] = v87;
        *(uint32_u *)&local_c4[8] = v86;
        sub_144e89080(v1, ((struct s_140121c70_1 *)(local_c4)), 3, 0);
        v1->f0x121a4_8 = 1;
        sub_140056a20(v1, v88, v89, 1);
        if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) goto continue_b106;
        if ((uint8_t)sub_144e88f60(v1) == 0) goto continue_b106;
        v90 = (void *)v1->f0x12198_64;
        while ((*(uint32_u *)v90 & 0xe000000) != 0x2000000) {
            sub_140037a50(v90, 0, 1);
        }
        sub_140056cb0(v1, __noarg, __noarg);
    continue_b106:
        v61 = v61 - 1;
    } while (v61 != -1);
    sub_144fa7ab0(v1); return;
}

void sub_14327ace0(uint8_t a1, struct s_14327ace0_1 *a2, struct s_14327ace0_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14327ace0_33 *v1;
    uint8_t v2, v84;
    struct s_14327ace0_36 *v3;
    uint16_t v4, v8, v13, v18, v24, v28, v32, v37, v42, v48, v54, v57, v61, v79, v90;
    uint64_t v5, v9, v10, v11, v12, v14, v15, v16, v19, v20, v21, v25, v26, v27, v29, v30, v31, v33, v34,
        v35, v36, v38, v39, v43, v44, v47, v49, v53, v55, v56, v58, v62, v64, v67, v69, v76, v91, v92,
        v94, v97, v99, v106, v108;
    struct s_14327ace0_37 *v6;
    struct s_14327ace0_38 *v7;
    struct s_14327ace0_41 *v17;
    struct s_14327ace0_42 *v22;
    struct s_14327ace0_43 *v23;
    struct s_14327ace0_45 *v40;
    struct s_14327ace0_46 *v41;
    struct s_14327ace0_47 *v45;
    struct s_14327ace0_48 *v46;
    bool v50;
    struct s_14327ace0_49 *v51;
    struct s_14327ace0_50 *v52;
    struct s_14327ace0_51 *v59;
    struct s_14327ace0_52 *v60;
    struct s_14327ace0_56 *v63;
    struct s_14327ace0_57 *v65, *v66, *v95, *v96;
    void *v68, *v70, *v71, *v72, *v73, *v74, *v75, *v77, *v86, *v98, *v100, *v101, *v102, *v103, *v104,
        *v105, *v107, *v110;
    struct s_14327ace0_58 *v78;
    uint32_t v80, v81, v83, v85;
    struct s_14327ace0_60 *v82;
    struct s_14327ace0_53 *v87, *v109;
    struct s_14327ace0_54 *v88;
    struct s_14327ace0_55 *v89;
    struct s_14327ace0_62 *v93;
    uint8_t local_130[6];
    uint8_t local_128[224];

    v1 = (struct s_14327ace0_33 *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1->f0x0_8;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_1452d22e0(v3, 11);
    *(uint64_u *)&local_128[176] = 0;
    *(uint32_u *)&local_128[184] = 0;
    *(uint64_u *)&local_128[192] = 0;
    *(uint32_u *)&local_128[200] = 0;
    *(uint64_u *)&local_128[216] = 0;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[56] = 0;
    *(v256_u *)&local_128[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[104] = 0;
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[152] = 0;
    sub_140aa0f90(((struct s_140aa0fc0_0 *)(local_128)));
    if (v2 == 1) {
        *(uint32_u *)&local_128[212] = v1->f0x18_32;
        *(uint32_u *)&local_128[208] = v1->f0x20_32;
    }
    v4 = *(uint16_u *)&g_14849b3c0;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        sub_144da8e20(v3, v4, sub_144e3d460(v3, v4, local_128, 224));
        *(uint16_u *)(((char *)((void *)v3)) + (v5 << 1) + 0x70c0) = 0;
        v1 = (struct s_14327ace0_33 *)a5;
    }
    v6 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188c40));
    v7 = (struct s_14327ace0_38 *)v6->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_130[4] = v6->f0x1c_16;
        *(uint32_u *)local_130 = v6->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v7, ((struct s_140037f30_1 *)(local_130)), 259);
        v7 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149188c40 + 8)));
    }
    v8 = *(uint16_u *)&g_14849b366;
    if (v8 != 0) {
        v9 = v7->f0x28_64;
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)v3 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v3, v8, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = ((uint64_t)(sub_1425f4620(a4)));
    v13 = *(uint16_u *)&g_14849b482;
    if (v13 != 0) {
        v14 = (uint32_t)v13 >> 2;
        v15 = (uint64_t)v3 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != v12) {
            *(uint64_u *)v15 = v12;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v3, v13, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = ((uint64_t)(((char *)(sub_145098370())) + 8));
    v17 = ((struct s_140032520_39 *)(*(ptr_u *)v16));
    if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_130 = 0xffffffff;
        *(uint16_u *)&local_130[4] = 0xffff;
        sub_144dbce00(v3, 0, v17, ((struct s_140037f30_1 *)(local_130)), 259);
        v17 = ((struct s_140032520_39 *)(*(ptr_u *)v16));
    }
    v18 = *(uint16_u *)&g_14849b34e;
    if (v18 != 0) {
        v19 = v17->f0x28_64;
        v20 = (uint32_t)v18 >> 2;
        v21 = (uint64_t)v3 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v3, v18, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_14849b548));
    v23 = (struct s_14327ace0_43 *)v22->f0x8_64;
    if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_130[4] = v22->f0x1c_16;
        *(uint32_u *)local_130 = v22->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v23, ((struct s_140037f30_1 *)(local_130)), 259);
        v23 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_14849b548 + 8)));
    }
    v24 = *(uint16_u *)&g_14849b352;
    if (v24 != 0) {
        v25 = v23->f0x28_64;
        v26 = (uint32_t)v24 >> 2;
        v27 = (uint64_t)v3 + (v26 << 3) + 64;
        if (*(uint64_u *)v27 != v25) {
            *(uint64_u *)v27 = v25;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v3, v24, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v26 << 1) + 0x6200) = 0;
        }
    }
    if (a2 != NULL && (uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_130 = 0xffffffff;
        *(uint16_u *)&local_130[4] = 0xffff;
        sub_144dbce00(v3, 0, a2, ((struct s_140037f30_1 *)(local_130)), 259);
    }
    v28 = *(uint16_u *)&g_14849b362;
    if (v28 != 0) {
        v29 = a2->f0x28_64;
        v30 = (uint32_t)v28 >> 2;
        v31 = (uint64_t)v3 + (v30 << 3) + 64;
        if (*(uint64_u *)v31 != v29) {
            *(uint64_u *)v31 = v29;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v28 & 3));
            sub_144d9dcb0(v3, v28, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v30 << 1) + 0x6200) = 0;
        }
    }
    if (a3 != NULL && (uint16_t)(a3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_130 = 0xffffffff;
        *(uint16_u *)&local_130[4] = 0xffff;
        sub_144dbce00(v3, 0, a3, ((struct s_140037f30_1 *)(local_130)), 259);
    }
    v32 = *(uint16_u *)&g_14849b364;
    if (v32 != 0) {
        v33 = a3->f0x28_64;
        v34 = (uint32_t)v32 >> 2;
        v35 = (uint64_t)v3 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v3, v32, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v34 << 1) + 0x6200) = 0;
        }
    }
    v36 = ((uint64_t)(sub_1425f4620(a4)));
    v37 = *(uint16_u *)&g_14849b3bc;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = (uint64_t)v3 + (v38 << 3) + 64;
        if (*(uint64_u *)v39 != v36) {
            *(uint64_u *)v39 = v36;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v3, v37, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    v40 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b660));
    if (v40 != NULL) {
        v41 = (struct s_14327ace0_46 *)v40->f0x8_64;
        if ((uint16_t)((uint32_t)v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_130[4] = v40->f0x16_16;
            *(uint32_u *)local_130 = v40->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v41, ((struct s_140037f30_1 *)(local_130)), 259);
            v40 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_14849b660));
        }
    }
    v42 = *(uint16_u *)&g_14849b3be;
    if (v42 != 0) {
        v43 = (uint32_t)v42 >> 2;
        v44 = (uint64_t)v3 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != (uint64_t)v40) {
            *(ptr_u *)v44 = v40;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v3, v42, 0);
            *(uint16_u *)(((char *)((void *)v3)) + (v43 << 1) + 0x6200) = 0;
        }
    }
    v45 = (struct s_14327ace0_47 *)sub_145425710();
    if (v45 != NULL) {
        v46 = (struct s_14327ace0_48 *)v45->f0x8_64;
        if ((uint16_t)((uint32_t)v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_130[4] = v45->f0x16_16;
            *(uint32_u *)local_130 = v45->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v46, ((struct s_140037f30_1 *)(local_130)), 261);
        }
    }
    v47 = ((uint64_t)(sub_145425710()));
    v48 = *(uint16_u *)&g_14849b3c4;
    if (v48 != 0) {
        v49 = (uint64_t)v3 + ((uint64_t)((uint32_t)v48 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v49 != v47) {
            *(uint64_u *)v49 = v47;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v48 & 3));
        }
    }
    v50 = v2 == 0;
    if (v50) {
        v51 = (struct s_14327ace0_49 *)sub_142617ff0(1 - a4);
    } else {
        v51 = (struct s_14327ace0_49 *)sub_142618000();
    }
    if (v51 != NULL) {
        v52 = (struct s_14327ace0_50 *)v51->f0x8_64;
        if ((uint16_t)((uint32_t)v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_130[4] = v51->f0x16_16;
            *(uint32_u *)local_130 = v51->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v52, ((struct s_140037f30_1 *)(local_130)), 261);
        }
    }
    if (v50) {
        v53 = ((uint64_t)(sub_142617ff0(1 - a4)));
    } else {
        v53 = ((uint64_t)(sub_142618000()));
    }
    v54 = *(uint16_u *)&g_14849b3c6;
    if (v54 != 0) {
        v55 = (uint64_t)v3 + ((uint64_t)((uint32_t)v54 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v55 != v53) {
            *(uint64_u *)v55 = v53;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v54 & 3));
        }
    }
    if (v50) {
        v56 = ((uint64_t)(sub_142617ff0(1 - a4)));
    } else {
        v56 = ((uint64_t)(sub_142618000()));
    }
    v57 = *(uint16_u *)&g_14849b3de;
    if (v57 != 0) {
        v58 = (uint64_t)v3 + ((uint64_t)((uint32_t)v57 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v58 != v56) {
            *(uint64_u *)v58 = v56;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v57 & 3));
        }
    }
    v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d80));
    if (v59 != NULL) {
        v60 = (struct s_14327ace0_52 *)v59->f0x8_64;
        if ((uint16_t)(v60->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_130[4] = v59->f0x16_16;
            *(uint32_u *)local_130 = v59->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v60, ((struct s_140037f30_1 *)(local_130)), 261);
            v59 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148769d80));
        }
    }
    v61 = *(uint16_u *)&g_14849b3c8;
    if (v61 != 0) {
        v62 = (uint64_t)v3 + ((uint64_t)((uint32_t)v61 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v62 != (uint64_t)v59) {
            *(ptr_u *)v62 = v59;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v61 & 3));
        }
    }
    if (__builtin_expect(!!(v50), 0)) {
        v63 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
        v64 = v63->f0xc70_64 + (((*(uint32_u *)(v63->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) + (uint64_t)a1 + 50) * 24;
        v3->f0x12298_64 = v64;
        v65 = ((struct s_140004430_0 *)(*(ptr_u *)(v63->f0xc60_64 + ((uint64_t)*(uint8_t *)(v64 + 5) << 3))));
        v66 = (struct s_14327ace0_57 *)v3->f0x10_64;
        if (__builtin_expect(!!(v66 != v65), 0)) {
            if (v65 == NULL || v66 == NULL) {
                v67 = 0x700002f0ff;
            } else {
                v68 = (void *)v66->f0xe8_64;
                if (v68 == NULL) {
                    v69 = 4113;
                } else {
                    v70 = (void *)v65->f0xe8_64;
                    if (v70 == NULL) {
                        v69 = 4113;
                    } else if (*(uint64_u *)v68 != *(uint64_u *)v70) {
                        v69 = 4113;
                    } else if (v65->f0x108_8 != v66->f0x108_8) {
                        v69 = 4113;
                    } else {
                        v69 = 0;
                    }
                }
                v71 = (void *)v66->f0xf0_64;
                if (v71 == NULL) {
                    v69 = v69 | 0x2022;
                } else {
                    v72 = (void *)v65->f0xf0_64;
                    if (v72 == NULL) {
                        v69 = v69 | 0x2022;
                    } else if (*(uint64_u *)v71 != *(uint64_u *)v72) {
                        v69 = v69 | 0x2022;
                    } else if (v65->f0x109_8 != v66->f0x109_8) {
                        v69 = v69 | 0x2022;
                    }
                }
                v73 = (void *)v66->f0xf8_64;
                if (v73 == NULL) {
                    v69 = v69 | 0x4044;
                } else {
                    v74 = (void *)v65->f0xf8_64;
                    if (v74 == NULL) {
                        v69 = v69 | 0x4044;
                    } else if (*(uint64_u *)v73 != *(uint64_u *)v74) {
                        v69 = v69 | 0x4044;
                    } else if (v65->f0x10a_8 != v66->f0x10a_8) {
                        v69 = v69 | 0x4044;
                    }
                }
                v75 = (void *)v66->f0x100_64;
                if (v75 == NULL) {
                    v76 = v69 | 0x8088;
                    v67 = v76 | 0x20000;
                } else {
                    v77 = (void *)v65->f0x100_64;
                    if (v77 == NULL) {
                        v69 = v69 | 0x8088;
                    } else if (*(uint64_u *)v75 != *(uint64_u *)v77) {
                        v69 = v69 | 0x8088;
                    } else if (v65->f0x10b_8 != v66->f0x10b_8) {
                        v69 = v69 | 0x8088;
                    }
                    v67 = v69 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v65;
            v3->f0x20_64 = v3->f0x20_64 | v67;
        }
        v78 = (struct s_14327ace0_58 *)sub_1452b8c10();
        v79 = *(uint16_u *)(v78->f0x8_64 + 56);
        v80 = (uint32_t)v79 >> ((v78->f0x12_8 >> 1) & 0xf);
        v81 = (v80 + 7 + (v80 == 0)) >> 3;
        v82 = (struct s_14327ace0_60 *)((void * (*)(FD_ANYARGS))sub_1452b8c10)((uint8_t)v79);
        v83 = *(uint16_u *)(v82->f0x8_64 + 58);
        v84 = v82->f0x12_8 >> 1;
        v3->f0x121a4_8 = 1;
        v85 = v83 >> (v84 & 0xf);
        sub_140056a20(v3, v81, (v85 + 7 + (v85 == 0)) >> 3, 1);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) {
            sub_144fa7ab0(v3);
            return;
        }
        if ((uint8_t)sub_144e88f60(v3) == 0) {
            sub_144fa7ab0(v3);
            return;
        }
        v86 = (void *)v3->f0x12198_64;
        while ((*(uint32_u *)v86 & 0xe000000) != 0x2000000) {
            sub_140037a50(v86, 0, 1);
        }
    } else {
        v87 = (struct s_14327ace0_53 *)v1->f0x10_64;
        if (v87 != NULL && (uint16_t)(v87->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_130 = 0xffffffff;
            *(uint16_u *)&local_130[4] = 0xffff;
            sub_144dbce00(v3, 1, v87, ((struct s_140037f30_1 *)(local_130)), 262);
        }
        v88 = (struct s_14327ace0_54 *)v1->f0x8_64;
        if (v88 != NULL) {
            v89 = (struct s_14327ace0_55 *)v88->f0x8_64;
            if ((uint16_t)(v89->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_130[4] = v88->f0x16_16;
                *(uint32_u *)local_130 = v88->f0x12_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v89, ((struct s_140037f30_1 *)(local_130)), 259);
                v88 = (struct s_14327ace0_54 *)v1->f0x8_64;
            }
        }
        v90 = *(uint16_u *)&g_14849b368;
        if (__builtin_expect(!!(v90 != 0), 0)) {
            v91 = (uint32_t)v90 >> 2;
            v92 = (uint64_t)v3 + (v91 << 3) + 64;
            if (*(uint64_u *)v92 != (uint64_t)v88) {
                *(ptr_u *)v92 = v88;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v90 & 3));
                sub_144d9dcb0(v3, v90, 0);
                *(uint16_u *)(((char *)((void *)v3)) + (v91 << 1) + 0x6200) = 0;
            }
        }
        v93 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
        v94 = v93->f0xc70_64 + (((*(uint32_u *)(v93->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) + (uint64_t)a1 + 52) * 24;
        v3->f0x12298_64 = v94;
        v95 = ((struct s_140004430_0 *)(*(ptr_u *)(v93->f0xc60_64 + ((uint64_t)*(uint8_t *)(v94 + 5) << 3))));
        v96 = (struct s_14327ace0_57 *)v3->f0x10_64;
        if (v96 != v95) {
            if (v95 == NULL || v96 == NULL) {
                v97 = 0x700002f0ff;
            } else {
                v98 = (void *)v96->f0xe8_64;
                if (v98 == NULL) {
                    v99 = 4113;
                } else {
                    v100 = (void *)v95->f0xe8_64;
                    if (v100 == NULL) {
                        v99 = 4113;
                    } else if (*(uint64_u *)v98 != *(uint64_u *)v100) {
                        v99 = 4113;
                    } else if (v95->f0x108_8 != v96->f0x108_8) {
                        v99 = 4113;
                    } else {
                        v99 = 0;
                    }
                }
                v101 = (void *)v96->f0xf0_64;
                if (v101 == NULL) {
                    v99 = v99 | 0x2022;
                } else {
                    v102 = (void *)v95->f0xf0_64;
                    if (v102 == NULL) {
                        v99 = v99 | 0x2022;
                    } else if (*(uint64_u *)v101 != *(uint64_u *)v102) {
                        v99 = v99 | 0x2022;
                    } else if (v95->f0x109_8 != v96->f0x109_8) {
                        v99 = v99 | 0x2022;
                    }
                }
                v103 = (void *)v96->f0xf8_64;
                if (v103 == NULL) {
                    v99 = v99 | 0x4044;
                } else {
                    v104 = (void *)v95->f0xf8_64;
                    if (v104 == NULL) {
                        v99 = v99 | 0x4044;
                    } else if (*(uint64_u *)v103 != *(uint64_u *)v104) {
                        v99 = v99 | 0x4044;
                    } else if (v95->f0x10a_8 != v96->f0x10a_8) {
                        v99 = v99 | 0x4044;
                    }
                }
                v105 = (void *)v96->f0x100_64;
                if (v105 == NULL) {
                    v106 = v99 | 0x8088;
                    v97 = v106 | 0x20000;
                } else {
                    v107 = (void *)v95->f0x100_64;
                    if (v107 == NULL) {
                        v99 = v99 | 0x8088;
                    } else if (*(uint64_u *)v105 != *(uint64_u *)v107) {
                        v99 = v99 | 0x8088;
                    } else if (v95->f0x10b_8 != v96->f0x10b_8) {
                        v99 = v99 | 0x8088;
                    }
                    v97 = v99 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v95;
            v3->f0x20_64 = v3->f0x20_64 | v97;
        }
        v108 = v1->f0x18_32 * v1->f0x1c_32;
        v109 = (struct s_14327ace0_53 *)v1->f0x10_64;
        v3->f0x121a4_8 = 1;
        sub_14248ca90(v3, ((struct s_140094360_1 *)(v109)), v108);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0), 0)) {
            sub_144fa7ab0(v3);
            return;
        }
        if ((uint8_t)sub_144e88f60(v3) == 0) {
            sub_144fa7ab0(v3);
            return;
        }
        v110 = (void *)v3->f0x12198_64;
        while ((*(uint32_u *)v110 & 0xe000000) != 0x2000000) {
            sub_140037a50(v110, 0, 1);
        }
    }
    sub_140056cb0(v3, __noarg, __noarg);
    sub_144fa7ab0(v3);
    return;
}

void sub_14327b920(void)
{
    struct s_14327b920_35 *v1;
    struct s_14327b920_36 *v2;
    uint16_t v3, v8, v12, v17, v21, v25, v34;
    uint64_t v4, v5, v6, v9, v10, v11, v13, v14, v15, v16, v18, v19, v22, v23, v24, v26, v27, v28, v30,
        v33, v35, v37, v40, v42, v49;
    struct s_14327b920_38 *v7;
    struct s_14327b920_41 *v20;
    uint32_t v29, v32, v51, v52;
    uint8_t v31;
    struct s_14327b920_44 *v36;
    struct s_14327b920_45 *v38, *v39;
    void *v41, *v43, *v44, *v45, *v46, *v47, *v48, *v50, *v55;
    int32_t v53, v54;

    if ((uint8_t)sub_140392dd0() != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_14327b920_36 *)sub_144e6b070();
    v3 = *(uint16_u *)&g_14849b350;
    if (v3 != 0) {
        v4 = (uint32_t)v3 >> 2;
        v5 = *(uint64_u *)(v2->f0x8_64 + 40);
        v6 = (uint64_t)v1 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v5) {
            *(uint64_u *)v6 = v5;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v1, v3, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 0x6200) = 0;
        }
    }
    v7 = (struct s_14327b920_38 *)sub_14093da20();
    v8 = *(uint16_u *)&g_14849b352;
    if (v8 != 0) {
        v9 = v7->f0x28_64;
        v10 = (uint32_t)v8 >> 2;
        v11 = (uint64_t)v1 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v1, v8, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(uint16_u *)&g_14849b35a;
    v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14849b798 + 8) + 40);
    if (v12 != 0) {
        v14 = *(uint64_u *)&g_14849b7a0;
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v1 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v14) {
            *(uint64_u *)v16 = v14;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v1, v12, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = *(uint16_u *)&g_14849b35c;
    if (v17 != 0) {
        v18 = (uint32_t)v17 >> 2;
        v19 = (uint64_t)v1 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v13) {
            *(uint64_u *)v19 = v13;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(v1, v17, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = (struct s_14327b920_41 *)sub_14525c1b0();
    v21 = *(uint16_u *)&g_14849b34e;
    if (v21 != 0) {
        v22 = v20->f0x28_64;
        v23 = (uint32_t)v21 >> 2;
        v24 = (uint64_t)v1 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v21 & 3));
            sub_144d9dcb0(v1, v21, 0);
            *(uint16_u *)(((char *)((void *)v1)) + (v23 << 1) + 0x6200) = 0;
        }
    }
    v25 = *(uint16_u *)&g_14849b3c2;
    if (v25 != 0) {
        v26 = *(uint64_u *)&g_1485626c0;
        v27 = (uint64_t)v1 + ((uint64_t)((uint32_t)v25 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v25 & 3));
        }
    }
    sub_1452d22e0(v1, 11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v29 = *(uint32_u *)v28;
    if (((uint8_t)v29 & 6) != 0) {
        v30 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v31 = *(uint32_u *)v28;
        } else {
            v31 = v29;
        }
        if ((v31 & 0x20) == 0) {
            v30 = 88;
        } else {
            v30 = 92;
        }
    }
    v32 = (uint32_t)*(uint8_t *)(g_14852817e + (int64_t)*(int32_u *)(g_14a210cb8 + v30) * 56) | 0x2a;
    v33 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145425710)(112)));
    v34 = *(uint16_u *)&g_14849b3c4;
    if (v34 != 0) {
        v35 = (uint64_t)v1 + ((uint64_t)((uint32_t)v34 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v34 & 3));
        }
    }
    v36 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14849b340));
    v37 = v36->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v36->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14849b348 << 2)) >> 15) & 0x1ff) + v32) * 24;
    v1->f0x12298_64 = v37;
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)(v36->f0xc60_64 + ((uint64_t)*(uint8_t *)(v37 + 5) << 3))));
    v39 = (struct s_14327b920_45 *)v1->f0x10_64;
    if (v39 != v38) {
        if (v38 == NULL || v39 == NULL) {
            v40 = 0x700002f0ff;
        } else {
            v41 = (void *)v39->f0xe8_64;
            if (v41 == NULL) {
                v42 = 4113;
            } else {
                v43 = (void *)v38->f0xe8_64;
                if (v43 == NULL) {
                    v42 = 4113;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v43) {
                    v42 = 4113;
                } else if (v38->f0x108_8 != v39->f0x108_8) {
                    v42 = 4113;
                } else {
                    v42 = 0;
                }
            }
            v44 = (void *)v39->f0xf0_64;
            if (v44 == NULL) {
                v42 = v42 | 0x2022;
            } else {
                v45 = (void *)v38->f0xf0_64;
                if (v45 == NULL) {
                    v42 = v42 | 0x2022;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                    v42 = v42 | 0x2022;
                } else if (v38->f0x109_8 != v39->f0x109_8) {
                    v42 = v42 | 0x2022;
                }
            }
            v46 = (void *)v39->f0xf8_64;
            if (v46 == NULL) {
                v42 = v42 | 0x4044;
            } else {
                v47 = (void *)v38->f0xf8_64;
                if (v47 == NULL) {
                    v42 = v42 | 0x4044;
                } else if (*(uint64_u *)v46 != *(uint64_u *)v47) {
                    v42 = v42 | 0x4044;
                } else if (v38->f0x10a_8 != v39->f0x10a_8) {
                    v42 = v42 | 0x4044;
                }
            }
            v48 = (void *)v39->f0x100_64;
            if (v48 == NULL) {
                v49 = v42 | 0x8088;
                v40 = v49 | 0x20000;
            } else {
                v50 = (void *)v38->f0x100_64;
                if (v50 == NULL) {
                    v42 = v42 | 0x8088;
                } else if (*(uint64_u *)v48 != *(uint64_u *)v50) {
                    v42 = v42 | 0x8088;
                } else if (v38->f0x10b_8 != v39->f0x10b_8) {
                    v42 = v42 | 0x8088;
                }
                v40 = v42 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v38;
        v1->f0x20_64 = v1->f0x20_64 | v40;
    }
    v51 = *(uint32_u *)&g_1499fecf8;
    v52 = *(uint32_u *)&g_1499fecfc;
    v1->f0x121a4_8 = 1;
    v53 = v51 + 7;
    v54 = v52 + 7;
    sub_140056a20(v1, (uint32_t)((int32_t)(v53 > -1 ? (uint32_t)v53 : v51 + 14) >> 3), (uint32_t)((int32_t)(v54 > -1 ? (uint32_t)v54 : v52 + 14) >> 3), 1);
    if (__builtin_expect(!!((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_144fa7ab0(v1); return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        sub_144fa7ab0(v1); return;
    }
    v55 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
        sub_140037a50(v55, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg);
    sub_144fa7ab0(v1); return;
}

void *sub_14327be10(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_14849b528 + 8);
}

int32_t sub_14327be20(void)
{
    struct s_14327be20_32 *v1;
    uint32_t v2;

    v1 = ((struct s_14327be20_32 *)(*(ptr_u *)&g_14849b880));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    return v2 + (v2 == 0);
}

uint64_t sub_14327be50(uint32_t a1)
{
    return *(uint64_u *)(g_14849b8a0 + ((uint64_t)a1 << 3));
}

void *sub_14327be60(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba00 + 8) + 40);
}

void *sub_14327be70(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ba90 + 8) + 40);
}

void *sub_14327be80(void)
{
    return *(ptr_u *)&g_14849ba48;
}

void *sub_14327be90(void)
{
    return *(ptr_u *)&g_14849ba60;
}

void *sub_14327bea0(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14849baa8 + 8) + 40);
}

void *sub_14327beb0(void)
{
    return *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14849ad18 + 8) + 40);
}

void *sub_14327bec0(void)
{
    return *(ptr_u *)(*(uint64_u *)&g_14849b6a8 + 40);
}

void sub_14327bed0(void)
{
    sub_14533ad50();
    return;
}
