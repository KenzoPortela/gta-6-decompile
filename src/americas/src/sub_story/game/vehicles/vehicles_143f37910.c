#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2510.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/audio/audio_14010fe60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140151920.h"
#include "americas/src/sub_story/game/task/ai_140151e20.h"
#include "americas/src/sub_story/game/task/ai_140151fc0.h"
#include "americas/src/sub_story/game/task/ai_140152390.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140153db0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/task/ai_1401544a0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_140155410.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_1401557b0.h"
#include "americas/src/sub_story/game/peds/peds_140155970.h"
#include "americas/src/sub_story/game/task/ai_140155b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_1401584b0.h"
#include "americas/src/sub_story/game/peds/peds_1401587c0.h"
#include "americas/src/sub_story/game/peds/peds_1401588c0.h"
#include "americas/src/sub_story/game/peds/peds_140158900.h"
#include "americas/src/sub_story/game/peds/peds_140158940.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/peds/peds_140158c20.h"
#include "americas/src/sub_story/game/peds/peds_140158df0.h"
#include "americas/src/sub_story/game/peds/peds_140158e30.h"
#include "americas/src/sub_story/game/peds/peds_140158e70.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/task/ai_140159250.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a210.h"
#include "americas/src/sub_story/game/peds/peds_14015a4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a810.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/peds/peds_14015c760.h"
#include "americas/src/sub_story/game/peds/peds_14015c7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/peds/peds_14015cff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d030.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d950.h"
#include "americas/src/sub_story/game/peds/peds_14015da10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015da50.h"
#include "americas/src/sub_story/game/renderer/renderer_14015db10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140161e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401620e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401621f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162560.h"
#include "americas/src/sub_story/game/renderer/renderer_140162850.h"
#include "americas/src/sub_story/game/renderer/renderer_140162c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/physics/physics_14032fbf0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/peds/peds_140435750.h"
#include "americas/src/sub_story/game/script/script_14044ab90.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140510b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140510de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140510e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140510f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140511140.h"
#include "americas/src/sub_story/game/streaming/streaming_140511190.h"
#include "americas/src/sub_story/game/system/system_140511410.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/system/system_140511500.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/scene/scene_14053a180.h"
#include "americas/src/sub_story/game/network/network_140550b30.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/network/network_140550f20.h"
#include "americas/src/sub_story/game/task/ai_1405554e0.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438f0.h"
#include "americas/src/sub_story/game/audio/audio_14066cfa0.h"
#include "americas/src/sub_story/game/audio/audio_140675a60.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/camera/camera_1406bcfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c3c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/network/network_14079f4b0.h"
#include "americas/src/sub_story/game/network/network_1407d3e00.h"
#include "americas/src/sub_story/game/network/network_1407dd3b0.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/network/network_1407dd900.h"
#include "americas/src/sub_story/game/network/network_1407dda30.h"
#include "americas/src/sub_story/game/network/network_1407df620.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/network/network_1407e0850.h"
#include "americas/src/sub_story/game/network/network_1407e0980.h"
#include "americas/src/sub_story/game/stats/stats_1407e12e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_14087d040.h"
#include "americas/src/sub_story/game/peds/peds_14087d080.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_1408e0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/physics/physics_1409eac50.h"
#include "americas/src/sub_story/game/physics/physics_1409f5960.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/audio/audio_140a33020.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/peds/peds_140a57dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a989a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98ad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98f90.h"
#include "americas/src/sub_story/game/system/system_140ac1630.h"
#include "americas/src/sub_story/game/vfx/vfx_140acd520.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd650.h"
#include "americas/src/sub_story/game/audio/audio_140ade810.h"
#include "americas/src/sub_story/game/audio/audio_140adea70.h"
#include "americas/src/sub_story/game/audio/audio_140ae28c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2c50.h"
#include "americas/src/sub_story/game/script/script_140ae2fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b80cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81700.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82860.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83170.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/text/text_140f215f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db5f0.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/control/control_141a1ab70.h"
#include "americas/src/sub_story/game/peds/peds_141a7a360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac75c0.h"
#include "americas/src/sub_story/game/network/network_141b2b2f0.h"
#include "americas/src/sub_story/game/network/network_141b66e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2ac30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d344e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d377d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d485a0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d5f0.h"
#include "americas/src/sub_story/game/system/system_1421b5fa0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/peds/peds_142d9df80.h"
#include "americas/src/sub_story/game/peds/peds_142da1700.h"
#include "americas/src/sub_story/game/renderer/renderer_143985fb0.h"
#include "americas/src/sub_story/game/task/ai_1439ad150.h"
#include "americas/src/sub_story/game/system/system_143b0dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2bfa0.h"
#include "americas/src/sub_story/game/camera/camera_1440ed4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143f37910(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_1421b9400_0 *v10;
    struct s_1421b9400_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_1421b9400_0 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1421b9400_0 *v28;
    struct s_1421b9400_0 *v29;
    struct s_1421b9400_0 *v30;
    struct s_1421b9400_0 *v31;
    struct s_1421b9400_0 *v32;
    struct s_1421b9400_0 *v33;
    struct s_1421b9400_0 *v34;
    struct s_1421b9400_0 *v35;
    struct s_1421b9400_0 *v36;
    struct s_1421b9400_0 *v37;
    struct s_1421b9400_0 *v38;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;
    struct s_1421b9400_0 *v41;
    struct s_1421b9400_0 *v42;
    struct s_1421b9400_0 *v43;
    struct s_1421b9400_0 *v44;
    struct s_1421b9400_0 *v45;
    struct s_1421b9400_0 *v46;
    struct s_1421b9400_0 *v47;
    struct s_1421b9400_0 *v48;
    struct s_1421b9400_0 *v49;
    struct s_1421b9400_0 *v50;
    struct s_1421b9400_0 *v51;
    struct s_1421b9400_0 *v52;
    struct s_1421b9400_0 *v53;
    struct s_1421b9400_0 *v54;
    struct s_1421b9400_0 *v55;
    struct s_1421b9400_0 *v56;
    struct s_1421b9400_0 *v57;
    struct s_1421b9400_0 *v58;
    struct s_1421b9400_0 *v59;
    struct s_1421b9400_0 *v60;
    struct s_1421b9400_0 *v61;
    struct s_1421b9400_0 *v62;
    struct s_1421b9400_0 *v63;
    struct s_1421b9400_0 *v64;
    struct s_1421b9400_0 *v65;
    struct s_1421b9400_0 *v66;
    struct s_1421b9400_0 *v67;
    struct s_1421b9400_0 *v68;
    struct s_1421b9400_0 *v69;
    struct s_1421b9400_0 *v70;
    struct s_1421b9400_0 *v71;
    struct s_1421b9400_0 *v72;
    struct s_1421b9400_0 *v73;
    struct s_1421b9400_0 *v74;
    struct s_1421b9400_0 *v75;
    struct s_1421b9400_0 *v76;
    struct s_1421b9400_0 *v77;
    struct s_1421b9400_0 *v78;
    struct s_1421b9400_0 *v79;
    struct s_1421b9400_0 *v80;
    struct s_1421b9400_0 *v81;
    struct s_1421b9400_0 *v82;
    struct s_1421b9400_0 *v83;
    struct s_1421b9400_0 *v84;
    struct s_1421b9400_0 *v85;
    struct s_1421b9400_0 *v86;
    struct s_1421b9400_0 *v87;
    struct s_1421b9400_0 *v88;
    struct s_1421b9400_0 *v89;
    struct s_1421b9400_0 *v90;
    struct s_1421b9400_0 *v91;
    struct s_1421b9400_0 *v92;
    struct s_1421b9400_0 *v93;
    struct s_1421b9400_0 *v94;
    struct s_1421b9400_0 *v95;
    struct s_1421b9400_0 *v96;
    struct s_1421b9400_0 *v97;
    struct s_1421b9400_0 *v98;
    struct s_1421b9400_0 *v99;
    struct s_1421b9400_0 *v100;
    struct s_1421b9400_0 *v101;
    struct s_1421b9400_0 *v102;
    struct s_1421b9400_0 *v103;
    struct s_1421b9400_0 *v104;
    struct s_1421b9400_0 *v105;
    struct s_1421b9400_0 *v106;
    struct s_1421b9400_0 *v107;
    struct s_1421b9400_0 *v108;
    struct s_1421b9400_0 *v109;
    struct s_1421b9400_0 *v110;
    struct s_1421b9400_0 *v111;
    struct s_1421b9400_0 *v112;
    struct s_1421b9400_0 *v113;
    struct s_1421b9400_0 *v114;
    struct s_1421b9400_0 *v115;
    struct s_1421b9400_0 *v116;
    struct s_1421b9400_0 *v117;
    struct s_1421b9400_0 *v118;
    struct s_1421b9400_0 *v119;
    struct s_1421b9400_0 *v120;
    struct s_1421b9400_0 *v121;
    struct s_1421b9400_0 *v122;
    struct s_1421b9400_0 *v123;
    struct s_1421b9400_0 *v124;
    struct s_1421b9400_0 *v125;
    struct s_1421b9400_0 *v126;
    struct s_1421b9400_0 *v127;
    struct s_1421b9400_0 *v128;
    struct s_1421b9400_0 *v129;
    struct s_1421b9400_0 *v130;
    struct s_1421b9400_0 *v131;
    struct s_1421b9400_0 *v132;
    struct s_1421b9400_0 *v133;
    struct s_1421b9400_0 *v134;
    struct s_1421b9400_0 *v135;
    struct s_1421b9400_0 *v136;
    struct s_1421b9400_0 *v137;
    struct s_1421b9400_0 *v138;
    struct s_1421b9400_0 *v139;
    struct s_1421b9400_0 *v140;
    struct s_1421b9400_0 *v141;
    struct s_1421b9400_0 *v142;
    struct s_1421b9400_0 *v143;
    struct s_1421b9400_0 *v144;
    struct s_1421b9400_0 *v145;
    struct s_1421b9400_0 *v146;
    struct s_1421b9400_0 *v147;
    struct s_1421b9400_0 *v148;
    struct s_1421b9400_0 *v149;
    struct s_1421b9400_0 *v150;
    struct s_1421b9400_0 *v151;
    struct s_1421b9400_0 *v152;
    struct s_1421b9400_0 *v153;
    struct s_1421b9400_0 *v154;
    struct s_1421b9400_0 *v155;
    struct s_1421b9400_0 *v156;
    struct s_1421b9400_0 *v157;
    struct s_1421b9400_0 *v158;
    struct s_1421b9400_0 *v159;
    struct s_1421b9400_0 *v160;
    struct s_1421b9400_0 *v161;
    struct s_1421b9400_0 *v162;
    struct s_1421b9400_0 *v163;
    struct s_1421b9400_0 *v164;
    struct s_1421b9400_0 *v165;
    struct s_1421b9400_0 *v166;
    struct s_1421b9400_0 *v167;
    struct s_1421b9400_0 *v168;
    struct s_1421b9400_0 *v169;
    struct s_1421b9400_0 *v170;
    struct s_1421b9400_0 *v171;
    struct s_1421b9400_0 *v172;
    struct s_1421b9400_0 *v173;
    struct s_1421b9400_0 *v174;
    struct s_1421b9400_0 *v175;
    struct s_1421b9400_0 *v176;
    struct s_1421b9400_0 *v177;
    struct s_1421b9400_0 *v178;
    struct s_1421b9400_0 *v179;
    struct s_1421b9400_0 *v180;
    struct s_1421b9400_0 *v181;
    struct s_1421b9400_0 *v182;
    struct s_1421b9400_0 *v183;
    struct s_1421b9400_0 *v184;
    struct s_1421b9400_0 *v185;
    struct s_1421b9400_0 *v186;
    struct s_1421b9400_0 *v187;
    struct s_1421b9400_0 *v188;
    struct s_1421b9400_0 *v189;
    struct s_1421b9400_0 *v190;
    struct s_1421b9400_0 *v191;
    struct s_1421b9400_0 *v192;
    struct s_1421b9400_0 *v193;
    struct s_1421b9400_0 *v194;
    struct s_1421b9400_0 *v195;
    struct s_1421b9400_0 *v196;
    struct s_1421b9400_0 *v197;
    struct s_1421b9400_0 *v198;
    struct s_1421b9400_0 *v199;
    struct s_1421b9400_0 *v200;
    struct s_1421b9400_0 *v201;
    struct s_1421b9400_0 *v202;
    struct s_1421b9400_0 *v203;
    struct s_1421b9400_0 *v204;
    struct s_1421b9400_0 *v205;
    struct s_1421b9400_0 *v206;
    struct s_1421b9400_0 *v207;
    struct s_1421b9400_0 *v208;
    struct s_1421b9400_0 *v209;
    struct s_1421b9400_0 *v210;
    struct s_1421b9400_0 *v211;
    struct s_1421b9400_0 *v212;
    struct s_1421b9400_0 *v213;
    struct s_1421b9400_0 *v214;
    struct s_1421b9400_0 *v215;
    struct s_1421b9400_0 *v216;
    struct s_1421b9400_0 *v217;
    struct s_1421b9400_0 *v218;
    struct s_1421b9400_0 *v219;
    struct s_1421b9400_0 *v220;
    struct s_1421b9400_0 *v221;
    struct s_1421b9400_0 *v222;
    struct s_1421b9400_0 *v223;
    struct s_1421b9400_0 *v224;
    struct s_1421b9400_0 *v225;
    struct s_1421b9400_0 *v226;
    struct s_1421b9400_0 *v227;
    struct s_1421b9400_0 *v228;
    struct s_1421b9400_0 *v229;
    struct s_1421b9400_0 *v230;
    struct s_1421b9400_0 *v231;
    struct s_1421b9400_0 *v232;
    struct s_1421b9400_0 *v233;
    struct s_1421b9400_0 *v234;
    struct s_1421b9400_0 *v235;
    struct s_1421b9400_0 *v236;

    if (*(uint64_u *)&g_1499aa7b0 == 0) {
        return;
    }
    sub_1440ed4a0();
    sub_143f2bfa0(__noarg, a2);
    if (*(uint32_u *)&g_14abbe024 != 0) {
        *(uint32_u *)&g_14abbe014 = 0;
        v1 = *(uint64_u *)&g_14abbe018;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_14abbe018 = 0;
        *(uint32_u *)&g_14abbe010 = 0;
        *(uint32_u *)&g_14abbe03c = 0;
        v2 = *(uint64_u *)&g_14abbe040;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_14abbe040 = 0;
        *(uint32_u *)&g_14abbe038 = 0;
        *(uint32_u *)&g_14abbe02c = 0;
        v3 = *(uint64_u *)&g_14abbe030;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint64_u *)&g_14abbe030 = 0;
        *(uint32_u *)&g_14abbe028 = 0;
        *(uint64_u *)&g_14abbe020 = 0;
    }
    if (*(uint32_u *)&g_14abbeecc != 0) {
        *(uint32_u *)&g_14abbeebc = 0;
        v4 = *(uint64_u *)&g_14abbeec0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)&g_14abbeec0 = 0;
        *(uint32_u *)&g_14abbeeb8 = 0;
        *(uint32_u *)&g_14abbeee4 = 0;
        v5 = *(uint64_u *)&g_14abbeee8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)&g_14abbeee8 = 0;
        *(uint32_u *)&g_14abbeee0 = 0;
        *(uint32_u *)&g_14abbeed4 = 0;
        v6 = *(uint64_u *)&g_14abbeed8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_14abbeed8 = 0;
        *(uint32_u *)&g_14abbeed0 = 0;
        *(uint64_u *)&g_14abbeec8 = 0;
    }
    if (*(uint32_u *)&g_14abbdfe4 != 0) {
        *(uint32_u *)&g_14abbdfd4 = 0;
        v7 = *(uint64_u *)&g_14abbdfd8;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_14abbdfd8 = 0;
        *(uint32_u *)&g_14abbdfd0 = 0;
        *(uint32_u *)&g_14abbdffc = 0;
        v8 = *(uint64_u *)&g_14abbe000;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)&g_14abbe000 = 0;
        *(uint32_u *)&g_14abbdff8 = 0;
        *(uint32_u *)&g_14abbdfec = 0;
        v9 = *(uint64_u *)&g_14abbdff0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)&g_14abbdff0 = 0;
        *(uint32_u *)&g_14abbdfe8 = 0;
        *(uint64_u *)&g_14abbdfe0 = 0;
    }
    if (*(uint8_t *)&g_149974ab0 == 1) {
        v10 = *(ptr_u *)&g_1499aa6c8;
        *(uint32_u *)&g_14993088c = 0;
        if (v10 != NULL) {
            sub_1421b9400(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
            *(uint64_u *)&g_1499aa6c8 = 0;
        }
        *(uint8_t *)&g_149974ab0 = 0;
    }
    if (*(uint8_t *)&g_1499aa8d0 == 1) {
        v11 = *(ptr_u *)&g_1499aae20;
        *(uint32_u *)&g_149930890 = 0;
        if (v11 != NULL) {
            sub_1421b9400(v11);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
            *(uint64_u *)&g_1499aae20 = 0;
        }
        *(uint8_t *)&g_1499aa8d0 = 0;
    }
    if (*(uint8_t *)&g_149974ab4 == 1) {
        v12 = *(ptr_u *)&g_1499aa710;
        *(uint32_u *)&g_149930894 = 0;
        if (v12 != NULL) {
            sub_1421b9400(v12);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
            *(uint64_u *)&g_1499aa710 = 0;
        }
        *(uint8_t *)&g_149974ab4 = 0;
    }
    if (*(uint8_t *)&g_149974ab8 == 1) {
        v13 = *(ptr_u *)&g_1499aa718;
        *(uint32_u *)&g_149930898 = 0;
        if (v13 != NULL) {
            sub_1421b9400(v13);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
            *(uint64_u *)&g_1499aa718 = 0;
        }
        *(uint8_t *)&g_149974ab8 = 0;
    }
    if (*(uint8_t *)&g_149974abc == 1) {
        v14 = *(ptr_u *)&g_149974908;
        *(uint32_u *)&g_14993089c = 0;
        if (v14 != NULL) {
            sub_1421b9400(v14);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
            *(uint64_u *)&g_149974908 = 0;
        }
        *(uint8_t *)&g_149974abc = 0;
    }
    if (*(uint8_t *)&g_149974ac0 == 1) {
        v15 = *(ptr_u *)&g_1499aae28;
        *(uint32_u *)&g_1499308a0 = 0;
        if (v15 != NULL) {
            sub_1421b9400(v15);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
            *(uint64_u *)&g_1499aae28 = 0;
        }
        *(uint8_t *)&g_149974ac0 = 0;
    }
    if (*(uint8_t *)&g_149974ac4 == 1) {
        v16 = *(ptr_u *)&g_149974910;
        *(uint32_u *)&g_1499308a4 = 0;
        if (v16 != NULL) {
            sub_1421b9400(v16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
            *(uint64_u *)&g_149974910 = 0;
        }
        *(uint8_t *)&g_149974ac4 = 0;
    }
    if (*(uint8_t *)&g_149974ac8 == 1) {
        v17 = *(ptr_u *)&g_1499aae30;
        *(uint32_u *)&g_1499308a8 = 0;
        if (v17 != NULL) {
            sub_1421b9400(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
            *(uint64_u *)&g_1499aae30 = 0;
        }
        *(uint8_t *)&g_149974ac8 = 0;
    }
    if (*(uint8_t *)&g_149974acc == 1) {
        v18 = *(ptr_u *)&g_149974928;
        *(uint32_u *)&g_1499308ac = 0;
        if (v18 != NULL) {
            sub_1421b9400(v18);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
            *(uint64_u *)&g_149974928 = 0;
        }
        *(uint8_t *)&g_149974acc = 0;
    }
    if (*(uint8_t *)&g_149974ad0 == 1) {
        v19 = *(ptr_u *)&g_1499aae38;
        *(uint32_u *)&g_1499308b0 = 0;
        if (v19 != NULL) {
            sub_1421b9400(v19);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
            *(uint64_u *)&g_1499aae38 = 0;
        }
        *(uint8_t *)&g_149974ad0 = 0;
    }
    if (*(uint8_t *)&g_149974ad4 == 1) {
        v20 = *(ptr_u *)&g_1499aae40;
        *(uint32_u *)&g_1499308b4 = 0;
        if (v20 != NULL) {
            sub_1421b9400(v20);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
            *(uint64_u *)&g_1499aae40 = 0;
        }
        *(uint8_t *)&g_149974ad4 = 0;
    }
    if (*(uint8_t *)&g_149974ad8 == 1) {
        v21 = *(ptr_u *)&g_1499aae48;
        *(uint32_u *)&g_1499308b8 = 0;
        if (v21 != NULL) {
            sub_1421b9400(v21);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
            *(uint64_u *)&g_1499aae48 = 0;
        }
        *(uint8_t *)&g_149974ad8 = 0;
    }
    if (*(uint8_t *)&g_149974adc == 1) {
        v22 = *(ptr_u *)&g_1499aae50;
        *(uint32_u *)&g_1499308bc = 0;
        if (v22 != NULL) {
            sub_1421b9400(v22);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
            *(uint64_u *)&g_1499aae50 = 0;
        }
        *(uint8_t *)&g_149974adc = 0;
    }
    if (*(uint8_t *)&g_149974ae0 == 1) {
        v23 = *(ptr_u *)&g_1499aae58;
        *(uint32_u *)&g_1499308c0 = 0;
        if (v23 != NULL) {
            sub_1421b9400(v23);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
            *(uint64_u *)&g_1499aae58 = 0;
        }
        *(uint8_t *)&g_149974ae0 = 0;
    }
    if (*(uint8_t *)&g_149974ae4 == 1) {
        v24 = *(ptr_u *)&g_1499aae60;
        *(uint32_u *)&g_1499308c4 = 0;
        if (v24 != NULL) {
            sub_1421b9400(v24);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
            *(uint64_u *)&g_1499aae60 = 0;
        }
        *(uint8_t *)&g_149974ae4 = 0;
    }
    if (*(uint8_t *)&g_149974ae8 == 1) {
        v25 = *(ptr_u *)&g_149974930;
        *(uint32_u *)&g_1499308c8 = 0;
        if (v25 != NULL) {
            sub_1421b9400(v25);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 56);
            *(uint64_u *)&g_149974930 = 0;
        }
        *(uint8_t *)&g_149974ae8 = 0;
    }
    if (*(uint8_t *)&g_149974aec == 1) {
        v26 = *(ptr_u *)&g_1499aae68;
        *(uint32_u *)&g_1499308cc = 0;
        if (v26 != NULL) {
            sub_1421b9400(v26);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
            *(uint64_u *)&g_1499aae68 = 0;
        }
        *(uint8_t *)&g_149974aec = 0;
    }
    if (*(uint8_t *)&g_149974af0 == 1) {
        v27 = *(ptr_u *)&g_1499aae70;
        *(uint32_u *)&g_1499308d0 = 0;
        if (v27 != NULL) {
            sub_1421b9400(v27);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 56);
            *(uint64_u *)&g_1499aae70 = 0;
        }
        *(uint8_t *)&g_149974af0 = 0;
    }
    if (*(uint8_t *)&g_149974af4 == 1) {
        v28 = *(ptr_u *)&g_1499aae78;
        *(uint32_u *)&g_1499308d4 = 0;
        if (v28 != NULL) {
            sub_1421b9400(v28);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
            *(uint64_u *)&g_1499aae78 = 0;
        }
        *(uint8_t *)&g_149974af4 = 0;
    }
    if (*(uint8_t *)&g_149974af8 == 1) {
        v29 = *(ptr_u *)&g_1499aae80;
        *(uint32_u *)&g_1499308d8 = 0;
        if (v29 != NULL) {
            sub_1421b9400(v29);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 56);
            *(uint64_u *)&g_1499aae80 = 0;
        }
        *(uint8_t *)&g_149974af8 = 0;
    }
    if (*(uint8_t *)&g_149974afc == 1) {
        v30 = *(ptr_u *)&g_1499aae88;
        *(uint32_u *)&g_1499308dc = 0;
        if (v30 != NULL) {
            sub_1421b9400(v30);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 56);
            *(uint64_u *)&g_1499aae88 = 0;
        }
        *(uint8_t *)&g_149974afc = 0;
    }
    if (*(uint8_t *)&g_149974b00 == 1) {
        v31 = *(ptr_u *)&g_1499ab138;
        *(uint32_u *)&g_1499308e0 = 0;
        if (v31 != NULL) {
            sub_1421b9400(v31);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 56);
            *(uint64_u *)&g_1499ab138 = 0;
        }
        *(uint8_t *)&g_149974b00 = 0;
    }
    if (*(uint8_t *)&g_149974b04 == 1) {
        v32 = *(ptr_u *)&g_1499aae90;
        *(uint32_u *)&g_1499308e4 = 0;
        if (v32 != NULL) {
            sub_1421b9400(v32);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
            *(uint64_u *)&g_1499aae90 = 0;
        }
        *(uint8_t *)&g_149974b04 = 0;
    }
    if (*(uint8_t *)&g_149974b08 == 1) {
        v33 = *(ptr_u *)&g_1499aae98;
        *(uint32_u *)&g_1499308e8 = 0;
        if (v33 != NULL) {
            sub_1421b9400(v33);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 56);
            *(uint64_u *)&g_1499aae98 = 0;
        }
        *(uint8_t *)&g_149974b08 = 0;
    }
    if (*(uint8_t *)&g_149974b0c == 1) {
        v34 = *(ptr_u *)&g_1499aaea0;
        *(uint32_u *)&g_1499308ec = 0;
        if (v34 != NULL) {
            sub_1421b9400(v34);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 56);
            *(uint64_u *)&g_1499aaea0 = 0;
        }
        *(uint8_t *)&g_149974b0c = 0;
    }
    if (*(uint8_t *)&g_149974b10 == 1) {
        v35 = *(ptr_u *)&g_1499aaea8;
        *(uint32_u *)&g_1499308f0 = 0;
        if (v35 != NULL) {
            sub_1421b9400(v35);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 56);
            *(uint64_u *)&g_1499aaea8 = 0;
        }
        *(uint8_t *)&g_149974b10 = 0;
    }
    if (*(uint8_t *)&g_149974b14 == 1) {
        v36 = *(ptr_u *)&g_1499aaeb0;
        *(uint32_u *)&g_1499308f4 = 0;
        if (v36 != NULL) {
            sub_1421b9400(v36);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
            *(uint64_u *)&g_1499aaeb0 = 0;
        }
        *(uint8_t *)&g_149974b14 = 0;
    }
    if (*(uint8_t *)&g_149974b18 == 1) {
        v37 = *(ptr_u *)&g_1499aaeb8;
        *(uint32_u *)&g_1499308f8 = 0;
        if (v37 != NULL) {
            sub_1421b9400(v37);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 56);
            *(uint64_u *)&g_1499aaeb8 = 0;
        }
        *(uint8_t *)&g_149974b18 = 0;
    }
    if (*(uint8_t *)&g_149974b1c == 1) {
        v38 = *(ptr_u *)&g_1499aaec0;
        *(uint32_u *)&g_1499308fc = 0;
        if (v38 != NULL) {
            sub_1421b9400(v38);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 56);
            *(uint64_u *)&g_1499aaec0 = 0;
        }
        *(uint8_t *)&g_149974b1c = 0;
    }
    if (*(uint8_t *)&g_149974b20 == 1) {
        v39 = *(ptr_u *)&g_1499aaec8;
        *(uint32_u *)&g_149930900 = 0;
        if (v39 != NULL) {
            sub_1421b9400(v39);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
            *(uint64_u *)&g_1499aaec8 = 0;
        }
        *(uint8_t *)&g_149974b20 = 0;
    }
    if (*(uint8_t *)&g_149974b24 == 1) {
        v40 = *(ptr_u *)&g_1499aaed0;
        *(uint32_u *)&g_149930904 = 0;
        if (v40 != NULL) {
            sub_1421b9400(v40);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 56);
            *(uint64_u *)&g_1499aaed0 = 0;
        }
        *(uint8_t *)&g_149974b24 = 0;
    }
    if (*(uint8_t *)&g_149974b28 == 1) {
        v41 = *(ptr_u *)&g_1499aaed8;
        *(uint32_u *)&g_149930908 = 0;
        if (v41 != NULL) {
            sub_1421b9400(v41);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 56);
            *(uint64_u *)&g_1499aaed8 = 0;
        }
        *(uint8_t *)&g_149974b28 = 0;
    }
    if (*(uint8_t *)&g_149974b2c == 1) {
        v42 = *(ptr_u *)&g_1499aaee0;
        *(uint32_u *)&g_14993090c = 0;
        if (v42 != NULL) {
            sub_1421b9400(v42);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 56);
            *(uint64_u *)&g_1499aaee0 = 0;
        }
        *(uint8_t *)&g_149974b2c = 0;
    }
    if (*(uint8_t *)&g_149974b30 == 1) {
        v43 = *(ptr_u *)&g_1499aaee8;
        *(uint32_u *)&g_149930910 = 0;
        if (v43 != NULL) {
            sub_1421b9400(v43);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 56);
            *(uint64_u *)&g_1499aaee8 = 0;
        }
        *(uint8_t *)&g_149974b30 = 0;
    }
    if (*(uint8_t *)&g_149974b34 == 1) {
        v44 = *(ptr_u *)&g_1499aaef0;
        *(uint32_u *)&g_149930914 = 0;
        if (v44 != NULL) {
            sub_1421b9400(v44);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 56);
            *(uint64_u *)&g_1499aaef0 = 0;
        }
        *(uint8_t *)&g_149974b34 = 0;
    }
    if (*(uint8_t *)&g_149974b38 == 1) {
        v45 = *(ptr_u *)&g_1499aaef8;
        *(uint32_u *)&g_149930918 = 0;
        if (v45 != NULL) {
            sub_1421b9400(v45);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 56);
            *(uint64_u *)&g_1499aaef8 = 0;
        }
        *(uint8_t *)&g_149974b38 = 0;
    }
    if (*(uint8_t *)&g_149974b3c == 1) {
        v46 = *(ptr_u *)&g_1499aaf00;
        *(uint32_u *)&g_14993091c = 0;
        if (v46 != NULL) {
            sub_1421b9400(v46);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 56);
            *(uint64_u *)&g_1499aaf00 = 0;
        }
        *(uint8_t *)&g_149974b3c = 0;
    }
    if (*(uint8_t *)&g_149974b40 == 1) {
        v47 = *(ptr_u *)&g_1499aaf08;
        *(uint32_u *)&g_149930920 = 0;
        if (v47 != NULL) {
            sub_1421b9400(v47);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 56);
            *(uint64_u *)&g_1499aaf08 = 0;
        }
        *(uint8_t *)&g_149974b40 = 0;
    }
    if (*(uint8_t *)&g_149974b44 == 1) {
        v48 = *(ptr_u *)&g_14a024608;
        *(uint32_u *)&g_149930924 = 0;
        if (v48 != NULL) {
            sub_1421b9400(v48);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 56);
            *(uint64_u *)&g_14a024608 = 0;
        }
        *(uint8_t *)&g_149974b44 = 0;
    }
    if (*(uint8_t *)&g_149974b48 == 1) {
        v49 = *(ptr_u *)&g_1499aaf10;
        *(uint32_u *)&g_149930928 = 0;
        if (v49 != NULL) {
            sub_1421b9400(v49);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 56);
            *(uint64_u *)&g_1499aaf10 = 0;
        }
        *(uint8_t *)&g_149974b48 = 0;
    }
    if (*(uint8_t *)&g_149974b4c == 1) {
        v50 = *(ptr_u *)&g_1499aaf18;
        *(uint32_u *)&g_14993092c = 0;
        if (v50 != NULL) {
            sub_1421b9400(v50);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 56);
            *(uint64_u *)&g_1499aaf18 = 0;
        }
        *(uint8_t *)&g_149974b4c = 0;
    }
    if (*(uint8_t *)&g_149974b50 == 1) {
        v51 = *(ptr_u *)&g_1499aaf20;
        *(uint32_u *)&g_149930930 = 0;
        if (v51 != NULL) {
            sub_1421b9400(v51);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 56);
            *(uint64_u *)&g_1499aaf20 = 0;
        }
        *(uint8_t *)&g_149974b50 = 0;
    }
    if (*(uint8_t *)&g_149974b54 == 1) {
        v52 = *(ptr_u *)&g_1499aaf28;
        *(uint32_u *)&g_149930934 = 0;
        if (v52 != NULL) {
            sub_1421b9400(v52);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 56);
            *(uint64_u *)&g_1499aaf28 = 0;
        }
        *(uint8_t *)&g_149974b54 = 0;
    }
    if (*(uint8_t *)&g_149974b58 == 1) {
        v53 = *(ptr_u *)&g_1499aafe0;
        *(uint32_u *)&g_149930938 = 0;
        if (v53 != NULL) {
            sub_1421b9400(v53);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 56);
            *(uint64_u *)&g_1499aafe0 = 0;
        }
        *(uint8_t *)&g_149974b58 = 0;
    }
    if (*(uint8_t *)&g_149974b5c == 1) {
        v54 = *(ptr_u *)&g_1499aafe8;
        *(uint32_u *)&g_14993093c = 0;
        if (v54 != NULL) {
            sub_1421b9400(v54);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 56);
            *(uint64_u *)&g_1499aafe8 = 0;
        }
        *(uint8_t *)&g_149974b5c = 0;
    }
    if (*(uint8_t *)&g_149974b60 == 1) {
        v55 = *(ptr_u *)&g_1499ab278;
        *(uint32_u *)&g_149930940 = 0;
        if (v55 != NULL) {
            sub_1421b9400(v55);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 56);
            *(uint64_u *)&g_1499ab278 = 0;
        }
        *(uint8_t *)&g_149974b60 = 0;
    }
    if (*(uint8_t *)&g_149974b64 == 1) {
        v56 = *(ptr_u *)&g_149974938;
        *(uint32_u *)&g_149930944 = 0;
        if (v56 != NULL) {
            sub_1421b9400(v56);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 56);
            *(uint64_u *)&g_149974938 = 0;
        }
        *(uint8_t *)&g_149974b64 = 0;
    }
    if (*(uint8_t *)&g_149974b68 == 1) {
        v57 = *(ptr_u *)&g_1499ab008;
        *(uint32_u *)&g_149930948 = 0;
        if (v57 != NULL) {
            sub_1421b9400(v57);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 56);
            *(uint64_u *)&g_1499ab008 = 0;
        }
        *(uint8_t *)&g_149974b68 = 0;
    }
    if (*(uint8_t *)&g_149974b6c == 1) {
        v58 = *(ptr_u *)&g_1499ab010;
        *(uint32_u *)&g_14993094c = 0;
        if (v58 != NULL) {
            sub_1421b9400(v58);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 56);
            *(uint64_u *)&g_1499ab010 = 0;
        }
        *(uint8_t *)&g_149974b6c = 0;
    }
    if (*(uint8_t *)&g_149974b70 == 1) {
        v59 = *(ptr_u *)&g_1499ab280;
        *(uint32_u *)&g_149930950 = 0;
        if (v59 != NULL) {
            sub_1421b9400(v59);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 56);
            *(uint64_u *)&g_1499ab280 = 0;
        }
        *(uint8_t *)&g_149974b70 = 0;
    }
    if (*(uint8_t *)&g_149974b74 == 1) {
        v60 = *(ptr_u *)&g_1499ab020;
        *(uint32_u *)&g_149930954 = 0;
        if (v60 != NULL) {
            sub_1421b9400(v60);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 56);
            *(uint64_u *)&g_1499ab020 = 0;
        }
        *(uint8_t *)&g_149974b74 = 0;
    }
    if (*(uint8_t *)&g_149974b78 == 1) {
        v61 = *(ptr_u *)&g_14aad4598;
        *(uint32_u *)&g_149930958 = 0;
        if (v61 != NULL) {
            sub_1421b9400(v61);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 56);
            *(uint64_u *)&g_14aad4598 = 0;
        }
        *(uint8_t *)&g_149974b78 = 0;
    }
    if (*(uint8_t *)&g_149974b7c == 1) {
        v62 = *(ptr_u *)&g_1499ab028;
        *(uint32_u *)&g_14993095c = 0;
        if (v62 != NULL) {
            sub_1421b9400(v62);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 56);
            *(uint64_u *)&g_1499ab028 = 0;
        }
        *(uint8_t *)&g_149974b7c = 0;
    }
    if (*(uint8_t *)&g_149974b80 == 1) {
        v63 = *(ptr_u *)&g_1499ab288;
        *(uint32_u *)&g_149930960 = 0;
        if (v63 != NULL) {
            sub_1421b9400(v63);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 56);
            *(uint64_u *)&g_1499ab288 = 0;
        }
        *(uint8_t *)&g_149974b80 = 0;
    }
    if (*(uint8_t *)&g_149974b84 == 1) {
        v64 = *(ptr_u *)&g_1499ab030;
        *(uint32_u *)&g_149930964 = 0;
        if (v64 != NULL) {
            sub_1421b9400(v64);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 56);
            *(uint64_u *)&g_1499ab030 = 0;
        }
        *(uint8_t *)&g_149974b84 = 0;
    }
    if (*(uint8_t *)&g_149974b88 == 1) {
        v65 = *(ptr_u *)&g_1499ab038;
        *(uint32_u *)&g_149930968 = 0;
        if (v65 != NULL) {
            sub_1421b9400(v65);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 56);
            *(uint64_u *)&g_1499ab038 = 0;
        }
        *(uint8_t *)&g_149974b88 = 0;
    }
    if (*(uint8_t *)&g_149974b8c == 1) {
        v66 = *(ptr_u *)&g_1499ab040;
        *(uint32_u *)&g_14993096c = 0;
        if (v66 != NULL) {
            sub_1421b9400(v66);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 56);
            *(uint64_u *)&g_1499ab040 = 0;
        }
        *(uint8_t *)&g_149974b8c = 0;
    }
    if (*(uint8_t *)&g_149974b90 == 1) {
        v67 = *(ptr_u *)&g_1499ab048;
        *(uint32_u *)&g_149930970 = 0;
        if (v67 != NULL) {
            sub_1421b9400(v67);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 56);
            *(uint64_u *)&g_1499ab048 = 0;
        }
        *(uint8_t *)&g_149974b90 = 0;
    }
    if (*(uint8_t *)&g_149974b94 == 1) {
        v68 = *(ptr_u *)&g_149974918;
        *(uint32_u *)&g_149930974 = 0;
        if (v68 != NULL) {
            sub_1421b9400(v68);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 56);
            *(uint64_u *)&g_149974918 = 0;
        }
        *(uint8_t *)&g_149974b94 = 0;
    }
    if (*(uint8_t *)&g_149974b98 == 1) {
        v69 = *(ptr_u *)&g_1499ab370;
        *(uint32_u *)&g_149930978 = 0;
        if (v69 != NULL) {
            sub_1421b9400(v69);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 56);
            *(uint64_u *)&g_1499ab370 = 0;
        }
        *(uint8_t *)&g_149974b98 = 0;
    }
    if (*(uint8_t *)&g_149974b9c == 1) {
        v70 = *(ptr_u *)&g_1499ab798;
        *(uint32_u *)&g_14993097c = 0;
        if (v70 != NULL) {
            sub_1421b9400(v70);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 56);
            *(uint64_u *)&g_1499ab798 = 0;
        }
        *(uint8_t *)&g_149974b9c = 0;
    }
    if (*(uint8_t *)&g_149974ba0 == 1) {
        v71 = *(ptr_u *)&g_1499ab7a0;
        *(uint32_u *)&g_149930980 = 0;
        if (v71 != NULL) {
            sub_1421b9400(v71);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v71, 56);
            *(uint64_u *)&g_1499ab7a0 = 0;
        }
        *(uint8_t *)&g_149974ba0 = 0;
    }
    if (*(uint8_t *)&g_149974ba4 == 1) {
        v72 = *(ptr_u *)&g_1499ab7a8;
        *(uint32_u *)&g_149930984 = 0;
        if (v72 != NULL) {
            sub_1421b9400(v72);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v72, 56);
            *(uint64_u *)&g_1499ab7a8 = 0;
        }
        *(uint8_t *)&g_149974ba4 = 0;
    }
    if (*(uint8_t *)&g_149974ba8 == 1) {
        v73 = *(ptr_u *)&g_1499ab7b0;
        *(uint32_u *)&g_149930988 = 0;
        if (v73 != NULL) {
            sub_1421b9400(v73);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 56);
            *(uint64_u *)&g_1499ab7b0 = 0;
        }
        *(uint8_t *)&g_149974ba8 = 0;
    }
    if (*(uint8_t *)&g_149974bac == 1) {
        v74 = *(ptr_u *)&g_149974920;
        *(uint32_u *)&g_14993098c = 0;
        if (v74 != NULL) {
            sub_1421b9400(v74);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 56);
            *(uint64_u *)&g_149974920 = 0;
        }
        *(uint8_t *)&g_149974bac = 0;
    }
    if (*(uint8_t *)&g_149974bb0 == 1) {
        v75 = *(ptr_u *)&g_1499ab828;
        *(uint32_u *)&g_149930990 = 0;
        if (v75 != NULL) {
            sub_1421b9400(v75);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v75, 56);
            *(uint64_u *)&g_1499ab828 = 0;
        }
        *(uint8_t *)&g_149974bb0 = 0;
    }
    if (*(uint8_t *)&g_149974bb4 == 1) {
        v76 = *(ptr_u *)&g_1499f7228;
        *(uint32_u *)&g_149930994 = 0;
        if (v76 != NULL) {
            sub_1421b9400(v76);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v76, 56);
            *(uint64_u *)&g_1499f7228 = 0;
        }
        *(uint8_t *)&g_149974bb4 = 0;
    }
    if (*(uint8_t *)&g_149974bb8 == 1) {
        v77 = *(ptr_u *)&g_1499f7248;
        *(uint32_u *)&g_149930998 = 0;
        if (v77 != NULL) {
            sub_1421b9400(v77);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 56);
            *(uint64_u *)&g_1499f7248 = 0;
        }
        *(uint8_t *)&g_149974bb8 = 0;
    }
    if (*(uint8_t *)&g_149974bbc == 1) {
        v78 = *(ptr_u *)&g_1499aadf8;
        *(uint32_u *)&g_14993099c = 0;
        if (v78 != NULL) {
            sub_1421b9400(v78);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 56);
            *(uint64_u *)&g_1499aadf8 = 0;
        }
        *(uint8_t *)&g_149974bbc = 0;
    }
    if (*(uint8_t *)&g_149974bc0 == 1) {
        v79 = *(ptr_u *)&g_1499aaf30;
        *(uint32_u *)&g_1499309a0 = 0;
        if (v79 != NULL) {
            sub_1421b9400(v79);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 56);
            *(uint64_u *)&g_1499aaf30 = 0;
        }
        *(uint8_t *)&g_149974bc0 = 0;
    }
    if (*(uint8_t *)&g_149974bc4 == 1) {
        v80 = *(ptr_u *)&g_1499aaf38;
        *(uint32_u *)&g_1499309a4 = 0;
        if (v80 != NULL) {
            sub_1421b9400(v80);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 56);
            *(uint64_u *)&g_1499aaf38 = 0;
        }
        *(uint8_t *)&g_149974bc4 = 0;
    }
    if (*(uint8_t *)&g_149974bc8 == 1) {
        v81 = *(ptr_u *)&g_1499aaf40;
        *(uint32_u *)&g_1499309a8 = 0;
        if (v81 != NULL) {
            sub_1421b9400(v81);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v81, 56);
            *(uint64_u *)&g_1499aaf40 = 0;
        }
        *(uint8_t *)&g_149974bc8 = 0;
    }
    if (*(uint8_t *)&g_149974bcc == 1) {
        v82 = *(ptr_u *)&g_1499aaf48;
        *(uint32_u *)&g_1499309ac = 0;
        if (v82 != NULL) {
            sub_1421b9400(v82);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 56);
            *(uint64_u *)&g_1499aaf48 = 0;
        }
        *(uint8_t *)&g_149974bcc = 0;
    }
    if (*(uint8_t *)&g_149974bd0 == 1) {
        v83 = *(ptr_u *)&g_1499aadf0;
        *(uint32_u *)&g_1499309b0 = 0;
        if (v83 != NULL) {
            sub_1421b9400(v83);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 56);
            *(uint64_u *)&g_1499aadf0 = 0;
        }
        *(uint8_t *)&g_149974bd0 = 0;
    }
    if (*(uint8_t *)&g_149974bd4 == 1) {
        v84 = *(ptr_u *)&g_14aad4590;
        *(uint32_u *)&g_1499309b4 = 0;
        if (v84 != NULL) {
            sub_1421b9400(v84);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 56);
            *(uint64_u *)&g_14aad4590 = 0;
        }
        *(uint8_t *)&g_149974bd4 = 0;
    }
    if (*(uint8_t *)&g_149974bd8 == 1) {
        v85 = *(ptr_u *)&g_1499aaf50;
        *(uint32_u *)&g_1499309b8 = 0;
        if (v85 != NULL) {
            sub_1421b9400(v85);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 56);
            *(uint64_u *)&g_1499aaf50 = 0;
        }
        *(uint8_t *)&g_149974bd8 = 0;
    }
    if (*(uint8_t *)&g_149974bdc == 1) {
        v86 = *(ptr_u *)&g_1499aaf58;
        *(uint32_u *)&g_1499309bc = 0;
        if (v86 != NULL) {
            sub_1421b9400(v86);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v86, 56);
            *(uint64_u *)&g_1499aaf58 = 0;
        }
        *(uint8_t *)&g_149974bdc = 0;
    }
    if (*(uint8_t *)&g_149974be0 == 1) {
        v87 = *(ptr_u *)&g_1499aaf60;
        *(uint32_u *)&g_1499309c0 = 0;
        if (v87 != NULL) {
            sub_1421b9400(v87);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 56);
            *(uint64_u *)&g_1499aaf60 = 0;
        }
        *(uint8_t *)&g_149974be0 = 0;
    }
    if (*(uint8_t *)&g_149974be4 == 1) {
        v88 = *(ptr_u *)&g_1499aae10;
        *(uint32_u *)&g_1499309c4 = 0;
        if (v88 != NULL) {
            sub_1421b9400(v88);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v88, 56);
            *(uint64_u *)&g_1499aae10 = 0;
        }
        *(uint8_t *)&g_149974be4 = 0;
    }
    if (*(uint8_t *)&g_149974be8 == 1) {
        v89 = *(ptr_u *)&g_14aad4560;
        *(uint32_u *)&g_1499309c8 = 0;
        if (v89 != NULL) {
            sub_1421b9400(v89);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v89, 56);
            *(uint64_u *)&g_14aad4560 = 0;
        }
        *(uint8_t *)&g_149974be8 = 0;
    }
    if (*(uint8_t *)&g_149974bec == 1) {
        v90 = *(ptr_u *)&g_1499aaf68;
        *(uint32_u *)&g_1499309cc = 0;
        if (v90 != NULL) {
            sub_1421b9400(v90);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 56);
            *(uint64_u *)&g_1499aaf68 = 0;
        }
        *(uint8_t *)&g_149974bec = 0;
    }
    if (*(uint8_t *)&g_149974bf0 == 1) {
        v91 = *(ptr_u *)&g_1499aaf70;
        *(uint32_u *)&g_1499309d0 = 0;
        if (v91 != NULL) {
            sub_1421b9400(v91);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 56);
            *(uint64_u *)&g_1499aaf70 = 0;
        }
        *(uint8_t *)&g_149974bf0 = 0;
    }
    if (*(uint8_t *)&g_149974bf4 == 1) {
        v92 = *(ptr_u *)&g_1499aaf78;
        *(uint32_u *)&g_1499309d4 = 0;
        if (v92 != NULL) {
            sub_1421b9400(v92);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v92, 56);
            *(uint64_u *)&g_1499aaf78 = 0;
        }
        *(uint8_t *)&g_149974bf4 = 0;
    }
    if (*(uint8_t *)&g_149974bf8 == 1) {
        v93 = *(ptr_u *)&g_1499aae00;
        *(uint32_u *)&g_1499309d8 = 0;
        if (v93 != NULL) {
            sub_1421b9400(v93);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v93, 56);
            *(uint64_u *)&g_1499aae00 = 0;
        }
        *(uint8_t *)&g_149974bf8 = 0;
    }
    if (*(uint8_t *)&g_149974bfc == 1) {
        v94 = *(ptr_u *)&g_1499aafa0;
        *(uint32_u *)&g_1499309dc = 0;
        if (v94 != NULL) {
            sub_1421b9400(v94);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v94, 56);
            *(uint64_u *)&g_1499aafa0 = 0;
        }
        *(uint8_t *)&g_149974bfc = 0;
    }
    if (*(uint8_t *)&g_149974c00 == 1) {
        v95 = *(ptr_u *)&g_1499aaf80;
        *(uint32_u *)&g_1499309e0 = 0;
        if (v95 != NULL) {
            sub_1421b9400(v95);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 56);
            *(uint64_u *)&g_1499aaf80 = 0;
        }
        *(uint8_t *)&g_149974c00 = 0;
    }
    if (*(uint8_t *)&g_149974c04 == 1) {
        v96 = *(ptr_u *)&g_1499aaf88;
        *(uint32_u *)&g_1499309e4 = 0;
        if (v96 != NULL) {
            sub_1421b9400(v96);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 56);
            *(uint64_u *)&g_1499aaf88 = 0;
        }
        *(uint8_t *)&g_149974c04 = 0;
    }
    if (*(uint8_t *)&g_149974c08 == 1) {
        v97 = *(ptr_u *)&g_1499aae08;
        *(uint32_u *)&g_1499309e8 = 0;
        if (v97 != NULL) {
            sub_1421b9400(v97);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v97, 56);
            *(uint64_u *)&g_1499aae08 = 0;
        }
        *(uint8_t *)&g_149974c08 = 0;
    }
    if (*(uint8_t *)&g_149974c0c == 1) {
        v98 = *(ptr_u *)&g_1499aaf90;
        *(uint32_u *)&g_1499309ec = 0;
        if (v98 != NULL) {
            sub_1421b9400(v98);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v98, 56);
            *(uint64_u *)&g_1499aaf90 = 0;
        }
        *(uint8_t *)&g_149974c0c = 0;
    }
    if (*(uint8_t *)&g_149974c10 == 1) {
        v99 = *(ptr_u *)&g_1499aaf98;
        *(uint32_u *)&g_1499309f0 = 0;
        if (v99 != NULL) {
            sub_1421b9400(v99);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v99, 56);
            *(uint64_u *)&g_1499aaf98 = 0;
        }
        *(uint8_t *)&g_149974c10 = 0;
    }
    if (*(uint8_t *)&g_149974c14 == 1) {
        v100 = *(ptr_u *)&g_1499aafa8;
        *(uint32_u *)&g_1499309f4 = 0;
        if (v100 != NULL) {
            sub_1421b9400(v100);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v100, 56);
            *(uint64_u *)&g_1499aafa8 = 0;
        }
        *(uint8_t *)&g_149974c14 = 0;
    }
    if (*(uint8_t *)&g_149974c18 == 1) {
        v101 = *(ptr_u *)&g_1499aafb0;
        *(uint32_u *)&g_1499309f8 = 0;
        if (v101 != NULL) {
            sub_1421b9400(v101);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v101, 56);
            *(uint64_u *)&g_1499aafb0 = 0;
        }
        *(uint8_t *)&g_149974c18 = 0;
    }
    if (*(uint8_t *)&g_149974c1c == 1) {
        v102 = *(ptr_u *)&g_1499aafb8;
        *(uint32_u *)&g_1499309fc = 0;
        if (v102 != NULL) {
            sub_1421b9400(v102);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v102, 56);
            *(uint64_u *)&g_1499aafb8 = 0;
        }
        *(uint8_t *)&g_149974c1c = 0;
    }
    if (*(uint8_t *)&g_149974c20 == 1) {
        v103 = *(ptr_u *)&g_1499aafc0;
        *(uint32_u *)&g_149930a00 = 0;
        if (v103 != NULL) {
            sub_1421b9400(v103);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 56);
            *(uint64_u *)&g_1499aafc0 = 0;
        }
        *(uint8_t *)&g_149974c20 = 0;
    }
    if (*(uint8_t *)&g_149974c24 == 1) {
        v104 = *(ptr_u *)&g_1499aafc8;
        *(uint32_u *)&g_149930a04 = 0;
        if (v104 != NULL) {
            sub_1421b9400(v104);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 56);
            *(uint64_u *)&g_1499aafc8 = 0;
        }
        *(uint8_t *)&g_149974c24 = 0;
    }
    if (*(uint8_t *)&g_149974c28 == 1) {
        v105 = *(ptr_u *)&g_1499ab2f8;
        *(uint32_u *)&g_149930a08 = 0;
        if (v105 != NULL) {
            sub_1421b9400(v105);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v105, 56);
            *(uint64_u *)&g_1499ab2f8 = 0;
        }
        *(uint8_t *)&g_149974c28 = 0;
    }
    if (*(uint8_t *)&g_149974c2c == 1) {
        v106 = *(ptr_u *)&g_1499aafd0;
        *(uint32_u *)&g_149930a0c = 0;
        if (v106 != NULL) {
            sub_1421b9400(v106);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v106, 56);
            *(uint64_u *)&g_1499aafd0 = 0;
        }
        *(uint8_t *)&g_149974c2c = 0;
    }
    if (*(uint8_t *)&g_149974c30 == 1) {
        v107 = *(ptr_u *)&g_1499aafd8;
        *(uint32_u *)&g_149930a10 = 0;
        if (v107 != NULL) {
            sub_1421b9400(v107);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 56);
            *(uint64_u *)&g_1499aafd8 = 0;
        }
        *(uint8_t *)&g_149974c30 = 0;
    }
    if (*(uint8_t *)&g_149974c34 == 1) {
        v108 = *(ptr_u *)&g_1499ab018;
        *(uint32_u *)&g_149930a14 = 0;
        if (v108 != NULL) {
            sub_1421b9400(v108);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v108, 56);
            *(uint64_u *)&g_1499ab018 = 0;
        }
        *(uint8_t *)&g_149974c34 = 0;
    }
    if (*(uint8_t *)&g_149974c38 == 1) {
        v109 = *(ptr_u *)&g_1499ab258;
        *(uint32_u *)&g_149930a18 = 0;
        if (v109 != NULL) {
            sub_1421b9400(v109);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v109, 56);
            *(uint64_u *)&g_1499ab258 = 0;
        }
        *(uint8_t *)&g_149974c38 = 0;
    }
    if (*(uint8_t *)&g_149974c3c == 1) {
        v110 = *(ptr_u *)&g_1499ab070;
        *(uint32_u *)&g_149930a1c = 0;
        if (v110 != NULL) {
            sub_1421b9400(v110);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v110, 56);
            *(uint64_u *)&g_1499ab070 = 0;
        }
        *(uint8_t *)&g_149974c3c = 0;
    }
    if (*(uint8_t *)&g_149974c40 == 1) {
        v111 = *(ptr_u *)&g_1499ab058;
        *(uint32_u *)&g_149930a20 = 0;
        if (v111 != NULL) {
            sub_1421b9400(v111);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v111, 56);
            *(uint64_u *)&g_1499ab058 = 0;
        }
        *(uint8_t *)&g_149974c40 = 0;
    }
    if (*(uint8_t *)&g_149974c44 == 1) {
        v112 = *(ptr_u *)&g_1499ab060;
        *(uint32_u *)&g_149930a24 = 0;
        if (v112 != NULL) {
            sub_1421b9400(v112);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 56);
            *(uint64_u *)&g_1499ab060 = 0;
        }
        *(uint8_t *)&g_149974c44 = 0;
    }
    if (*(uint8_t *)&g_149974c48 == 1) {
        v113 = *(ptr_u *)&g_1499ab148;
        *(uint32_u *)&g_149930a28 = 0;
        if (v113 != NULL) {
            sub_1421b9400(v113);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v113, 56);
            *(uint64_u *)&g_1499ab148 = 0;
        }
        *(uint8_t *)&g_149974c48 = 0;
    }
    if (*(uint8_t *)&g_149974c4c == 1) {
        v114 = *(ptr_u *)&g_1499ab068;
        *(uint32_u *)&g_149930a2c = 0;
        if (v114 != NULL) {
            sub_1421b9400(v114);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v114, 56);
            *(uint64_u *)&g_1499ab068 = 0;
        }
        *(uint8_t *)&g_149974c4c = 0;
    }
    if (*(uint8_t *)&g_149974c50 == 1) {
        v115 = *(ptr_u *)&g_1499ab078;
        *(uint32_u *)&g_149930a30 = 0;
        if (v115 != NULL) {
            sub_1421b9400(v115);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v115, 56);
            *(uint64_u *)&g_1499ab078 = 0;
        }
        *(uint8_t *)&g_149974c50 = 0;
    }
    if (*(uint8_t *)&g_149974c54 == 1) {
        v116 = *(ptr_u *)&g_1499ab080;
        *(uint32_u *)&g_149930a34 = 0;
        if (v116 != NULL) {
            sub_1421b9400(v116);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v116, 56);
            *(uint64_u *)&g_1499ab080 = 0;
        }
        *(uint8_t *)&g_149974c54 = 0;
    }
    if (*(uint8_t *)&g_149974c58 == 1) {
        v117 = *(ptr_u *)&g_1499ab088;
        *(uint32_u *)&g_149930a38 = 0;
        if (v117 != NULL) {
            sub_1421b9400(v117);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v117, 56);
            *(uint64_u *)&g_1499ab088 = 0;
        }
        *(uint8_t *)&g_149974c58 = 0;
    }
    if (*(uint8_t *)&g_149974c5c == 1) {
        v118 = *(ptr_u *)&g_1499ab090;
        *(uint32_u *)&g_149930a3c = 0;
        if (v118 != NULL) {
            sub_1421b9400(v118);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v118, 56);
            *(uint64_u *)&g_1499ab090 = 0;
        }
        *(uint8_t *)&g_149974c5c = 0;
    }
    if (*(uint8_t *)&g_149974c60 == 1) {
        v119 = *(ptr_u *)&g_1499ab098;
        *(uint32_u *)&g_149930a40 = 0;
        if (v119 != NULL) {
            sub_1421b9400(v119);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v119, 56);
            *(uint64_u *)&g_1499ab098 = 0;
        }
        *(uint8_t *)&g_149974c60 = 0;
    }
    if (*(uint8_t *)&g_149974c64 == 1) {
        v120 = *(ptr_u *)&g_1499ab0a0;
        *(uint32_u *)&g_149930a44 = 0;
        if (v120 != NULL) {
            sub_1421b9400(v120);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v120, 56);
            *(uint64_u *)&g_1499ab0a0 = 0;
        }
        *(uint8_t *)&g_149974c64 = 0;
    }
    if (*(uint8_t *)&g_149974c68 == 1) {
        v121 = *(ptr_u *)&g_1499ab0a8;
        *(uint32_u *)&g_149930a48 = 0;
        if (v121 != NULL) {
            sub_1421b9400(v121);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v121, 56);
            *(uint64_u *)&g_1499ab0a8 = 0;
        }
        *(uint8_t *)&g_149974c68 = 0;
    }
    if (*(uint8_t *)&g_149974c6c == 1) {
        v122 = *(ptr_u *)&g_1499ab0b0;
        *(uint32_u *)&g_149930a4c = 0;
        if (v122 != NULL) {
            sub_1421b9400(v122);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v122, 56);
            *(uint64_u *)&g_1499ab0b0 = 0;
        }
        *(uint8_t *)&g_149974c6c = 0;
    }
    if (*(uint8_t *)&g_149974c70 == 1) {
        v123 = *(ptr_u *)&g_1499ab0b8;
        *(uint32_u *)&g_149930a50 = 0;
        if (v123 != NULL) {
            sub_1421b9400(v123);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v123, 56);
            *(uint64_u *)&g_1499ab0b8 = 0;
        }
        *(uint8_t *)&g_149974c70 = 0;
    }
    if (*(uint8_t *)&g_149974c74 == 1) {
        v124 = *(ptr_u *)&g_1499ab220;
        *(uint32_u *)&g_149930a54 = 0;
        if (v124 != NULL) {
            sub_1421b9400(v124);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 56);
            *(uint64_u *)&g_1499ab220 = 0;
        }
        *(uint8_t *)&g_149974c74 = 0;
    }
    if (*(uint8_t *)&g_149974c78 == 1) {
        v125 = *(ptr_u *)&g_1499ab0c0;
        *(uint32_u *)&g_149930a58 = 0;
        if (v125 != NULL) {
            sub_1421b9400(v125);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v125, 56);
            *(uint64_u *)&g_1499ab0c0 = 0;
        }
        *(uint8_t *)&g_149974c78 = 0;
    }
    if (*(uint8_t *)&g_149974c7c == 1) {
        v126 = *(ptr_u *)&g_1499ab0c8;
        *(uint32_u *)&g_149930a5c = 0;
        if (v126 != NULL) {
            sub_1421b9400(v126);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v126, 56);
            *(uint64_u *)&g_1499ab0c8 = 0;
        }
        *(uint8_t *)&g_149974c7c = 0;
    }
    if (*(uint8_t *)&g_149974c80 == 1) {
        v127 = *(ptr_u *)&g_149974c88;
        *(uint32_u *)&g_149930a60 = 0;
        if (v127 != NULL) {
            sub_1421b9400(v127);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v127, 56);
            *(uint64_u *)&g_149974c88 = 0;
        }
        *(uint8_t *)&g_149974c80 = 0;
    }
    if (*(uint8_t *)&g_149974c90 == 1) {
        v128 = *(ptr_u *)&g_14a21b6a8;
        *(uint32_u *)&g_149930a64 = 0;
        if (v128 != NULL) {
            sub_1421b9400(v128);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v128, 56);
            *(uint64_u *)&g_14a21b6a8 = 0;
        }
        *(uint8_t *)&g_149974c90 = 0;
    }
    if (*(uint8_t *)&g_149974c94 == 1) {
        v129 = *(ptr_u *)&g_1499ab0d0;
        *(uint32_u *)&g_149930a68 = 0;
        if (v129 != NULL) {
            sub_1421b9400(v129);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v129, 56);
            *(uint64_u *)&g_1499ab0d0 = 0;
        }
        *(uint8_t *)&g_149974c94 = 0;
    }
    if (*(uint8_t *)&g_149974c98 == 1) {
        v130 = *(ptr_u *)&g_1499ab0d8;
        *(uint32_u *)&g_149930a6c = 0;
        if (v130 != NULL) {
            sub_1421b9400(v130);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v130, 56);
            *(uint64_u *)&g_1499ab0d8 = 0;
        }
        *(uint8_t *)&g_149974c98 = 0;
    }
    if (*(uint8_t *)&g_149974c9c == 1) {
        v131 = *(ptr_u *)&g_1499ab0e0;
        *(uint32_u *)&g_149930a70 = 0;
        if (v131 != NULL) {
            sub_1421b9400(v131);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v131, 56);
            *(uint64_u *)&g_1499ab0e0 = 0;
        }
        *(uint8_t *)&g_149974c9c = 0;
    }
    if (*(uint8_t *)&g_149974ca0 == 1) {
        v132 = *(ptr_u *)&g_1499ab0e8;
        *(uint32_u *)&g_149930a74 = 0;
        if (v132 != NULL) {
            sub_1421b9400(v132);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v132, 56);
            *(uint64_u *)&g_1499ab0e8 = 0;
        }
        *(uint8_t *)&g_149974ca0 = 0;
    }
    if (*(uint8_t *)&g_149974ca4 == 1) {
        v133 = *(ptr_u *)&g_1499ab0f0;
        *(uint32_u *)&g_149930a78 = 0;
        if (v133 != NULL) {
            sub_1421b9400(v133);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v133, 56);
            *(uint64_u *)&g_1499ab0f0 = 0;
        }
        *(uint8_t *)&g_149974ca4 = 0;
    }
    if (*(uint8_t *)&g_149974ca8 == 1) {
        v134 = *(ptr_u *)&g_1499ab0f8;
        *(uint32_u *)&g_149930a7c = 0;
        if (v134 != NULL) {
            sub_1421b9400(v134);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v134, 56);
            *(uint64_u *)&g_1499ab0f8 = 0;
        }
        *(uint8_t *)&g_149974ca8 = 0;
    }
    if (*(uint8_t *)&g_149974cac == 1) {
        v135 = *(ptr_u *)&g_149c3b738;
        *(uint32_u *)&g_149930a80 = 0;
        if (v135 != NULL) {
            sub_1421b9400(v135);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v135, 56);
            *(uint64_u *)&g_149c3b738 = 0;
        }
        *(uint8_t *)&g_149974cac = 0;
    }
    if (*(uint8_t *)&g_149974cb0 == 1) {
        v136 = *(ptr_u *)&g_1499ab100;
        *(uint32_u *)&g_149930a84 = 0;
        if (v136 != NULL) {
            sub_1421b9400(v136);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v136, 56);
            *(uint64_u *)&g_1499ab100 = 0;
        }
        *(uint8_t *)&g_149974cb0 = 0;
    }
    if (*(uint8_t *)&g_149974cb4 == 1) {
        v137 = *(ptr_u *)&g_1499ab108;
        *(uint32_u *)&g_149930a88 = 0;
        if (v137 != NULL) {
            sub_1421b9400(v137);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v137, 56);
            *(uint64_u *)&g_1499ab108 = 0;
        }
        *(uint8_t *)&g_149974cb4 = 0;
    }
    if (*(uint8_t *)&g_149974cb8 == 1) {
        v138 = *(ptr_u *)&g_1499ab228;
        *(uint32_u *)&g_149930a8c = 0;
        if (v138 != NULL) {
            sub_1421b9400(v138);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v138, 56);
            *(uint64_u *)&g_1499ab228 = 0;
        }
        *(uint8_t *)&g_149974cb8 = 0;
    }
    if (*(uint8_t *)&g_149974cbc == 1) {
        v139 = *(ptr_u *)&g_1499ab110;
        *(uint32_u *)&g_149930a90 = 0;
        if (v139 != NULL) {
            sub_1421b9400(v139);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v139, 56);
            *(uint64_u *)&g_1499ab110 = 0;
        }
        *(uint8_t *)&g_149974cbc = 0;
    }
    if (*(uint8_t *)&g_149974cc0 == 1) {
        v140 = *(ptr_u *)&g_1499ab118;
        *(uint32_u *)&g_149930a94 = 0;
        if (v140 != NULL) {
            sub_1421b9400(v140);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v140, 56);
            *(uint64_u *)&g_1499ab118 = 0;
        }
        *(uint8_t *)&g_149974cc0 = 0;
    }
    if (*(uint8_t *)&g_149974cc4 == 1) {
        v141 = *(ptr_u *)&g_1499ab120;
        *(uint32_u *)&g_149930a98 = 0;
        if (v141 != NULL) {
            sub_1421b9400(v141);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v141, 56);
            *(uint64_u *)&g_1499ab120 = 0;
        }
        *(uint8_t *)&g_149974cc4 = 0;
    }
    if (*(uint8_t *)&g_149974cc8 == 1) {
        v142 = *(ptr_u *)&g_1499ab128;
        *(uint32_u *)&g_149930a9c = 0;
        if (v142 != NULL) {
            sub_1421b9400(v142);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v142, 56);
            *(uint64_u *)&g_1499ab128 = 0;
        }
        *(uint8_t *)&g_149974cc8 = 0;
    }
    if (*(uint8_t *)&g_149974ccc == 1) {
        v143 = *(ptr_u *)&g_1499ab130;
        *(uint32_u *)&g_149930aa0 = 0;
        if (v143 != NULL) {
            sub_1421b9400(v143);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v143, 56);
            *(uint64_u *)&g_1499ab130 = 0;
        }
        *(uint8_t *)&g_149974ccc = 0;
    }
    if (*(uint8_t *)&g_149974cd0 == 1) {
        v144 = *(ptr_u *)&g_1499fd280;
        *(uint32_u *)&g_149930aa4 = 0;
        if (v144 != NULL) {
            sub_1421b9400(v144);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v144, 56);
            *(uint64_u *)&g_1499fd280 = 0;
        }
        *(uint8_t *)&g_149974cd0 = 0;
    }
    if (*(uint8_t *)&g_149974cd4 == 1) {
        v145 = *(ptr_u *)&g_14a4aca80;
        *(uint32_u *)&g_149930aa8 = 0;
        if (v145 != NULL) {
            sub_1421b9400(v145);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v145, 56);
            *(uint64_u *)&g_14a4aca80 = 0;
        }
        *(uint8_t *)&g_149974cd4 = 0;
    }
    if (*(uint8_t *)&g_149974cd8 == 1) {
        v146 = *(ptr_u *)&g_1499ab140;
        *(uint32_u *)&g_149930aac = 0;
        if (v146 != NULL) {
            sub_1421b9400(v146);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v146, 56);
            *(uint64_u *)&g_1499ab140 = 0;
        }
        *(uint8_t *)&g_149974cd8 = 0;
    }
    if (*(uint8_t *)&g_149974cdc == 1) {
        v147 = *(ptr_u *)&g_1499ab150;
        *(uint32_u *)&g_149930ab0 = 0;
        if (v147 != NULL) {
            sub_1421b9400(v147);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v147, 56);
            *(uint64_u *)&g_1499ab150 = 0;
        }
        *(uint8_t *)&g_149974cdc = 0;
    }
    if (*(uint8_t *)&g_149974ce0 == 1) {
        v148 = *(ptr_u *)&g_1499ab158;
        *(uint32_u *)&g_149930ab4 = 0;
        if (v148 != NULL) {
            sub_1421b9400(v148);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v148, 56);
            *(uint64_u *)&g_1499ab158 = 0;
        }
        *(uint8_t *)&g_149974ce0 = 0;
    }
    if (*(uint8_t *)&g_149974ce4 == 1) {
        v149 = *(ptr_u *)&g_1499ab260;
        *(uint32_u *)&g_149930ab8 = 0;
        if (v149 != NULL) {
            sub_1421b9400(v149);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v149, 56);
            *(uint64_u *)&g_1499ab260 = 0;
        }
        *(uint8_t *)&g_149974ce4 = 0;
    }
    if (*(uint8_t *)&g_149974ce8 == 1) {
        v150 = *(ptr_u *)&g_1499ab250;
        *(uint32_u *)&g_149930abc = 0;
        if (v150 != NULL) {
            sub_1421b9400(v150);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v150, 56);
            *(uint64_u *)&g_1499ab250 = 0;
        }
        *(uint8_t *)&g_149974ce8 = 0;
    }
    if (*(uint8_t *)&g_149974cec == 1) {
        v151 = *(ptr_u *)&g_1499ab160;
        *(uint32_u *)&g_149930ac0 = 0;
        if (v151 != NULL) {
            sub_1421b9400(v151);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v151, 56);
            *(uint64_u *)&g_1499ab160 = 0;
        }
        *(uint8_t *)&g_149974cec = 0;
    }
    if (*(uint8_t *)&g_149974cf0 == 1) {
        v152 = *(ptr_u *)&g_1499ab168;
        *(uint32_u *)&g_149930ac4 = 0;
        if (v152 != NULL) {
            sub_1421b9400(v152);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v152, 56);
            *(uint64_u *)&g_1499ab168 = 0;
        }
        *(uint8_t *)&g_149974cf0 = 0;
    }
    if (*(uint8_t *)&g_149974cf4 == 1) {
        v153 = *(ptr_u *)&g_1499ab170;
        *(uint32_u *)&g_149930ac8 = 0;
        if (v153 != NULL) {
            sub_1421b9400(v153);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v153, 56);
            *(uint64_u *)&g_1499ab170 = 0;
        }
        *(uint8_t *)&g_149974cf4 = 0;
    }
    if (*(uint8_t *)&g_149974cf8 == 1) {
        v154 = *(ptr_u *)&g_1499ab178;
        *(uint32_u *)&g_149930acc = 0;
        if (v154 != NULL) {
            sub_1421b9400(v154);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v154, 56);
            *(uint64_u *)&g_1499ab178 = 0;
        }
        *(uint8_t *)&g_149974cf8 = 0;
    }
    if (*(uint8_t *)&g_149974cfc == 1) {
        v155 = *(ptr_u *)&g_1499ab180;
        *(uint32_u *)&g_149930ad0 = 0;
        if (v155 != NULL) {
            sub_1421b9400(v155);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v155, 56);
            *(uint64_u *)&g_1499ab180 = 0;
        }
        *(uint8_t *)&g_149974cfc = 0;
    }
    if (*(uint8_t *)&g_149974d00 == 1) {
        v156 = *(ptr_u *)&g_1499ab188;
        *(uint32_u *)&g_149930ad4 = 0;
        if (v156 != NULL) {
            sub_1421b9400(v156);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v156, 56);
            *(uint64_u *)&g_1499ab188 = 0;
        }
        *(uint8_t *)&g_149974d00 = 0;
    }
    if (*(uint8_t *)&g_149974d04 == 1) {
        v157 = *(ptr_u *)&g_1499aad50;
        *(uint32_u *)&g_149930ad8 = 0;
        if (v157 != NULL) {
            sub_1421b9400(v157);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v157, 56);
            *(uint64_u *)&g_1499aad50 = 0;
        }
        *(uint8_t *)&g_149974d04 = 0;
    }
    if (*(uint8_t *)&g_149974d08 == 1) {
        v158 = *(ptr_u *)&g_1499aaff0;
        *(uint32_u *)&g_149930adc = 0;
        if (v158 != NULL) {
            sub_1421b9400(v158);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v158, 56);
            *(uint64_u *)&g_1499aaff0 = 0;
        }
        *(uint8_t *)&g_149974d08 = 0;
    }
    if (*(uint8_t *)&g_149974d0c == 1) {
        v159 = *(ptr_u *)&g_1499ab190;
        *(uint32_u *)&g_149930ae0 = 0;
        if (v159 != NULL) {
            sub_1421b9400(v159);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v159, 56);
            *(uint64_u *)&g_1499ab190 = 0;
        }
        *(uint8_t *)&g_149974d0c = 0;
    }
    if (*(uint8_t *)&g_149974d10 == 1) {
        v160 = *(ptr_u *)&g_1499aaff8;
        *(uint32_u *)&g_149930ae4 = 0;
        if (v160 != NULL) {
            sub_1421b9400(v160);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v160, 56);
            *(uint64_u *)&g_1499aaff8 = 0;
        }
        *(uint8_t *)&g_149974d10 = 0;
    }
    if (*(uint8_t *)&g_149974d14 == 1) {
        v161 = *(ptr_u *)&g_1499ab198;
        *(uint32_u *)&g_149930ae8 = 0;
        if (v161 != NULL) {
            sub_1421b9400(v161);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v161, 56);
            *(uint64_u *)&g_1499ab198 = 0;
        }
        *(uint8_t *)&g_149974d14 = 0;
    }
    if (*(uint8_t *)&g_149974d18 == 1) {
        v162 = *(ptr_u *)&g_1499ab1a0;
        *(uint32_u *)&g_149930aec = 0;
        if (v162 != NULL) {
            sub_1421b9400(v162);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v162, 56);
            *(uint64_u *)&g_1499ab1a0 = 0;
        }
        *(uint8_t *)&g_149974d18 = 0;
    }
    if (*(uint8_t *)&g_149974d1c == 1) {
        v163 = *(ptr_u *)&g_1499ab1a8;
        *(uint32_u *)&g_149930af0 = 0;
        if (v163 != NULL) {
            sub_1421b9400(v163);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v163, 56);
            *(uint64_u *)&g_1499ab1a8 = 0;
        }
        *(uint8_t *)&g_149974d1c = 0;
    }
    if (*(uint8_t *)&g_149974d20 == 1) {
        v164 = *(ptr_u *)&g_1499ab1b0;
        *(uint32_u *)&g_149930af4 = 0;
        if (v164 != NULL) {
            sub_1421b9400(v164);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v164, 56);
            *(uint64_u *)&g_1499ab1b0 = 0;
        }
        *(uint8_t *)&g_149974d20 = 0;
    }
    if (*(uint8_t *)&g_149974d24 == 1) {
        v165 = *(ptr_u *)&g_1499ab1b8;
        *(uint32_u *)&g_149930af8 = 0;
        if (v165 != NULL) {
            sub_1421b9400(v165);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v165, 56);
            *(uint64_u *)&g_1499ab1b8 = 0;
        }
        *(uint8_t *)&g_149974d24 = 0;
    }
    if (*(uint8_t *)&g_149974d28 == 1) {
        v166 = *(ptr_u *)&g_1499ab1c0;
        *(uint32_u *)&g_149930afc = 0;
        if (v166 != NULL) {
            sub_1421b9400(v166);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v166, 56);
            *(uint64_u *)&g_1499ab1c0 = 0;
        }
        *(uint8_t *)&g_149974d28 = 0;
    }
    if (*(uint8_t *)&g_149974d2c == 1) {
        v167 = *(ptr_u *)&g_1499ab1d0;
        *(uint32_u *)&g_149930b00 = 0;
        if (v167 != NULL) {
            sub_1421b9400(v167);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v167, 56);
            *(uint64_u *)&g_1499ab1d0 = 0;
        }
        *(uint8_t *)&g_149974d2c = 0;
    }
    if (*(uint8_t *)&g_149974d30 == 1) {
        v168 = *(ptr_u *)&g_1499ab1d8;
        *(uint32_u *)&g_149930b04 = 0;
        if (v168 != NULL) {
            sub_1421b9400(v168);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v168, 56);
            *(uint64_u *)&g_1499ab1d8 = 0;
        }
        *(uint8_t *)&g_149974d30 = 0;
    }
    if (*(uint8_t *)&g_149974d34 == 1) {
        v169 = *(ptr_u *)&g_1499ab1e0;
        *(uint32_u *)&g_149930b08 = 0;
        if (v169 != NULL) {
            sub_1421b9400(v169);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v169, 56);
            *(uint64_u *)&g_1499ab1e0 = 0;
        }
        *(uint8_t *)&g_149974d34 = 0;
    }
    if (*(uint8_t *)&g_149974d38 == 1) {
        v170 = *(ptr_u *)&g_1499ab000;
        *(uint32_u *)&g_149930b0c = 0;
        if (v170 != NULL) {
            sub_1421b9400(v170);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v170, 56);
            *(uint64_u *)&g_1499ab000 = 0;
        }
        *(uint8_t *)&g_149974d38 = 0;
    }
    if (*(uint8_t *)&g_149974d3c == 1) {
        v171 = *(ptr_u *)&g_1499ab1e8;
        *(uint32_u *)&g_149930b10 = 0;
        if (v171 != NULL) {
            sub_1421b9400(v171);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v171, 56);
            *(uint64_u *)&g_1499ab1e8 = 0;
        }
        *(uint8_t *)&g_149974d3c = 0;
    }
    if (*(uint8_t *)&g_149974d40 == 1) {
        v172 = *(ptr_u *)&g_1499ab1f0;
        *(uint32_u *)&g_149930b14 = 0;
        if (v172 != NULL) {
            sub_1421b9400(v172);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v172, 56);
            *(uint64_u *)&g_1499ab1f0 = 0;
        }
        *(uint8_t *)&g_149974d40 = 0;
    }
    if (*(uint8_t *)&g_149974d44 == 1) {
        v173 = *(ptr_u *)&g_1499ab1f8;
        *(uint32_u *)&g_149930b18 = 0;
        if (v173 != NULL) {
            sub_1421b9400(v173);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v173, 56);
            *(uint64_u *)&g_1499ab1f8 = 0;
        }
        *(uint8_t *)&g_149974d44 = 0;
    }
    if (*(uint8_t *)&g_149974d48 == 1) {
        v174 = *(ptr_u *)&g_149975a48;
        *(uint32_u *)&g_149930b1c = 0;
        if (v174 != NULL) {
            sub_1421b9400(v174);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v174, 56);
            *(uint64_u *)&g_149975a48 = 0;
        }
        *(uint8_t *)&g_149974d48 = 0;
    }
    if (*(uint8_t *)&g_149974d4c == 1) {
        v175 = *(ptr_u *)&g_1499ab1c8;
        *(uint32_u *)&g_149930b20 = 0;
        if (v175 != NULL) {
            sub_1421b9400(v175);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v175, 56);
            *(uint64_u *)&g_1499ab1c8 = 0;
        }
        *(uint8_t *)&g_149974d4c = 0;
    }
    if (*(uint8_t *)&g_149974d50 == 1) {
        v176 = *(ptr_u *)&g_1499ab200;
        *(uint32_u *)&g_149930b24 = 0;
        if (v176 != NULL) {
            sub_1421b9400(v176);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v176, 56);
            *(uint64_u *)&g_1499ab200 = 0;
        }
        *(uint8_t *)&g_149974d50 = 0;
    }
    if (*(uint8_t *)&g_149974d54 == 1) {
        v177 = *(ptr_u *)&g_1499ab208;
        *(uint32_u *)&g_149930b28 = 0;
        if (v177 != NULL) {
            sub_1421b9400(v177);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v177, 56);
            *(uint64_u *)&g_1499ab208 = 0;
        }
        *(uint8_t *)&g_149974d54 = 0;
    }
    if (*(uint8_t *)&g_149974d58 == 1) {
        v178 = *(ptr_u *)&g_1499ab210;
        *(uint32_u *)&g_149930b2c = 0;
        if (v178 != NULL) {
            sub_1421b9400(v178);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v178, 56);
            *(uint64_u *)&g_1499ab210 = 0;
        }
        *(uint8_t *)&g_149974d58 = 0;
    }
    if (*(uint8_t *)&g_149974d5c == 1) {
        v179 = *(ptr_u *)&g_1499ab218;
        *(uint32_u *)&g_149930b30 = 0;
        if (v179 != NULL) {
            sub_1421b9400(v179);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v179, 56);
            *(uint64_u *)&g_1499ab218 = 0;
        }
        *(uint8_t *)&g_149974d5c = 0;
    }
    if (*(uint8_t *)&g_149974d60 == 1) {
        v180 = *(ptr_u *)&g_1499ab230;
        *(uint32_u *)&g_149930b34 = 0;
        if (v180 != NULL) {
            sub_1421b9400(v180);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v180, 56);
            *(uint64_u *)&g_1499ab230 = 0;
        }
        *(uint8_t *)&g_149974d60 = 0;
    }
    if (*(uint8_t *)&g_149974d64 == 1) {
        v181 = *(ptr_u *)&g_1499ab238;
        *(uint32_u *)&g_149930b38 = 0;
        if (v181 != NULL) {
            sub_1421b9400(v181);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v181, 56);
            *(uint64_u *)&g_1499ab238 = 0;
        }
        *(uint8_t *)&g_149974d64 = 0;
    }
    if (*(uint8_t *)&g_149974d68 == 1) {
        v182 = *(ptr_u *)&g_1499ab240;
        *(uint32_u *)&g_149930b3c = 0;
        if (v182 != NULL) {
            sub_1421b9400(v182);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v182, 56);
            *(uint64_u *)&g_1499ab240 = 0;
        }
        *(uint8_t *)&g_149974d68 = 0;
    }
    if (*(uint8_t *)&g_149974d6c == 1) {
        v183 = *(ptr_u *)&g_1499ab248;
        *(uint32_u *)&g_149930b40 = 0;
        if (v183 != NULL) {
            sub_1421b9400(v183);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v183, 56);
            *(uint64_u *)&g_1499ab248 = 0;
        }
        *(uint8_t *)&g_149974d6c = 0;
    }
    if (*(uint8_t *)&g_149974d70 == 1) {
        v184 = *(ptr_u *)&g_1499ab268;
        *(uint32_u *)&g_149930b44 = 0;
        if (v184 != NULL) {
            sub_1421b9400(v184);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v184, 56);
            *(uint64_u *)&g_1499ab268 = 0;
        }
        *(uint8_t *)&g_149974d70 = 0;
    }
    if (*(uint8_t *)&g_149974d74 == 1) {
        v185 = *(ptr_u *)&g_1499ab270;
        *(uint32_u *)&g_149930b48 = 0;
        if (v185 != NULL) {
            sub_1421b9400(v185);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v185, 56);
            *(uint64_u *)&g_1499ab270 = 0;
        }
        *(uint8_t *)&g_149974d74 = 0;
    }
    if (*(uint8_t *)&g_149974d78 == 1) {
        v186 = *(ptr_u *)&g_1499aad98;
        *(uint32_u *)&g_149930b4c = 0;
        if (v186 != NULL) {
            sub_1421b9400(v186);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v186, 56);
            *(uint64_u *)&g_1499aad98 = 0;
        }
        *(uint8_t *)&g_149974d78 = 0;
    }
    if (*(uint8_t *)&g_149974d7c == 1) {
        v187 = *(ptr_u *)&g_1499aad98;
        *(uint32_u *)&g_149930b50 = 0;
        if (v187 != NULL) {
            sub_1421b9400(v187);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v187, 56);
            *(uint64_u *)&g_1499aad98 = 0;
        }
        *(uint8_t *)&g_149974d7c = 0;
    }
    if (*(uint8_t *)&g_149974d80 == 1) {
        v188 = *(ptr_u *)&g_1499aad88;
        *(uint32_u *)&g_149930b54 = 0;
        if (v188 != NULL) {
            sub_1421b9400(v188);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v188, 56);
            *(uint64_u *)&g_1499aad88 = 0;
        }
        *(uint8_t *)&g_149974d80 = 0;
    }
    if (*(uint8_t *)&g_149974d84 == 1) {
        v189 = *(ptr_u *)&g_1499aad90;
        *(uint32_u *)&g_149930b58 = 0;
        if (v189 != NULL) {
            sub_1421b9400(v189);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v189, 56);
            *(uint64_u *)&g_1499aad90 = 0;
        }
        *(uint8_t *)&g_149974d84 = 0;
    }
    if (*(uint8_t *)&g_149974d88 == 1) {
        v190 = *(ptr_u *)&g_1499fed00;
        *(uint32_u *)&g_149930b5c = 0;
        if (v190 != NULL) {
            sub_1421b9400(v190);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v190, 56);
            *(uint64_u *)&g_1499fed00 = 0;
        }
        *(uint8_t *)&g_149974d88 = 0;
    }
    if (*(uint8_t *)&g_149974d8c == 1) {
        v191 = *(ptr_u *)&g_1499ab050;
        *(uint32_u *)&g_149930b60 = 0;
        if (v191 != NULL) {
            sub_1421b9400(v191);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v191, 56);
            *(uint64_u *)&g_1499ab050 = 0;
        }
        *(uint8_t *)&g_149974d8c = 0;
    }
    if (*(uint8_t *)&g_149974d90 == 1) {
        v192 = *(ptr_u *)&g_14a21b6a0;
        *(uint32_u *)&g_149930b64 = 0;
        if (v192 != NULL) {
            sub_1421b9400(v192);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v192, 56);
            *(uint64_u *)&g_14a21b6a0 = 0;
        }
        *(uint8_t *)&g_149974d90 = 0;
    }
    if (*(uint8_t *)&g_149974d94 == 1) {
        v193 = *(ptr_u *)&g_1499ab290;
        *(uint32_u *)&g_149930b68 = 0;
        if (v193 != NULL) {
            sub_1421b9400(v193);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v193, 56);
            *(uint64_u *)&g_1499ab290 = 0;
        }
        *(uint8_t *)&g_149974d94 = 0;
    }
    if (*(uint8_t *)&g_149974d98 == 1) {
        v194 = *(ptr_u *)&g_1499aad80;
        *(uint32_u *)&g_149930b6c = 0;
        if (v194 != NULL) {
            sub_1421b9400(v194);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v194, 56);
            *(uint64_u *)&g_1499aad80 = 0;
        }
        *(uint8_t *)&g_149974d98 = 0;
    }
    if (*(uint8_t *)&g_149974d9c == 1) {
        v195 = *(ptr_u *)&g_1499ab298;
        *(uint32_u *)&g_149930b70 = 0;
        if (v195 != NULL) {
            sub_1421b9400(v195);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v195, 56);
            *(uint64_u *)&g_1499ab298 = 0;
        }
        *(uint8_t *)&g_149974d9c = 0;
    }
    if (*(uint8_t *)&g_149974da0 == 1) {
        v196 = *(ptr_u *)&g_1499ab2a0;
        *(uint32_u *)&g_149930b74 = 0;
        if (v196 != NULL) {
            sub_1421b9400(v196);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v196, 56);
            *(uint64_u *)&g_1499ab2a0 = 0;
        }
        *(uint8_t *)&g_149974da0 = 0;
    }
    if (*(uint8_t *)&g_149974da4 == 1) {
        v197 = *(ptr_u *)&g_1499aade0;
        *(uint32_u *)&g_149930b78 = 0;
        if (v197 != NULL) {
            sub_1421b9400(v197);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v197, 56);
            *(uint64_u *)&g_1499aade0 = 0;
        }
        *(uint8_t *)&g_149974da4 = 0;
    }
    if (*(uint8_t *)&g_149974da8 == 1) {
        v198 = *(ptr_u *)&g_1499ab2a8;
        *(uint32_u *)&g_149930b7c = 0;
        if (v198 != NULL) {
            sub_1421b9400(v198);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v198, 56);
            *(uint64_u *)&g_1499ab2a8 = 0;
        }
        *(uint8_t *)&g_149974da8 = 0;
    }
    if (*(uint8_t *)&g_149974dac == 1) {
        v199 = *(ptr_u *)&g_149974db0;
        *(uint32_u *)&g_149930b80 = 0;
        if (v199 != NULL) {
            sub_1421b9400(v199);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v199, 56);
            *(uint64_u *)&g_149974db0 = 0;
        }
        *(uint8_t *)&g_149974dac = 0;
    }
    if (*(uint8_t *)&g_149974db8 == 1) {
        v200 = *(ptr_u *)&g_1499ab2b0;
        *(uint32_u *)&g_149930b84 = 0;
        if (v200 != NULL) {
            sub_1421b9400(v200);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v200, 56);
            *(uint64_u *)&g_1499ab2b0 = 0;
        }
        *(uint8_t *)&g_149974db8 = 0;
    }
    if (*(uint8_t *)&g_149974dbc == 1) {
        v201 = *(ptr_u *)&g_1499aada8;
        *(uint32_u *)&g_149930b88 = 0;
        if (v201 != NULL) {
            sub_1421b9400(v201);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v201, 56);
            *(uint64_u *)&g_1499aada8 = 0;
        }
        *(uint8_t *)&g_149974dbc = 0;
    }
    if (*(uint8_t *)&g_149974dc0 == 1) {
        v202 = *(ptr_u *)&g_1499aadb0;
        *(uint32_u *)&g_149930b8c = 0;
        if (v202 != NULL) {
            sub_1421b9400(v202);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v202, 56);
            *(uint64_u *)&g_1499aadb0 = 0;
        }
        *(uint8_t *)&g_149974dc0 = 0;
    }
    if (*(uint8_t *)&g_149974dc4 == 1) {
        v203 = *(ptr_u *)&g_14a4b9c48;
        *(uint32_u *)&g_149930b90 = 0;
        if (v203 != NULL) {
            sub_1421b9400(v203);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v203, 56);
            *(uint64_u *)&g_14a4b9c48 = 0;
        }
        *(uint8_t *)&g_149974dc4 = 0;
    }
    if (*(uint8_t *)&g_149974dc8 == 1) {
        v204 = *(ptr_u *)&g_1499aadb8;
        *(uint32_u *)&g_149930b94 = 0;
        if (v204 != NULL) {
            sub_1421b9400(v204);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v204, 56);
            *(uint64_u *)&g_1499aadb8 = 0;
        }
        *(uint8_t *)&g_149974dc8 = 0;
    }
    if (*(uint8_t *)&g_149974dcc == 1) {
        v205 = *(ptr_u *)&g_1499ab2b8;
        *(uint32_u *)&g_149930b98 = 0;
        if (v205 != NULL) {
            sub_1421b9400(v205);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v205, 56);
            *(uint64_u *)&g_1499ab2b8 = 0;
        }
        *(uint8_t *)&g_149974dcc = 0;
    }
    if (*(uint8_t *)&g_149974dd0 == 1) {
        v206 = *(ptr_u *)&g_1499aada0;
        *(uint32_u *)&g_149930b9c = 0;
        if (v206 != NULL) {
            sub_1421b9400(v206);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v206, 56);
            *(uint64_u *)&g_1499aada0 = 0;
        }
        *(uint8_t *)&g_149974dd0 = 0;
    }
    if (*(uint8_t *)&g_149974dd4 == 1) {
        v207 = *(ptr_u *)&g_14a4b9970;
        *(uint32_u *)&g_149930ba0 = 0;
        if (v207 != NULL) {
            sub_1421b9400(v207);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v207, 56);
            *(uint64_u *)&g_14a4b9970 = 0;
        }
        *(uint8_t *)&g_149974dd4 = 0;
    }
    if (*(uint8_t *)&g_149974dd8 == 1) {
        v208 = *(ptr_u *)&g_1499ab2c0;
        *(uint32_u *)&g_149930ba4 = 0;
        if (v208 != NULL) {
            sub_1421b9400(v208);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v208, 56);
            *(uint64_u *)&g_1499ab2c0 = 0;
        }
        *(uint8_t *)&g_149974dd8 = 0;
    }
    if (*(uint8_t *)&g_149974ddc == 1) {
        v209 = *(ptr_u *)&g_1499ab2c8;
        *(uint32_u *)&g_149930ba8 = 0;
        if (v209 != NULL) {
            sub_1421b9400(v209);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v209, 56);
            *(uint64_u *)&g_1499ab2c8 = 0;
        }
        *(uint8_t *)&g_149974ddc = 0;
    }
    if (*(uint8_t *)&g_149974de0 == 1) {
        v210 = *(ptr_u *)&g_1499ab2d0;
        *(uint32_u *)&g_149930bac = 0;
        if (v210 != NULL) {
            sub_1421b9400(v210);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v210, 56);
            *(uint64_u *)&g_1499ab2d0 = 0;
        }
        *(uint8_t *)&g_149974de0 = 0;
    }
    if (*(uint8_t *)&g_149974de4 == 1) {
        v211 = *(ptr_u *)&g_1499ab2d8;
        *(uint32_u *)&g_149930bb0 = 0;
        if (v211 != NULL) {
            sub_1421b9400(v211);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v211, 56);
            *(uint64_u *)&g_1499ab2d8 = 0;
        }
        *(uint8_t *)&g_149974de4 = 0;
    }
    if (*(uint8_t *)&g_149974de8 == 1) {
        v212 = *(ptr_u *)&g_1499aadc0;
        *(uint32_u *)&g_149930bb4 = 0;
        if (v212 != NULL) {
            sub_1421b9400(v212);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v212, 56);
            *(uint64_u *)&g_1499aadc0 = 0;
        }
        *(uint8_t *)&g_149974de8 = 0;
    }
    if (*(uint8_t *)&g_149974dec == 1) {
        v213 = *(ptr_u *)&g_1499aad68;
        *(uint32_u *)&g_149930bb8 = 0;
        if (v213 != NULL) {
            sub_1421b9400(v213);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v213, 56);
            *(uint64_u *)&g_1499aad68 = 0;
        }
        *(uint8_t *)&g_149974dec = 0;
    }
    if (*(uint8_t *)&g_149974df0 == 1) {
        v214 = *(ptr_u *)&g_1499ab2e0;
        *(uint32_u *)&g_149930bbc = 0;
        if (v214 != NULL) {
            sub_1421b9400(v214);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v214, 56);
            *(uint64_u *)&g_1499ab2e0 = 0;
        }
        *(uint8_t *)&g_149974df0 = 0;
    }
    if (*(uint8_t *)&g_149974df4 == 1) {
        v215 = *(ptr_u *)&g_1499ab2e8;
        *(uint32_u *)&g_149930bc0 = 0;
        if (v215 != NULL) {
            sub_1421b9400(v215);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v215, 56);
            *(uint64_u *)&g_1499ab2e8 = 0;
        }
        *(uint8_t *)&g_149974df4 = 0;
    }
    if (*(uint8_t *)&g_149974df8 == 1) {
        v216 = *(ptr_u *)&g_1499ab2f0;
        *(uint32_u *)&g_149930bc4 = 0;
        if (v216 != NULL) {
            sub_1421b9400(v216);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v216, 56);
            *(uint64_u *)&g_1499ab2f0 = 0;
        }
        *(uint8_t *)&g_149974df8 = 0;
    }
    if (*(uint8_t *)&g_149974dfc == 1) {
        v217 = *(ptr_u *)&g_1499ab300;
        *(uint32_u *)&g_149930bc8 = 0;
        if (v217 != NULL) {
            sub_1421b9400(v217);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v217, 56);
            *(uint64_u *)&g_1499ab300 = 0;
        }
        *(uint8_t *)&g_149974dfc = 0;
    }
    if (*(uint8_t *)&g_149974e00 == 1) {
        v218 = *(ptr_u *)&g_1499ab308;
        *(uint32_u *)&g_149930bcc = 0;
        if (v218 != NULL) {
            sub_1421b9400(v218);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v218, 56);
            *(uint64_u *)&g_1499ab308 = 0;
        }
        *(uint8_t *)&g_149974e00 = 0;
    }
    if (*(uint8_t *)&g_149974e04 == 1) {
        v219 = *(ptr_u *)&g_1499aadc8;
        *(uint32_u *)&g_149930bd0 = 0;
        if (v219 != NULL) {
            sub_1421b9400(v219);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v219, 56);
            *(uint64_u *)&g_1499aadc8 = 0;
        }
        *(uint8_t *)&g_149974e04 = 0;
    }
    if (*(uint8_t *)&g_149974e08 == 1) {
        v220 = *(ptr_u *)&g_1499ab310;
        *(uint32_u *)&g_149930bd4 = 0;
        if (v220 != NULL) {
            sub_1421b9400(v220);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v220, 56);
            *(uint64_u *)&g_1499ab310 = 0;
        }
        *(uint8_t *)&g_149974e08 = 0;
    }
    if (*(uint8_t *)&g_149974e0c == 1) {
        v221 = *(ptr_u *)&g_1499ab318;
        *(uint32_u *)&g_149930bd8 = 0;
        if (v221 != NULL) {
            sub_1421b9400(v221);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v221, 56);
            *(uint64_u *)&g_1499ab318 = 0;
        }
        *(uint8_t *)&g_149974e0c = 0;
    }
    if (*(uint8_t *)&g_149974e10 == 1) {
        v222 = *(ptr_u *)&g_1499aad60;
        *(uint32_u *)&g_149930bdc = 0;
        if (v222 != NULL) {
            sub_1421b9400(v222);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v222, 56);
            *(uint64_u *)&g_1499aad60 = 0;
        }
        *(uint8_t *)&g_149974e10 = 0;
    }
    if (*(uint8_t *)&g_149974e14 == 1) {
        v223 = *(ptr_u *)&g_1499ab320;
        *(uint32_u *)&g_149930be0 = 0;
        if (v223 != NULL) {
            sub_1421b9400(v223);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v223, 56);
            *(uint64_u *)&g_1499ab320 = 0;
        }
        *(uint8_t *)&g_149974e14 = 0;
    }
    if (*(uint8_t *)&g_149974e18 == 1) {
        v224 = *(ptr_u *)&g_1499ab328;
        *(uint32_u *)&g_149930be4 = 0;
        if (v224 != NULL) {
            sub_1421b9400(v224);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v224, 56);
            *(uint64_u *)&g_1499ab328 = 0;
        }
        *(uint8_t *)&g_149974e18 = 0;
    }
    if (*(uint8_t *)&g_149974e1c == 1) {
        v225 = *(ptr_u *)&g_1499ab330;
        *(uint32_u *)&g_149930be8 = 0;
        if (v225 != NULL) {
            sub_1421b9400(v225);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v225, 56);
            *(uint64_u *)&g_1499ab330 = 0;
        }
        *(uint8_t *)&g_149974e1c = 0;
    }
    if (*(uint8_t *)&g_149974e20 == 1) {
        v226 = *(ptr_u *)&g_1499ab338;
        *(uint32_u *)&g_149930bec = 0;
        if (v226 != NULL) {
            sub_1421b9400(v226);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v226, 56);
            *(uint64_u *)&g_1499ab338 = 0;
        }
        *(uint8_t *)&g_149974e20 = 0;
    }
    if (*(uint8_t *)&g_149974e24 == 1) {
        v227 = *(ptr_u *)&g_1499ab340;
        *(uint32_u *)&g_149930bf0 = 0;
        if (v227 != NULL) {
            sub_1421b9400(v227);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v227, 56);
            *(uint64_u *)&g_1499ab340 = 0;
        }
        *(uint8_t *)&g_149974e24 = 0;
    }
    if (*(uint8_t *)&g_149974e28 == 1) {
        v228 = *(ptr_u *)&g_1499aadd0;
        *(uint32_u *)&g_149930bf4 = 0;
        if (v228 != NULL) {
            sub_1421b9400(v228);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v228, 56);
            *(uint64_u *)&g_1499aadd0 = 0;
        }
        *(uint8_t *)&g_149974e28 = 0;
    }
    if (*(uint8_t *)&g_149974e2c == 1) {
        v229 = *(ptr_u *)&g_1499ab348;
        *(uint32_u *)&g_149930bf8 = 0;
        if (v229 != NULL) {
            sub_1421b9400(v229);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v229, 56);
            *(uint64_u *)&g_1499ab348 = 0;
        }
        *(uint8_t *)&g_149974e2c = 0;
    }
    if (*(uint8_t *)&g_149974e30 == 1) {
        v230 = *(ptr_u *)&g_1499ab350;
        *(uint32_u *)&g_149930bfc = 0;
        if (v230 != NULL) {
            sub_1421b9400(v230);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v230, 56);
            *(uint64_u *)&g_1499ab350 = 0;
        }
        *(uint8_t *)&g_149974e30 = 0;
    }
    if (*(uint8_t *)&g_149974e34 == 1) {
        v231 = *(ptr_u *)&g_1499aadd8;
        *(uint32_u *)&g_149930c00 = 0;
        if (v231 != NULL) {
            sub_1421b9400(v231);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v231, 56);
            *(uint64_u *)&g_1499aadd8 = 0;
        }
        *(uint8_t *)&g_149974e34 = 0;
    }
    if (*(uint8_t *)&g_149974e38 == 1) {
        v232 = *(ptr_u *)&g_1499ab358;
        *(uint32_u *)&g_149930c04 = 0;
        if (v232 != NULL) {
            sub_1421b9400(v232);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v232, 56);
            *(uint64_u *)&g_1499ab358 = 0;
        }
        *(uint8_t *)&g_149974e38 = 0;
    }
    if (*(uint8_t *)&g_149974e3c == 1) {
        v233 = *(ptr_u *)&g_1499ab360;
        *(uint32_u *)&g_149930c08 = 0;
        if (v233 != NULL) {
            sub_1421b9400(v233);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v233, 56);
            *(uint64_u *)&g_1499ab360 = 0;
        }
        *(uint8_t *)&g_149974e3c = 0;
    }
    if (*(uint8_t *)&g_149974e40 == 1) {
        v234 = *(ptr_u *)&g_1499aad70;
        *(uint32_u *)&g_149930c0c = 0;
        if (v234 != NULL) {
            sub_1421b9400(v234);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v234, 56);
            *(uint64_u *)&g_1499aad70 = 0;
        }
        *(uint8_t *)&g_149974e40 = 0;
    }
    if (*(uint8_t *)&g_149974e44 == 1) {
        v235 = *(ptr_u *)&g_1499ab368;
        *(uint32_u *)&g_149930c10 = 0;
        if (v235 != NULL) {
            sub_1421b9400(v235);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v235, 56);
            *(uint64_u *)&g_1499ab368 = 0;
        }
        *(uint8_t *)&g_149974e44 = 0;
    }
    if (*(uint8_t *)&g_149974e48 == 1) {
        v236 = *(ptr_u *)&g_1499aade8;
        *(uint32_u *)&g_149930c14 = 0;
        if (v236 != NULL) {
            sub_1421b9400(v236);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v236, 56);
            *(uint64_u *)&g_1499aade8 = 0;
        }
        *(uint8_t *)&g_149974e48 = 0;
    }
    if (*(uint8_t *)&g_149974e4c == 1) {
        *(uint32_u *)&g_149930c18 = 0;
        *(uint8_t *)&g_149974e4c = 0;
    }
    if (*(uint8_t *)&g_149974e50 == 1) {
        *(uint32_u *)&g_149930c1c = 0;
        *(uint8_t *)&g_149974e50 = 0;
    }
    if (*(uint8_t *)&g_149974e54 == 1) {
        *(uint32_u *)&g_149930c20 = 0;
        *(uint8_t *)&g_149974e54 = 0;
    }
    if (*(uint8_t *)&g_149974e58 == 1) {
        *(uint32_u *)&g_149930c24 = 0;
        *(uint8_t *)&g_149974e58 = 0;
    }
    if (*(uint8_t *)&g_149974e5c == 1) {
        *(uint32_u *)&g_149930c28 = 0;
        *(uint8_t *)&g_149974e5c = 0;
    }
    if (*(uint8_t *)&g_149974e60 == 1) {
        *(uint32_u *)&g_149930c2c = 0;
        *(uint8_t *)&g_149974e60 = 0;
    }
    if (*(uint8_t *)&g_149974e64 == 1) {
        *(uint32_u *)&g_149930c30 = 0;
        *(uint8_t *)&g_149974e64 = 0;
    }
    if (*(uint8_t *)&g_149974e68 == 1) {
        *(uint32_u *)&g_149930c34 = 0;
        *(uint8_t *)&g_149974e68 = 0;
    }
    if (*(uint8_t *)&g_149974e6c == 1) {
        *(uint32_u *)&g_149930c38 = 0;
        *(uint8_t *)&g_149974e6c = 0;
    }
    if (*(uint8_t *)&g_149974e70 == 1) {
        *(uint32_u *)&g_149930c3c = 0;
        *(uint8_t *)&g_149974e70 = 0;
    }
    if (*(uint8_t *)&g_149974e74 == 1) {
        *(uint32_u *)&g_149930c40 = 0;
        *(uint8_t *)&g_149974e74 = 0;
    }
    if (*(uint8_t *)&g_149974e78 == 1) {
        *(uint32_u *)&g_149930c44 = 0;
        *(uint8_t *)&g_149974e78 = 0;
    }
    if (*(uint8_t *)&g_149974e7c == 1) {
        *(uint32_u *)&g_149930c48 = 0;
        *(uint8_t *)&g_149974e7c = 0;
    }
    if (*(uint8_t *)&g_149974e80 == 1) {
        *(uint32_u *)&g_149930c4c = 0;
        *(uint8_t *)&g_149974e80 = 0;
    }
    if (*(uint8_t *)&g_149974e84 == 1) {
        *(uint32_u *)&g_149930c50 = 0;
        *(uint8_t *)&g_149974e84 = 0;
    }
    if (*(uint8_t *)&g_149974e88 == 1) {
        *(uint32_u *)&g_149930c54 = 0;
        *(uint8_t *)&g_149974e88 = 0;
    }
    if (*(uint8_t *)&g_149974e8c == 1) {
        *(uint32_u *)&g_149930c58 = 0;
        *(uint8_t *)&g_149974e8c = 0;
    }
    if (*(uint8_t *)&g_149974e90 == 1) {
        *(uint32_u *)&g_149930c5c = 0;
        *(uint8_t *)&g_149974e90 = 0;
    }
    if (*(uint8_t *)&g_149974e94 == 1) {
        *(uint32_u *)&g_149930c60 = 0;
        *(uint8_t *)&g_149974e94 = 0;
    }
    if (*(uint8_t *)&g_149974e98 == 1) {
        *(uint32_u *)&g_149930c64 = 0;
        *(uint8_t *)&g_149974e98 = 0;
    }
    if (*(uint8_t *)&g_149974e9c == 1) {
        *(uint32_u *)&g_149930c68 = 0;
        *(uint8_t *)&g_149974e9c = 0;
    }
    if (*(uint8_t *)&g_149974ea0 == 1) {
        *(uint32_u *)&g_149930c6c = 0;
        *(uint8_t *)&g_149974ea0 = 0;
    }
    if (*(uint8_t *)&g_149974ea4 == 1) {
        *(uint32_u *)&g_149930c70 = 0;
        *(uint8_t *)&g_149974ea4 = 0;
    }
    if (*(uint8_t *)&g_149974ea8 == 1) {
        *(uint32_u *)&g_149930c74 = 0;
        *(uint8_t *)&g_149974ea8 = 0;
    }
    if (*(uint8_t *)&g_149974eac == 1) {
        *(uint32_u *)&g_149930c78 = 0;
        *(uint8_t *)&g_149974eac = 0;
    }
    if (*(uint8_t *)&g_149974eb0 == 1) {
        *(uint32_u *)&g_149930c7c = 0;
        *(uint8_t *)&g_149974eb0 = 0;
    }
    if (*(uint8_t *)&g_149974eb4 == 1) {
        *(uint32_u *)&g_149930c80 = 0;
        *(uint8_t *)&g_149974eb4 = 0;
    }
    if (*(uint8_t *)&g_149974eb8 == 1) {
        *(uint32_u *)&g_149930c84 = 0;
        *(uint8_t *)&g_149974eb8 = 0;
    }
    if (*(uint8_t *)&g_149974ebc == 1) {
        *(uint32_u *)&g_149930c88 = 0;
        *(uint8_t *)&g_149974ebc = 0;
    }
    if (*(uint8_t *)&g_149974ec0 == 1) {
        *(uint32_u *)&g_149930c8c = 0;
        *(uint8_t *)&g_149974ec0 = 0;
    }
    if (*(uint8_t *)&g_149974ec4 == 1) {
        *(uint32_u *)&g_149930c90 = 0;
        *(uint8_t *)&g_149974ec4 = 0;
    }
    if (*(uint8_t *)&g_149974ec8 == 1) {
        *(uint32_u *)&g_149930c94 = 0;
        *(uint8_t *)&g_149974ec8 = 0;
    }
    if (*(uint8_t *)&g_149974ecc == 1) {
        *(uint32_u *)&g_149930c98 = 0;
        *(uint8_t *)&g_149974ecc = 0;
    }
    if (*(uint8_t *)&g_149974ed0 == 1) {
        *(uint32_u *)&g_149930c9c = 0;
        *(uint8_t *)&g_149974ed0 = 0;
    }
    if (*(uint8_t *)&g_149974ed4 == 1) {
        *(uint32_u *)&g_149930ca0 = 0;
        *(uint8_t *)&g_149974ed4 = 0;
    }
    if (*(uint8_t *)&g_149974ed8 == 1) {
        *(uint32_u *)&g_149930ca4 = 0;
        *(uint8_t *)&g_149974ed8 = 0;
    }
    if (*(uint8_t *)&g_149974edc == 1) {
        *(uint32_u *)&g_149930ca8 = 0;
        *(uint8_t *)&g_149974edc = 0;
    }
    if (*(uint8_t *)&g_149974ee0 == 1) {
        *(uint32_u *)&g_149930cac = 0;
        *(uint8_t *)&g_149974ee0 = 0;
    }
    if (*(uint8_t *)&g_149974ee4 == 1) {
        *(uint32_u *)&g_149930cb0 = 0;
        *(uint8_t *)&g_149974ee4 = 0;
    }
    if (*(uint8_t *)&g_149974ee8 == 1) {
        *(uint32_u *)&g_149930cb4 = 0;
        *(uint8_t *)&g_149974ee8 = 0;
    }
    if (*(uint8_t *)&g_149974eec == 1) {
        *(uint32_u *)&g_149930cb8 = 0;
        *(uint8_t *)&g_149974eec = 0;
    }
    if (*(uint8_t *)&g_149974ef0 == 1) {
        *(uint32_u *)&g_149930cbc = 0;
        *(uint8_t *)&g_149974ef0 = 0;
    }
    if (*(uint8_t *)&g_149974ef4 == 1) {
        *(uint32_u *)&g_149930cc0 = 0;
        *(uint8_t *)&g_149974ef4 = 0;
    }
    if (*(uint8_t *)&g_149974ef8 == 1) {
        *(uint32_u *)&g_149930cc4 = 0;
        *(uint8_t *)&g_149974ef8 = 0;
    }
    if (*(uint8_t *)&g_149974efc == 1) {
        *(uint32_u *)&g_149930cc8 = 0;
        *(uint8_t *)&g_149974efc = 0;
    }
    if (*(uint8_t *)&g_149974f00 == 1) {
        *(uint32_u *)&g_149930ccc = 0;
        *(uint8_t *)&g_149974f00 = 0;
    }
    if (*(uint8_t *)&g_149974f04 == 1) {
        *(uint32_u *)&g_149930cd0 = 0;
        *(uint8_t *)&g_149974f04 = 0;
    }
    if (*(uint8_t *)&g_149974f08 == 1) {
        *(uint32_u *)&g_149930cd4 = 0;
        *(uint8_t *)&g_149974f08 = 0;
    }
    if (*(uint8_t *)&g_149974f0c == 1) {
        *(uint32_u *)&g_149930cd8 = 0;
        *(uint8_t *)&g_149974f0c = 0;
    }
    if (*(uint8_t *)&g_149974f10 == 1) {
        *(uint32_u *)&g_149930cdc = 0;
        *(uint8_t *)&g_149974f10 = 0;
    }
    if (*(uint8_t *)&g_149974f14 == 1) {
        *(uint32_u *)&g_149930ce0 = 0;
        *(uint8_t *)&g_149974f14 = 0;
    }
    if (*(uint8_t *)&g_149974f18 == 1) {
        *(uint32_u *)&g_149930ce4 = 0;
        *(uint8_t *)&g_149974f18 = 0;
    }
    if (*(uint8_t *)&g_149974f1c == 1) {
        *(uint32_u *)&g_149930ce8 = 0;
        *(uint8_t *)&g_149974f1c = 0;
    }
    if (*(uint8_t *)&g_149974f20 == 1) {
        *(uint32_u *)&g_149930cec = 0;
        *(uint8_t *)&g_149974f20 = 0;
    }
    if (*(uint8_t *)&g_149974f24 == 1) {
        *(uint32_u *)&g_149930cf0 = 0;
        *(uint8_t *)&g_149974f24 = 0;
    }
    if (*(uint8_t *)&g_149974f28 == 1) {
        *(uint32_u *)&g_149930cf4 = 0;
        *(uint8_t *)&g_149974f28 = 0;
    }
    if (*(uint8_t *)&g_149974f2c == 1) {
        *(uint32_u *)&g_149930cf8 = 0;
        *(uint8_t *)&g_149974f2c = 0;
    }
    if (*(uint8_t *)&g_149974f30 == 1) {
        *(uint32_u *)&g_149930cfc = 0;
        *(uint8_t *)&g_149974f30 = 0;
    }
    if (*(uint8_t *)&g_149974f34 == 1) {
        *(uint32_u *)&g_149930d00 = 0;
        *(uint8_t *)&g_149974f34 = 0;
    }
    if (*(uint8_t *)&g_149974f38 == 1) {
        *(uint32_u *)&g_149930d04 = 0;
        *(uint8_t *)&g_149974f38 = 0;
    }
    if (*(uint8_t *)&g_149974f3c == 1) {
        *(uint32_u *)&g_149930d08 = 0;
        *(uint8_t *)&g_149974f3c = 0;
    }
    if (*(uint8_t *)&g_149974f40 == 1) {
        *(uint32_u *)&g_149930d0c = 0;
        *(uint8_t *)&g_149974f40 = 0;
    }
    if (*(uint8_t *)&g_149974f44 == 1) {
        *(uint32_u *)&g_149930d10 = 0;
        *(uint8_t *)&g_149974f44 = 0;
    }
    if (*(uint8_t *)&g_149974f48 == 1) {
        *(uint32_u *)&g_149930d14 = 0;
        *(uint8_t *)&g_149974f48 = 0;
    }
    if (*(uint8_t *)&g_149974f4c == 1) {
        *(uint32_u *)&g_149930d18 = 0;
        *(uint8_t *)&g_149974f4c = 0;
    }
    if (*(uint8_t *)&g_149974f50 == 1) {
        *(uint32_u *)&g_149930d1c = 0;
        *(uint8_t *)&g_149974f50 = 0;
    }
    if (*(uint8_t *)&g_149974f54 == 1) {
        *(uint32_u *)&g_149930d20 = 0;
        *(uint8_t *)&g_149974f54 = 0;
    }
    if (*(uint8_t *)&g_149974f58 == 1) {
        *(uint32_u *)&g_149930d24 = 0;
        *(uint8_t *)&g_149974f58 = 0;
    }
    if (*(uint8_t *)&g_149974f5c == 1) {
        *(uint32_u *)&g_149930d28 = 0;
        *(uint8_t *)&g_149974f5c = 0;
    }
    if (*(uint8_t *)&g_149974f60 == 1) {
        *(uint32_u *)&g_149930d2c = 0;
        *(uint8_t *)&g_149974f60 = 0;
    }
    if (*(uint8_t *)&g_149974f64 == 1) {
        *(uint32_u *)&g_149930d30 = 0;
        *(uint8_t *)&g_149974f64 = 0;
    }
    if (*(uint8_t *)&g_149974f68 == 1) {
        *(uint32_u *)&g_149930d34 = 0;
        *(uint8_t *)&g_149974f68 = 0;
    }
    if (*(uint8_t *)&g_149974f6c == 1) {
        *(uint32_u *)&g_149930d38 = 0;
        *(uint8_t *)&g_149974f6c = 0;
    }
    if (*(uint8_t *)&g_149974f70 == 1) {
        *(uint32_u *)&g_149930d3c = 0;
        *(uint8_t *)&g_149974f70 = 0;
    }
    if (*(uint8_t *)&g_149974f74 == 1) {
        *(uint32_u *)&g_149930d40 = 0;
        *(uint8_t *)&g_149974f74 = 0;
    }
    if (*(uint8_t *)&g_149974f78 == 1) {
        *(uint32_u *)&g_149930d44 = 0;
        *(uint8_t *)&g_149974f78 = 0;
    }
    if (*(uint8_t *)&g_149974f7c == 1) {
        *(uint32_u *)&g_149930d48 = 0;
        *(uint8_t *)&g_149974f7c = 0;
    }
    if (*(uint8_t *)&g_149974f80 == 1) {
        *(uint32_u *)&g_149930d4c = 0;
        *(uint8_t *)&g_149974f80 = 0;
    }
    if (*(uint8_t *)&g_149974f84 == 1) {
        *(uint32_u *)&g_149930d50 = 0;
        *(uint8_t *)&g_149974f84 = 0;
    }
    if (*(uint8_t *)&g_149974f88 == 1) {
        *(uint32_u *)&g_149930d54 = 0;
        *(uint8_t *)&g_149974f88 = 0;
    }
    if (*(uint8_t *)&g_149974f8c == 1) {
        *(uint32_u *)&g_149930d58 = 0;
        *(uint8_t *)&g_149974f8c = 0;
    }
    if (*(uint8_t *)&g_149974f90 == 1) {
        *(uint32_u *)&g_149930d5c = 0;
        *(uint8_t *)&g_149974f90 = 0;
    }
    if (*(uint8_t *)&g_149974f94 == 1) {
        *(uint32_u *)&g_149930d60 = 0;
        *(uint8_t *)&g_149974f94 = 0;
    }
    if (*(uint8_t *)&g_149974f98 == 1) {
        *(uint32_u *)&g_149930d64 = 0;
        *(uint8_t *)&g_149974f98 = 0;
    }
    if (*(uint8_t *)&g_149974f9c == 1) {
        *(uint32_u *)&g_149930d68 = 0;
        *(uint8_t *)&g_149974f9c = 0;
    }
    if (*(uint8_t *)&g_149974fa0 == 1) {
        *(uint32_u *)&g_149930d6c = 0;
        *(uint8_t *)&g_149974fa0 = 0;
    }
    if (*(uint8_t *)&g_149974fa4 == 1) {
        *(uint32_u *)&g_149930d70 = 0;
        *(uint8_t *)&g_149974fa4 = 0;
    }
    if (*(uint8_t *)&g_149974fa8 == 1) {
        *(uint32_u *)&g_149930d74 = 0;
        *(uint8_t *)&g_149974fa8 = 0;
    }
    if (*(uint8_t *)&g_149974fac == 1) {
        *(uint32_u *)&g_149930d78 = 0;
        *(uint8_t *)&g_149974fac = 0;
    }
    if (*(uint8_t *)&g_149974fb0 == 1) {
        *(uint32_u *)&g_149930d7c = 0;
        *(uint8_t *)&g_149974fb0 = 0;
    }
    if (*(uint8_t *)&g_149974fb4 == 1) {
        *(uint32_u *)&g_149930d80 = 0;
        *(uint8_t *)&g_149974fb4 = 0;
    }
    if (*(uint8_t *)&g_149974fb8 == 1) {
        *(uint32_u *)&g_149930d84 = 0;
        *(uint8_t *)&g_149974fb8 = 0;
    }
    if (*(uint8_t *)&g_149974fbc == 1) {
        *(uint32_u *)&g_149930d88 = 0;
        *(uint8_t *)&g_149974fbc = 0;
    }
    if (*(uint8_t *)&g_149974fc0 == 1) {
        *(uint32_u *)&g_149930d8c = 0;
        *(uint8_t *)&g_149974fc0 = 0;
    }
    if (*(uint8_t *)&g_149974fc4 == 1) {
        *(uint32_u *)&g_149930d90 = 0;
        *(uint8_t *)&g_149974fc4 = 0;
    }
    if (*(uint8_t *)&g_149974fc8 == 1) {
        *(uint32_u *)&g_149930d94 = 0;
        *(uint8_t *)&g_149974fc8 = 0;
    }
    if (*(uint8_t *)&g_149974fcc == 1) {
        *(uint32_u *)&g_149930d98 = 0;
        *(uint8_t *)&g_149974fcc = 0;
    }
    if (*(uint8_t *)&g_149974fd0 == 1) {
        *(uint32_u *)&g_149930d9c = 0;
        *(uint8_t *)&g_149974fd0 = 0;
    }
    if (*(uint8_t *)&g_149974fd4 == 1) {
        *(uint32_u *)&g_149930da0 = 0;
        *(uint8_t *)&g_149974fd4 = 0;
    }
    if (*(uint8_t *)&g_149974fd8 == 1) {
        *(uint32_u *)&g_149930da4 = 0;
        *(uint8_t *)&g_149974fd8 = 0;
    }
    if (*(uint8_t *)&g_149974fdc == 1) {
        *(uint32_u *)&g_149930da8 = 0;
        *(uint8_t *)&g_149974fdc = 0;
    }
    if (*(uint8_t *)&g_149974fe0 == 1) {
        *(uint32_u *)&g_149930dac = 0;
        *(uint8_t *)&g_149974fe0 = 0;
    }
    if (*(uint8_t *)&g_149974fe4 == 1) {
        *(uint32_u *)&g_149930db0 = 0;
        *(uint8_t *)&g_149974fe4 = 0;
    }
    sub_143f3c3c0();
    sub_143f3c3f0();
    sub_143f3c420();
    sub_143f3c450();
    sub_143f3c480();
    sub_143f3c4b0();
    sub_143f3c4e0();
    sub_143f3c510();
    sub_143f3c540();
    sub_143f3c570();
    sub_143f3c5a0();
    sub_143f3c5d0(); return;
}

