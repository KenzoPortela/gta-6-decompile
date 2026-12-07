#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd3c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/audio/audio_1400f50c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140117bb0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140189ad0.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/peds/peds_14042e700.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/audio/audio_14062f2a0.h"
#include "americas/src/sub_story/game/audio/audio_14066c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140752a40.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947f10.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/peds/peds_140ba36a0.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/vfx/vfx_140f12b50.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/peds/peds_140fce780.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c650.h"
#include "americas/src/sub_story/game/animation/animation_141116690.h"
#include "americas/src/sub_story/game/audio/audio_14115aa20.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/scene/scene_14133d000.h"
#include "americas/src/sub_story/game/scene/scene_14133d5c0.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/stats/stats_1413c9aa0.h"
#include "americas/src/sub_story/game/stats/stats_1413d83b0.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/scene/scene_1415a34e0.h"
#include "americas/src/sub_story/game/task/ai_141742af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb24a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2520.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/scene/scene_141da7640.h"
#include "americas/src/sub_story/game/scene/scene_141daceb0.h"
#include "americas/src/sub_story/game/scene/scene_141dad950.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2840.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/physics/physics_141e04130.h"
#include "americas/src/sub_story/game/renderer/renderer_142078d90.h"
#include "americas/src/sub_story/game/renderer/renderer_142078e30.h"
#include "americas/src/sub_story/game/renderer/renderer_142078ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207adc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b0e0.h"
#include "americas/src/sub_story/game/audio/audio_14207c320.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/animation/animation_143b52cd0.h"
#include "americas/src/sub_story/game/animation/animation_143b52d50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ca00.h"
#include "americas/src/sub_story/game/renderer/renderer_14589c9f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8910.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ace50.h"
#include "americas/src/sub_story/game/peds/peds_1459e8c70.h"
#include "americas/src/sub_story/game/scene/scene_145a36520.h"
#include "americas/src/sub_story/game/audio/audio_145a3c540.h"
#include "americas/src/sub_story/game/animation/animation_145a5d870.h"
#include "americas/src/sub_story/game/task/ai_145a65c50.h"
#include "americas/src/sub_story/game/task/ai_145a6d3b0.h"
#include "americas/src/sub_story/game/task/ai_145a6fa20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a894a0.h"
#include "americas/src/sub_story/game/stats/stats_145aa8710.h"
#include "americas/src/sub_story/game/stats/stats_145aa87d0.h"
#include "americas/src/sub_story/game/stats/stats_145aa8890.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145aca050.h"
#include "americas/src/sub_story/game/renderer/renderer_145acccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06030.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06120.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06210.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06300.h"
#include "americas/src/sub_story/game/renderer/renderer_145b063f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b193e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d390.h"
#include "americas/src/sub_story/game/renderer/renderer_145babca0.h"
#include "americas/src/sub_story/game/network/network_145da1460.h"
#include "americas/src/sub_story/game/network/network_145da14c0.h"
#include "americas/src/sub_story/game/network/network_145da1520.h"
#include "americas/src/sub_story/game/network/network_145da1530.h"
#include "americas/src/sub_story/game/network/network_145da1560.h"
#include "americas/src/sub_story/game/network/network_145da1570.h"
#include "americas/src/sub_story/game/network/network_145da15c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da15d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da17d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da18a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da18b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da1990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da19a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145da19b0.h"
#include "americas/src/sub_story/game/scene/scene_145da19c0.h"
#include "americas/src/sub_story/game/scene/scene_145da19d0.h"
#include "americas/src/sub_story/game/scene/scene_145da1a30.h"
#include "americas/src/sub_story/game/scene/scene_145da1a40.h"
#include "americas/src/sub_story/game/scene/scene_145da1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef83b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef83e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8420.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8e40.h"