void sub_143f3c3c0(void)
{
    if (*(uint8_t *)&g_1499748f8 == 1) {
        if (*(uint64_u *)&g_14a9ec938 != 0) {
            *(uint64_u *)&g_14abbe7c8 = 0;
            *(uint8_t *)&g_1499748f8 = 0;
        }
    }
    return;
}

void sub_143f3c3f0(void)
{
    if (*(uint8_t *)&g_149974a80 == 1) {
        if (*(uint64_u *)&g_14abbe8c8 != 0) {
            *(uint64_u *)&g_14abbe7d0 = 0;
            *(uint8_t *)&g_149974a80 = 0;
        }
    }
    return;
}

void sub_143f3c420(void)
{
    if (*(uint8_t *)&g_149974a84 == 1) {
        if (*(uint64_u *)&g_14abb6918 != 0) {
            *(uint64_u *)&g_14abbe7d8 = 0;
            *(uint8_t *)&g_149974a84 = 0;
        }
    }
    return;
}

void sub_143f3c450(void)
{
    if (*(uint8_t *)&g_149974a88 == 1) {
        if (*(uint64_u *)&g_14abbe2e8 != 0) {
            *(uint64_u *)&g_14abbe7e0 = 0;
            *(uint8_t *)&g_149974a88 = 0;
        }
    }
    return;
}