int32_t sub_143b4bcc0(void)
{
    uint64_t v1, v2, v3, v7, v8, v9, v13, v86, v87, v104, v105, v106;
    uint32_t v4, v5;
    uint128_t v6;
    void *v10, *v12;
    struct s_143b4bcc0_34 *v11;
    struct s_143b4bcc0_101 *v14;
    struct s_143b4bcc0_102 *v15;
    struct s_143b4bcc0_103 *v16;
    struct s_143b4bcc0_104 *v17;
    struct s_143b4bcc0_48 *v18, *v19, *v21;
    uint8_t v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v64, v67, v70, v73;
    struct s_143b4bcc0_57 *v22;
    struct s_143b4bcc0_58 *v24;
    struct s_143b4bcc0_49 *v25, *v27;
    struct s_143b4bcc0_59 *v28;
    struct s_143b4bcc0_60 *v30;
    struct s_143b4bcc0_50 *v31, *v33;
    struct s_143b4bcc0_61 *v34;
    struct s_143b4bcc0_62 *v36;
    struct s_143b4bcc0_51 *v37, *v39;
    struct s_143b4bcc0_63 *v40;
    struct s_143b4bcc0_64 *v42;
    struct s_143b4bcc0_52 *v43, *v45;
    struct s_143b4bcc0_65 *v46;
    struct s_143b4bcc0_66 *v48;
    struct s_143b4bcc0_53 *v49, *v51;
    struct s_143b4bcc0_67 *v52;
    struct s_143b4bcc0_68 *v54;
    struct s_143b4bcc0_54 *v55, *v57;
    struct s_143b4bcc0_69 *v58;
    struct s_143b4bcc0_70 *v60;
    struct s_143b4bcc0_73 *v61;
    struct s_143b4bcc0_55 *v62, *v63, *v65;
    struct s_143b4bcc0_74 *v66;
    struct s_143b4bcc0_75 *v68;
    struct s_143b4bcc0_56 *v69, *v71;
    struct s_143b4bcc0_76 *v72;
    struct s_143b4bcc0_77 *v74;
    struct s_143b4bcc0_80 *v75;
    struct s_143b4bcc0_81 *v76;
    struct s_143b4bcc0_84 *v77;
    struct s_143b4bcc0_85 *v78;
    struct s_143b4bcc0_88 *v79;
    struct s_143b4bcc0_89 *v80;
    struct s_143b4bcc0_92 *v81;
    struct s_143b4bcc0_93 *v82;
    struct s_143b4bcc0_96 *v83;
    struct s_143b4bcc0_97 *v84;
    struct s_143b4bcc0_100 *v85;
    v256_t v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14926a9b8 = (void *)sub_145da1460;
    *(ptr_u *)&g_14abce390 = (void *)&g_14926a9b8;
    *(uint64_u *)&g_14926a9c0 = v1;
    ((struct class_14652b850 *)((struct class_14652b850 *)&g_14926a9c8))->ctor();
    atexit(sub_143b500e0);
    sub_145ef83b0();
    *(uint64_u *)&g_14926aa40 = 127;
    *(uint64_u *)&g_14926aa38 = 0xffffffff00000000;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14926aa90 = (void *)sub_145da14c0;
    *(uint32_u *)&g_14926aa48 = 0;
    *(uint32_u *)&g_14926aa54 = 1000;
    *(ptr_u *)&g_14abce390 = (void *)&g_14926aa90;
    *(uint64_u *)&g_14926aa98 = v2;
    ((struct class_14652c0c0 *)((struct class_14652c0c0 *)&g_14926aaa0))->ctor();
    atexit(sub_143b500f0);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14926ab20 = 0;
    *(uint64_u *)&g_14926ab30 = 0;
    *(uint64_u *)&g_14926ab40 = 0;
    *(ptr_u *)&g_14926ab28 = (void *)sub_140004380;
    *(ptr_u *)&g_14926ab60 = (void *)sub_145a6d4a0;
    *(uint128_u *)&g_14926ab98 = 0;
    *(ptr_u *)&g_14926ab80 = (void *)sub_145a6d3b0;
    *(ptr_u *)&g_14926ab38 = (void *)sub_140004380;
    *(ptr_u *)&g_14926ab70 = (void *)sub_145a6d420;
    *(ptr_u *)&g_14926ab48 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_14926ab80;
    *(ptr_u *)&g_14926ab50 = (void *)sub_145a6d520;
    *(uint64_u *)&g_14926ab58 = v3;
    *(ptr_u *)&g_14926ab68 = (void *)&g_14926ab50;
    *(ptr_u *)&g_14926ab78 = (void *)&g_14926ab60;
    *(ptr_u *)&g_14926ab88 = (void *)&g_14926ab70;
    *(uint64_u *)&g_14926aba8 = 0x3f800000;
    *(uint16_u *)&g_14926abb0 = 0xff01;
    *(uint8_t *)&g_14926abb2 = 0;
    atexit(sub_143b50100);
    *(uint8_t *)&g_14926ac40 = 0;
    *(uint64_u *)&g_14926abb8 = 0xbf80000000000000;
    *(uint32_u *)&g_14926abc0 = 0;
    *(v256_u *)&g_14926ac00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14926ac20 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_14926ac50 = 0;
    *(uint8_t *)&g_14926ac60 = 0;
    *(uint128_t *)&g_14926ac70 = 0;
    *(uint32_u *)&g_14926ac80 = 0;
    sub_144ebb6e0(((struct s_14007c4d0_32 *)(&g_14926ac90)));
    *(ptr_u *)&g_14926acc0 = (void *)&g_14926acd0;
    *(uint64_u *)&g_14926acb0 = 16;
    atexit(sub_143b50140);
    *(uint64_u *)&g_14926e7d0 = 0;
    *(uint16_u *)&g_14926e7d8 = 0;
    *(uint16_u *)&g_14926e7e0 = 0;
    atexit(sub_143b50210);
    atexit(sub_140004380);
    atexit(sub_140004380);
    sub_144e523e0(&g_14926e7f0, 1);
    *(uint8_t *)&g_1498f7857 = 0;
    *(uint128_u *)&g_1498f7840 = 0;
    *(uint32_u *)&g_1498f7850 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_143b50230, 1);
    *(uint8_t *)&g_1498f786f = 0;
    *(uint128_u *)&g_1498f7858 = 0;
    *(uint32_u *)&g_1498f7868 = 0;
    atexit(sub_143b502d0);
    *(uint8_t *)&g_14926e850 = 0;
    *(v256_u *)&g_14926e810 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14926e830 = v256(0, 0, 0, 0);
    *(uint128_t *)&g_14926e860 = 0;
    *(uint8_t *)&g_14926e870 = 0;
    *(uint128_t *)&g_14926e880 = 0;
    *(uint32_u *)&g_14926e890 = 0;
    sub_145ef83e0(((struct s_140b9a9a0_0 *)(&g_1492def50)));
    sub_145babca0(((struct s_14294f370_0 *)(&g_14926e970)));
    *(uint8_t *)&g_14926e9f0 = 0;
    *(uint64_u *)&g_14926e9f8 = 0;
    *(uint16_u *)&g_149271d00 = 0;
    *(uint64_u *)&g_14926e9d0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_14926e9d0)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_14926e9e0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_14926e9e0)) + 8) = 0xff7fffffff7fffff;
    *(v256_u *)&g_149271d50 = v256(0, 0, 0, 0);
    atexit(sub_143b50350);
    *(uint128_u *)&g_149271d70 = 0;
    atexit(sub_143b503f0);
    *(uint64_u *)&g_149271d88 = 127;
    *(uint64_u *)&g_149271d80 = 0xffffffff00000000;
    *(uint32_u *)&g_149271d90 = 0;
    *(uint32_u *)&g_149271d9c = 1000;
    sub_145ef8420(__noarg);
    atexit(sub_143b50430);
    sub_145a36520();
    atexit(sub_143b50560);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149273f60))->ctor(0x5822a7af);
    *(ptr_u *)&g_149273f60 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_149273f90 = 0x41200000;
    *(uint8_t *)&g_149273f94 = 0;
    v4 = *(uint32_u *)&g_149273f6c;
    if ((*(uint64_u *)&g_149273f80 | *(uint64_u *)&g_149273f70) == 0) {
        v5 = *(uint32_u *)&g_149273f68;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149273f88))(&g_149273f70);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v5 + v4,   &v6);
    *(uint32_u *)&g_149273f90 = v6;
    atexit(sub_143b50650);
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149273fb8 = (void *)sub_145da1520;
    *(ptr_u *)&g_149273fc8 = (void *)sub_14588cb30;
    *(uint64_u *)&g_149273f98 = 0;
    *(uint64_u *)&g_149273fa8 = 0;
    *(ptr_u *)&g_149273fa0 = (void *)sub_140004380;
    *(ptr_u *)&g_149273fb0 = (void *)sub_140004380;
    *(ptr_u *)&g_149273fe8 = (void *)sub_145da1540;
    *(uint64_u *)&g_149274018 = 0x700000007;
    *(ptr_u *)&g_149273fd0 = (void *)&g_149273fb8;
    *(ptr_u *)&g_149273fd8 = (void *)sub_145da1530;
    *(ptr_u *)&g_149273ff0 = (void *)&g_149273fd8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149273fe8;
    *(uint64_u *)&g_149273fc0 = v7;
    *(ptr_u *)&g_149273fe0 = (void *)&g_149273fc8;
    atexit(sub_143b50660);
    *(uint64_u *)&g_14927403c = 512;
    atexit(sub_143b50670);
    *(uint64_u *)&g_149275050 = 127;
    *(uint64_u *)&g_149275048 = 0xffffffff00000000;
    *(uint64_u *)&g_1492750b8 = 0;
    *(uint64_u *)&g_1492750d8 = 0;
    *(uint64_u *)&g_1492750e8 = 0;
    *(uint64_u *)&g_149275108 = 0;
    *(uint64_u *)&g_1492750a8 = 0;
    *(uint64_u *)&g_1492750c8 = 0;
    *(uint64_u *)&g_1492750f8 = 0;
    *(uint32_u *)&g_149275058 = 0;
    *(uint64_u *)&g_149275088 = 0;
    *(uint64_u *)&g_149275098 = 0;
    *(uint64_u *)&g_149275190 = 0;
    *(uint32_u *)&g_149275198 = 0;
    *(uint32_u *)&g_149275064 = 1000;
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492750f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492750c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492750e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_149275110 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492750b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492750d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_149275100 = (void *)sub_144083f70;
    *(ptr_u *)&g_149275090 = (void *)sub_144084070;
    *(ptr_u *)&g_1492750a0 = (void *)sub_144084030;
    *(uint8_t *)&g_149275188 = 1;
    *(ptr_u *)&g_149275118 = (void *)sub_145da1550;
    *(ptr_u *)&g_149275128 = (void *)sub_145a6fb00;
    *(ptr_u *)&g_149275138 = (void *)sub_145a6fa90;
    *(ptr_u *)&g_149275130 = (void *)&g_149275118;
    *(ptr_u *)&g_149275140 = (void *)&g_149275128;
    *(ptr_u *)&g_149275168 = (void *)sub_145a5d8e0;
    *(uint64_u *)&g_149275120 = v8;
    *(ptr_u *)&g_149275178 = (void *)sub_145a5d870;
    *(ptr_u *)&g_149275148 = (void *)sub_145a6fa20;
    *(ptr_u *)&g_149275150 = (void *)&g_149275138;
    *(ptr_u *)&g_149275158 = (void *)sub_145a5d950;
    *(ptr_u *)&g_149275160 = (void *)&g_149275148;
    *(ptr_u *)&g_149275170 = (void *)&g_149275158;
    *(ptr_u *)&g_149275180 = (void *)&g_149275168;
    *(ptr_u *)&g_14abce390 = (void *)&g_149275178;
    atexit(sub_143b50690);
    *(uint64_u *)&g_1492751a8 = 0;
    *(uint32_u *)&g_1492751b0 = 0;
    *(uint8_t *)&g_1492751a0 = 1;
    atexit(sub_143b507f0);
    v9 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492751b8 = 0;
    *(uint64_u *)&g_1492751c8 = 0;
    *(uint64_u *)&g_1492751d8 = 0;
    *(uint64_u *)&g_1492751e8 = 0;
    *(uint64_u *)&g_1492751f8 = 0;
    *(uint64_u *)&g_149275208 = 0;
    *(uint64_u *)&g_149275218 = 0;
    *(uint64_u *)&g_149275228 = 0;
    *(uint64_u *)&g_149275238 = 0;
    *(uint64_u *)&g_149275248 = 0;
    *(uint64_u *)&g_149275258 = 0;
    *(uint64_u *)&g_149275268 = 0;
    *(ptr_u *)&g_1492751c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492751d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492751e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492751f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149275200 = (void *)sub_140004380;
    *(ptr_u *)&g_149275210 = (void *)sub_140004380;
    *(ptr_u *)&g_149275220 = (void *)sub_144084070;
    *(ptr_u *)&g_149275230 = (void *)sub_144084030;
    *(ptr_u *)&g_149275240 = (void *)sub_144084070;
    *(ptr_u *)&g_149275250 = (void *)sub_144084030;
    *(ptr_u *)&g_149275260 = (void *)sub_144084070;
    *(ptr_u *)&g_149275270 = (void *)sub_144084030;
    *(uint32_u *)&g_149275300 = 0;
    *(ptr_u *)&g_149275278 = (void *)sub_145aa8780;
    *(ptr_u *)&g_149275288 = (void *)sub_14588cb80;
    *(ptr_u *)&g_1492752a8 = (void *)sub_14588ca00;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492752b8;
    *(ptr_u *)&g_149275298 = (void *)sub_14588ca70;
    *(ptr_u *)&g_149275290 = (void *)&g_149275278;
    *(ptr_u *)&g_1492752b8 = (void *)sub_145aa8710;
    *(ptr_u *)&g_1492752b0 = (void *)&g_149275298;
    *(uint64_u *)&g_149275280 = v9;
    *(ptr_u *)&g_1492752a0 = (void *)&g_149275288;
    *(ptr_u *)&g_1492752c0 = (void *)&g_1492752a8;
    memset(&g_149275308, 0, 1024);
    *(uint64_u *)&g_149275308 = 0;
    *(uint64_u *)&g_149275310 = 0;
    *(uint64_u *)&g_149275318 = 0;
    *(uint64_u *)&g_149275320 = 0;
    *(uint64_u *)&g_149275328 = 0;
    *(uint64_u *)&g_149275330 = 0;
    *(uint64_u *)&g_149275338 = 0;
    *(uint64_u *)&g_149275340 = 0;
    *(uint64_u *)&g_149275348 = 0;
    *(uint64_u *)&g_149275350 = 0;
    *(uint64_u *)&g_149275358 = 0;
    *(uint64_u *)&g_149275360 = 0;
    *(uint64_u *)&g_149275368 = 0;
    *(uint64_u *)&g_149275370 = 0;
    *(uint64_u *)&g_149275378 = 0;
    *(uint64_u *)&g_149275380 = 0;
    *(uint64_u *)&g_149275388 = 0;
    *(uint64_u *)&g_149275390 = 0;
    *(uint64_u *)&g_149275398 = 0;
    *(uint64_u *)&g_1492753a0 = 0;
    *(uint64_u *)&g_1492753a8 = 0;
    *(uint64_u *)&g_1492753b0 = 0;
    *(uint64_u *)&g_1492753b8 = 0;
    *(uint64_u *)&g_1492753c0 = 0;
    *(uint64_u *)&g_1492753c8 = 0;
    *(uint64_u *)&g_1492753d0 = 0;
    *(uint64_u *)&g_1492753d8 = 0;
    *(uint64_u *)&g_1492753e0 = 0;
    *(uint64_u *)&g_1492753e8 = 0;
    *(uint64_u *)&g_1492753f0 = 0;
    *(uint64_u *)&g_1492753f8 = 0;
    *(uint64_u *)&g_149275400 = 0;
    *(uint64_u *)&g_149275408 = 0;
    *(uint64_u *)&g_149275410 = 0;
    *(uint64_u *)&g_149275418 = 0;
    *(uint64_u *)&g_149275420 = 0;
    *(uint64_u *)&g_149275428 = 0;
    *(uint64_u *)&g_149275430 = 0;
    *(uint64_u *)&g_149275438 = 0;
    *(uint64_u *)&g_149275440 = 0;
    *(uint64_u *)&g_149275448 = 0;
    *(uint64_u *)&g_149275450 = 0;
    *(uint64_u *)&g_149275458 = 0;
    *(uint64_u *)&g_149275460 = 0;
    *(uint64_u *)&g_149275468 = 0;
    *(uint64_u *)&g_149275470 = 0;
    *(uint64_u *)&g_149275478 = 0;
    *(uint64_u *)&g_149275480 = 0;
    *(uint64_u *)&g_149275488 = 0;
    *(uint64_u *)&g_149275490 = 0;
    *(uint64_u *)&g_149275498 = 0;
    *(uint64_u *)&g_1492754a0 = 0;
    *(uint64_u *)&g_1492754a8 = 0;
    *(uint64_u *)&g_1492754b0 = 0;
    *(uint64_u *)&g_1492754b8 = 0;
    *(uint64_u *)&g_1492754c0 = 0;
    *(uint64_u *)&g_1492754c8 = 0;
    *(uint64_u *)&g_1492754d0 = 0;
    *(uint64_u *)&g_1492754d8 = 0;
    *(uint64_u *)&g_1492754e0 = 0;
    *(uint64_u *)&g_1492754e8 = 0;
    *(uint64_u *)&g_1492754f0 = 0;
    *(uint64_u *)&g_1492754f8 = 0;
    *(uint64_u *)&g_149275500 = 0;
    *(uint64_u *)&g_149275508 = 0;
    *(uint64_u *)&g_149275510 = 0;
    *(uint64_u *)&g_149275518 = 0;
    *(uint64_u *)&g_149275520 = 0;
    *(uint64_u *)&g_149275528 = 0;
    *(uint64_u *)&g_149275530 = 0;
    *(uint64_u *)&g_149275538 = 0;
    *(uint64_u *)&g_149275540 = 0;
    *(uint64_u *)&g_149275548 = 0;
    *(uint64_u *)&g_149275550 = 0;
    *(uint64_u *)&g_149275558 = 0;
    *(uint64_u *)&g_149275560 = 0;
    *(uint64_u *)&g_149275568 = 0;
    *(uint64_u *)&g_149275570 = 0;
    *(uint64_u *)&g_149275578 = 0;
    *(uint64_u *)&g_149275580 = 0;
    *(uint64_u *)&g_149275588 = 0;
    *(uint64_u *)&g_149275590 = 0;
    *(uint64_u *)&g_149275598 = 0;
    *(uint64_u *)&g_1492755a0 = 0;
    *(uint64_u *)&g_1492755a8 = 0;
    *(uint64_u *)&g_1492755b0 = 0;
    *(uint64_u *)&g_1492755b8 = 0;
    *(uint64_u *)&g_1492755c0 = 0;
    *(uint64_u *)&g_1492755c8 = 0;
    *(uint64_u *)&g_1492755d0 = 0;
    *(uint64_u *)&g_1492755d8 = 0;
    *(uint64_u *)&g_1492755e0 = 0;
    *(uint64_u *)&g_1492755e8 = 0;
    *(uint64_u *)&g_1492755f0 = 0;
    *(uint64_u *)&g_1492755f8 = 0;
    *(uint64_u *)&g_149275600 = 0;
    *(uint64_u *)&g_149275608 = 0;
    *(uint64_u *)&g_149275610 = 0;
    *(uint64_u *)&g_149275618 = 0;
    *(uint64_u *)&g_149275620 = 0;
    *(uint64_u *)&g_149275628 = 0;
    *(uint64_u *)&g_149275630 = 0;
    *(uint64_u *)&g_149275638 = 0;
    *(uint64_u *)&g_149275640 = 0;
    *(uint64_u *)&g_149275648 = 0;
    *(uint64_u *)&g_149275650 = 0;
    *(uint64_u *)&g_149275658 = 0;
    *(uint64_u *)&g_149275660 = 0;
    *(uint64_u *)&g_149275668 = 0;
    *(uint64_u *)&g_149275670 = 0;
    *(uint64_u *)&g_149275678 = 0;
    *(uint64_u *)&g_149275680 = 0;
    *(uint64_u *)&g_149275688 = 0;
    *(uint64_u *)&g_149275690 = 0;
    *(uint64_u *)&g_149275698 = 0;
    *(uint64_u *)&g_1492756a0 = 0;
    *(uint64_u *)&g_1492756a8 = 0;
    *(uint64_u *)&g_1492756b0 = 0;
    *(uint64_u *)&g_1492756b8 = 0;
    *(uint64_u *)&g_1492756c0 = 0;
    *(uint64_u *)&g_1492756c8 = 0;
    *(uint64_u *)&g_1492756d0 = 0;
    *(uint64_u *)&g_1492756d8 = 0;
    *(uint64_u *)&g_1492756e0 = 0;
    *(uint64_u *)&g_1492756e8 = 0;
    *(uint64_u *)&g_1492756f0 = 0;
    *(uint64_u *)&g_1492756f8 = 0;
    *(uint64_u *)&g_149275700 = 0;
    *(ptr_u *)&g_1492757f8 = (void *)sub_145da1570;
    *(ptr_u *)&g_149275800 = (void *)&g_1492757e8;
    *(ptr_u *)&g_149275808 = (void *)sub_145accd60;
    *(uint64_u *)&g_149275838 = 0;
    *(uint64_u *)&g_149275868 = 0;
    *(uint64_u *)&g_149275878 = 0;
    *(uint64_u *)&g_149275888 = 0;
    *(uint64_u *)&g_149275898 = 0;
    *(uint64_u *)&g_1492758a8 = 0;
    *(uint64_u *)&g_1492758b8 = 0;
    *(uint64_u *)&g_1492758c8 = 0;
    *(uint128_u *)&g_149275740 = 0;
    *(uint32_u *)&g_1492757b8 = 0;
    *(uint64_u *)&g_1492757c8 = 0;
    *(uint64_u *)&g_1492757d8 = 0;
    *(uint64_u *)&g_149275848 = 0;
    *(uint64_u *)&g_149275858 = 0;
    *(uint64_u *)&g_1492758d8 = 0;
    *(uint64_u *)&g_1492758e8 = 0;
    *(uint32_u *)&g_1492757bb = 0;
    *(ptr_u *)&g_1492757d0 = (void *)sub_144084070;
    *(ptr_u *)&g_1492757e0 = (void *)sub_144084030;
    *(ptr_u *)&g_149275850 = (void *)sub_144084070;
    *(ptr_u *)&g_149275860 = (void *)sub_144084030;
    *(ptr_u *)&g_1492758e0 = (void *)sub_144084070;
    *(ptr_u *)&g_1492758f0 = (void *)sub_144084030;
    *(ptr_u *)&g_149275828 = (void *)sub_145da15c0;
    *(ptr_u *)&g_1492757e8 = (void *)sub_145da1560;
    *(ptr_u *)&g_149275810 = (void *)&g_1492757f8;
    *(ptr_u *)&g_149275818 = (void *)sub_145acccf0;
    *(ptr_u *)&g_1492757f0 = (void *)&g_1492752b8;
    *(ptr_u *)&g_149275840 = (void *)sub_140004380;
    *(ptr_u *)&g_149275820 = (void *)&g_149275808;
    *(ptr_u *)&g_149275830 = (void *)&g_149275818;
    *(ptr_u *)&g_149275870 = (void *)sub_140004380;
    *(ptr_u *)&g_149275880 = (void *)sub_140004380;
    *(ptr_u *)&g_149275890 = (void *)sub_140004380;
    *(ptr_u *)&g_1492758a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492758b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492758c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492758d0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492758f8 = (void *)sub_145da15d0;
    *(ptr_u *)&g_149275908 = (void *)sub_145b06030;
    *(ptr_u *)&g_149275900 = (void *)&g_149275828;
    *(ptr_u *)&g_149275910 = (void *)&g_1492758f8;
    *(ptr_u *)&g_149275928 = (void *)sub_145a3c6b0;
    *(ptr_u *)&g_149275918 = (void *)sub_145a3c720;
    *(ptr_u *)&g_149275920 = (void *)&g_149275908;
    *(ptr_u *)&g_149275930 = (void *)&g_149275918;
    *(ptr_u *)&g_149275938 = (void *)sub_145a3c540;
    *(ptr_u *)&g_149275948 = (void *)sub_145a894a0;
    *(ptr_u *)&g_149275940 = (void *)&g_149275928;
    *(ptr_u *)&g_149275950 = (void *)&g_149275938;
    *(ptr_u *)&g_149275968 = (void *)sub_145da1690;
    *(ptr_u *)&g_149275958 = (void *)sub_145da1630;
    *(ptr_u *)&g_149275960 = (void *)&g_149275948;
    *(ptr_u *)&g_149275970 = (void *)&g_149275958;
    *(ptr_u *)&g_149275978 = (void *)sub_145da1700;
    *(ptr_u *)&g_149275988 = (void *)sub_145da1770;
    *(ptr_u *)&g_149275980 = (void *)&g_149275968;
    *(ptr_u *)&g_149275990 = (void *)&g_149275978;
    *(ptr_u *)&g_1492759a8 = (void *)sub_145da1830;
    *(ptr_u *)&g_149275998 = (void *)sub_145da17d0;
    *(ptr_u *)&g_1492759a0 = (void *)&g_149275988;
    *(ptr_u *)&g_1492759b0 = (void *)&g_149275998;
    *(ptr_u *)&g_1492759b8 = (void *)sub_145aca000;
    *(ptr_u *)&g_1492759c8 = (void *)sub_145ac9f80;
    *(ptr_u *)&g_1492759c0 = (void *)&g_1492759a8;
    *(ptr_u *)&g_1492759d0 = (void *)&g_1492759b8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492759c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = ((struct s_140003fc0_33 *)(*(ptr_u *)v10));
    *(uint64_u *)&g_149275a08 = 0;
    *(uint32_u *)&g_149275a10 = 0;
    v12 = ((char *)((void *)v11)) + 5192;
    atexit(sub_143b508c0);
    *(uint64_u *)&g_149275a18 = 0;
    *(uint32_u *)&g_149275a20 = 0;
    atexit(sub_143b508e0);
    *(uint64_u *)&g_149275a28 = 64;
    atexit(sub_143b50900);
    atexit(sub_143b50910);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v12 == 0) {
        *(uint128_u *)&g_149275e88 = 0;
        *(uint128_u *)&g_149275e7c = 0;
    }
    *(v256_u *)&g_149275e98 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149275eb8 = 0;
    *(ptr_u *)&g_149275ea0 = (void *)sub_140947f10;
    atexit(sub_143b50930);
    *(uint64_u *)&g_149275ee0 = 0;
    *(v256_u *)&g_149275ec0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275ec8 = (void *)sub_14133d5c0;
    atexit(sub_143b50950);
    *(uint64_u *)&g_149275f08 = 0;
    *(v256_u *)&g_149275ee8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275ef0 = (void *)sub_140947f10;
    atexit(sub_143b50970);
    *(uint64_u *)&g_149275f30 = 0;
    *(v256_u *)&g_149275f10 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275f18 = (void *)sub_14186bc50;
    atexit(sub_143b50990);
    *(uint64_u *)&g_149275f58 = 0;
    *(v256_u *)&g_149275f38 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275f40 = (void *)sub_1413c9aa0;
    atexit(sub_143b509b0);
    *(uint64_u *)&g_149275f80 = 0;
    *(v256_u *)&g_149275f60 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275f68 = (void *)sub_1415a34e0;
    atexit(sub_143b509d0);
    *(uint64_u *)&g_149275fa8 = 0;
    *(v256_u *)&g_149275f88 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275f90 = (void *)sub_14133d000;
    atexit(sub_143b509f0);
    *(uint64_u *)&g_149275fd0 = 0;
    *(v256_u *)&g_149275fb0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275fb8 = (void *)sub_1413d83b0;
    atexit(sub_143b50a10);
    *(uint64_u *)&g_149275ff8 = 0;
    *(v256_u *)&g_149275fd8 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149275fe0 = (void *)sub_14109c650;
    atexit(sub_143b50a30);
    *(uint64_u *)&g_149276020 = 0;
    *(v256_u *)&g_149276000 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149276008 = (void *)sub_141116690;
    atexit(sub_143b50a50);
    *(uint64_u *)&g_149276048 = 0;
    *(v256_u *)&g_149276028 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149276030 = (void *)sub_141742af0;
    atexit(sub_143b50a70);
    *(uint64_u *)&g_149276070 = 0;
    *(v256_u *)&g_149276050 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149276058 = (void *)sub_140fce780;
    atexit(sub_143b50a90);
    sub_141cdcb50(116, 68, 1, 4);
    sub_141cdcb50(119, 68, 1, 4);
    sub_141cdcb50(123, 68, 1, 4);
    sub_141cdcb50(124, 68, 1, 4);
    sub_141cdcb50(125, 68, 1, 4);
    sub_141cdcb50(126, 68, 1, 4);
    sub_141cdcb50(127, 66, 1, 4);
    sub_141cdcb50(134, 68, 1, 0);
    sub_141cdcb50(151, 68, 1, 4);
    sub_141cdcb50(175, 89, 1, 0);
    sub_141cdcb50(193, 100, 1, 4);
    v13 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492762c8 = 0;
    *(uint64_u *)&g_1492762d8 = 0;
    *(ptr_u *)&g_1492762a8 = (void *)sub_145da1890;
    *(ptr_u *)&g_1492762b8 = (void *)sub_145da18a0;
    *(ptr_u *)&g_1492762d0 = (void *)sub_143b50ab0;
    *(ptr_u *)&g_1492762e0 = (void *)sub_143b50ae0;
    *(ptr_u *)&g_1492762e8 = (void *)sub_145da18b0;
    *(ptr_u *)&g_1492762c0 = (void *)&g_1492762a8;
    *(ptr_u *)&g_1492762f8 = (void *)sub_145aa8840;
    *(ptr_u *)&g_149276308 = (void *)sub_145aa87d0;
    *(ptr_u *)&g_149276300 = (void *)&g_1492762e8;
    *(uint64_u *)&g_1492762b0 = v13;
    *(ptr_u *)&g_14abce390 = (void *)&g_149276308;
    *(ptr_u *)&g_1492762f0 = (void *)&g_1492762b8;
    *(ptr_u *)&g_149276310 = (void *)&g_1492762f8;
    ((struct class_14652c970 *)((struct class_14652c970 *)&g_149276320))->ctor();
    atexit(sub_143b50b20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)&g_1492db2c0 = 0;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&g_1492db2c0 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492db2c0 = 0;
                if (v14->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&g_1492db2c0 = 0;
            }
        }
    }
    *(uint64_u *)&g_1492db2c4 = 0;
    *(uint32_u *)&g_1492db2e0 = 0;
    *(uint128_u *)&g_1492db2d0 = 0;
    *(v256_u *)&g_1492db308 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db2e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db318 = v256(0, 0, 0, 0);
    atexit(sub_143b50b30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)&g_149276360 = 0;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&g_149276360 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276360 = 0;
                if (v15->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&g_149276360 = 0;
            }
        }
    }
    *(uint64_u *)&g_149276364 = 0;
    *(uint32_u *)&g_149276380 = 0;
    *(uint128_u *)&g_149276370 = 0;
    *(v256_u *)&g_1492763a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276388 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492763b8 = v256(0, 0, 0, 0);
    atexit(sub_143b50bf0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)&g_1492763d8 = 0;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&g_1492763d8 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492763d8 = 0;
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&g_1492763d8 = 0;
            }
        }
    }
    *(uint64_u *)&g_1492763dc = 0;
    *(uint32_u *)&g_1492763f8 = 0;
    *(uint128_u *)&g_1492763e8 = 0;
    *(v256_u *)&g_149276420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276400 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276430 = v256(0, 0, 0, 0);
    atexit(sub_143b50cb0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)&g_1492db338 = 0;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&g_1492db338 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492db338 = 0;
                if (v17->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&g_1492db338 = 0;
            }
        }
    }
    *(uint64_u *)&g_1492db33c = 0;
    *(uint32_u *)&g_1492db358 = 0;
    *(uint128_u *)&g_1492db348 = 0;
    *(v256_u *)&g_1492db380 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db360 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492db390 = v256(0, 0, 0, 0);
    atexit(sub_143b50d70);
    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v18->f0x8_8 == 0) {
        sub_1455db994();
        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v19->f0x8_8 != 0) {
            *(uint32_u *)&g_149276450 = 0;
            v20 = 1;
        } else {
            sub_1455db994();
            v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v21->f0x8_8 != 0) {
                *(uint32_u *)&g_149276450 = 0;
                v20 = 1;
            } else {
                sub_1455db994();
                v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276450 = 0;
                v23 = v22->f0x8_8;
                if (v23 != 0) {
                    v20 = v23;
                } else {
                    sub_1455db994();
                    v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v20 = v24->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_149276450 = 0;
        v20 = 1;
    }
    *(uint64_u *)&g_149276454 = 0;
    *(uint32_u *)&g_149276470 = 0;
    *(uint128_u *)&g_149276460 = 0;
    *(v256_u *)&g_149276498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276478 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492764a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492764c8 = 0x3f800000;
    if (v20 == 0) {
        sub_1455db994();
        v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v25->f0x8_8 != 0) {
            *(uint32_u *)&g_1492764d0 = 0;
            v26 = 1;
        } else {
            sub_1455db994();
            v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v27->f0x8_8 != 0) {
                *(uint32_u *)&g_1492764d0 = 0;
                v26 = 1;
            } else {
                sub_1455db994();
                v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492764d0 = 0;
                v29 = v28->f0x8_8;
                if (v29 != 0) {
                    v26 = v29;
                } else {
                    sub_1455db994();
                    v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v26 = v30->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_1492764d0 = 0;
        v26 = 1;
    }
    *(uint64_u *)&g_1492764d4 = 0;
    *(uint32_u *)&g_1492764f0 = 0;
    *(uint128_u *)&g_1492764e0 = 0;
    *(v256_u *)&g_149276518 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492764f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276528 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276548 = 0x3f800000;
    if (v26 == 0) {
        sub_1455db994();
        v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v31->f0x8_8 != 0) {
            *(uint32_u *)&g_149276550 = 0;
            v32 = 1;
        } else {
            sub_1455db994();
            v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v33->f0x8_8 != 0) {
                *(uint32_u *)&g_149276550 = 0;
                v32 = 1;
            } else {
                sub_1455db994();
                v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276550 = 0;
                v35 = v34->f0x8_8;
                if (v35 != 0) {
                    v32 = v35;
                } else {
                    sub_1455db994();
                    v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v32 = v36->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_149276550 = 0;
        v32 = 1;
    }
    *(uint64_u *)&g_149276554 = 0;
    *(uint32_u *)&g_149276570 = 0;
    *(uint128_u *)&g_149276560 = 0;
    *(v256_u *)&g_149276598 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276578 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492765a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492765c8 = 0x3f800000;
    if (v32 == 0) {
        sub_1455db994();
        v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v37->f0x8_8 != 0) {
            *(uint32_u *)&g_1492765d0 = 0;
            v38 = 1;
        } else {
            sub_1455db994();
            v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v39->f0x8_8 != 0) {
                *(uint32_u *)&g_1492765d0 = 0;
                v38 = 1;
            } else {
                sub_1455db994();
                v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492765d0 = 0;
                v41 = v40->f0x8_8;
                if (v41 != 0) {
                    v38 = v41;
                } else {
                    sub_1455db994();
                    v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v38 = v42->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_1492765d0 = 0;
        v38 = 1;
    }
    *(uint64_u *)&g_1492765d4 = 0;
    *(uint32_u *)&g_1492765f0 = 0;
    *(uint128_u *)&g_1492765e0 = 0;
    *(v256_u *)&g_149276618 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492765f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276628 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276648 = 0x3f800000;
    if (v38 == 0) {
        sub_1455db994();
        v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v43->f0x8_8 != 0) {
            *(uint32_u *)&g_149276650 = 0;
            v44 = 1;
        } else {
            sub_1455db994();
            v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v45->f0x8_8 != 0) {
                *(uint32_u *)&g_149276650 = 0;
                v44 = 1;
            } else {
                sub_1455db994();
                v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276650 = 0;
                v47 = v46->f0x8_8;
                if (v47 != 0) {
                    v44 = v47;
                } else {
                    sub_1455db994();
                    v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v44 = v48->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_149276650 = 0;
        v44 = 1;
    }
    *(uint64_u *)&g_149276654 = 0;
    *(uint32_u *)&g_149276670 = 0;
    *(uint128_u *)&g_149276660 = 0;
    *(v256_u *)&g_149276698 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276678 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492766a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492766c8 = 0x3f800000;
    if (v44 == 0) {
        sub_1455db994();
        v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v49->f0x8_8 != 0) {
            *(uint32_u *)&g_1492766d0 = 0;
            v50 = 1;
        } else {
            sub_1455db994();
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v51->f0x8_8 != 0) {
                *(uint32_u *)&g_1492766d0 = 0;
                v50 = 1;
            } else {
                sub_1455db994();
                v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492766d0 = 0;
                v53 = v52->f0x8_8;
                if (v53 != 0) {
                    v50 = v53;
                } else {
                    sub_1455db994();
                    v54 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v50 = v54->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_1492766d0 = 0;
        v50 = 1;
    }
    *(uint64_u *)&g_1492766d4 = 0;
    *(uint32_u *)&g_1492766f0 = 0;
    *(uint128_u *)&g_1492766e0 = 0;
    *(v256_u *)&g_149276718 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492766f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276728 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276748 = 0x3f800000;
    if (v50 == 0) {
        sub_1455db994();
        v55 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v55->f0x8_8 != 0) {
            *(uint32_u *)&g_149276750 = 0;
            v56 = 1;
        } else {
            sub_1455db994();
            v57 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v57->f0x8_8 != 0) {
                *(uint32_u *)&g_149276750 = 0;
                v56 = 1;
            } else {
                sub_1455db994();
                v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276750 = 0;
                v59 = v58->f0x8_8;
                if (v59 != 0) {
                    v56 = v59;
                } else {
                    sub_1455db994();
                    v60 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v56 = v60->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_149276750 = 0;
        v56 = 1;
    }
    *(uint64_u *)&g_149276754 = 0;
    *(uint32_u *)&g_149276770 = 0;
    *(uint128_u *)&g_149276760 = 0;
    *(v256_u *)&g_149276798 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276778 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492767a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492767c8 = 0x3f800000;
    if (v56 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&g_1492767d0 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)&g_1492767d0 = 0;
            } else {
                sub_1455db994();
                v61 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492767d0 = 0;
                if (v61->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        }
    } else {
        *(uint32_u *)&g_1492767d0 = 0;
    }
    *(uint64_u *)&g_1492767d4 = 0;
    *(uint128_u *)&g_1492767e0 = 0;
    *(uint32_u *)&g_1492767f0 = 0;
    *(v256_u *)&g_149276818 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492767f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276828 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276848 = 0x3f800000;
    *(uint32_u *)&g_149276850 = 0;
    atexit(sub_143b50e30);
    v62 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v62->f0x8_8 == 0) {
        sub_1455db994();
        v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v63->f0x8_8 != 0) {
            *(uint32_u *)&g_149276858 = 0;
            v64 = 1;
        } else {
            sub_1455db994();
            v65 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v65->f0x8_8 != 0) {
                *(uint32_u *)&g_149276858 = 0;
                v64 = 1;
            } else {
                sub_1455db994();
                v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276858 = 0;
                v67 = v66->f0x8_8;
                if (v67 != 0) {
                    v64 = v67;
                } else {
                    sub_1455db994();
                    v68 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v64 = v68->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_149276858 = 0;
        v64 = 1;
    }
    *(uint64_u *)&g_14927685c = 0;
    *(uint32_u *)&g_149276878 = 0;
    *(uint128_u *)&g_149276868 = 0;
    *(v256_u *)&g_1492768a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276880 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492768b0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492768d0 = 0x3f800000;
    if (v64 == 0) {
        sub_1455db994();
        v69 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v69->f0x8_8 != 0) {
            *(uint32_u *)&g_1492768d8 = 0;
            v70 = 1;
        } else {
            sub_1455db994();
            v71 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v71->f0x8_8 != 0) {
                *(uint32_u *)&g_1492768d8 = 0;
                v70 = 1;
            } else {
                sub_1455db994();
                v72 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_1492768d8 = 0;
                v73 = v72->f0x8_8;
                if (v73 != 0) {
                    v70 = v73;
                } else {
                    sub_1455db994();
                    v74 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v70 = v74->f0x8_8;
                }
            }
        }
    } else {
        *(uint32_u *)&g_1492768d8 = 0;
        v70 = 1;
    }
    *(uint64_u *)&g_1492768dc = 0;
    *(uint32_u *)&g_1492768f8 = 0;
    *(uint128_u *)&g_1492768e8 = 0;
    *(v256_u *)&g_149276920 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276900 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276930 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276950 = 0x3f800000;
    if (v70 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)&g_149276958 = 0;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)&g_149276958 = 0;
            } else {
                sub_1455db994();
                v75 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&g_149276958 = 0;
                if (v75->f0x8_8 == 0) {
                    sub_1455db994();
                    v76 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&g_14927695c = 0;
                    *(uint128_u *)&g_149276968 = 0;
                    *(uint32_u *)&g_149276978 = 0;
                    *(v256_u *)&g_1492769a0 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276980 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_1492769b0 = v256(0, 0, 0, 0);
                    *(uint32_u *)&g_1492769d0 = 0x3f800000;
                    if (v76->f0x8_8 != 0) {
                        *(uint32_u *)&g_1492769d8 = 0;
                        goto L_143b4d8a6;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_1492769d8 = 0;
                        goto L_143b4d8a6;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_1492769d8 = 0;
                        goto L_143b4d8a6;
                    }
                    sub_1455db994();
                    v77 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&g_1492769d8 = 0;
                    if (v77->f0x8_8 != 0) goto L_143b4d8a6;
                    sub_1455db994();
                    v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&g_1492769dc = 0;
                    *(uint128_u *)&g_1492769e8 = 0;
                    *(uint32_u *)&g_1492769f8 = 0;
                    *(v256_u *)&g_149276a20 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276a00 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276a30 = v256(0, 0, 0, 0);
                    *(uint32_u *)&g_149276a50 = 0x3f800000;
                    if (v78->f0x8_8 != 0) {
                        *(uint32_u *)&g_149276a58 = 0;
                        goto L_143b4d8f7;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276a58 = 0;
                        goto L_143b4d8f7;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276a58 = 0;
                        goto L_143b4d8f7;
                    }
                    sub_1455db994();
                    v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&g_149276a58 = 0;
                    if (v79->f0x8_8 != 0) goto L_143b4d8f7;
                    sub_1455db994();
                    v80 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&g_149276a5c = 0;
                    *(uint128_u *)&g_149276a68 = 0;
                    *(uint32_u *)&g_149276a78 = 0;
                    *(v256_u *)&g_149276aa0 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276a80 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276ab0 = v256(0, 0, 0, 0);
                    *(uint32_u *)&g_149276ad0 = 0x3f800000;
                    if (v80->f0x8_8 != 0) {
                        *(uint32_u *)&g_149276ad8 = 0;
                        goto L_143b4d948;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276ad8 = 0;
                        goto L_143b4d948;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276ad8 = 0;
                        goto L_143b4d948;
                    }
                    sub_1455db994();
                    v81 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&g_149276ad8 = 0;
                    if (v81->f0x8_8 != 0) goto L_143b4d948;
                    sub_1455db994();
                    v82 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&g_149276adc = 0;
                    *(uint128_u *)&g_149276ae8 = 0;
                    *(uint32_u *)&g_149276af8 = 0;
                    *(v256_u *)&g_149276b20 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276b00 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276b30 = v256(0, 0, 0, 0);
                    *(uint32_u *)&g_149276b50 = 0x3f800000;
                    if (v82->f0x8_8 != 0) {
                        *(uint32_u *)&g_149276b58 = 0;
                        goto L_143b4d999;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276b58 = 0;
                        goto L_143b4d999;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276b58 = 0;
                        goto L_143b4d999;
                    }
                    sub_1455db994();
                    v83 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&g_149276b58 = 0;
                    if (v83->f0x8_8 != 0) goto L_143b4d999;
                    sub_1455db994();
                    v84 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint64_u *)&g_149276b5c = 0;
                    *(uint128_u *)&g_149276b68 = 0;
                    *(uint32_u *)&g_149276b78 = 0;
                    *(v256_u *)&g_149276ba0 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276b80 = v256(0, 0, 0, 0);
                    *(v256_u *)&g_149276bb0 = v256(0, 0, 0, 0);
                    *(uint32_u *)&g_149276bd0 = 0x3f800000;
                    if (v84->f0x8_8 != 0) {
                        *(uint32_u *)&g_149276bd8 = 0;
                        goto L_143b4d9e9;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276bd8 = 0;
                        goto L_143b4d9e9;
                    }
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)&g_149276bd8 = 0;
                        goto L_143b4d9e9;
                    }
                    sub_1455db994();
                    v85 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    *(uint32_u *)&g_149276bd8 = 0;
                    if (v85->f0x8_8 != 0) goto L_143b4d9e9;
                    sub_1455db994();
                    goto L_143b4d9e9;
                }
            }
        }
    } else {
        *(uint32_u *)&g_149276958 = 0;
    }
    *(uint64_u *)&g_14927695c = 0;
    *(uint32_u *)&g_149276978 = 0;
    *(uint128_u *)&g_149276968 = 0;
    *(v256_u *)&g_1492769a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276980 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1492769b0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_1492769d0 = 0x3f800000;
    *(uint32_u *)&g_1492769d8 = 0;