void sub_143f3c480(void)
{
    if (*(uint8_t *)&g_149974a8c == 1) {
        if (*(uint64_u *)&g_149aae580 != 0) {
            *(uint64_u *)&g_14abbe7e8 = 0;
            *(uint8_t *)&g_149974a8c = 0;
        }
    }
    return;
}

void sub_143f3c4b0(void)
{
    if (*(uint8_t *)&g_1499748fc == 1) {
        if (*(uint64_u *)&g_149e58198 != 0) {
            *(uint64_u *)&g_14abbe7f0 = 0;
            *(uint8_t *)&g_1499748fc = 0;
        }
    }
    return;
}

void sub_143f3c4e0(void)
{
    if (*(uint8_t *)&g_149974a90 == 1) {
        if (*(uint64_u *)&g_149974a98 != 0) {
            *(uint64_u *)&g_14abbe800 = 0;
            *(uint8_t *)&g_149974a90 = 0;
        }
    }
    return;
}

void sub_143f3c510(void)
{
    if (*(uint8_t *)&g_149974900 == 1) {
        if (*(uint64_u *)&g_14a9ec958 != 0) {
            *(uint64_u *)&g_14abbe808 = 0;
            *(uint8_t *)&g_149974900 = 0;
        }
    }
    return;
}

void sub_143f3c540(void)
{
    if (*(uint8_t *)&g_149974904 == 1) {
        if (*(uint64_u *)&g_14a9ec960 != 0) {
            *(uint64_u *)&g_14abbe810 = 0;
            *(uint8_t *)&g_149974904 = 0;
        }
    }
    return;
}

void sub_143f3c570(void)
{
    if (*(uint8_t *)&g_1499748f0 == 1) {
        if (*(uint64_u *)&g_14a9ec948 != 0) {
            *(uint64_u *)&g_14abbe820 = 0;
            *(uint8_t *)&g_1499748f0 = 0;
        }
    }
    return;
}

void sub_143f3c5a0(void)
{
    if (*(uint8_t *)&g_1499748f4 == 1) {
        if (*(uint64_u *)&g_14a9ec950 != 0) {
            *(uint64_u *)&g_14abbe828 = 0;
            *(uint8_t *)&g_1499748f4 = 0;
        }
    }
    return;
}

void sub_143f3c5d0(void)
{
    if (*(uint8_t *)&g_149974aa0 == 1) {
        if (*(uint64_u *)&g_149974aa8 != 0) {
            *(uint64_u *)&g_14abbe830 = 0;
            *(uint8_t *)&g_149974aa0 = 0;
        }
    }
    return;
}

void sub_143f3c600(uint8_t a1, uint32_t a2)
{
    sub_143f37910(a1, a2); return;
}