L_143b4d8a6:
    *(uint64_u *)&g_1492769dc = 0;
    *(uint32_u *)&g_1492769f8 = 0;
    *(uint128_u *)&g_1492769e8 = 0;
    *(v256_u *)&g_149276a20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276a00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276a30 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276a50 = 0x3f800000;
    *(uint32_u *)&g_149276a58 = 0;
L_143b4d8f7:
    *(uint64_u *)&g_149276a5c = 0;
    *(uint32_u *)&g_149276a78 = 0;
    *(uint128_u *)&g_149276a68 = 0;
    *(v256_u *)&g_149276aa0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276a80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276ab0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276ad0 = 0x3f800000;
    *(uint32_u *)&g_149276ad8 = 0;
L_143b4d948:
    *(uint64_u *)&g_149276adc = 0;
    *(uint32_u *)&g_149276af8 = 0;
    *(uint128_u *)&g_149276ae8 = 0;
    *(v256_u *)&g_149276b20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276b00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276b30 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276b50 = 0x3f800000;
    *(uint32_u *)&g_149276b58 = 0;
L_143b4d999:
    *(uint64_u *)&g_149276b5c = 0;
    *(uint32_u *)&g_149276b78 = 0;
    *(uint128_u *)&g_149276b68 = 0;
    *(v256_u *)&g_149276ba0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276b80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276bb0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276bd0 = 0x3f800000;
    *(uint32_u *)&g_149276bd8 = 0;
L_143b4d9e9:
    *(uint64_u *)&g_149276bdc = 0;
    *(uint128_u *)&g_149276be8 = 0;
    *(uint32_u *)&g_149276bf8 = 0;
    *(v256_u *)&g_149276c20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276c00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149276c30 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_149276c50 = 0x3f800000;
    *(uint32_u *)&g_149276c58 = 0;
    atexit(sub_143b51370);
    *(uint8_t *)&g_149276c77 = 0;
    *(uint128_u *)&g_149276c60 = 0;
    *(uint32_u *)&g_149276c70 = 0;
    atexit(sub_143b518b0);
    v86 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149276c80 = 0;
    *(uint64_u *)&g_149276c90 = 0;
    *(uint64_u *)&g_149276ca0 = 0;
    *(uint128_u *)&g_149276d10 = 0;
    *(ptr_u *)&g_149276c88 = (void *)sub_140004380;
    *(ptr_u *)&g_149276cc0 = (void *)sub_145a65ce0;
    *(ptr_u *)&g_149276ce0 = (void *)sub_145a65c50;
    *(ptr_u *)&g_149276c98 = (void *)sub_140004380;
    *(ptr_u *)&g_149276cd0 = (void *)sub_145a65db0;
    *(ptr_u *)&g_149276ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_149276ce0;
    *(ptr_u *)&g_149276cb0 = (void *)sub_145a65d60;
    *(uint64_u *)&g_149276cb8 = v86;
    *(ptr_u *)&g_149276cc8 = (void *)&g_149276cb0;
    *(ptr_u *)&g_149276cd8 = (void *)&g_149276cc0;
    *(ptr_u *)&g_149276ce8 = (void *)&g_149276cd0;
    atexit(sub_143b51930);
    *(uint128_u *)&g_149276d68 = 0;
    *(uint32_u *)&g_149276d38 = 0xfffcffff;
    *(uint32_u *)&g_149276d40 = 0xfffcffff;
    atexit(sub_143b51970);
    *(ptr_u *)&g_149276d80 = (void *)&g_149276d88;
    *(uint64_u *)&g_149276d78 = 16;
    atexit(sub_143b519b0);
    *(uint32_u *)&g_149276e08 = 0;
    *(uint64_u *)&g_149276e10 = 127;
    *(uint64_u *)&g_149276e18 = 127;
    *(uint128_u *)&g_149276e20 = 0;
    atexit(sub_143b51a00);
    *(uint64_u *)&g_149276e68 = 127;
    *(uint64_u *)&g_149276e60 = 0xffffffff00000000;
    *(uint32_u *)&g_149276e70 = 0;
    *(uint128_u *)&g_149276e80 = 0;
    *(uint32_u *)&g_149276e7c = 1000;
    atexit(sub_143b51a40);
    *(uint64_u *)&g_149276ee0 = 0;
    *(uint64_u *)&g_149276f00 = 0;
    *(uint64_u *)&g_149276f40 = 0;
    *(uint64_u *)&g_149276ed0 = 0;
    *(uint64_u *)&g_149276f60 = 0;
    *(uint64_u *)&g_149276ef0 = 0;
    *(uint64_u *)&g_149276f80 = 0;
    *(uint64_u *)&g_149276f30 = 0;
    *(uint64_u *)&g_149276fa0 = 0;
    *(uint64_u *)&g_149276f50 = 0;
    *(uint64_u *)&g_149276fe0 = 0;
    *(uint64_u *)&g_149276f70 = 0;
    *(uint64_u *)&g_149277000 = 0;
    *(uint64_u *)&g_149276f90 = 0;
    *(uint64_u *)&g_149277040 = 0;
    *(uint64_u *)&g_149276fc0 = 0;
    *(uint64_u *)&g_149277060 = 0;
    *(uint64_u *)&g_149276ff0 = 0;
    *(uint64_u *)&g_149277150 = 0;
    *(uint64_u *)&g_149277010 = 0;
    *(uint64_u *)&g_149277050 = 0;
    *(uint64_u *)&g_149277070 = 0;
    *(uint64_u *)&g_1492771e0 = 0;
    *(uint64_u *)&g_149276eb8 = 0;
    *(uint64_u *)&g_149276ea0 = 0;
    *(uint64_u *)&g_149276f10 = 0;
    *(uint64_u *)&g_149276f20 = 0;
    *(uint64_u *)&g_149276fd0 = 0;
    *(uint64_u *)&g_149277020 = 0;
    *(uint64_u *)&g_149277030 = 0;
    *(uint64_u *)&g_149277080 = 0;
    *(uint64_u *)&g_149277090 = 0;
    *(uint64_u *)&g_1492770a0 = 0;
    *(uint64_u *)&g_1492770b0 = 0;
    *(uint64_u *)&g_1492770c0 = 0;
    *(uint64_u *)&g_1492770d0 = 0;
    *(uint64_u *)&g_1492770e0 = 0;
    *(uint64_u *)&g_1492770f0 = 0;
    *(uint64_u *)&g_149277100 = 0;
    *(uint64_u *)&g_149277110 = 0;
    *(uint64_u *)&g_149277120 = 0;
    *(uint64_u *)&g_149277130 = 0;
    *(uint64_u *)&g_149277140 = 0;
    *(uint64_u *)&g_149277160 = 0;
    *(uint64_u *)&g_149277170 = 0;
    *(uint64_u *)&g_149277180 = 0;
    *(uint64_u *)&g_149277190 = 0;
    *(uint64_u *)&g_1492771a0 = 0;
    *(uint64_u *)&g_1492771b0 = 0;
    *(uint64_u *)&g_1492771c0 = 0;
    *(uint64_u *)&g_1492771d0 = 0;
    *(uint64_u *)&g_1492771f0 = 0;
    *(uint64_u *)&g_149277200 = 0;
    *(uint32_u *)&g_149277594 = 0;
    *(uint128_u *)&g_149276e90 = 0;
    *(ptr_u *)&g_149276ea8 = (void *)sub_140004380;
    *(ptr_u *)&g_149276f18 = (void *)sub_140004380;
    *(ptr_u *)&g_149276f28 = (void *)sub_140004380;
    *(ptr_u *)&g_149276fd8 = (void *)sub_140004380;
    *(ptr_u *)&g_149277028 = (void *)sub_144084070;
    *(ptr_u *)&g_149277038 = (void *)sub_144084030;
    *(ptr_u *)&g_149277088 = (void *)sub_140004380;
    *(ptr_u *)&g_149277098 = (void *)sub_144084070;
    *(ptr_u *)&g_1492770a8 = (void *)sub_144084030;
    *(ptr_u *)&g_1492770b8 = (void *)sub_144084070;
    *(ptr_u *)&g_1492770c8 = (void *)sub_144084030;
    *(ptr_u *)&g_1492770d8 = (void *)sub_144084070;
    *(ptr_u *)&g_1492770e8 = (void *)sub_144084030;
    *(ptr_u *)&g_1492770f8 = (void *)sub_144084070;
    *(ptr_u *)&g_149277108 = (void *)sub_144084030;
    *(ptr_u *)&g_149277118 = (void *)sub_144084070;
    *(ptr_u *)&g_149277128 = (void *)sub_144084030;
    *(ptr_u *)&g_149277138 = (void *)sub_144084070;
    *(ptr_u *)&g_149277148 = (void *)sub_144084030;
    *(ptr_u *)&g_149277168 = (void *)sub_144084070;
    *(ptr_u *)&g_149277178 = (void *)sub_144084030;
    *(ptr_u *)&g_149277188 = (void *)sub_144084070;
    *(ptr_u *)&g_149277198 = (void *)sub_144084030;
    *(ptr_u *)&g_1492771a8 = (void *)sub_144084070;
    *(ptr_u *)&g_1492771b8 = (void *)sub_144084030;
    *(ptr_u *)&g_1492771c8 = (void *)sub_144084070;
    *(ptr_u *)&g_1492771d8 = (void *)sub_144084030;
    *(ptr_u *)&g_1492771f8 = (void *)sub_144084070;
    *(ptr_u *)&g_149277208 = (void *)sub_144084030;
    *(ptr_u *)&g_149276ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_149276ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_149276ec0 = (void *)sub_140004380;
    *(ptr_u *)&g_149277240 = (void *)sub_1458fc7e0;
    *(uint32_u *)&g_149277590 = 32;
    *(ptr_u *)&g_149276f08 = (void *)sub_140004380;
    *(ptr_u *)&g_149276ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_149277250 = (void *)sub_1458fc770;
    *(ptr_u *)&g_149276f48 = (void *)sub_140004380;
    *(ptr_u *)&g_149276f38 = (void *)sub_140004380;
    *(ptr_u *)&g_149277280 = (void *)sub_1459ad8a0;
    *(ptr_u *)&g_149276f68 = (void *)sub_140004380;
    *(ptr_u *)&g_149276f58 = (void *)sub_140004380;
    *(ptr_u *)&g_149277290 = (void *)sub_14589caf0;
    *(ptr_u *)&g_149276f88 = (void *)sub_140004380;
    *(ptr_u *)&g_149276f78 = (void *)sub_140004380;
    *(ptr_u *)&g_1492772c0 = (void *)sub_14589c9f0;
    *(ptr_u *)&g_149276fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_149276f98 = (void *)sub_140004380;
    *(ptr_u *)&g_1492772d0 = (void *)sub_145b061a0;
    *(ptr_u *)&g_149276fe8 = (void *)sub_140004380;
    *(ptr_u *)&g_149276fc8 = (void *)sub_140004380;
    *(ptr_u *)&g_149277300 = (void *)sub_145b06210;
    *(ptr_u *)&g_149277008 = (void *)sub_140004380;
    *(ptr_u *)&g_149276ff8 = (void *)sub_140004380;
    *(ptr_u *)&g_149277310 = (void *)sub_145da1970;
    *(uint64_u *)&g_1492775a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492775a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492779b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492779b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149277dc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149277dc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492781d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492781d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492785e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492785e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492789f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492789f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149278e00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149278e00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149279210 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149279210)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149279620 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149279620)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149279a30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149279a30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149279e40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149279e40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927a250 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927a250)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927a660 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927a660)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927aa70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927aa70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927ae80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927ae80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927b290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927b290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927b6a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927b6a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927bab0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927bab0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927bec0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927bec0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927c2d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927c2d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927c6e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927c6e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927caf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927caf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927cf00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927cf00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927d310 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927d310)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927d720 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927d720)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927db30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927db30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927df40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927df40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927e350 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927e350)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927e760 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927e760)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927eb70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927eb70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927ef80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927ef80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14927f390 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14927f390)) + 8) = 0x8080808080808080;
    *(ptr_u *)&g_149277048 = (void *)sub_140004380;
    *(ptr_u *)&g_149277018 = (void *)sub_140004380;
    *(ptr_u *)&g_149277340 = (void *)sub_1459ad7c0;
    *(ptr_u *)&g_149277068 = (void *)sub_140004380;
    *(ptr_u *)&g_149277058 = (void *)sub_140004380;
    *(ptr_u *)&g_149277350 = (void *)sub_1459e8cf0;
    *(ptr_u *)&g_149277158 = (void *)sub_140004380;
    *(ptr_u *)&g_149277078 = (void *)sub_140004380;
    *(ptr_u *)&g_149277380 = (void *)sub_145b193e0;
    *(ptr_u *)&g_149277210 = (void *)sub_1459ad280;
    v87 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492771e8 = (void *)sub_140004380;
    *(ptr_u *)&g_149277390 = (void *)sub_145da1980;
    *(ptr_u *)&g_149277220 = (void *)sub_1459ad210;
    *(ptr_u *)&g_149277228 = (void *)&g_149277210;
    *(ptr_u *)&g_1492773c0 = (void *)sub_145b06470;
    *(ptr_u *)&g_149277230 = (void *)sub_1459ad830;
    *(ptr_u *)&g_149277248 = (void *)&g_149277230;
    *(ptr_u *)&g_1492773d0 = (void *)sub_145b063f0;
    *(ptr_u *)&g_149277260 = (void *)sub_145da1910;
    *(ptr_u *)&g_149277268 = (void *)&g_149277250;
    *(ptr_u *)&g_149277400 = (void *)sub_145b060b0;
    *(uint64_u *)&g_149277218 = v87;
    *(ptr_u *)&g_149277270 = (void *)sub_1459ad920;
    *(ptr_u *)&g_149277288 = (void *)&g_149277270;
    *(ptr_u *)&g_149277410 = (void *)sub_145da19a0;
    *(ptr_u *)&g_149277238 = (void *)&g_149277220;
    *(ptr_u *)&g_1492772a0 = (void *)sub_14589ca80;
    *(ptr_u *)&g_1492772a8 = (void *)&g_149277290;
    *(ptr_u *)&g_149277440 = (void *)sub_1459ad700;
    *(ptr_u *)&g_149277258 = (void *)&g_149277240;
    *(ptr_u *)&g_1492772b0 = (void *)sub_14589cb60;
    *(ptr_u *)&g_1492772c8 = (void *)&g_1492772b0;
    *(ptr_u *)&g_149277450 = (void *)sub_1459ad760;
    *(ptr_u *)&g_149277278 = (void *)&g_149277260;
    *(ptr_u *)&g_1492772e0 = (void *)sub_145b06120;
    *(ptr_u *)&g_1492772e8 = (void *)&g_1492772d0;
    *(ptr_u *)&g_149277480 = (void *)sub_145da19b0;
    *(ptr_u *)&g_149277298 = (void *)&g_149277280;
    *(ptr_u *)&g_1492772f0 = (void *)sub_145b06290;
    *(ptr_u *)&g_149277308 = (void *)&g_1492772f0;
    *(ptr_u *)&g_149277490 = (void *)sub_1459ad3b0;
    *(ptr_u *)&g_1492772b8 = (void *)&g_1492772a0;
    *(ptr_u *)&g_149277320 = (void *)sub_1459e8d70;
    *(ptr_u *)&g_149277328 = (void *)&g_149277310;
    *(ptr_u *)&g_1492774c0 = (void *)sub_1459ad000;
    *(ptr_u *)&g_1492772d8 = (void *)&g_1492772c0;
    *(ptr_u *)&g_149277330 = (void *)sub_1459e8de0;
    *(ptr_u *)&g_149277348 = (void *)&g_149277330;
    *(ptr_u *)&g_1492774d0 = (void *)sub_1459ad120;
    *(ptr_u *)&g_1492772f8 = (void *)&g_1492772e0;
    *(ptr_u *)&g_149277360 = (void *)sub_1459e8c70;
    *(ptr_u *)&g_149277368 = (void *)&g_149277350;
    *(ptr_u *)&g_149277500 = (void *)sub_1459ad470;
    *(ptr_u *)&g_149277318 = (void *)&g_149277300;
    *(ptr_u *)&g_149277370 = (void *)sub_145b19460;
    *(ptr_u *)&g_149277388 = (void *)&g_149277370;
    *(ptr_u *)&g_149277510 = (void *)sub_1459ad4c0;
    *(ptr_u *)&g_149277338 = (void *)&g_149277320;
    *(ptr_u *)&g_1492773a0 = (void *)sub_145b06380;
    *(ptr_u *)&g_1492773a8 = (void *)&g_149277390;
    *(ptr_u *)&g_149277540 = (void *)sub_1459ad5f0;
    *(ptr_u *)&g_149277358 = (void *)&g_149277340;
    *(ptr_u *)&g_1492773b0 = (void *)sub_145b06300;
    *(ptr_u *)&g_1492773c8 = (void *)&g_1492773b0;
    *(ptr_u *)&g_149277550 = (void *)sub_1459ad580;
    *(ptr_u *)&g_149277378 = (void *)&g_149277360;
    *(ptr_u *)&g_1492773e0 = (void *)sub_1459ad070;
    *(ptr_u *)&g_1492773e8 = (void *)&g_1492773d0;
    *(ptr_u *)&g_149277580 = (void *)sub_145da19d0;
    *(ptr_u *)&g_149277398 = (void *)&g_149277380;
    *(ptr_u *)&g_1492773f0 = (void *)sub_145da1990;
    *(ptr_u *)&g_149277408 = (void *)&g_1492773f0;
    *(ptr_u *)&g_1492773b8 = (void *)&g_1492773a0;
    *(ptr_u *)&g_149277420 = (void *)sub_1459ad6b0;
    *(ptr_u *)&g_149277428 = (void *)&g_149277410;
    *(ptr_u *)&g_1492773d8 = (void *)&g_1492773c0;
    *(ptr_u *)&g_149277430 = (void *)sub_1459ad640;
    *(ptr_u *)&g_149277448 = (void *)&g_149277430;
    *(ptr_u *)&g_1492773f8 = (void *)&g_1492773e0;
    *(ptr_u *)&g_149277460 = (void *)sub_145aca0d0;
    *(ptr_u *)&g_149277468 = (void *)&g_149277450;
    *(ptr_u *)&g_149277418 = (void *)&g_149277400;
    *(ptr_u *)&g_149277470 = (void *)sub_145aca050;
    *(ptr_u *)&g_149277488 = (void *)&g_149277470;
    *(ptr_u *)&g_149277438 = (void *)&g_149277420;
    *(ptr_u *)&g_1492774a0 = (void *)sub_1459ad340;
    *(ptr_u *)&g_1492774a8 = (void *)&g_149277490;
    *(ptr_u *)&g_149277458 = (void *)&g_149277440;
    *(ptr_u *)&g_1492774b0 = (void *)sub_1459ad2d0;
    *(ptr_u *)&g_1492774c8 = (void *)&g_1492774b0;
    *(ptr_u *)&g_149277478 = (void *)&g_149277460;
    *(ptr_u *)&g_1492774e0 = (void *)sub_1459ad530;
    *(ptr_u *)&g_1492774e8 = (void *)&g_1492774d0;
    *(ptr_u *)&g_149277498 = (void *)&g_149277480;
    *(ptr_u *)&g_1492774f0 = (void *)sub_1459ad400;
    *(ptr_u *)&g_149277508 = (void *)&g_1492774f0;
    *(ptr_u *)&g_1492774b8 = (void *)&g_1492774a0;
    *(ptr_u *)&g_149277520 = (void *)sub_145da19c0;
    *(ptr_u *)&g_149277528 = (void *)&g_149277510;
    *(ptr_u *)&g_1492774d8 = (void *)&g_1492774c0;
    *(ptr_u *)&g_149277530 = (void *)sub_1459ad170;
    *(ptr_u *)&g_149277548 = (void *)&g_149277530;
    *(ptr_u *)&g_1492774f8 = (void *)&g_1492774e0;
    *(ptr_u *)&g_149277560 = (void *)sub_1459ad1c0;
    *(ptr_u *)&g_149277568 = (void *)&g_149277550;
    *(ptr_u *)&g_149277518 = (void *)&g_149277500;
    *(ptr_u *)&g_149277570 = (void *)sub_1459ace50;
    *(ptr_u *)&g_149277588 = (void *)&g_149277570;
    *(ptr_u *)&g_149277538 = (void *)&g_149277520;
    *(ptr_u *)&g_14abce390 = (void *)&g_149277580;
    *(ptr_u *)&g_149277558 = (void *)&g_149277540;
    *(ptr_u *)&g_149277578 = (void *)&g_149277560;
    atexit(sub_143b51b80);
    *(uint128_u *)&g_14927f7b0 = 0;
    *(uint32_u *)&g_14927f828 = 0;
    *(uint32_u *)&g_14927f82b = 0;
    sub_145ef8e40(((struct s_141d40020_0 *)(&g_14927f830)));
    *(uint32_u *)&g_14927f8b8 = 0;
    *(uint64_u *)&g_14927f8c0 = 0x1f47f;
    *(uint64_u *)&g_14927f8c8 = 0x1f47f;
    *(uint128_u *)&g_14a9ec5a0 = 0;
    atexit(sub_143b51c50);
    *(uint32_u *)&g_14927f8d0 = 0;
    *(uint64_u *)&g_14927f8d8 = 0x1f47f;
    *(uint64_u *)&g_14927f8e0 = 0x1f47f;
    *(uint128_u *)&g_14927f8e8 = 0;
    atexit(sub_143b51c90);
    *(uint128_u *)&g_14927f8f8 = 0;
    atexit(sub_143b51cd0);
    *(uint128_u *)&g_14927f910 = 0;
    atexit(sub_143b51d10);
    *(uint64_u *)&g_14927f970 = 0xd0000000d;
    atexit(sub_143b51d50);
    *(uint64_u *)&g_14927f9d0 = 0x700000007;
    atexit(sub_143b51d60);
    *(uint64_u *)&g_14927f9f4 = 0x700000007;
    atexit(sub_143b51d70);
    *(uint64_u *)&g_14927fa18 = 0x700000007;
    atexit(sub_143b51d80);
    *(uint128_u *)&g_14927fa48 = 0;
    atexit(sub_143b51d90);
    *(uint128_u *)&g_14927fa58 = 0;
    atexit(sub_143b51dd0);
    *(uint128_u *)&g_14927fa68 = 0;
    atexit(sub_143b51e10);
    *(uint128_u *)&g_14927fa78 = 0;
    atexit(sub_143b51e50);
    *(uint128_u *)&g_14927fa88 = 0;
    atexit(sub_143b51ed0);
    *(uint128_u *)&g_14927fa98 = 0;
    atexit(sub_143b51f50);
    *(uint128_u *)&g_14927faa8 = 0;
    atexit(sub_143b51fd0);
    *(uint128_u *)&g_14927fab8 = 0;
    atexit(sub_143b52050);
    *(uint128_u *)&g_14927fac8 = 0;
    atexit(sub_143b520d0);
    *(uint128_u *)&g_14927fad8 = 0;
    atexit(sub_143b52150);
    *(uint128_u *)&g_14927fae8 = 0;
    atexit(sub_143b521d0);
    *(uint128_u *)&g_14927faf8 = 0;
    atexit(sub_143b52250);
    *(uint128_u *)&g_14927fb08 = 0;
    atexit(sub_143b52290);
    *(uint128_u *)&g_14927fb18 = 0;
    atexit(sub_143b522d0);
    *(uint64_u *)&g_14927fb30 = 127;
    *(uint64_u *)&g_14927fb28 = 0xffffffff00000000;
    *(uint32_u *)&g_14927fb38 = 0;
    *(uint32_u *)&g_14927fb4c = 0;
    *(uint32_u *)&g_14927fb44 = 1000;
    *(uint32_u *)&g_14927fb48 = 512;
    atexit(sub_143b52310);
    *(uint32_u *)&g_149280b54 = 0;
    *(uint32_u *)&g_149280b50 = 64;
    *(uint64_u *)&g_149280b60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280b60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280bb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280bb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280c00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280c00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280c50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280c50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280ca0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280ca0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280cf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280cf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280d40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280d40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280d90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280d90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280de0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280de0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280e30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280e30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280e80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280e80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280ed0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280ed0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280f20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280f20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280f70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280f70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149280fc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149280fc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281010 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281010)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281060 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281060)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492810b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492810b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281100 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281100)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281150 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281150)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492811a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492811a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492811f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492811f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281240 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281240)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492812e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492812e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281330 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281330)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281380 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281380)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492813d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492813d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281420 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281420)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281470 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281470)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492814c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492814c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281510 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281510)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281560 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281560)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492815b0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492815b0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281600 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281600)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281650 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281650)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492816a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492816a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492816f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492816f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281740 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281740)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281790 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281790)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492817e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492817e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281830 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281830)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281880 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281880)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492818d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492818d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281920 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281920)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281970 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281970)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492819c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492819c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281a10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281a10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281a60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281a60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281ab0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281ab0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281b00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281b00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281b50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281b50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281ba0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281ba0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281bf0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281bf0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281c40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281c40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281c90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281c90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281ce0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281ce0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281d30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281d30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281d80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281d80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281dd0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281dd0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281e20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281e20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281e70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281e70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281ec0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281ec0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149281f10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149281f10)) + 8) = 0x8080808080808080;
    atexit(sub_143b52320);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_149281f68)));
    atexit(sub_143b52430);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_149282028)));
    atexit(sub_143b52440);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_1492820e8)));
    atexit(sub_143b52450);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_1492821a8)));
    atexit(sub_143b52460);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_149282268)));
    atexit(sub_143b52470);
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_149282328)));
    atexit(sub_143b52480);
    *(uint32_u *)&g_1492823e8 = 0;
    *(uint64_u *)&g_1492823f0 = 127;
    *(uint64_u *)&g_1492823f8 = 127;
    *(uint32_u *)&g_149282404 = 0;
    *(uint32_u *)&g_149282400 = 64;
    atexit(sub_143b52490);
    *(uint32_u *)&g_14928250c = 0;
    *(uint32_u *)&g_149282508 = 1024;
    atexit(sub_143b524b0);
    *(uint128_u *)&g_149283510 = 0;
    atexit(sub_143b524d0);
    *(uint128_u *)&g_149283520 = 0;
    atexit(sub_143b52510);
    v88 = *(v256_t *)&g_145f43820;
    v89 = *(v256_t *)&g_14615d3a0;
    *(uint32_u *)&g_149283534 = 0;
    *(uint32_u *)&g_149283538 = 0;
    *(uint32_u *)&g_149283530 = 128;
    v90 = *(v256_t *)&g_14615d420;
    *(ptr_u *)&g_149283540 = (void *)&g_149283550;
    *(ptr_u *)&g_149283548 = (void *)&g_149283750;
    *(v256_u *)&g_149283550 = v88;
    *(v256_u *)&g_149283570 = v89;
    v91 = *(v256_t *)&g_14615d440;
    *(v256_u *)&g_149283590 = v90;
    v92 = *(v256_t *)&g_1461619c0;
    *(v256_u *)&g_1492835b0 = v91;
    v93 = *(v256_t *)&g_1461619e0;
    *(v256_u *)&g_1492835d0 = v92;
    v94 = *(v256_t *)&g_146161a00;
    *(v256_u *)&g_1492835f0 = v93;
    v95 = *(v256_t *)&g_146161a20;
    *(v256_u *)&g_149283610 = v94;
    v96 = *(v256_t *)&g_146161a40;
    *(v256_u *)&g_149283630 = v95;
    v97 = *(v256_t *)&g_146161a60;
    *(v256_u *)&g_149283650 = v96;
    v98 = *(v256_t *)&g_146161a80;
    *(v256_u *)&g_149283670 = v97;
    v99 = *(v256_t *)&g_146161aa0;
    *(v256_u *)&g_149283690 = v98;
    v100 = *(v256_t *)&g_146161ac0;
    *(v256_u *)&g_1492836b0 = v99;
    v101 = *(v256_t *)&g_146161ae0;
    *(v256_u *)&g_1492836d0 = v100;
    v102 = *(v256_t *)&g_146161b00;
    *(v256_u *)&g_1492836f0 = v101;
    v103 = *(v256_t *)&g_146161b20;
    *(v256_u *)&g_149283710 = v102;
    *(v256_u *)&g_149283730 = v103;
    *(uint32_u *)&g_149283534 = 0;
    *(uint32_u *)&g_149283538 = 0;
    *(uint64_u *)&g_149283b68 = 0;
    atexit(sub_143b52550);
    *(uint64_u *)&g_149283b78 = 127;
    *(uint64_u *)&g_149283b70 = 0xffffffff00000000;
    *(uint32_u *)&g_149283b80 = 0;
    *(uint32_u *)&g_149283b94 = 0;
    *(uint32_u *)&g_149283b90 = 32;
    *(uint64_u *)&g_149283ba0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149283ba0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149283db0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149283db0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149283fc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149283fc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492841d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492841d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492843e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492843e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492845f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492845f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149284800 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149284800)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149284a10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149284a10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149284c20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149284c20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149284e30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149284e30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285040 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285040)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285250 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285250)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285460 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285460)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285670 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285670)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285880 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285880)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285a90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285a90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285ca0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285ca0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149285eb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149285eb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492860c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492860c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492862d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492862d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492864e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492864e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492866f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492866f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149286900 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149286900)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149286b10 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149286b10)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149286d20 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149286d20)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149286f30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149286f30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149287140 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287140)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149287350 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287350)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149287560 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287560)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149287770 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287770)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149287980 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287980)) + 8) = 0x8080808080808080;
    *(uint32_u *)&g_149283b8c = 1000;
    *(uint64_u *)&g_149287b90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287b90)) + 8) = 0x8080808080808080;
    atexit(sub_143b52580);
    *(uint32_u *)&g_149287da4 = 0;
    *(uint32_u *)&g_149287da0 = 32;
    *(uint64_u *)&g_149287db0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149287db0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149288080 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149288080)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149288350 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149288350)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149288620 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149288620)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492888f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492888f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149288bc0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149288bc0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149288e90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149288e90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149289160 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149289160)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149289430 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149289430)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149289700 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149289700)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492899d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492899d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149289ca0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149289ca0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149289f70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149289f70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928a240 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928a240)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928a510 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928a510)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928a7e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928a7e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928aab0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928aab0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928ad80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928ad80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928b050 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928b050)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928b320 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928b320)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928b5f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928b5f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928b8c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928b8c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928bb90 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928bb90)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928be60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928be60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928c130 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928c130)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928c400 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928c400)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928c6d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928c6d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928c9a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928c9a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928cc70 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928cc70)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928cf40 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928cf40)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928d210 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928d210)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_14928d4e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_14928d4e0)) + 8) = 0x8080808080808080;
    atexit(sub_143b52750);
    *(uint128_u *)&g_14928d7d0 = 0;
    atexit(sub_143b52920);
    *(uint64_u *)&g_14928d810 = 0;
    *(v256_u *)&g_14928d7f0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14928d7f8 = (void *)sub_141daceb0;
    atexit(sub_143b52960);
    *(uint64_u *)&g_14928d838 = 0;
    *(v256_u *)&g_14928d818 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14928d820 = (void *)sub_141e04130;
    atexit(sub_143b52980);
    *(uint128_u *)&g_14928d840 = 0;
    atexit(sub_143b529a0);
    *(uint128_u *)&g_14928d850 = 0;
    atexit(sub_143b52ae0);
    *(uint64_u *)&g_14928d868 = 127;
    *(uint64_u *)&g_14928d860 = 0xffffffff00000000;
    *(uint64_u *)&g_14928d8a0 = 0;
    *(uint64_u *)&g_14928d8b0 = 0;
    *(uint64_u *)&g_14928d8e0 = 0;
    *(uint64_u *)&g_14928d900 = 0;
    *(uint64_u *)&g_14928d8f0 = 0;
    *(uint64_u *)&g_14928d910 = 0;
    *(uint32_u *)&g_14928d870 = 0;
    *(uint64_u *)&g_14928d890 = 0;
    *(uint64_u *)&g_14928d8c0 = 0;
    *(uint64_u *)&g_14928d8d0 = 0;
    *(uint64_u *)&g_14928d920 = 0;
    *(uint64_u *)&g_14928d930 = 0;
    *(uint64_u *)&g_14928d940 = 0;
    *(uint64_u *)&g_14928d950 = 0;
    *(uint64_u *)&g_14928d960 = 0;
    *(uint64_u *)&g_14928d970 = 0;
    *(uint32_u *)&g_14928d87c = 1000;
    *(ptr_u *)&g_14928d898 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d8c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d8d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d928 = (void *)sub_144084070;
    *(ptr_u *)&g_14928d938 = (void *)sub_144084030;
    *(ptr_u *)&g_14928d948 = (void *)sub_144084070;
    *(ptr_u *)&g_14928d958 = (void *)sub_144084030;
    *(ptr_u *)&g_14928d968 = (void *)sub_144084070;
    *(ptr_u *)&g_14928d978 = (void *)sub_144084030;
    *(uint128_u *)&g_14928da18 = 0;
    v104 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14928d8a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d990 = (void *)sub_1459a8a90;
    *(ptr_u *)&g_14928d8f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d918 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d8b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d9a0 = (void *)sub_1459a8a20;
    *(ptr_u *)&g_14928d9a8 = (void *)&g_14928d990;
    *(ptr_u *)&g_14928d8e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d908 = (void *)sub_140004380;
    *(ptr_u *)&g_14928d9d0 = (void *)sub_1459a8c20;
    *(ptr_u *)&g_14928d980 = (void *)sub_145da1a30;
    *(ptr_u *)&g_14928d9e0 = (void *)sub_1459a8ba0;
    *(uint64_u *)&g_14928d988 = v104;
    *(ptr_u *)&g_14928d998 = (void *)&g_14928d980;
    *(ptr_u *)&g_14928d9b0 = (void *)sub_1459a89a0;
    *(ptr_u *)&g_14928d9b8 = (void *)&g_14928d9a0;
    *(ptr_u *)&g_14928d9c0 = (void *)sub_1459a8ca0;
    *(ptr_u *)&g_14928d9c8 = (void *)&g_14928d9b0;
    *(ptr_u *)&g_14928d9d8 = (void *)&g_14928d9c0;
    *(ptr_u *)&g_14928d9f0 = (void *)sub_1459a8b00;
    *(ptr_u *)&g_14928d9e8 = (void *)&g_14928d9d0;
    *(ptr_u *)&g_14928d9f8 = (void *)&g_14928d9e0;
    *(ptr_u *)&g_14928da00 = (void *)sub_1459a8910;
    *(ptr_u *)&g_14928da08 = (void *)&g_14928d9f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14928da00;
    atexit(sub_143b52c20);
    v105 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14928da28 = 0;
    *(uint64_u *)&g_14928da38 = 0;
    *(uint64_u *)&g_14928da70 = 0;
    *(uint16_u *)&g_14928da78 = 0;
    *(uint16_u *)&g_14928da7a = 0;
    *(uint8_t *)&g_14928da68 = 1;
    *(ptr_u *)&g_14928da30 = (void *)sub_144083f70;
    *(ptr_u *)&g_14928da58 = (void *)sub_145aa8890;
    *(ptr_u *)&g_14abce390 = (void *)&g_14928da58;
    *(ptr_u *)&g_14928da40 = (void *)sub_144083f30;
    *(ptr_u *)&g_14928da48 = (void *)sub_145aa8900;
    *(uint64_u *)&g_14928da50 = v105;
    *(ptr_u *)&g_14928da60 = (void *)&g_14928da48;
    atexit(sub_143b52c60);
    v106 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14928da80 = 0;
    *(ptr_u *)&g_14928da88 = (void *)sub_140004380;
    *(ptr_u *)&g_14928daa0 = (void *)sub_145b1d390;
    *(ptr_u *)&g_14928dab0 = (void *)sub_145da1a40;
    *(ptr_u *)&g_14928da90 = (void *)sub_145b1d430;
    *(ptr_u *)&g_14abce390 = (void *)&g_14928dab0;
    *(ptr_u *)&g_14928daa8 = (void *)&g_14928da90;
    *(uint64_u *)&g_14928da98 = v106;
    *(ptr_u *)&g_14928dab8 = (void *)&g_14928daa0;
    sub_144e523e0(&g_14928dac8, 1);
    ((struct class_14652cc50 *)((struct class_14652cc50 *)&g_14928dad0))->ctor();
    atexit(sub_143b52c80);
    ((struct class_14652cc80 *)((struct class_14652cc80 *)&g_14928db08))->ctor();
    atexit(sub_143b52cc0);
    *(uint16_u *)&g_14a95151c = 0;
    sub_145da1ab0();
    sub_144e523e0(&g_14a951580, 1);
    sub_1451e87f0(((struct s_1401807d0_0 *)(&g_14a951588)));
    atexit(sub_143b52cd0);
    *(uint64_u *)&g_14928db68 = 127;
    *(uint64_u *)&g_14928db60 = 0xffffffff00000000;
    *(uint32_u *)&g_14928db70 = 0;
    *(uint32_u *)&g_14928db7c = 1000;
    *(uint128_u *)&g_14928db98 = 0;
    atexit(sub_143b52d50);
    *(uint64_u *)&g_14928dbb0 = 127;
    *(uint64_u *)&g_14928dba8 = 0xffffffff00000000;
    *(uint32_u *)&g_14928dbb8 = 0;
    *(uint32_u *)&g_14928dbc4 = 1000;
    return 127;
}
