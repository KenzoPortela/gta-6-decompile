#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/frontend/frontend_140a31520.h"
#include "americas/src/sub_story/game/audio/audio_140ade020.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/peds/peds_140e441d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/scene/scene_1418fa4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/system/system_141a0d4b0.h"
#include "americas/src/sub_story/game/network/network_141a51120.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa66f0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/peds/peds_141bac370.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/scene/scene_141da8660.h"
#include "americas/src/sub_story/game/network/network_141deccb0.h"
#include "americas/src/sub_story/game/network/network_141e00d70.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142991d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142991dd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_145868940.h"
#include "americas/src/sub_story/game/streaming/streaming_1458689a0.h"
#include "americas/src/sub_story/game/network/network_1459030d0.h"
#include "americas/src/sub_story/game/network/network_14597e690.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9860.h"
#include "americas/src/sub_story/game/peds/peds_1459e2100.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f06b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fb420.h"
#include "americas/src/sub_story/game/animation/animation_145a05900.h"
#include "americas/src/sub_story/game/camera/camera_145a07350.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13350.h"
#include "americas/src/sub_story/game/streaming/streaming_145a136b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20100.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20380.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20600.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20880.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2db30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2dd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42380.h"
#include "americas/src/sub_story/game/renderer/renderer_145a455a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45750.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45900.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145a45fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46170.h"
#include "americas/src/sub_story/game/peds/peds_145a708c0.h"
#include "americas/src/sub_story/game/peds/peds_145a70a00.h"
#include "americas/src/sub_story/game/peds/peds_145a70b40.h"
#include "americas/src/sub_story/game/peds/peds_145a70c80.h"
#include "americas/src/sub_story/game/peds/peds_145a70dc0.h"
#include "americas/src/sub_story/game/peds/peds_145a70f00.h"
#include "americas/src/sub_story/game/peds/peds_145a71040.h"
#include "americas/src/sub_story/game/peds/peds_145a71180.h"
#include "americas/src/sub_story/game/peds/peds_145a712c0.h"
#include "americas/src/sub_story/game/peds/peds_145a71400.h"
#include "americas/src/sub_story/game/peds/peds_145a71540.h"
#include "americas/src/sub_story/game/peds/peds_145a71680.h"
#include "americas/src/sub_story/game/peds/peds_145a717c0.h"
#include "americas/src/sub_story/game/peds/peds_145a71900.h"
#include "americas/src/sub_story/game/peds/peds_145a71a40.h"
#include "americas/src/sub_story/game/peds/peds_145a71b80.h"
#include "americas/src/sub_story/game/peds/peds_145a71cc0.h"
#include "americas/src/sub_story/game/peds/peds_145a71e00.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa5420.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa54e0.h"
#include "americas/src/sub_story/game/audio/audio_145c0f1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd91a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd91f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9240.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9290.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd92e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9330.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9380.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd93d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9420.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9470.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9480.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd94b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9510.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9570.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd95d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9620.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9680.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd96e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9740.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd97a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9800.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9860.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9870.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd98d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9930.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9990.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd99f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9b10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd9b90.h"

uint64_t sub_14298b0e0(void)
{
    uint64_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v15, v16, v17, v20, v21, v22, v23, v24, v27, v28,
        v29, v30, v31, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v48, v49, v50, v53, v54, v55,
        v56, v57, v60, v61, v62, v63, v64, v67, v68, v69, v70, v71, v74, v75, v76, v77, v78, v81, v82,
        v83, v84, v85, v88, v89, v90, v91, v92, v95, v96, v97, v98, v99, v102, v103, v104, v105, v106,
        v109, v110, v111, v112, v113, v116, v117, v118, v119, v120, v123, v124, v125, v126, v127, v130,
        v131, v132, v133, v134, v135;
    struct s_14298b0e0_33 *v5;
    struct s_14298b0e0_35 *v8;
    uint16_t v9, v14, v19, v26, v33, v40, v47, v52, v59, v66, v73, v80, v87, v94, v101, v108, v115, v122,
        v129;
    struct s_14298b0e0_36 *v13;
    struct s_14298b0e0_37 *v18;
    void *v25, *v32, *v39, *v46, *v58, *v65, *v72, *v79, *v86, *v93, *v100, *v107, *v114, *v121, *v128;
    struct s_14298b0e0_38 *v51;

    *(uint64_u *)&g_147bc2240 = 0;
    *(ptr_u *)&g_147bc2248 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc2260 = 0;
    *(uint64_u *)&g_147bc2250 = 0;
    *(ptr_u *)&g_147bc2258 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc2270 = 0;
    *(ptr_u *)&g_147bc22b0 = (void *)sub_145a075b0;
    *(uint64_u *)&g_147bc2230 = 0;
    *(ptr_u *)&g_147bc2238 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc2b90 = 0;
    *(uint64_u *)&g_147bc2bb0 = 0;
    *(uint64_u *)&g_147bc2bd0 = 0;
    *(uint64_u *)&g_147bc2bf0 = 0;
    *(uint64_u *)&g_147bc2ba0 = 0;
    *(uint64_u *)&g_147bc2c10 = 0;
    *(uint64_u *)&g_147bc2bc0 = 0;
    *(uint64_u *)&g_147bc2c30 = 0;
    *(uint64_u *)&g_147bc2be0 = 0;
    *(uint64_u *)&g_147bc2c50 = 0;
    *(uint64_u *)&g_147bc2c00 = 0;
    *(uint64_u *)&g_147bc2c70 = 0;
    *(uint64_u *)&g_147bc2c20 = 0;
    *(uint64_u *)&g_147bc2c90 = 0;
    *(uint64_u *)&g_147bc2c40 = 0;
    *(uint64_u *)&g_147bc2cb0 = 0;
    *(uint64_u *)&g_147bc2c60 = 0;
    *(uint64_u *)&g_147bc2cd0 = 0;
    *(uint64_u *)&g_147bc2c80 = 0;
    *(uint64_u *)&g_147bc2cf0 = 0;
    *(uint64_u *)&g_147bc2ca0 = 0;
    *(uint64_u *)&g_147bc2d10 = 0;
    *(uint64_u *)&g_147bc2cc0 = 0;
    *(uint64_u *)&g_147bc2d30 = 0;
    *(uint64_u *)&g_147bc2ce0 = 0;
    *(uint64_u *)&g_147bc2d50 = 0;
    *(uint64_u *)&g_147bc2d00 = 0;
    *(uint64_u *)&g_147bc2d70 = 0;
    *(uint64_u *)&g_147bc2d20 = 0;
    *(uint64_u *)&g_147bc2d90 = 0;
    *(uint64_u *)&g_147bc2d40 = 0;
    *(uint64_u *)&g_147bc2db0 = 0;
    *(uint64_u *)&g_147bc2d60 = 0;
    *(uint64_u *)&g_147bc2dd0 = 0;
    *(uint64_u *)&g_147bc2d80 = 0;
    *(uint64_u *)&g_147bc2df0 = 0;
    *(uint64_u *)&g_147bc2da0 = 0;
    *(uint64_u *)&g_147bc2e10 = 0;
    *(uint64_u *)&g_147bc2dc0 = 0;
    *(uint64_u *)&g_147bc2e30 = 0;
    *(uint64_u *)&g_147bc2de0 = 0;
    *(uint64_u *)&g_147bc2e50 = 0;
    *(uint64_u *)&g_147bc2e00 = 0;
    *(uint64_u *)&g_147bc2e70 = 0;
    *(uint64_u *)&g_147bc2e20 = 0;
    *(uint64_u *)&g_147bc2e90 = 0;
    *(uint64_u *)&g_147bc2e40 = 0;
    *(uint64_u *)&g_147bc2eb0 = 0;
    *(uint64_u *)&g_147bc2e60 = 0;
    *(uint64_u *)&g_147bc2ed0 = 0;
    *(uint64_u *)&g_147bc2e80 = 0;
    *(uint64_u *)&g_147bc2ef0 = 0;
    *(uint64_u *)&g_147bc2ea0 = 0;
    *(uint64_u *)&g_147bc2f10 = 0;
    *(uint64_u *)&g_147bc2ec0 = 0;
    *(uint64_u *)&g_147bc2f30 = 0;
    *(uint64_u *)&g_147bc2ee0 = 0;
    *(uint64_u *)&g_147bc2f50 = 0;
    *(uint64_u *)&g_147bc2f00 = 0;
    *(uint64_u *)&g_147bc2f70 = 0;
    *(uint64_u *)&g_147bc2f20 = 0;
    *(uint64_u *)&g_147bc2f90 = 0;
    *(uint64_u *)&g_147bc2f40 = 0;
    *(uint64_u *)&g_147bc2fb0 = 0;
    *(uint64_u *)&g_147bc2f60 = 0;
    *(uint64_u *)&g_147bc2fd0 = 0;
    *(uint64_u *)&g_147bc2f80 = 0;
    *(uint64_u *)&g_147bc2ff0 = 0;
    *(uint64_u *)&g_147bc2fa0 = 0;
    *(uint64_u *)&g_147bc3010 = 0;
    *(uint64_u *)&g_147bc2fc0 = 0;
    *(uint64_u *)&g_147bc3030 = 0;
    *(uint64_u *)&g_147bc2fe0 = 0;
    *(uint64_u *)&g_147bc3050 = 0;
    *(uint64_u *)&g_147bc3000 = 0;
    *(uint64_u *)&g_147bc3070 = 0;
    *(uint64_u *)&g_147bc3020 = 0;
    *(uint64_u *)&g_147bc3090 = 0;
    *(uint64_u *)&g_147bc3040 = 0;
    *(uint64_u *)&g_147bc30b0 = 0;
    *(uint64_u *)&g_147bc3060 = 0;
    *(uint64_u *)&g_147bc30d0 = 0;
    *(uint64_u *)&g_147bc3080 = 0;
    *(uint64_u *)&g_147bc30f0 = 0;
    *(uint64_u *)&g_147bc30a0 = 0;
    *(uint64_u *)&g_147bc3110 = 0;
    *(uint64_u *)&g_147bc30c0 = 0;
    *(uint64_u *)&g_147bc3130 = 0;
    *(uint64_u *)&g_147bc30e0 = 0;
    *(uint64_u *)&g_147bc3150 = 0;
    *(uint64_u *)&g_147bc3100 = 0;
    *(uint64_u *)&g_147bc3170 = 0;
    *(uint64_u *)&g_147bc3120 = 0;
    *(uint64_u *)&g_147bc3190 = 0;
    *(uint64_u *)&g_147bc3140 = 0;
    *(uint64_u *)&g_147bc31b0 = 0;
    *(uint64_u *)&g_147bc3160 = 0;
    *(uint64_u *)&g_147bc31d0 = 0;
    *(uint64_u *)&g_147bc3180 = 0;
    *(uint64_u *)&g_147bc31f0 = 0;
    *(uint64_u *)&g_147bc31a0 = 0;
    *(uint64_u *)&g_147bc3210 = 0;
    *(uint64_u *)&g_147bc31c0 = 0;
    *(uint64_u *)&g_147bc3230 = 0;
    *(uint64_u *)&g_147bc31e0 = 0;
    *(uint64_u *)&g_147bc3200 = 0;
    *(uint64_u *)&g_147bc3220 = 0;
    *(uint64_u *)&g_147bc3240 = 0;
    *(v256_u *)&g_147bc381b = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3808 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc2268 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2278 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc22c0 = (void *)sub_145a07600;
    *(ptr_u *)&g_147bc2280 = (void *)sub_145a074b0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc2290 = (void *)sub_145a45f20;
    *(ptr_u *)&g_147bc22f0 = (void *)sub_145a076f0;
    *(ptr_u *)&g_147bc2298 = (void *)&g_147bc2280;
    *(ptr_u *)&g_147bc22a0 = (void *)sub_145a13170;
    *(ptr_u *)&g_147bc2300 = (void *)sub_145a07740;
    *(ptr_u *)&g_147bc22b8 = (void *)&g_147bc22a0;
    *(ptr_u *)&g_147bc22d0 = (void *)sub_145a07650;
    *(ptr_u *)&g_147bc2330 = (void *)sub_145a2d3e0;
    *(ptr_u *)&g_147bc22d8 = (void *)&g_147bc22c0;
    *(ptr_u *)&g_147bc22e0 = (void *)sub_145a076a0;
    *(ptr_u *)&g_147bc2340 = (void *)sub_145a2d430;
    *(ptr_u *)&g_147bc22f8 = (void *)&g_147bc22e0;
    *(uint64_u *)&g_147bc2288 = v1;
    *(ptr_u *)&g_147bc2310 = (void *)sub_145a07460;
    *(ptr_u *)&g_147bc2370 = (void *)sub_145a71b30;
    *(ptr_u *)&g_147bc2318 = (void *)&g_147bc2300;
    *(ptr_u *)&g_147bc22a8 = (void *)&g_147bc2290;
    *(ptr_u *)&g_147bc2320 = (void *)sub_145cd91a0;
    *(ptr_u *)&g_147bc2380 = (void *)sub_1459f08f0;
    *(ptr_u *)&g_147bc2338 = (void *)&g_147bc2320;
    *(ptr_u *)&g_147bc22c8 = (void *)&g_147bc22b0;
    *(ptr_u *)&g_147bc2350 = (void *)sub_145a2d480;
    *(ptr_u *)&g_147bc23b0 = (void *)sub_1459f09e0;
    *(ptr_u *)&g_147bc2358 = (void *)&g_147bc2340;
    *(ptr_u *)&g_147bc22e8 = (void *)&g_147bc22d0;
    *(ptr_u *)&g_147bc2360 = (void *)sub_145cd91f0;
    *(ptr_u *)&g_147bc23c0 = (void *)sub_1459f0a30;
    *(ptr_u *)&g_147bc2378 = (void *)&g_147bc2360;
    *(ptr_u *)&g_147bc2308 = (void *)&g_147bc22f0;
    *(ptr_u *)&g_147bc2390 = (void *)sub_1459f0940;
    *(ptr_u *)&g_147bc23f0 = (void *)sub_1459f0b20;
    *(ptr_u *)&g_147bc2398 = (void *)&g_147bc2380;
    *(ptr_u *)&g_147bc2328 = (void *)&g_147bc2310;
    *(ptr_u *)&g_147bc23a0 = (void *)sub_1459f0990;
    *(ptr_u *)&g_147bc2400 = (void *)sub_1459f0b70;
    *(ptr_u *)&g_147bc23b8 = (void *)&g_147bc23a0;
    *(ptr_u *)&g_147bc2348 = (void *)&g_147bc2330;
    *(ptr_u *)&g_147bc23d0 = (void *)sub_1459f0a80;
    *(ptr_u *)&g_147bc2430 = (void *)sub_1459f0c60;
    *(ptr_u *)&g_147bc23d8 = (void *)&g_147bc23c0;
    *(ptr_u *)&g_147bc2368 = (void *)&g_147bc2350;
    *(ptr_u *)&g_147bc23e0 = (void *)sub_1459f0ad0;
    *(ptr_u *)&g_147bc2440 = (void *)sub_1459f0cb0;
    *(ptr_u *)&g_147bc23f8 = (void *)&g_147bc23e0;
    *(ptr_u *)&g_147bc2388 = (void *)&g_147bc2370;
    *(ptr_u *)&g_147bc2410 = (void *)sub_1459f0bc0;
    *(ptr_u *)&g_147bc2470 = (void *)sub_1459fb650;
    *(ptr_u *)&g_147bc2418 = (void *)&g_147bc2400;
    *(ptr_u *)&g_147bc23a8 = (void *)&g_147bc2390;
    *(ptr_u *)&g_147bc2420 = (void *)sub_1459f0c10;
    *(ptr_u *)&g_147bc2480 = (void *)sub_1459fb6a0;
    *(ptr_u *)&g_147bc2438 = (void *)&g_147bc2420;
    *(ptr_u *)&g_147bc23c8 = (void *)&g_147bc23b0;
    *(ptr_u *)&g_147bc2450 = (void *)sub_145a71270;
    *(ptr_u *)&g_147bc24b0 = (void *)sub_1459fb790;
    *(ptr_u *)&g_147bc2458 = (void *)&g_147bc2440;
    *(ptr_u *)&g_147bc23e8 = (void *)&g_147bc23d0;
    *(ptr_u *)&g_147bc2460 = (void *)sub_145a71130;
    *(ptr_u *)&g_147bc24c0 = (void *)sub_1459fb7e0;
    *(ptr_u *)&g_147bc2478 = (void *)&g_147bc2460;
    *(ptr_u *)&g_147bc2408 = (void *)&g_147bc23f0;
    *(ptr_u *)&g_147bc2490 = (void *)sub_1459fb6f0;
    *(ptr_u *)&g_147bc24f0 = (void *)sub_1459fb8d0;
    *(ptr_u *)&g_147bc2498 = (void *)&g_147bc2480;
    *(ptr_u *)&g_147bc2428 = (void *)&g_147bc2410;
    *(ptr_u *)&g_147bc24a0 = (void *)sub_1459fb740;
    *(ptr_u *)&g_147bc2500 = (void *)sub_1459fb920;
    *(ptr_u *)&g_147bc24b8 = (void *)&g_147bc24a0;
    *(ptr_u *)&g_147bc2448 = (void *)&g_147bc2430;
    *(ptr_u *)&g_147bc24d0 = (void *)sub_1459fb830;
    *(ptr_u *)&g_147bc2530 = (void *)sub_145a45860;
    *(ptr_u *)&g_147bc24d8 = (void *)&g_147bc24c0;
    *(ptr_u *)&g_147bc2468 = (void *)&g_147bc2450;
    *(ptr_u *)&g_147bc24e0 = (void *)sub_1459fb880;
    *(ptr_u *)&g_147bc2540 = (void *)sub_145a458b0;
    *(ptr_u *)&g_147bc24f8 = (void *)&g_147bc24e0;
    *(ptr_u *)&g_147bc2488 = (void *)&g_147bc2470;
    *(ptr_u *)&g_147bc2510 = (void *)sub_1459fb970;
    *(ptr_u *)&g_147bc2570 = (void *)sub_145a45f70;
    *(ptr_u *)&g_147bc2518 = (void *)&g_147bc2500;
    *(ptr_u *)&g_147bc24a8 = (void *)&g_147bc2490;
    *(ptr_u *)&g_147bc2520 = (void *)sub_1459fb9c0;
    *(ptr_u *)&g_147bc2580 = (void *)sub_145a70af0;
    *(ptr_u *)&g_147bc2538 = (void *)&g_147bc2520;
    *(ptr_u *)&g_147bc24c8 = (void *)&g_147bc24b0;
    *(ptr_u *)&g_147bc2550 = (void *)sub_145a45a10;
    *(ptr_u *)&g_147bc25b0 = (void *)sub_145a13260;
    *(ptr_u *)&g_147bc2558 = (void *)&g_147bc2540;
    *(ptr_u *)&g_147bc24e8 = (void *)&g_147bc24d0;
    *(ptr_u *)&g_147bc2560 = (void *)sub_145a45a60;
    *(ptr_u *)&g_147bc25c0 = (void *)sub_145a132b0;
    *(ptr_u *)&g_147bc2578 = (void *)&g_147bc2560;
    *(ptr_u *)&g_147bc2508 = (void *)&g_147bc24f0;
    *(ptr_u *)&g_147bc2590 = (void *)sub_145a131c0;
    *(ptr_u *)&g_147bc25f0 = (void *)sub_145a45dc0;
    *(ptr_u *)&g_147bc2598 = (void *)&g_147bc2580;
    *(ptr_u *)&g_147bc2528 = (void *)&g_147bc2510;
    *(ptr_u *)&g_147bc25a0 = (void *)sub_145a13210;
    *(ptr_u *)&g_147bc2600 = (void *)sub_145a20740;
    *(ptr_u *)&g_147bc25b8 = (void *)&g_147bc25a0;
    *(ptr_u *)&g_147bc2548 = (void *)&g_147bc2530;
    *(ptr_u *)&g_147bc25d0 = (void *)sub_145a13300;
    *(ptr_u *)&g_147bc2630 = (void *)sub_145a20830;
    *(ptr_u *)&g_147bc25d8 = (void *)&g_147bc25c0;
    *(ptr_u *)&g_147bc2568 = (void *)&g_147bc2550;
    *(ptr_u *)&g_147bc25e0 = (void *)sub_145a45d70;
    *(ptr_u *)&g_147bc2640 = (void *)sub_145a2d600;
    *(ptr_u *)&g_147bc25f8 = (void *)&g_147bc25e0;
    *(ptr_u *)&g_147bc2588 = (void *)&g_147bc2570;
    *(ptr_u *)&g_147bc2610 = (void *)sub_145a20790;
    *(ptr_u *)&g_147bc2670 = (void *)sub_145a460d0;
    *(ptr_u *)&g_147bc2618 = (void *)&g_147bc2600;
    *(ptr_u *)&g_147bc25a8 = (void *)&g_147bc2590;
    *(ptr_u *)&g_147bc2620 = (void *)sub_145a207e0;
    *(ptr_u *)&g_147bc2680 = (void *)sub_145a46120;
    *(ptr_u *)&g_147bc2638 = (void *)&g_147bc2620;
    *(ptr_u *)&g_147bc25c8 = (void *)&g_147bc25b0;
    *(ptr_u *)&g_147bc2650 = (void *)sub_145a2d650;
    *(ptr_u *)&g_147bc26b0 = (void *)sub_145a45c10;
    *(ptr_u *)&g_147bc2658 = (void *)&g_147bc2640;
    *(ptr_u *)&g_147bc25e8 = (void *)&g_147bc25d0;
    *(ptr_u *)&g_147bc2660 = (void *)sub_145a2d6a0;
    *(ptr_u *)&g_147bc26c0 = (void *)sub_145cd9240;
    *(ptr_u *)&g_147bc2678 = (void *)&g_147bc2660;
    *(ptr_u *)&g_147bc2608 = (void *)&g_147bc25f0;
    *(ptr_u *)&g_147bc2690 = (void *)sub_145a713b0;
    *(ptr_u *)&g_147bc26f0 = (void *)sub_1459a9aa0;
    *(ptr_u *)&g_147bc2698 = (void *)&g_147bc2680;
    *(ptr_u *)&g_147bc2628 = (void *)&g_147bc2610;
    *(ptr_u *)&g_147bc26a0 = (void *)sub_145a45bc0;
    *(ptr_u *)&g_147bc2700 = (void *)sub_145cd9290;
    *(ptr_u *)&g_147bc26b8 = (void *)&g_147bc26a0;
    *(ptr_u *)&g_147bc2648 = (void *)&g_147bc2630;
    *(ptr_u *)&g_147bc26d0 = (void *)sub_1459a9a00;
    *(ptr_u *)&g_147bc2730 = (void *)sub_1459a9b90;
    *(ptr_u *)&g_147bc26d8 = (void *)&g_147bc26c0;
    *(ptr_u *)&g_147bc2668 = (void *)&g_147bc2650;
    *(ptr_u *)&g_147bc26e0 = (void *)sub_1459a9a50;
    *(ptr_u *)&g_147bc2740 = (void *)sub_1459a9c70;
    *(ptr_u *)&g_147bc26f8 = (void *)&g_147bc26e0;
    *(ptr_u *)&g_147bc2688 = (void *)&g_147bc2670;
    *(ptr_u *)&g_147bc2710 = (void *)sub_1459a9af0;
    *(ptr_u *)&g_147bc2770 = (void *)sub_145a134d0;
    *(ptr_u *)&g_147bc2718 = (void *)&g_147bc2700;
    *(ptr_u *)&g_147bc26a8 = (void *)&g_147bc2690;
    *(ptr_u *)&g_147bc2720 = (void *)sub_1459a9b40;
    *(ptr_u *)&g_147bc2780 = (void *)sub_145a13520;
    *(ptr_u *)&g_147bc2738 = (void *)&g_147bc2720;
    *(ptr_u *)&g_147bc26c8 = (void *)&g_147bc26b0;
    *(ptr_u *)&g_147bc2750 = (void *)sub_1459a9be0;
    *(ptr_u *)&g_147bc27b0 = (void *)sub_145a13610;
    *(ptr_u *)&g_147bc2758 = (void *)&g_147bc2740;
    *(ptr_u *)&g_147bc26e8 = (void *)&g_147bc26d0;
    *(ptr_u *)&g_147bc2760 = (void *)sub_145a70ff0;
    *(ptr_u *)&g_147bc27c0 = (void *)sub_145a2dc60;
    *(ptr_u *)&g_147bc2778 = (void *)&g_147bc2760;
    *(ptr_u *)&g_147bc2708 = (void *)&g_147bc26f0;
    *(ptr_u *)&g_147bc2790 = (void *)sub_145a13570;
    *(ptr_u *)&g_147bc27f0 = (void *)sub_145a719f0;
    *(ptr_u *)&g_147bc2798 = (void *)&g_147bc2780;
    *(ptr_u *)&g_147bc2728 = (void *)&g_147bc2710;
    *(ptr_u *)&g_147bc27a0 = (void *)sub_145a135c0;
    *(ptr_u *)&g_147bc2800 = (void *)sub_145a20240;
    *(ptr_u *)&g_147bc27b8 = (void *)&g_147bc27a0;
    *(ptr_u *)&g_147bc2748 = (void *)&g_147bc2730;
    *(ptr_u *)&g_147bc27d0 = (void *)sub_145a2dcb0;
    *(ptr_u *)&g_147bc2830 = (void *)sub_145a209c0;
    *(ptr_u *)&g_147bc27d8 = (void *)&g_147bc27c0;
    *(ptr_u *)&g_147bc2768 = (void *)&g_147bc2750;
    *(ptr_u *)&g_147bc27e0 = (void *)sub_145a2dd00;
    *(ptr_u *)&g_147bc2840 = (void *)sub_145a20a10;
    *(ptr_u *)&g_147bc27f8 = (void *)&g_147bc27e0;
    *(ptr_u *)&g_147bc2788 = (void *)&g_147bc2770;
    *(ptr_u *)&g_147bc2810 = (void *)sub_145a20290;
    *(ptr_u *)&g_147bc2870 = (void *)sub_145cd92e0;
    *(ptr_u *)&g_147bc2818 = (void *)&g_147bc2800;
    *(ptr_u *)&g_147bc27a8 = (void *)&g_147bc2790;
    *(ptr_u *)&g_147bc2820 = (void *)sub_145a202e0;
    *(ptr_u *)&g_147bc2880 = (void *)sub_145a05ac0;
    *(ptr_u *)&g_147bc2838 = (void *)&g_147bc2820;
    *(ptr_u *)&g_147bc27c8 = (void *)&g_147bc27b0;
    *(ptr_u *)&g_147bc2850 = (void *)sub_145a20a60;
    *(ptr_u *)&g_147bc28b0 = (void *)sub_145a05bb0;
    *(ptr_u *)&g_147bc2858 = (void *)&g_147bc2840;
    *(ptr_u *)&g_147bc27e8 = (void *)&g_147bc27d0;
    *(ptr_u *)&g_147bc2860 = (void *)sub_145a20ab0;
    *(ptr_u *)&g_147bc28c0 = (void *)sub_145a05c00;
    *(ptr_u *)&g_147bc2878 = (void *)&g_147bc2860;
    *(ptr_u *)&g_147bc2808 = (void *)&g_147bc27f0;
    *(ptr_u *)&g_147bc2890 = (void *)sub_145a05b10;
    *(ptr_u *)&g_147bc28f0 = (void *)sub_145a05cf0;
    *(ptr_u *)&g_147bc2898 = (void *)&g_147bc2880;
    *(ptr_u *)&g_147bc2828 = (void *)&g_147bc2810;
    *(ptr_u *)&g_147bc28a0 = (void *)sub_145a05b60;
    *(ptr_u *)&g_147bc2900 = (void *)sub_145a709b0;
    *(ptr_u *)&g_147bc28b8 = (void *)&g_147bc28a0;
    *(ptr_u *)&g_147bc2848 = (void *)&g_147bc2830;
    *(ptr_u *)&g_147bc28d0 = (void *)sub_145a05c50;
    *(ptr_u *)&g_147bc2930 = (void *)sub_145a138d0;
    *(ptr_u *)&g_147bc28d8 = (void *)&g_147bc28c0;
    *(ptr_u *)&g_147bc2868 = (void *)&g_147bc2850;
    *(ptr_u *)&g_147bc28e0 = (void *)sub_145a05ca0;
    *(ptr_u *)&g_147bc2940 = (void *)sub_145a13920;
    *(ptr_u *)&g_147bc28f8 = (void *)&g_147bc28e0;
    *(ptr_u *)&g_147bc2888 = (void *)&g_147bc2870;
    *(ptr_u *)&g_147bc2910 = (void *)sub_145a13830;
    *(ptr_u *)&g_147bc2970 = (void *)sub_145a71770;
    *(ptr_u *)&g_147bc2918 = (void *)&g_147bc2900;
    *(ptr_u *)&g_147bc28a8 = (void *)&g_147bc2890;
    *(ptr_u *)&g_147bc2920 = (void *)sub_145a13880;
    *(ptr_u *)&g_147bc2980 = (void *)sub_145a139c0;
    *(ptr_u *)&g_147bc2938 = (void *)&g_147bc2920;
    *(ptr_u *)&g_147bc28c8 = (void *)&g_147bc28b0;
    *(ptr_u *)&g_147bc2950 = (void *)sub_145a13970;
    *(ptr_u *)&g_147bc29b0 = (void *)sub_145a2d8c0;
    *(ptr_u *)&g_147bc2958 = (void *)&g_147bc2940;
    *(ptr_u *)&g_147bc28e8 = (void *)&g_147bc28d0;
    *(ptr_u *)&g_147bc2960 = (void *)sub_145cd9330;
    *(ptr_u *)&g_147bc29c0 = (void *)sub_145cd9380;
    *(ptr_u *)&g_147bc2978 = (void *)&g_147bc2960;
    *(ptr_u *)&g_147bc2908 = (void *)&g_147bc28f0;
    *(ptr_u *)&g_147bc2990 = (void *)sub_145a2d820;
    *(ptr_u *)&g_147bc29f0 = (void *)sub_145a2dae0;
    *(ptr_u *)&g_147bc2998 = (void *)&g_147bc2980;
    *(ptr_u *)&g_147bc2928 = (void *)&g_147bc2910;
    *(ptr_u *)&g_147bc29a0 = (void *)sub_145a2d870;
    *(ptr_u *)&g_147bc2a00 = (void *)sub_1459e2270;
    *(ptr_u *)&g_147bc29b8 = (void *)&g_147bc29a0;
    *(ptr_u *)&g_147bc2948 = (void *)&g_147bc2930;
    *(ptr_u *)&g_147bc29d0 = (void *)sub_145a2da40;
    *(ptr_u *)&g_147bc2a30 = (void *)sub_145a20330;
    *(ptr_u *)&g_147bc29d8 = (void *)&g_147bc29c0;
    *(ptr_u *)&g_147bc2968 = (void *)&g_147bc2950;
    *(ptr_u *)&g_147bc29e0 = (void *)sub_145a2da90;
    *(ptr_u *)&g_147bc2a40 = (void *)sub_145a70c30;
    *(ptr_u *)&g_147bc29f8 = (void *)&g_147bc29e0;
    *(ptr_u *)&g_147bc2988 = (void *)&g_147bc2970;
    *(ptr_u *)&g_147bc2a10 = (void *)sub_1459e2200;
    *(ptr_u *)&g_147bc2a70 = (void *)sub_145a70d70;
    *(ptr_u *)&g_147bc2a18 = (void *)&g_147bc2a00;
    *(ptr_u *)&g_147bc29a8 = (void *)&g_147bc2990;
    *(ptr_u *)&g_147bc2a20 = (void *)sub_145cd93d0;
    *(ptr_u *)&g_147bc2a80 = (void *)sub_145a2de80;
    *(ptr_u *)&g_147bc2a38 = (void *)&g_147bc2a20;
    *(ptr_u *)&g_147bc29c8 = (void *)&g_147bc29b0;
    *(ptr_u *)&g_147bc2a50 = (void *)sub_145a456b0;
    *(ptr_u *)&g_147bc2ab0 = (void *)sub_145a20560;
    *(ptr_u *)&g_147bc2a58 = (void *)&g_147bc2a40;
    *(ptr_u *)&g_147bc29e8 = (void *)&g_147bc29d0;
    *(ptr_u *)&g_147bc2a60 = (void *)sub_145a45700;
    *(ptr_u *)&g_147bc2ac0 = (void *)sub_145a205b0;
    *(ptr_u *)&g_147bc2a78 = (void *)&g_147bc2a60;
    *(ptr_u *)&g_147bc2a08 = (void *)&g_147bc29f0;
    *(ptr_u *)&g_147bc2a90 = (void *)sub_145a204c0;
    *(ptr_u *)&g_147bc2af0 = (void *)sub_145a71630;
    *(ptr_u *)&g_147bc2a98 = (void *)&g_147bc2a80;
    *(ptr_u *)&g_147bc2a28 = (void *)&g_147bc2a10;
    *(ptr_u *)&g_147bc2aa0 = (void *)sub_145a20510;
    *(ptr_u *)&g_147bc2b00 = (void *)sub_145a13660;
    *(ptr_u *)&g_147bc2ab8 = (void *)&g_147bc2aa0;
    *(ptr_u *)&g_147bc2a48 = (void *)&g_147bc2a30;
    *(ptr_u *)&g_147bc2ad0 = (void *)sub_145a70eb0;
    *(ptr_u *)&g_147bc2b30 = (void *)sub_145a71c70;
    *(ptr_u *)&g_147bc2ad8 = (void *)&g_147bc2ac0;
    *(ptr_u *)&g_147bc2a68 = (void *)&g_147bc2a50;
    *(ptr_u *)&g_147bc2ae0 = (void *)sub_145a714f0;
    *(ptr_u *)&g_147bc2b40 = (void *)sub_145a71db0;
    *(ptr_u *)&g_147bc2af8 = (void *)&g_147bc2ae0;
    *(ptr_u *)&g_147bc2a88 = (void *)&g_147bc2a70;
    *(ptr_u *)&g_147bc2b10 = (void *)sub_145a718b0;
    *(ptr_u *)&g_147bc2b70 = (void *)sub_145a46280;
    *(ptr_u *)&g_147bc2b18 = (void *)&g_147bc2b00;
    *(ptr_u *)&g_147bc2aa8 = (void *)&g_147bc2a90;
    *(ptr_u *)&g_147bc2b20 = (void *)sub_145a71ef0;
    *(ptr_u *)&g_147bc2b80 = (void *)sub_145a462d0;
    *(ptr_u *)&g_147bc2b38 = (void *)&g_147bc2b20;
    *(ptr_u *)&g_147bc2ac8 = (void *)&g_147bc2ab0;
    *(ptr_u *)&g_147bc2b50 = (void *)sub_145a2ded0;
    *(ptr_u *)&g_147bc2b58 = (void *)&g_147bc2b40;
    *(ptr_u *)&g_147bc3270 = (void *)sub_145a45620;
    *(ptr_u *)&g_147bc2ae8 = (void *)&g_147bc2ad0;
    *(ptr_u *)&g_147bc2b60 = (void *)sub_145a2df20;
    *(ptr_u *)&g_147bc2b78 = (void *)&g_147bc2b60;
    *(ptr_u *)&g_147bc3280 = (void *)sub_145a457d0;
    *(ptr_u *)&g_147bc2b08 = (void *)&g_147bc2af0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc2b80;
    *(ptr_u *)&g_147bc32b0 = (void *)sub_145a05980;
    *(ptr_u *)&g_147bc2b28 = (void *)&g_147bc2b10;
    *(ptr_u *)&g_147bc2ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc32c0 = (void *)sub_145a45980;
    *(ptr_u *)&g_147bc2b48 = (void *)&g_147bc2b30;
    *(ptr_u *)&g_147bc2bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc32f0 = (void *)sub_1459e2180;
    *(ptr_u *)&g_147bc2b68 = (void *)&g_147bc2b50;
    *(ptr_u *)&g_147bc2be8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3300 = (void *)sub_145a133d0;
    *(ptr_u *)&g_147bc2b88 = (void *)&g_147bc2b70;
    *(ptr_u *)&g_147bc2c08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3330 = (void *)sub_145a45b30;
    *(ptr_u *)&g_147bc2b98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2c28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3340 = (void *)sub_1459fb4a0;
    *(ptr_u *)&g_147bc2bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3370 = (void *)sub_145a20680;
    *(ptr_u *)&g_147bc2bd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2c68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3380 = (void *)sub_145a2d550;
    *(ptr_u *)&g_147bc2bf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2c88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc33b0 = (void *)sub_145a20900;
    *(ptr_u *)&g_147bc2c18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc33c0 = (void *)sub_145a2dbb0;
    *(ptr_u *)&g_147bc2c38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc33f0 = (void *)sub_145a46040;
    *(ptr_u *)&g_147bc2c58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3400 = (void *)sub_145a70bc0;
    *(ptr_u *)&g_147bc2c78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2d08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3430 = (void *)sub_145a70f80;
    *(ptr_u *)&g_147bc2c98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2d28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3440 = (void *)sub_145a710c0;
    *(ptr_u *)&g_147bc2cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2d48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3470 = (void *)sub_145a71480;
    *(ptr_u *)&g_147bc2cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2d68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3480 = (void *)sub_145a715c0;
    *(ptr_u *)&g_147bc2cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2d88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc34b0 = (void *)sub_145a71980;
    *(ptr_u *)&g_147bc2d18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2da8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc34c0 = (void *)sub_145a71ac0;
    *(ptr_u *)&g_147bc2d38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2dc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc34f0 = (void *)sub_145a71d40;
    *(ptr_u *)&g_147bc2d58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2de8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3500 = (void *)sub_145a461f0;
    *(ptr_u *)&g_147bc2d78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2e08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3538 = (void *)sub_145a708c0;
    *(ptr_u *)&g_147bc2d98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2e28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3548 = (void *)sub_145a455a0;
    *(ptr_u *)&g_147bc2db8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2e48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3578 = (void *)sub_145a2d2b0;
    *(ptr_u *)&g_147bc2dd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2e68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3588 = (void *)sub_145a05900;
    *(ptr_u *)&g_147bc2df8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2e88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc35b8 = (void *)sub_1459f06b0;
    *(ptr_u *)&g_147bc2e18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2ea8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc35c8 = (void *)sub_1459e2100;
    *(ptr_u *)&g_147bc2e38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2ec8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc35f8 = (void *)sub_145a20380;
    *(ptr_u *)&g_147bc2e58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3608 = (void *)sub_145a45ab0;
    *(ptr_u *)&g_147bc2e78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2f08 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3638 = (void *)sub_1459a9860;
    *(ptr_u *)&g_147bc2e98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2f28 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3648 = (void *)sub_145a20600;
    *(ptr_u *)&g_147bc2eb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2f48 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3678 = (void *)sub_145a2d910;
    *(ptr_u *)&g_147bc2ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2f68 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3688 = (void *)sub_145a20880;
    *(ptr_u *)&g_147bc2ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2f88 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc36b8 = (void *)sub_145a45e10;
    *(ptr_u *)&g_147bc2f18 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc36c8 = (void *)sub_145a45fc0;
    *(ptr_u *)&g_147bc2f38 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2fc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc36f8 = (void *)sub_145a70dc0;
    *(ptr_u *)&g_147bc2f58 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc2fe8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3708 = (void *)sub_145a70f00;
    *(ptr_u *)&g_147bc2f78 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3008 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3738 = (void *)sub_145a712c0;
    *(ptr_u *)&g_147bc2f98 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3028 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3748 = (void *)sub_145a71400;
    *(ptr_u *)&g_147bc2fb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3048 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3778 = (void *)sub_145a717c0;
    *(ptr_u *)&g_147bc2fd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3068 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3788 = (void *)sub_145a71900;
    *(ptr_u *)&g_147bc2ff8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3088 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc37b8 = (void *)sub_145a71b80;
    *(ptr_u *)&g_147bc3018 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc30a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3800 = (void *)&g_14630baa0;
    *(uint128_u *)&g_147bc3848 = 0;
    *(ptr_u *)&g_147bc3038 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc30c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc37e8 = (void *)sub_145a71e00;
    *(ptr_u *)&g_147bc3058 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc30e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3078 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3108 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3098 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3128 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc30b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3148 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc30d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3168 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc30f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3188 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3118 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc31a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3138 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc31c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3158 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc31e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3178 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3208 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3198 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3228 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc31b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3248 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc31d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3260 = (void *)sub_145a70940;
    *(ptr_u *)&g_147bc3268 = (void *)&g_147bc3250;
    *(ptr_u *)&g_147bc31f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc3288 = (void *)&g_147bc3270;
    *(ptr_u *)&g_147bc3290 = (void *)sub_145a13070;
    *(ptr_u *)&g_147bc3218 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc32a0 = (void *)sub_145a2d330;
    *(ptr_u *)&g_147bc32a8 = (void *)&g_147bc3290;
    *(ptr_u *)&g_147bc3238 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc32c8 = (void *)&g_147bc32b0;
    *(ptr_u *)&g_147bc32d0 = (void *)sub_145a70a80;
    *(ptr_u *)&g_147bc3250 = (void *)sub_145a073d0;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc32e0 = (void *)sub_1459f0730;
    *(ptr_u *)&g_147bc32e8 = (void *)&g_147bc32d0;
    *(ptr_u *)&g_147bc3308 = (void *)&g_147bc32f0;
    *(ptr_u *)&g_147bc3310 = (void *)sub_145a20180;
    *(ptr_u *)&g_147bc3320 = (void *)sub_145a20400;
    *(ptr_u *)&g_147bc3328 = (void *)&g_147bc3310;
    *(ptr_u *)&g_147bc3348 = (void *)&g_147bc3330;
    *(ptr_u *)&g_147bc3350 = (void *)sub_145a13730;
    *(uint64_u *)&g_147bc3258 = v2;
    *(ptr_u *)&g_147bc3360 = (void *)sub_1459a98e0;
    *(ptr_u *)&g_147bc3368 = (void *)&g_147bc3350;
    *(ptr_u *)&g_147bc3278 = (void *)&g_147bc3260;
    *(ptr_u *)&g_147bc3388 = (void *)&g_147bc3370;
    *(ptr_u *)&g_147bc3390 = (void *)sub_145a2d770;
    *(ptr_u *)&g_147bc3298 = (void *)&g_147bc3280;
    *(ptr_u *)&g_147bc33a0 = (void *)sub_145a2d990;
    *(ptr_u *)&g_147bc33a8 = (void *)&g_147bc3390;
    *(ptr_u *)&g_147bc32b8 = (void *)&g_147bc32a0;
    *(ptr_u *)&g_147bc33c8 = (void *)&g_147bc33b0;
    *(ptr_u *)&g_147bc33d0 = (void *)sub_145a45ce0;
    *(ptr_u *)&g_147bc32d8 = (void *)&g_147bc32c0;
    *(ptr_u *)&g_147bc33e0 = (void *)sub_145a45e90;
    *(ptr_u *)&g_147bc33e8 = (void *)&g_147bc33d0;
    *(ptr_u *)&g_147bc32f8 = (void *)&g_147bc32e0;
    *(ptr_u *)&g_147bc3408 = (void *)&g_147bc33f0;
    *(ptr_u *)&g_147bc3410 = (void *)sub_145a70d00;
    *(ptr_u *)&g_147bc3318 = (void *)&g_147bc3300;
    *(ptr_u *)&g_147bc3420 = (void *)sub_145a70e40;
    *(ptr_u *)&g_147bc3428 = (void *)&g_147bc3410;
    *(ptr_u *)&g_147bc3338 = (void *)&g_147bc3320;
    *(ptr_u *)&g_147bc3448 = (void *)&g_147bc3430;
    *(ptr_u *)&g_147bc3450 = (void *)sub_145a71200;
    *(ptr_u *)&g_147bc3358 = (void *)&g_147bc3340;
    *(ptr_u *)&g_147bc3460 = (void *)sub_145a71340;
    *(ptr_u *)&g_147bc3468 = (void *)&g_147bc3450;
    *(ptr_u *)&g_147bc3378 = (void *)&g_147bc3360;
    *(ptr_u *)&g_147bc3488 = (void *)&g_147bc3470;
    *(ptr_u *)&g_147bc3490 = (void *)sub_145a71700;
    *(ptr_u *)&g_147bc3398 = (void *)&g_147bc3380;
    *(ptr_u *)&g_147bc34a0 = (void *)sub_145a71840;
    *(ptr_u *)&g_147bc34a8 = (void *)&g_147bc3490;
    *(ptr_u *)&g_147bc33b8 = (void *)&g_147bc33a0;
    *(ptr_u *)&g_147bc34c8 = (void *)&g_147bc34b0;
    *(ptr_u *)&g_147bc34d0 = (void *)sub_145a2ddd0;
    *(ptr_u *)&g_147bc33d8 = (void *)&g_147bc33c0;
    *(ptr_u *)&g_147bc34e0 = (void *)sub_145a71c00;
    *(ptr_u *)&g_147bc34e8 = (void *)&g_147bc34d0;
    *(ptr_u *)&g_147bc33f8 = (void *)&g_147bc33e0;
    *(ptr_u *)&g_147bc3508 = (void *)&g_147bc34f0;
    *(ptr_u *)&g_147bc3510 = (void *)sub_145a71e80;
    *(ptr_u *)&g_147bc3418 = (void *)&g_147bc3400;
    *(ptr_u *)&g_147bc3528 = (void *)sub_145a07350;
    *(ptr_u *)&g_147bc3530 = (void *)&g_147bc3510;
    *(ptr_u *)&g_147bc3438 = (void *)&g_147bc3420;
    *(ptr_u *)&g_147bc3550 = (void *)&g_147bc3538;
    *(ptr_u *)&g_147bc3558 = (void *)sub_145a45750;
    *(ptr_u *)&g_147bc3458 = (void *)&g_147bc3440;
    *(ptr_u *)&g_147bc3568 = (void *)sub_145a12ff0;
    *(ptr_u *)&g_147bc3570 = (void *)&g_147bc3558;
    *(ptr_u *)&g_147bc3478 = (void *)&g_147bc3460;
    *(ptr_u *)&g_147bc3590 = (void *)&g_147bc3578;
    *(ptr_u *)&g_147bc3598 = (void *)sub_145a45900;
    *(ptr_u *)&g_147bc3498 = (void *)&g_147bc3480;
    *(ptr_u *)&g_147bc35a8 = (void *)sub_145a70a00;
    *(ptr_u *)&g_147bc35b0 = (void *)&g_147bc3598;
    *(ptr_u *)&g_147bc34b8 = (void *)&g_147bc34a0;
    *(ptr_u *)&g_147bc35d0 = (void *)&g_147bc35b8;
    *(ptr_u *)&g_147bc35d8 = (void *)sub_145a13350;
    *(ptr_u *)&g_147bc34d8 = (void *)&g_147bc34c0;
    *(ptr_u *)&g_147bc35e8 = (void *)sub_145a20100;
    *(ptr_u *)&g_147bc35f0 = (void *)&g_147bc35d8;
    *(ptr_u *)&g_147bc34f8 = (void *)&g_147bc34e0;
    *(ptr_u *)&g_147bc3610 = (void *)&g_147bc35f8;
    *(ptr_u *)&g_147bc3618 = (void *)sub_1459fb420;
    *(ptr_u *)&g_147bc3518 = (void *)&g_147bc3500;
    *(ptr_u *)&g_147bc3628 = (void *)sub_145a136b0;
    *(ptr_u *)&g_147bc3630 = (void *)&g_147bc3618;
    *(ptr_u *)&g_147bc3540 = (void *)&g_147bc3528;
    *(ptr_u *)&g_147bc3650 = (void *)&g_147bc3638;
    *(ptr_u *)&g_147bc3658 = (void *)sub_145a2d4d0;
    *(ptr_u *)&g_147bc3560 = (void *)&g_147bc3548;
    *(ptr_u *)&g_147bc3668 = (void *)sub_145a2d6f0;
    *(ptr_u *)&g_147bc3670 = (void *)&g_147bc3658;
    *(ptr_u *)&g_147bc3580 = (void *)&g_147bc3568;
    *(ptr_u *)&g_147bc3690 = (void *)&g_147bc3678;
    *(ptr_u *)&g_147bc3698 = (void *)sub_145a2db30;
    *(ptr_u *)&g_147bc35a0 = (void *)&g_147bc3588;
    *(ptr_u *)&g_147bc36a8 = (void *)sub_145a45c60;
    *(ptr_u *)&g_147bc36b0 = (void *)&g_147bc3698;
    *(ptr_u *)&g_147bc35c0 = (void *)&g_147bc35a8;
    *(ptr_u *)&g_147bc36d0 = (void *)&g_147bc36b8;
    *(ptr_u *)&g_147bc36d8 = (void *)sub_145a70b40;
    *(ptr_u *)&g_147bc35e0 = (void *)&g_147bc35c8;
    *(ptr_u *)&g_147bc36e8 = (void *)sub_145a70c80;
    *(ptr_u *)&g_147bc36f0 = (void *)&g_147bc36d8;
    *(ptr_u *)&g_147bc3600 = (void *)&g_147bc35e8;
    *(ptr_u *)&g_147bc3710 = (void *)&g_147bc36f8;
    *(ptr_u *)&g_147bc3718 = (void *)sub_145a71040;
    *(ptr_u *)&g_147bc3620 = (void *)&g_147bc3608;
    *(ptr_u *)&g_147bc3728 = (void *)sub_145a71180;
    *(ptr_u *)&g_147bc3730 = (void *)&g_147bc3718;
    *(ptr_u *)&g_147bc3640 = (void *)&g_147bc3628;
    *(ptr_u *)&g_147bc3750 = (void *)&g_147bc3738;
    *(ptr_u *)&g_147bc3758 = (void *)sub_145a71540;
    *(ptr_u *)&g_147bc3660 = (void *)&g_147bc3648;
    *(ptr_u *)&g_147bc3768 = (void *)sub_145a71680;
    *(ptr_u *)&g_147bc3770 = (void *)&g_147bc3758;
    *(ptr_u *)&g_147bc3680 = (void *)&g_147bc3668;
    *(ptr_u *)&g_147bc3790 = (void *)&g_147bc3778;
    *(ptr_u *)&g_147bc3798 = (void *)sub_145a71a40;
    *(ptr_u *)&g_147bc36a0 = (void *)&g_147bc3688;
    *(ptr_u *)&g_147bc37a8 = (void *)sub_145a2dd50;
    *(ptr_u *)&g_147bc37b0 = (void *)&g_147bc3798;
    *(ptr_u *)&g_147bc36c0 = (void *)&g_147bc36a8;
    *(ptr_u *)&g_147bc37c8 = (void *)sub_145a71cc0;
    *(ptr_u *)&g_147bc37d0 = (void *)&g_147bc37b8;
    *(ptr_u *)&g_147bc36e0 = (void *)&g_147bc36c8;
    *(ptr_u *)&g_147bc37d8 = (void *)sub_145a46170;
    *(ptr_u *)&g_147bc37f0 = (void *)&g_147bc37d8;
    *(ptr_u *)&g_147bc3700 = (void *)&g_147bc36e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc37e8;
    *(ptr_u *)&g_147bc3840 = (void *)&g_14630bad0;
    *(ptr_u *)&g_147bc3720 = (void *)&g_147bc3708;
    *(ptr_u *)&g_147bc3740 = (void *)&g_147bc3728;
    *(ptr_u *)&g_147bc3760 = (void *)&g_147bc3748;
    *(ptr_u *)&g_147bc3780 = (void *)&g_147bc3768;
    *(ptr_u *)&g_147bc37a0 = (void *)&g_147bc3788;
    *(ptr_u *)&g_147bc37c0 = (void *)&g_147bc37a8;
    *(ptr_u *)&g_147bc37e0 = (void *)&g_147bc37c8;
    atexit(sub_142990a90);
    *(v256_u *)&g_147bc3860 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3873 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3858 = (void *)&g_14630bcd0;
    *(uint128_u *)&g_147bc38a0 = 0;
    *(ptr_u *)&g_147bc3898 = (void *)&g_14630bd00;
    atexit(sub_142990aa0);
    *(v256_u *)&g_147bc38b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc38cb = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc38b0 = (void *)&g_14630bd60;
    *(uint128_u *)&g_147bc38f8 = 0;
    *(ptr_u *)&g_147bc38f0 = (void *)&g_14630bd90;
    atexit(sub_142990ab0);
    *(v256_u *)&g_147bc3910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3923 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3908 = (void *)&g_14630bda0;
    *(uint128_u *)&g_147bc3950 = 0;
    *(ptr_u *)&g_147bc3948 = (void *)&g_14630bdd0;
    atexit(sub_142990ac0);
    *(v256_u *)&g_147bc3968 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc397b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3960 = (void *)&g_14630be30;
    *(uint128_u *)&g_147bc39a8 = 0;
    *(ptr_u *)&g_147bc39a0 = (void *)&g_14630be60;
    atexit(sub_142990ad0);
    *(v256_u *)&g_147bc39c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc39d3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc39b8 = (void *)&g_14630bec0;
    *(uint128_u *)&g_147bc3a00 = 0;
    *(ptr_u *)&g_147bc39f8 = (void *)&g_14630bef0;
    atexit(sub_142990ae0);
    *(v256_u *)&g_147bc3a18 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3a2b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3a10 = (void *)&g_14630bf00;
    *(uint128_u *)&g_147bc3a58 = 0;
    *(ptr_u *)&g_147bc3a50 = (void *)&g_14630bf30;
    atexit(sub_142990af0);
    *(v256_u *)&g_147bc3a70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3a83 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3a68 = (void *)&g_14630c170;
    *(uint128_u *)&g_147bc3ab0 = 0;
    *(ptr_u *)&g_147bc3aa8 = (void *)&g_14630c1a0;
    atexit(sub_142990b00);
    *(v256_u *)&g_147bc3ac8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3adb = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3ac0 = (void *)&g_14630c200;
    *(uint128_u *)&g_147bc3b08 = 0;
    *(ptr_u *)&g_147bc3b00 = (void *)&g_14630c230;
    atexit(sub_142990b10);
    *(v256_u *)&g_147bc3b20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3b33 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3b18 = (void *)&g_14630c290;
    *(uint128_u *)&g_147bc3b60 = 0;
    *(ptr_u *)&g_147bc3b58 = (void *)&g_14630c2c0;
    atexit(sub_142990b20);
    *(v256_u *)&g_147bc3b78 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3b8b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3b70 = (void *)&g_14630c550;
    *(uint128_u *)&g_147bc3bb8 = 0;
    *(ptr_u *)&g_147bc3bb0 = (void *)&g_14630c580;
    atexit(sub_142990b30);
    *(v256_u *)&g_147bc3bd0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3be3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3bc8 = (void *)&g_14630c630;
    *(uint128_u *)&g_147bc3c10 = 0;
    *(ptr_u *)&g_147bc3c08 = (void *)&g_14630c660;
    atexit(sub_142990b40);
    *(v256_u *)&g_147bc3c28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3c3b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3c20 = (void *)&g_14630c710;
    *(uint128_u *)&g_147bc3c68 = 0;
    *(ptr_u *)&g_147bc3c60 = (void *)&g_14630c740;
    atexit(sub_142990b50);
    *(v256_u *)&g_147bc3c80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3c93 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3c78 = (void *)&g_14630c7f0;
    *(uint128_u *)&g_147bc3cc0 = 0;
    *(ptr_u *)&g_147bc3cb8 = (void *)&g_14630c820;
    atexit(sub_142990b60);
    *(v256_u *)&g_147bc3cd8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3ceb = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3cd0 = (void *)&g_14630c880;
    *(uint128_u *)&g_147bc3d18 = 0;
    *(ptr_u *)&g_147bc3d10 = (void *)&g_14630c8b0;
    atexit(sub_142990b70);
    *(v256_u *)&g_147bc3d30 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3d43 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3d28 = (void *)&g_14630c8c0;
    *(uint128_u *)&g_147bc3d70 = 0;
    *(ptr_u *)&g_147bc3d68 = (void *)&g_14630c8f0;
    atexit(sub_142990b80);
    *(v256_u *)&g_147bc3d88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3d9b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3d80 = (void *)&g_14630c950;
    *(uint128_u *)&g_147bc3dc8 = 0;
    *(ptr_u *)&g_147bc3dc0 = (void *)&g_14630c980;
    atexit(sub_142990b90);
    *(v256_u *)&g_147bc3de0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3df3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3dd8 = (void *)&g_14630ca80;
    *(uint128_u *)&g_147bc3e20 = 0;
    *(ptr_u *)&g_147bc3e18 = (void *)&g_14630cab0;
    atexit(sub_142990ba0);
    *(v256_u *)&g_147bc3e38 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3e4b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3e30 = (void *)&g_14630cc50;
    *(uint128_u *)&g_147bc3e78 = 0;
    *(ptr_u *)&g_147bc3e70 = (void *)&g_14630cc80;
    atexit(sub_142990bb0);
    *(v256_u *)&g_147bc3e90 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3ea3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3e88 = (void *)&g_14630cce0;
    *(uint128_u *)&g_147bc3ed0 = 0;
    *(ptr_u *)&g_147bc3ec8 = (void *)&g_14630cd10;
    atexit(sub_142990bc0);
    *(v256_u *)&g_147bc3ee8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3efb = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3ee0 = (void *)&g_14630cd20;
    *(uint128_u *)&g_147bc3f28 = 0;
    *(ptr_u *)&g_147bc3f20 = (void *)&g_14630cd50;
    atexit(sub_142990bd0);
    *(v256_u *)&g_147bc3f40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3f53 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3f38 = (void *)&g_14630cd60;
    *(uint128_u *)&g_147bc3f80 = 0;
    *(ptr_u *)&g_147bc3f78 = (void *)&g_14630cd90;
    atexit(sub_142990be0);
    *(v256_u *)&g_147bc3f98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc3fab = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3f90 = (void *)&g_14630cdf0;
    *(uint128_u *)&g_147bc3fd8 = 0;
    *(ptr_u *)&g_147bc3fd0 = (void *)&g_14630ce20;
    atexit(sub_142990bf0);
    *(v256_u *)&g_147bc3ff0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4003 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc3fe8 = (void *)&g_14630ced0;
    *(uint128_u *)&g_147bc4030 = 0;
    *(ptr_u *)&g_147bc4028 = (void *)&g_14630cf00;
    atexit(sub_142990c00);
    *(v256_u *)&g_147bc4048 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc405b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4040 = (void *)&g_14630cf10;
    *(uint128_u *)&g_147bc4088 = 0;
    *(ptr_u *)&g_147bc4080 = (void *)&g_14630cf40;
    atexit(sub_142990c10);
    *(v256_u *)&g_147bc40a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc40b3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4098 = (void *)&g_14630cfa0;
    *(uint128_u *)&g_147bc40e0 = 0;
    *(ptr_u *)&g_147bc40d8 = (void *)&g_14630cfd0;
    atexit(sub_142990c20);
    *(v256_u *)&g_147bc40f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc410b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc40f0 = (void *)&g_14630d030;
    *(uint128_u *)&g_147bc4138 = 0;
    *(ptr_u *)&g_147bc4130 = (void *)&g_14630d060;
    atexit(sub_142990c30);
    *(v256_u *)&g_147bc4150 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4163 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4148 = (void *)&g_14630d0c0;
    *(uint128_u *)&g_147bc4190 = 0;
    *(ptr_u *)&g_147bc4188 = (void *)&g_14630d0f0;
    atexit(sub_142990c40);
    *(v256_u *)&g_147bc41a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc41bb = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc41a0 = (void *)&g_14630d100;
    *(uint128_u *)&g_147bc41e8 = 0;
    *(ptr_u *)&g_147bc41e0 = (void *)&g_14630d130;
    atexit(sub_142990c50);
    *(v256_u *)&g_147bc4200 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4213 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc41f8 = (void *)&g_14630d140;
    *(uint128_u *)&g_147bc4240 = 0;
    *(ptr_u *)&g_147bc4238 = (void *)&g_14630d170;
    atexit(sub_142990c60);
    *(v256_u *)&g_147bc4258 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc426b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4250 = (void *)&g_14630d1d0;
    *(uint128_u *)&g_147bc4298 = 0;
    *(ptr_u *)&g_147bc4290 = (void *)&g_14630d200;
    atexit(sub_142990c70);
    *(v256_u *)&g_147bc42b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc42c3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc42a8 = (void *)&g_14630d260;
    *(uint128_u *)&g_147bc42f0 = 0;
    *(ptr_u *)&g_147bc42e8 = (void *)&g_14630d290;
    atexit(sub_142990c80);
    *(v256_u *)&g_147bc4308 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc431b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4300 = (void *)&g_14630d2a0;
    *(uint128_u *)&g_147bc4348 = 0;
    *(ptr_u *)&g_147bc4340 = (void *)&g_14630d2d0;
    atexit(sub_142990c90);
    *(v256_u *)&g_147bc4360 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4373 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4358 = (void *)&g_14630d2e0;
    *(uint128_u *)&g_147bc43a0 = 0;
    *(ptr_u *)&g_147bc4398 = (void *)&g_14630d310;
    atexit(sub_142990ca0);
    *(v256_u *)&g_147bc43b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc43cb = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc43b0 = (void *)&g_14630d320;
    *(uint128_u *)&g_147bc43f8 = 0;
    *(ptr_u *)&g_147bc43f0 = (void *)&g_14630d350;
    atexit(sub_142990cb0);
    *(v256_u *)&g_147bc4410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4423 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4408 = (void *)&g_14630d3b0;
    *(uint128_u *)&g_147bc4450 = 0;
    *(ptr_u *)&g_147bc4448 = (void *)&g_14630d3e0;
    atexit(sub_142990cc0);
    *(v256_u *)&g_147bc4468 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc447b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4460 = (void *)&g_14630d440;
    *(uint128_u *)&g_147bc44a8 = 0;
    *(ptr_u *)&g_147bc44a0 = (void *)&g_14630d470;
    atexit(sub_142990cd0);
    *(v256_u *)&g_147bc44c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc44d3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc44b8 = (void *)&g_14630d480;
    *(uint128_u *)&g_147bc4500 = 0;
    *(ptr_u *)&g_147bc44f8 = (void *)&g_14630d4b0;
    atexit(sub_142990ce0);
    *(v256_u *)&g_147bc4518 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc452b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4510 = (void *)&g_14630d510;
    *(uint128_u *)&g_147bc4558 = 0;
    *(ptr_u *)&g_147bc4550 = (void *)&g_14630d540;
    atexit(sub_142990cf0);
    *(v256_u *)&g_147bc4570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4583 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4568 = (void *)&g_14630d550;
    *(uint128_u *)&g_147bc45b0 = 0;
    *(ptr_u *)&g_147bc45a8 = (void *)&g_14630d580;
    atexit(sub_142990d00);
    *(v256_u *)&g_147bc45c8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc45db = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc45c0 = (void *)&g_14630d590;
    *(uint128_u *)&g_147bc4608 = 0;
    *(ptr_u *)&g_147bc4600 = (void *)&g_14630d5c0;
    atexit(sub_142990d10);
    *(v256_u *)&g_147bc4620 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4633 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4618 = (void *)&g_14630d5d0;
    *(uint128_u *)&g_147bc4660 = 0;
    *(ptr_u *)&g_147bc4658 = (void *)&g_14630d600;
    atexit(sub_142990d20);
    *(v256_u *)&g_147bc4678 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc468b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4670 = (void *)&g_14630d610;
    *(uint128_u *)&g_147bc46b8 = 0;
    *(ptr_u *)&g_147bc46b0 = (void *)&g_14630d640;
    atexit(sub_142990d30);
    *(v256_u *)&g_147bc46d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc46e3 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc46c8 = (void *)&g_14630d6a0;
    *(uint128_u *)&g_147bc4710 = 0;
    *(ptr_u *)&g_147bc4708 = (void *)&g_14630d6d0;
    atexit(sub_142990d40);
    *(v256_u *)&g_147bc4728 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc473b = v256(0, 0, 0, 0);
    *(ptr_u *)&g_147bc4720 = (void *)&g_14630d6e0;
    *(uint128_u *)&g_147bc4768 = 0;
    *(ptr_u *)&g_147bc4760 = (void *)&g_14630d710;
    atexit(sub_142990d50);
    *(uint128_u *)&g_147bc4778 = 0;
    atexit(sub_142990d60);
    *(uint128_u *)&g_147bc4788 = 0;
    atexit(sub_142990da0);
    *(uint128_u *)&g_147bc4798 = 0;
    atexit(sub_142990e10);
    atexit(sub_140004380);
    *(uint16_u *)&g_149aae588 = 0;
    atexit(sub_140004380);
    sub_144daa2b0(&g_1498f8280);
    *(uint128_u *)&g_147bc47a8 = 0;
    atexit(sub_142990e80);
    *(uint32_u *)&g_147bc47bc = 0;
    *(ptr_u *)&g_147bc47c0 = (void *)&g_147bc47c8;
    *(uint32_u *)&g_147bc47b8 = 16;
    *(uint128_u *)&g_147bc47c8 = 0;
    *(uint128_u *)&g_147bc47e8 = 0;
    *(uint128_u *)&g_147bc4808 = 0;
    *(uint128_u *)&g_147bc4828 = 0;
    *(uint128_u *)&g_147bc4848 = 0;
    *(uint128_u *)&g_147bc4868 = 0;
    *(uint128_u *)&g_147bc4888 = 0;
    *(uint128_u *)&g_147bc48a8 = 0;
    *(uint128_u *)&g_147bc48c8 = 0;
    *(uint128_u *)&g_147bc48e8 = 0;
    *(uint128_u *)&g_147bc4908 = 0;
    *(uint128_u *)&g_147bc4928 = 0;
    *(uint128_u *)&g_147bc4948 = 0;
    *(uint128_u *)&g_147bc4968 = 0;
    *(uint128_u *)&g_147bc4988 = 0;
    *(uint128_u *)&g_147bc49a8 = 0;
    atexit(sub_142990ee0);
    sub_145c0f1d0();
    atexit(sub_142990f70);
    *(uint128_u *)&g_147bc49d0 = 0;
    *(uint64_u *)&g_147bc49e0 = 0;
    atexit(sub_142991020);
    v3 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_147bc4bf0 = 0;
    *(ptr_u *)&g_147bc4be0 = (void *)sub_145cd9420;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc4be0;
    *(uint64_u *)&g_147bc4be8 = v3;
    atexit(sub_142991080);
    *(uint64_u *)&g_147bc4c08 = 127;
    *(uint64_u *)&g_147bc4c00 = 0xffffffff00000000;
    *(uint32_u *)&g_147bc4c10 = 0;
    *(uint32_u *)&g_147bc4c1c = 1000;
    atexit(sub_140004380);
    atexit(sub_140004380);
    atexit(sub_140004380);
    atexit(sub_140004380);
    *(uint8_t *)&g_1492ac990 = 73;
    *(uint8_t *)&g_1492ac991 = 73;
    *(uint128_u *)&g_1492ac994 = 0;
    *(uint32_u *)&g_147bc4c5c = 0xffffffff;
    sub_1429910c0(((struct s_1429910c0_0 *)(&g_147bc4c30)));
    *(uint32_u *)&g_147bc4cac = 0xffffffff;
    sub_1429910c0(((struct s_1429910c0_0 *)(&g_147bc4c80)));
    v4 = 0;
    do {
        *(uint32_u *)(g_1492c771c + v4) = 0xffffffff;
        sub_1429910c0(((struct s_1429910c0_0 *)(((char *)((void *)&g_1492c76f0)) + v4)));
        v4 = v4 + 80;
    } while (v4 != 0x7d00);
    v5 = (struct s_14298b0e0_33 *)&g_1492cf3f8;
    v6 = 0x7d00;
    do {
        v5->f0x2c_32 = 0xffffffff;
        sub_1429910c0(((struct s_1429910c0_0 *)(v5)));
        v5 = ((struct s_140068c00_35 *)(((char *)((void *)v5)) + 80));
        v6 = v6 - 80;
    } while (v6 != 0);
    *(v256_u *)&g_147bc4cf8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147bc4d18 = 0;
    *(ptr_u *)&g_147bc4d00 = (void *)sub_141bac370;
    atexit(sub_142991110);
    *(uint128_u *)&g_147bc4d20 = 0;
    atexit(sub_142991200);
    *(uint128_u *)&g_147bc4d60 = 0;
    atexit(sub_142991260);
    *(v256_u *)&g_147bc4e20 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147bc4e30 = v256(0, 0, 0, 0);
    atexit(sub_1429912a0);
    *(uint128_u *)&g_147bc4ef8 = 0;
    atexit(sub_1429917f0);
    *(uint32_u *)&g_147bc4f08 = 0;
    *(uint8_t *)&g_147bc4f10 = 0;
    *(uint8_t *)&g_147bc4f12 = 0;
    *(uint64_u *)&g_147bc4f20 = 0;
    *(uint16_u *)&g_147bc4f28 = 0;
    *(uint16_u *)&g_147bc4f30 = 0;
    *(uint8_t *)&g_147bc4f0c = 1;
    *(uint8_t *)&g_147bc4f18 = 1;
    atexit(sub_142991870);
    *(uint64_u *)&g_147bc4f40 = 0;
    *(uint16_u *)&g_147bc4f48 = 0;
    *(uint16_u *)&g_147bc4f50 = 0;
    *(uint8_t *)&g_147bc4f38 = 1;
    atexit(sub_142991890);
    atexit(sub_140004380);
    atexit(sub_140004380);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc4f78 = 0;
    *(uint64_u *)&g_147bc4f88 = 0;
    *(uint128_u *)&g_147bc4fc8 = 0;
    *(ptr_u *)&g_147bc4f80 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc4fa8 = (void *)sub_145aa5420;
    *(ptr_u *)&g_147bc4f90 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc4fb8 = (void *)sub_145cd9470;
    *(ptr_u *)&g_147bc4f98 = (void *)sub_145aa5490;
    *(uint64_u *)&g_147bc4fa0 = v7;
    *(ptr_u *)&g_147bc4fb0 = (void *)&g_147bc4f98;
    *(ptr_u *)&g_147bc4fc0 = (void *)&g_147bc4fa8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc4fb8;
    atexit(sub_1429918b0);
    sub_1429918f0();
    atexit(sub_142991950);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14aae3830))->ctor(14, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14aae3830 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14aae3830)));
    *(ptr_u *)&g_14aae3830 = (void *)&g_146186898;
    atexit(sub_142991a90);
    *(uint32_u *)&g_147bc4ff8 = 0xfffffff;
    atexit(sub_142991b20);
    *(uint64_u *)&g_149df78b8 = 127;
    *(uint64_u *)&g_149df78b0 = 0xffffffff00000000;
    *(uint32_u *)&g_149df78c0 = 0;
    *(uint64_u *)&g_147bc5000 = 0;
    *(uint32_u *)&g_149df78cc = 1000;
    *(uint8_t *)&g_147bc4ffd = 0;
    *(uint32_u *)&g_147bc5008 = 0;
    *(uint16_u *)&g_147bc5010 = 0;
    *(uint16_u *)&g_147bc5012 = 0;
    *(uint16_u *)&g_147bc5014 = 0;
    *(uint16_u *)&g_147bc5016 = 40;
    v8 = (struct s_14298b0e0_35 *)sub_144d9c140(8, 6720);
    if (v8 != NULL) {
        *(uint128_u *)(((char *)((void *)v8)) + 144) = 0;
        v8->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 312) = 0;
        v8->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 480) = 0;
        v8->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 648) = 0;
        v8->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 816) = 0;
        v8->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 984) = 0;
        v8->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 1152) = 0;
        v8->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 1320) = 0;
        v8->f0x538_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 1488) = 0;
        v8->f0x5e0_64 = 0;
        v8->f0x688_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 1656) = 0;
        v8->f0x730_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 1824) = 0;
        v8->f0x7d8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 1992) = 0;
        v8->f0x880_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 2160) = 0;
        v8->f0x928_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 2328) = 0;
        v8->f0x9d0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 2496) = 0;
        v8->f0xa78_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 2664) = 0;
        v8->f0xb20_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 2832) = 0;
        v8->f0xbc8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 3000) = 0;
        v8->f0xc70_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 3168) = 0;
        v8->f0xd18_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 3336) = 0;
        v8->f0xdc0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 3504) = 0;
        v8->f0xe68_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 3672) = 0;
        v8->f0xf10_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 3840) = 0;
        v8->f0xfb8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 4008) = 0;
        v8->f0x1060_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 4176) = 0;
        v8->f0x1108_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 4344) = 0;
        v8->f0x11b0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 4512) = 0;
        v8->f0x1258_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 4680) = 0;
        v8->f0x1300_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 4848) = 0;
        v8->f0x13a8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 5016) = 0;
        v8->f0x1450_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 5184) = 0;
        v8->f0x14f8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 5352) = 0;
        v8->f0x15a0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 5520) = 0;
        v8->f0x1648_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 5688) = 0;
        v8->f0x16f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 5856) = 0;
        v8->f0x1798_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 6024) = 0;
        v8->f0x1840_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 6192) = 0;
        v8->f0x18e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 6360) = 0;
        v8->f0x1990_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 6528) = 0;
        v8->f0x1a38_64 = 0;
        *(uint128_u *)(((char *)((void *)v8)) + 6696) = 0;
    }
    v9 = *(uint16_u *)&g_147bc500a;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 168;
        v11 = 0;
        for (;;) {
            v12 = *(uint64_u *)(v11 + 160);
            if (v12 != 0) {
                ((fn_t)v12)((v11 + 15) & 0xfffffffffffffff0);
            }
            v11 = v11 + 168;
            if (v10 == v11) break;
        }
    }
    *(ptr_u *)&g_147bc5000 = v8;
    *(uint32_u *)&g_147bc5008 = 0x280028;
    atexit(sub_142991b30);
    *(uint64_u *)&g_147bc5018 = 0;
    *(uint32_u *)&g_147bc5020 = 0;
    *(uint16_u *)&g_147bc5028 = 0;
    *(uint16_u *)&g_147bc502a = 0;
    *(uint16_u *)&g_147bc502c = 0;
    *(uint16_u *)&g_147bc502e = 16;
    v13 = (struct s_14298b0e0_36 *)sub_144d9c140(8, 2688);
    if (v13 != NULL) {
        *(uint128_u *)(((char *)((void *)v13)) + 144) = 0;
        v13->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 312) = 0;
        v13->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 480) = 0;
        v13->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 648) = 0;
        v13->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 816) = 0;
        v13->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 984) = 0;
        v13->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1152) = 0;
        v13->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1320) = 0;
        v13->f0x538_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1488) = 0;
        v13->f0x5e0_64 = 0;
        v13->f0x688_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1656) = 0;
        v13->f0x730_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1824) = 0;
        v13->f0x7d8_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 1992) = 0;
        v13->f0x880_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 2160) = 0;
        v13->f0x928_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 2328) = 0;
        v13->f0x9d0_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 2496) = 0;
        v13->f0xa78_64 = 0;
        *(uint128_u *)(((char *)((void *)v13)) + 2664) = 0;
    }
    v14 = *(uint16_u *)&g_147bc5022;
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 168;
        v16 = 0;
        for (;;) {
            v17 = *(uint64_u *)(v16 + 160);
            if (v17 != 0) {
                ((fn_t)v17)((v16 + 15) & 0xfffffffffffffff0);
            }
            v16 = v16 + 168;
            if (v15 == v16) break;
        }
    }
    *(ptr_u *)&g_147bc5018 = v13;
    *(uint32_u *)&g_147bc5020 = 0x100010;
    atexit(sub_142991b50);
    *(uint64_u *)&g_147bc5030 = 0;
    *(uint32_u *)&g_147bc5038 = 0;
    *(uint16_u *)&g_147bc5040 = 0;
    *(uint16_u *)&g_147bc5042 = 0;
    *(uint16_u *)&g_147bc5044 = 0;
    *(uint16_u *)&g_147bc5046 = 16;
    v18 = (struct s_14298b0e0_37 *)sub_144d9c140(8, 2688);
    if (v18 != NULL) {
        *(uint128_u *)(((char *)((void *)v18)) + 144) = 0;
        v18->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 312) = 0;
        v18->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 480) = 0;
        v18->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 648) = 0;
        v18->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 816) = 0;
        v18->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 984) = 0;
        v18->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 1152) = 0;
        v18->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 1320) = 0;
        v18->f0x538_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 1488) = 0;
        v18->f0x5e0_64 = 0;
        v18->f0x688_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 1656) = 0;
        v18->f0x730_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 1824) = 0;
        v18->f0x7d8_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 1992) = 0;
        v18->f0x880_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 2160) = 0;
        v18->f0x928_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 2328) = 0;
        v18->f0x9d0_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 2496) = 0;
        v18->f0xa78_64 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 2664) = 0;
    }
    v19 = *(uint16_u *)&g_147bc503a;
    if (v19 != 0) {
        v20 = (uint64_t)v19 * 168;
        v21 = 0;
        for (;;) {
            v22 = *(uint64_u *)(v21 + 160);
            if (v22 != 0) {
                ((fn_t)v22)((v21 + 15) & 0xfffffffffffffff0);
            }
            v21 = v21 + 168;
            if (v20 == v21) break;
        }
    }
    *(ptr_u *)&g_147bc5030 = v18;
    *(uint32_u *)&g_147bc5038 = 0x100010;
    atexit(sub_142991b70);
    *(uint64_u *)&g_147bc5048 = 0;
    *(uint32_u *)&g_147bc5050 = 0;
    *(uint16_u *)&g_147bc5058 = 0;
    *(uint16_u *)&g_147bc505a = 0;
    *(uint16_u *)&g_147bc505c = 0;
    *(uint16_u *)&g_147bc505e = 250;
    v23 = sub_144d9c140(8, 0xa410);
    v24 = 144;
    do {
        if (v23 != 0) {
            v25 = (void *)(v23 + v24);
            *(uint128_u *)v25 = 0;
            *(uint64_u *)(((char *)(v25)) + 16) = 0;
        }
        v24 = v24 + 168;
    } while (v24 != 0xa4a0);
    v26 = *(uint16_u *)&g_147bc5052;
    if (v26 != 0) {
        v27 = (uint64_t)v26 * 168;
        v28 = 0;
        for (;;) {
            v29 = *(uint64_u *)(v28 + 160);
            if (v29 != 0) {
                ((fn_t)v29)((v28 + 15) & 0xfffffffffffffff0);
            }
            v28 = v28 + 168;
            if (v27 == v28) break;
        }
    }
    *(uint64_u *)&g_147bc5048 = v23;
    *(uint32_u *)&g_147bc5050 = 0xfa00fa;
    atexit(sub_142991b90);
    *(uint64_u *)&g_147bc5060 = 0;
    *(uint32_u *)&g_147bc5068 = 0;
    *(uint16_u *)&g_147bc5070 = 0;
    *(uint16_u *)&g_147bc5072 = 0;
    *(uint16_u *)&g_147bc5074 = 0;
    *(uint16_u *)&g_147bc5076 = 150;
    v30 = sub_144d9c140(8, 0x6270);
    v31 = 144;
    do {
        if (v30 != 0) {
            v32 = (void *)(v30 + v31);
            *(uint128_u *)v32 = 0;
            *(uint64_u *)(((char *)(v32)) + 16) = 0;
        }
        v31 = v31 + 168;
    } while (v31 != 0x6300);
    v33 = *(uint16_u *)&g_147bc506a;
    if (v33 != 0) {
        v34 = (uint64_t)v33 * 168;
        v35 = 0;
        for (;;) {
            v36 = *(uint64_u *)(v35 + 160);
            if (v36 != 0) {
                ((fn_t)v36)((v35 + 15) & 0xfffffffffffffff0);
            }
            v35 = v35 + 168;
            if (v34 == v35) break;
        }
    }
    *(uint64_u *)&g_147bc5060 = v30;
    *(uint32_u *)&g_147bc5068 = 0x960096;
    atexit(sub_142991bb0);
    *(uint64_u *)&g_147bc5078 = 0;
    *(uint32_u *)&g_147bc5080 = 0;
    *(uint16_u *)&g_147bc5088 = 0;
    *(uint16_u *)&g_147bc508a = 0;
    *(uint16_u *)&g_147bc508c = 0;
    *(uint16_u *)&g_147bc508e = 200;
    v37 = sub_144d9c140(8, 0x8340);
    v38 = 144;
    do {
        if (v37 != 0) {
            v39 = (void *)(v37 + v38);
            *(uint128_u *)v39 = 0;
            *(uint64_u *)(((char *)(v39)) + 16) = 0;
        }
        v38 = v38 + 168;
    } while (v38 != 0x83d0);
    v40 = *(uint16_u *)&g_147bc5082;
    if (v40 != 0) {
        v41 = (uint64_t)v40 * 168;
        v42 = 0;
        for (;;) {
            v43 = *(uint64_u *)(v42 + 160);
            if (v43 != 0) {
                ((fn_t)v43)((v42 + 15) & 0xfffffffffffffff0);
            }
            v42 = v42 + 168;
            if (v41 == v42) break;
        }
    }
    *(uint64_u *)&g_147bc5078 = v37;
    *(uint32_u *)&g_147bc5080 = 0xc800c8;
    atexit(sub_142991bd0);
    *(uint64_u *)&g_147bc5090 = 0;
    *(uint32_u *)&g_147bc5098 = 0;
    *(uint16_u *)&g_147bc50a0 = 0;
    *(uint16_u *)&g_147bc50a2 = 0;
    *(uint16_u *)&g_147bc50a4 = 0;
    *(uint16_u *)&g_147bc50a6 = 200;
    v44 = sub_144d9c140(8, 0x8340);
    v45 = 144;
    do {
        if (v44 != 0) {
            v46 = (void *)(v44 + v45);
            *(uint128_u *)v46 = 0;
            *(uint64_u *)(((char *)(v46)) + 16) = 0;
        }
        v45 = v45 + 168;
    } while (v45 != 0x83d0);
    v47 = *(uint16_u *)&g_147bc509a;
    if (v47 != 0) {
        v48 = (uint64_t)v47 * 168;
        v49 = 0;
        for (;;) {
            v50 = *(uint64_u *)(v49 + 160);
            if (v50 != 0) {
                ((fn_t)v50)((v49 + 15) & 0xfffffffffffffff0);
            }
            v49 = v49 + 168;
            if (v48 == v49) break;
        }
    }
    *(uint64_u *)&g_147bc5090 = v44;
    *(uint32_u *)&g_147bc5098 = 0xc800c8;
    atexit(sub_142991bf0);
    *(uint64_u *)&g_147bc50a8 = 0;
    *(uint32_u *)&g_147bc50b0 = 0;
    *(uint16_u *)&g_147bc50b8 = 0;
    *(uint16_u *)&g_147bc50ba = 0;
    *(uint16_u *)&g_147bc50bc = 0;
    *(uint16_u *)&g_147bc50be = 50;
    v51 = (struct s_14298b0e0_38 *)sub_144d9c140(8, 8400);
    if (v51 != NULL) {
        *(uint128_u *)(((char *)((void *)v51)) + 144) = 0;
        v51->f0xa0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 312) = 0;
        v51->f0x148_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 480) = 0;
        v51->f0x1f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 648) = 0;
        v51->f0x298_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 816) = 0;
        v51->f0x340_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 984) = 0;
        v51->f0x3e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 1152) = 0;
        v51->f0x490_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 1320) = 0;
        v51->f0x538_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 1488) = 0;
        v51->f0x5e0_64 = 0;
        v51->f0x688_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 1656) = 0;
        v51->f0x730_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 1824) = 0;
        v51->f0x7d8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 1992) = 0;
        v51->f0x880_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 2160) = 0;
        v51->f0x928_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 2328) = 0;
        v51->f0x9d0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 2496) = 0;
        v51->f0xa78_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 2664) = 0;
        v51->f0xb20_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 2832) = 0;
        v51->f0xbc8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 3000) = 0;
        v51->f0xc70_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 3168) = 0;
        v51->f0xd18_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 3336) = 0;
        v51->f0xdc0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 3504) = 0;
        v51->f0xe68_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 3672) = 0;
        v51->f0xf10_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 3840) = 0;
        v51->f0xfb8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 4008) = 0;
        v51->f0x1060_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 4176) = 0;
        v51->f0x1108_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 4344) = 0;
        v51->f0x11b0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 4512) = 0;
        v51->f0x1258_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 4680) = 0;
        v51->f0x1300_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 4848) = 0;
        v51->f0x13a8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 5016) = 0;
        v51->f0x1450_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 5184) = 0;
        v51->f0x14f8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 5352) = 0;
        v51->f0x15a0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 5520) = 0;
        v51->f0x1648_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 5688) = 0;
        v51->f0x16f0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 5856) = 0;
        v51->f0x1798_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 6024) = 0;
        v51->f0x1840_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 6192) = 0;
        v51->f0x18e8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 6360) = 0;
        v51->f0x1990_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 6528) = 0;
        v51->f0x1a38_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 6696) = 0;
        v51->f0x1ae0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 6864) = 0;
        v51->f0x1b88_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 7032) = 0;
        v51->f0x1c30_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 7200) = 0;
        v51->f0x1cd8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 7368) = 0;
        v51->f0x1d80_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 7536) = 0;
        v51->f0x1e28_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 7704) = 0;
        v51->f0x1ed0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 7872) = 0;
        v51->f0x1f78_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 8040) = 0;
        v51->f0x2020_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 8208) = 0;
        v51->f0x20c8_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 8376) = 0;
    }
    v52 = *(uint16_u *)&g_147bc50b2;
    if (v52 != 0) {
        v53 = (uint64_t)v52 * 168;
        v54 = 0;
        for (;;) {
            v55 = *(uint64_u *)(v54 + 160);
            if (v55 != 0) {
                ((fn_t)v55)((v54 + 15) & 0xfffffffffffffff0);
            }
            v54 = v54 + 168;
            if (v53 == v54) break;
        }
    }
    *(ptr_u *)&g_147bc50a8 = v51;
    *(uint32_u *)&g_147bc50b0 = 0x320032;
    atexit(sub_142991c10);
    *(uint64_u *)&g_147bc50c0 = 0;
    *(uint32_u *)&g_147bc50c8 = 0;
    *(uint16_u *)&g_147bc50d0 = 0;
    *(uint16_u *)&g_147bc50d2 = 0;
    *(uint16_u *)&g_147bc50d4 = 0;
    *(uint16_u *)&g_147bc50d6 = 200;
    v56 = sub_144d9c140(8, 0x8340);
    v57 = 144;
    do {
        if (v56 != 0) {
            v58 = (void *)(v56 + v57);
            *(uint128_u *)v58 = 0;
            *(uint64_u *)(((char *)(v58)) + 16) = 0;
        }
        v57 = v57 + 168;
    } while (v57 != 0x83d0);
    v59 = *(uint16_u *)&g_147bc50ca;
    if (v59 != 0) {
        v60 = (uint64_t)v59 * 168;
        v61 = 0;
        for (;;) {
            v62 = *(uint64_u *)(v61 + 160);
            if (v62 != 0) {
                ((fn_t)v62)((v61 + 15) & 0xfffffffffffffff0);
            }
            v61 = v61 + 168;
            if (v60 == v61) break;
        }
    }
    *(uint64_u *)&g_147bc50c0 = v56;
    *(uint32_u *)&g_147bc50c8 = 0xc800c8;
    atexit(sub_142991c30);
    *(uint64_u *)&g_147bc50d8 = 0;
    *(uint32_u *)&g_147bc50e0 = 0;
    *(uint16_u *)&g_147bc50e8 = 0;
    *(uint16_u *)&g_147bc50ea = 0;
    *(uint16_u *)&g_147bc50ec = 0;
    *(uint16_u *)&g_147bc50ee = 350;
    v63 = sub_144d9c140(8, 0xe5b0);
    v64 = 144;
    do {
        if (v63 != 0) {
            v65 = (void *)(v63 + v64);
            *(uint128_u *)v65 = 0;
            *(uint64_u *)(((char *)(v65)) + 16) = 0;
        }
        v64 = v64 + 168;
    } while (v64 != 0xe640);
    v66 = *(uint16_u *)&g_147bc50e2;
    if (v66 != 0) {
        v67 = (uint64_t)v66 * 168;
        v68 = 0;
        for (;;) {
            v69 = *(uint64_u *)(v68 + 160);
            if (v69 != 0) {
                ((fn_t)v69)((v68 + 15) & 0xfffffffffffffff0);
            }
            v68 = v68 + 168;
            if (v67 == v68) break;
        }
    }
    *(uint64_u *)&g_147bc50d8 = v63;
    *(uint32_u *)&g_147bc50e0 = 0x15e015e;
    atexit(sub_142991c50);
    *(uint64_u *)&g_147bc50f0 = 0;
    *(uint32_u *)&g_147bc50f8 = 0;
    *(uint16_u *)&g_147bc5100 = 0;
    *(uint16_u *)&g_147bc5102 = 0;
    *(uint16_u *)&g_147bc5104 = 0;
    *(uint16_u *)&g_147bc5106 = 200;
    v70 = sub_144d9c140(8, 0x8340);
    v71 = 144;
    do {
        if (v70 != 0) {
            v72 = (void *)(v70 + v71);
            *(uint128_u *)v72 = 0;
            *(uint64_u *)(((char *)(v72)) + 16) = 0;
        }
        v71 = v71 + 168;
    } while (v71 != 0x83d0);
    v73 = *(uint16_u *)&g_147bc50fa;
    if (v73 != 0) {
        v74 = (uint64_t)v73 * 168;
        v75 = 0;
        for (;;) {
            v76 = *(uint64_u *)(v75 + 160);
            if (v76 != 0) {
                ((fn_t)v76)((v75 + 15) & 0xfffffffffffffff0);
            }
            v75 = v75 + 168;
            if (v74 == v75) break;
        }
    }
    *(uint64_u *)&g_147bc50f0 = v70;
    *(uint32_u *)&g_147bc50f8 = 0xc800c8;
    atexit(sub_142991c70);
    *(uint64_u *)&g_147bc5108 = 0;
    *(uint32_u *)&g_147bc5110 = 0;
    *(uint16_u *)&g_147bc5118 = 0;
    *(uint16_u *)&g_147bc511a = 0;
    *(uint16_u *)&g_147bc511c = 0;
    *(uint16_u *)&g_147bc511e = 150;
    v77 = sub_144d9c140(8, 0x6270);
    v78 = 144;
    do {
        if (v77 != 0) {
            v79 = (void *)(v77 + v78);
            *(uint128_u *)v79 = 0;
            *(uint64_u *)(((char *)(v79)) + 16) = 0;
        }
        v78 = v78 + 168;
    } while (v78 != 0x6300);
    v80 = *(uint16_u *)&g_147bc5112;
    if (v80 != 0) {
        v81 = (uint64_t)v80 * 168;
        v82 = 0;
        for (;;) {
            v83 = *(uint64_u *)(v82 + 160);
            if (v83 != 0) {
                ((fn_t)v83)((v82 + 15) & 0xfffffffffffffff0);
            }
            v82 = v82 + 168;
            if (v81 == v82) break;
        }
    }
    *(uint64_u *)&g_147bc5108 = v77;
    *(uint32_u *)&g_147bc5110 = 0x960096;
    atexit(sub_142991c90);
    *(uint64_u *)&g_147bc5120 = 0;
    *(uint32_u *)&g_147bc5128 = 0;
    *(uint16_u *)&g_147bc5130 = 0;
    *(uint16_u *)&g_147bc5132 = 0;
    *(uint16_u *)&g_147bc5134 = 0;
    *(uint16_u *)&g_147bc5136 = 200;
    v84 = sub_144d9c140(8, 0x8340);
    v85 = 144;
    do {
        if (v84 != 0) {
            v86 = (void *)(v84 + v85);
            *(uint128_u *)v86 = 0;
            *(uint64_u *)(((char *)(v86)) + 16) = 0;
        }
        v85 = v85 + 168;
    } while (v85 != 0x83d0);
    v87 = *(uint16_u *)&g_147bc512a;
    if (v87 != 0) {
        v88 = (uint64_t)v87 * 168;
        v89 = 0;
        for (;;) {
            v90 = *(uint64_u *)(v89 + 160);
            if (v90 != 0) {
                ((fn_t)v90)((v89 + 15) & 0xfffffffffffffff0);
            }
            v89 = v89 + 168;
            if (v88 == v89) break;
        }
    }
    *(uint64_u *)&g_147bc5120 = v84;
    *(uint32_u *)&g_147bc5128 = 0xc800c8;
    atexit(sub_142991cb0);
    *(uint64_u *)&g_147bc5138 = 0;
    *(uint32_u *)&g_147bc5140 = 0;
    *(uint16_u *)&g_147bc5148 = 0;
    *(uint16_u *)&g_147bc514a = 0;
    *(uint16_u *)&g_147bc514c = 0;
    *(uint16_u *)&g_147bc514e = 300;
    v91 = sub_144d9c140(8, 0xc4e0);
    v92 = 144;
    do {
        if (v91 != 0) {
            v93 = (void *)(v91 + v92);
            *(uint128_u *)v93 = 0;
            *(uint64_u *)(((char *)(v93)) + 16) = 0;
        }
        v92 = v92 + 168;
    } while (v92 != 0xc570);
    v94 = *(uint16_u *)&g_147bc5142;
    if (v94 != 0) {
        v95 = (uint64_t)v94 * 168;
        v96 = 0;
        for (;;) {
            v97 = *(uint64_u *)(v96 + 160);
            if (v97 != 0) {
                ((fn_t)v97)((v96 + 15) & 0xfffffffffffffff0);
            }
            v96 = v96 + 168;
            if (v95 == v96) break;
        }
    }
    *(uint64_u *)&g_147bc5138 = v91;
    *(uint32_u *)&g_147bc5140 = 0x12c012c;
    atexit(sub_142991cd0);
    *(uint64_u *)&g_147bc5150 = 0;
    *(uint32_u *)&g_147bc5158 = 0;
    *(uint16_u *)&g_147bc5160 = 0;
    *(uint16_u *)&g_147bc5162 = 0;
    *(uint16_u *)&g_147bc5164 = 0;
    *(uint16_u *)&g_147bc5166 = 300;
    v98 = sub_144d9c140(8, 0xc4e0);
    v99 = 144;
    do {
        if (v98 != 0) {
            v100 = (void *)(v98 + v99);
            *(uint128_u *)v100 = 0;
            *(uint64_u *)(((char *)(v100)) + 16) = 0;
        }
        v99 = v99 + 168;
    } while (v99 != 0xc570);
    v101 = *(uint16_u *)&g_147bc515a;
    if (v101 != 0) {
        v102 = (uint64_t)v101 * 168;
        v103 = 0;
        for (;;) {
            v104 = *(uint64_u *)(v103 + 160);
            if (v104 != 0) {
                ((fn_t)v104)((v103 + 15) & 0xfffffffffffffff0);
            }
            v103 = v103 + 168;
            if (v102 == v103) break;
        }
    }
    *(uint64_u *)&g_147bc5150 = v98;
    *(uint32_u *)&g_147bc5158 = 0x12c012c;
    atexit(sub_142991cf0);
    *(uint64_u *)&g_147bc5168 = 0;
    *(uint32_u *)&g_147bc5170 = 0;
    *(uint16_u *)&g_147bc5178 = 0;
    *(uint16_u *)&g_147bc517a = 0;
    *(uint16_u *)&g_147bc517c = 0;
    *(uint16_u *)&g_147bc517e = 300;
    v105 = sub_144d9c140(8, 0xc4e0);
    v106 = 144;
    do {
        if (v105 != 0) {
            v107 = (void *)(v105 + v106);
            *(uint128_u *)v107 = 0;
            *(uint64_u *)(((char *)(v107)) + 16) = 0;
        }
        v106 = v106 + 168;
    } while (v106 != 0xc570);
    v108 = *(uint16_u *)&g_147bc5172;
    if (v108 != 0) {
        v109 = (uint64_t)v108 * 168;
        v110 = 0;
        for (;;) {
            v111 = *(uint64_u *)(v110 + 160);
            if (v111 != 0) {
                ((fn_t)v111)((v110 + 15) & 0xfffffffffffffff0);
            }
            v110 = v110 + 168;
            if (v109 == v110) break;
        }
    }
    *(uint64_u *)&g_147bc5168 = v105;
    *(uint32_u *)&g_147bc5170 = 0x12c012c;
    atexit(sub_142991d10);
    *(uint64_u *)&g_147bc5180 = 0;
    *(uint32_u *)&g_147bc5188 = 0;
    *(uint16_u *)&g_147bc5190 = 0;
    *(uint16_u *)&g_147bc5192 = 0;
    *(uint16_u *)&g_147bc5194 = 0;
    *(uint16_u *)&g_147bc5196 = 150;
    v112 = sub_144d9c140(8, 0x6270);
    v113 = 144;
    do {
        if (v112 != 0) {
            v114 = (void *)(v112 + v113);
            *(uint128_u *)v114 = 0;
            *(uint64_u *)(((char *)(v114)) + 16) = 0;
        }
        v113 = v113 + 168;
    } while (v113 != 0x6300);
    v115 = *(uint16_u *)&g_147bc518a;
    if (v115 != 0) {
        v116 = (uint64_t)v115 * 168;
        v117 = 0;
        for (;;) {
            v118 = *(uint64_u *)(v117 + 160);
            if (v118 != 0) {
                ((fn_t)v118)((v117 + 15) & 0xfffffffffffffff0);
            }
            v117 = v117 + 168;
            if (v116 == v117) break;
        }
    }
    *(uint64_u *)&g_147bc5180 = v112;
    *(uint32_u *)&g_147bc5188 = 0x960096;
    atexit(sub_142991d30);
    *(uint64_u *)&g_147bc5198 = 0;
    *(uint32_u *)&g_147bc51a0 = 0;
    *(uint16_u *)&g_147bc51a8 = 0;
    *(uint16_u *)&g_147bc51aa = 0;
    *(uint16_u *)&g_147bc51ac = 0;
    *(uint16_u *)&g_147bc51ae = 400;
    v119 = sub_144d9c140(8, 0x10680);
    v120 = 144;
    do {
        if (v119 != 0) {
            v121 = (void *)(v119 + v120);
            *(uint128_u *)v121 = 0;
            *(uint64_u *)(((char *)(v121)) + 16) = 0;
        }
        v120 = v120 + 168;
    } while (v120 != 0x10710);
    v122 = *(uint16_u *)&g_147bc51a2;
    if (v122 != 0) {
        v123 = (uint64_t)v122 * 168;
        v124 = 0;
        for (;;) {
            v125 = *(uint64_u *)(v124 + 160);
            if (v125 != 0) {
                ((fn_t)v125)((v124 + 15) & 0xfffffffffffffff0);
            }
            v124 = v124 + 168;
            if (v123 == v124) break;
        }
    }
    *(uint64_u *)&g_147bc5198 = v119;
    *(uint32_u *)&g_147bc51a0 = 0x1900190;
    atexit(sub_142991d50);
    *(uint64_u *)&g_147bc51b0 = 0;
    *(uint32_u *)&g_147bc51b8 = 0;
    *(uint16_u *)&g_147bc51c0 = 0;
    *(uint16_u *)&g_147bc51c2 = 0;
    *(uint16_u *)&g_147bc51c4 = 0;
    *(uint16_u *)&g_147bc51c6 = 100;
    v126 = sub_144d9c140(8, 0x41a0);
    v127 = 144;
    do {
        if (v126 != 0) {
            v128 = (void *)(v126 + v127);
            *(uint128_u *)v128 = 0;
            *(uint64_u *)(((char *)(v128)) + 16) = 0;
        }
        v127 = v127 + 168;
    } while (v127 != 0x4230);
    v129 = *(uint16_u *)&g_147bc51ba;
    if (v129 != 0) {
        v130 = (uint64_t)v129 * 168;
        v131 = 0;
        for (;;) {
            v132 = *(uint64_u *)(v131 + 160);
            if (v132 != 0) {
                ((fn_t)v132)((v131 + 15) & 0xfffffffffffffff0);
            }
            v131 = v131 + 168;
            if (v130 == v131) break;
        }
    }
    *(uint64_u *)&g_147bc51b0 = v126;
    *(uint32_u *)&g_147bc51b8 = 0x640064;
    atexit(sub_142991d70);
    v133 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_147bc51c8 = 0xffffffff;
    *(ptr_u *)&g_147bc51e0 = (void *)sub_145cd9480;
    *(ptr_u *)&g_147bc51f0 = (void *)sub_145cd9490;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc51f0;
    *(ptr_u *)&g_147bc5928 = (void *)sub_14597e9f0;
    *(uint128_u *)&g_147bc5d00 = 0;
    *(ptr_u *)&g_147bc51f8 = (void *)&g_147bc51e0;
    *(ptr_u *)&g_147bc5958 = (void *)sub_14597efb0;
    *(uint64_u *)&g_147bc5338 = 0;
    *(uint64_u *)&g_147bc5388 = 0;
    *(uint64_u *)&g_147bc5448 = 0;
    *(uint64_u *)&g_147bc5468 = 0;
    *(uint64_u *)&g_147bc5498 = 0;
    *(uint64_u *)&g_147bc54b8 = 0;
    *(uint64_u *)&g_147bc54d8 = 0;
    *(uint64_u *)&g_147bc5508 = 0;
    *(uint64_u *)&g_147bc5528 = 0;
    *(uint64_u *)&g_147bc5548 = 0;
    *(uint64_u *)&g_147bc5568 = 0;
    *(uint64_u *)&g_147bc5588 = 0;
    *(uint64_u *)&g_147bc55a8 = 0;
    *(uint64_u *)&g_147bc55c8 = 0;
    *(uint64_u *)&g_147bc55e8 = 0;
    *(uint64_u *)&g_147bc5608 = 0;
    *(uint64_u *)&g_147bc5628 = 0;
    *(uint64_u *)&g_147bc5648 = 0;
    *(uint64_u *)&g_147bc5668 = 0;
    *(uint64_u *)&g_147bc5688 = 0;
    *(uint64_u *)&g_147bc56a8 = 0;
    *(uint64_u *)&g_147bc56c8 = 0;
    *(uint64_u *)&g_147bc56e8 = 0;
    *(uint64_u *)&g_147bc5708 = 0;
    *(uint64_u *)&g_147bc5728 = 0;
    *(uint64_u *)&g_147bc5748 = 0;
    *(uint64_u *)&g_147bc5768 = 0;
    *(uint64_u *)&g_147bc5788 = 0;
    *(uint64_u *)&g_147bc57a8 = 0;
    *(uint64_u *)&g_147bc57c8 = 0;
    *(uint64_u *)&g_147bc57e8 = 0;
    *(uint64_u *)&g_147bc5808 = 0;
    *(uint64_u *)&g_147bc5828 = 0;
    *(uint64_u *)&g_147bc5848 = 0;
    *(uint64_u *)&g_147bc5868 = 0;
    *(uint64_u *)&g_147bc5888 = 0;
    *(uint64_u *)&g_147bc58a8 = 0;
    *(uint64_u *)&g_147bc58c8 = 0;
    *(uint64_u *)&g_147bc58e8 = 0;
    *(uint64_u *)&g_147bc5908 = 0;
    *(ptr_u *)&g_147bc5340 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5390 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5450 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5470 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc54a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc54c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc54e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5510 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5530 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5550 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5570 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5590 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc55b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc55d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc55f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5610 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5630 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5650 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5670 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5690 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc56b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc56d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc56f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5710 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5730 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5750 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5770 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5790 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc57b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc57d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc57f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5810 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5830 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5850 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5870 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5890 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc58b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc58d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc58f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bc5910 = (void *)sub_144083f30;
    v134 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bc5308 = 0;
    *(uint64_u *)&g_147bc5368 = 0;
    *(uint64_u *)&g_147bc53d8 = 0;
    *(uint64_u *)&g_147bc5408 = 0;
    *(ptr_u *)&g_147bc5310 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5370 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc53e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5410 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc5478 = 0;
    *(uint64_u *)&g_147bc5328 = 0;
    *(uint64_u *)&g_147bc5378 = 0;
    *(uint64_u *)&g_147bc5438 = 0;
    *(uint64_u *)&g_147bc5458 = 0;
    *(uint64_u *)&g_147bc5488 = 0;
    *(uint64_u *)&g_147bc54a8 = 0;
    *(uint64_u *)&g_147bc54c8 = 0;
    *(uint64_u *)&g_147bc54f8 = 0;
    *(uint64_u *)&g_147bc5518 = 0;
    *(uint64_u *)&g_147bc5538 = 0;
    *(uint64_u *)&g_147bc5558 = 0;
    *(uint64_u *)&g_147bc5578 = 0;
    *(uint64_u *)&g_147bc5598 = 0;
    *(uint64_u *)&g_147bc55b8 = 0;
    *(uint64_u *)&g_147bc55d8 = 0;
    *(uint64_u *)&g_147bc55f8 = 0;
    *(uint64_u *)&g_147bc5618 = 0;
    *(uint64_u *)&g_147bc5638 = 0;
    *(uint64_u *)&g_147bc5658 = 0;
    *(uint64_u *)&g_147bc5678 = 0;
    *(uint64_u *)&g_147bc5698 = 0;
    *(uint64_u *)&g_147bc56b8 = 0;
    *(uint64_u *)&g_147bc56d8 = 0;
    *(uint64_u *)&g_147bc56f8 = 0;
    *(uint64_u *)&g_147bc5718 = 0;
    *(uint64_u *)&g_147bc5738 = 0;
    *(uint64_u *)&g_147bc5758 = 0;
    *(uint64_u *)&g_147bc5778 = 0;
    *(uint64_u *)&g_147bc5798 = 0;
    *(uint64_u *)&g_147bc57b8 = 0;
    *(uint64_u *)&g_147bc57d8 = 0;
    *(uint64_u *)&g_147bc57f8 = 0;
    *(uint64_u *)&g_147bc5818 = 0;
    *(uint64_u *)&g_147bc5838 = 0;
    *(uint64_u *)&g_147bc5858 = 0;
    *(uint64_u *)&g_147bc5878 = 0;
    *(uint64_u *)&g_147bc5898 = 0;
    *(uint64_u *)&g_147bc58b8 = 0;
    *(uint64_u *)&g_147bc58d8 = 0;
    *(uint64_u *)&g_147bc58f8 = 0;
    *(ptr_u *)&g_147bc5330 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5380 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5440 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5460 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5490 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc54b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc54d0 = (void *)sub_144083f70;
    *(uint64_u *)&g_147bc54e8 = 0;
    *(ptr_u *)&g_147bc5500 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5520 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5540 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5560 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5580 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc55a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc55c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc55e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5600 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5620 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5640 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5660 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5680 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc56a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc56c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc56e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5700 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5720 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5740 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5760 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5780 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc57a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc57c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc57e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5800 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5820 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5840 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5860 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5880 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc58a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc58c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc58e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5900 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bc5968 = (void *)sub_14597f010;
    *(uint64_u *)&g_147bc5200 = 0;
    *(uint64_u *)&g_147bc5220 = 0;
    *(uint64_u *)&g_147bc5230 = 0;
    *(uint64_u *)&g_147bc5250 = 0;
    *(uint64_u *)&g_147bc5260 = 0;
    *(uint64_u *)&g_147bc5270 = 0;
    *(uint64_u *)&g_147bc52d8 = 0;
    *(uint64_u *)&g_147bc5210 = 0;
    *(ptr_u *)&g_147bc5218 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc52e8 = 0;
    *(uint64_u *)&g_147bc5240 = 0;
    *(uint64_u *)&g_147bc52f8 = 0;
    *(uint64_u *)&g_147bc5290 = 0;
    *(uint64_u *)&g_147bc52a8 = 0;
    *(uint64_u *)&g_147bc52b8 = 0;
    *(uint64_u *)&g_147bc52c8 = 0;
    *(uint64_u *)&g_147bc5318 = 0;
    *(uint64_u *)&g_147bc5348 = 0;
    *(uint64_u *)&g_147bc5358 = 0;
    *(uint64_u *)&g_147bc5398 = 0;
    *(uint64_u *)&g_147bc53a8 = 0;
    *(uint64_u *)&g_147bc53b8 = 0;
    *(uint64_u *)&g_147bc53c8 = 0;
    *(uint64_u *)&g_147bc53e8 = 0;
    *(uint64_u *)&g_147bc53f8 = 0;
    *(uint64_u *)&g_147bc5418 = 0;
    *(uint64_u *)&g_147bc5428 = 0;
    *(uint64_u *)&g_147bc5cb0 = 0;
    *(uint64_u *)&g_147bc5cc0 = 0;
    *(ptr_u *)&g_147bc5480 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5918 = (void *)sub_145cd94a0;
    *(ptr_u *)&g_147bc5998 = (void *)sub_14597eae0;
    *(uint64_u *)&g_147bc51e8 = v133;
    *(ptr_u *)&g_147bc5248 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5cd0 = (void *)sub_145cd9b80;
    *(ptr_u *)&g_147bc54f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5930 = (void *)&g_147bc5918;
    *(ptr_u *)&g_147bc59a8 = (void *)sub_14597eb30;
    *(ptr_u *)&g_147bc5208 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5228 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5238 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5258 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5268 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5278 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc52e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5298 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5938 = (void *)sub_14597e9a0;
    *(ptr_u *)&g_147bc59d8 = (void *)sub_1459030e0;
    *(ptr_u *)&g_147bc52f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc52b0 = (void *)sub_140004380;
    *(uint64_u *)&g_147bc5920 = v134;
    *(ptr_u *)&g_147bc5948 = (void *)sub_14597ef50;
    *(ptr_u *)&g_147bc5950 = (void *)&g_147bc5938;
    *(ptr_u *)&g_147bc59e8 = (void *)sub_14597ebd0;
    *(ptr_u *)&g_147bc5300 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc52c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5940 = (void *)&g_147bc5928;
    *(ptr_u *)&g_147bc5978 = (void *)sub_14597ea40;
    *(ptr_u *)&g_147bc5970 = (void *)&g_147bc5958;
    *(ptr_u *)&g_147bc5a18 = (void *)sub_145868940;
    *(ptr_u *)&g_147bc5320 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc52d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147bc5960 = (void *)&g_147bc5948;
    *(ptr_u *)&g_147bc5988 = (void *)sub_14597ea90;
    *(ptr_u *)&g_147bc5990 = (void *)&g_147bc5978;
    *(ptr_u *)&g_147bc5a28 = (void *)sub_145cd94b0;
    *(ptr_u *)&g_147bc5350 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc53a0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc53c0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc53f0 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc5420 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc5cb8 = (void *)sub_144084070;
    *(ptr_u *)&g_147bc5360 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc53b0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc53d0 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc5400 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc5430 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc5cc8 = (void *)sub_144084030;
    *(ptr_u *)&g_147bc5980 = (void *)&g_147bc5968;
    *(ptr_u *)&g_147bc59b8 = (void *)sub_14597eb80;
    *(ptr_u *)&g_147bc59b0 = (void *)&g_147bc5998;
    *(ptr_u *)&g_147bc5a58 = (void *)sub_14597f0f0;
    *(ptr_u *)&g_147bc5ce0 = (void *)sub_145aa5550;
    *(ptr_u *)&g_147bc5ce8 = (void *)&g_147bc5cd0;
    *(ptr_u *)&g_147bc59a0 = (void *)&g_147bc5988;
    *(ptr_u *)&g_147bc59c8 = (void *)sub_145903150;
    *(ptr_u *)&g_147bc59d0 = (void *)&g_147bc59b8;
    *(ptr_u *)&g_147bc5a68 = (void *)sub_14597f070;
    *(ptr_u *)&g_147bc5cf0 = (void *)sub_145aa54e0;
    *(ptr_u *)&g_147bc5cf8 = (void *)&g_147bc5ce0;
    *(ptr_u *)&g_147bc59c0 = (void *)&g_147bc59a8;
    *(ptr_u *)&g_147bc59f8 = (void *)sub_14597ec20;
    *(ptr_u *)&g_147bc59f0 = (void *)&g_147bc59d8;
    *(ptr_u *)&g_147bc5a98 = (void *)sub_145cd95f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc5cf0;
    *(ptr_u *)&g_147bc59e0 = (void *)&g_147bc59c8;
    *(ptr_u *)&g_147bc5a08 = (void *)sub_1458689b0;
    *(ptr_u *)&g_147bc5a10 = (void *)&g_147bc59f8;
    *(ptr_u *)&g_147bc5aa8 = (void *)sub_145cd9600;
    *(ptr_u *)&g_147bc5a00 = (void *)&g_147bc59e8;
    *(ptr_u *)&g_147bc5a38 = (void *)sub_145cd9510;
    *(ptr_u *)&g_147bc5a30 = (void *)&g_147bc5a18;
    *(ptr_u *)&g_147bc5ad8 = (void *)sub_145cd9620;
    *(ptr_u *)&g_147bc5a20 = (void *)&g_147bc5a08;
    *(ptr_u *)&g_147bc5a48 = (void *)sub_145cd9570;
    *(ptr_u *)&g_147bc5a50 = (void *)&g_147bc5a38;
    *(ptr_u *)&g_147bc5ae8 = (void *)sub_145cd9680;
    *(ptr_u *)&g_147bc5a40 = (void *)&g_147bc5a28;
    *(ptr_u *)&g_147bc5a78 = (void *)sub_145cd95d0;
    *(ptr_u *)&g_147bc5a70 = (void *)&g_147bc5a58;
    *(ptr_u *)&g_147bc5b18 = (void *)sub_145a42490;
    *(ptr_u *)&g_147bc5a60 = (void *)&g_147bc5a48;
    *(ptr_u *)&g_147bc5a88 = (void *)sub_145cd95e0;
    *(ptr_u *)&g_147bc5a90 = (void *)&g_147bc5a78;
    *(ptr_u *)&g_147bc5b28 = (void *)sub_145a424e0;
    *(ptr_u *)&g_147bc5a80 = (void *)&g_147bc5a68;
    *(ptr_u *)&g_147bc5ab8 = (void *)sub_145cd9610;
    *(ptr_u *)&g_147bc5ab0 = (void *)&g_147bc5a98;
    *(ptr_u *)&g_147bc5b58 = (void *)sub_145cd97a0;
    *(ptr_u *)&g_147bc5aa0 = (void *)&g_147bc5a88;
    *(ptr_u *)&g_147bc5ac8 = (void *)sub_141a0d4b0;
    *(ptr_u *)&g_147bc5ad0 = (void *)&g_147bc5ab8;
    *(ptr_u *)&g_147bc5b68 = (void *)sub_145cd9800;
    *(ptr_u *)&g_147bc5ac0 = (void *)&g_147bc5aa8;
    *(ptr_u *)&g_147bc5af8 = (void *)sub_145cd96e0;
    *(ptr_u *)&g_147bc5af0 = (void *)&g_147bc5ad8;
    *(ptr_u *)&g_147bc5b98 = (void *)sub_145cd98d0;
    *(ptr_u *)&g_147bc5ae0 = (void *)&g_147bc5ac8;
    *(ptr_u *)&g_147bc5b08 = (void *)sub_145a42440;
    *(ptr_u *)&g_147bc5b10 = (void *)&g_147bc5af8;
    *(ptr_u *)&g_147bc5ba8 = (void *)sub_145cd9930;
    *(ptr_u *)&g_147bc5b00 = (void *)&g_147bc5ae8;
    *(ptr_u *)&g_147bc5b38 = (void *)sub_145a42380;
    *(ptr_u *)&g_147bc5b30 = (void *)&g_147bc5b18;
    *(ptr_u *)&g_147bc5bd8 = (void *)sub_145cd9a50;
    *(ptr_u *)&g_147bc5b20 = (void *)&g_147bc5b08;
    *(ptr_u *)&g_147bc5b48 = (void *)sub_145cd9740;
    *(ptr_u *)&g_147bc5b50 = (void *)&g_147bc5b38;
    *(ptr_u *)&g_147bc5be8 = (void *)sub_145cd9ab0;
    *(ptr_u *)&g_147bc5b40 = (void *)&g_147bc5b28;
    *(ptr_u *)&g_147bc5b78 = (void *)sub_145cd9860;
    *(ptr_u *)&g_147bc5b70 = (void *)&g_147bc5b58;
    *(ptr_u *)&g_147bc5c18 = (void *)sub_14597ed10;
    *(ptr_u *)&g_147bc5b60 = (void *)&g_147bc5b48;
    *(ptr_u *)&g_147bc5b88 = (void *)sub_145cd9870;
    *(ptr_u *)&g_147bc5b90 = (void *)&g_147bc5b78;
    *(ptr_u *)&g_147bc5c28 = (void *)sub_14597ef00;
    *(ptr_u *)&g_147bc5b80 = (void *)&g_147bc5b68;
    *(ptr_u *)&g_147bc5bb8 = (void *)sub_145cd9990;
    *(ptr_u *)&g_147bc5bb0 = (void *)&g_147bc5b98;
    *(ptr_u *)&g_147bc5c58 = (void *)sub_14597edd0;
    *(ptr_u *)&g_147bc5ba0 = (void *)&g_147bc5b88;
    *(ptr_u *)&g_147bc5bc8 = (void *)sub_145cd99f0;
    *(ptr_u *)&g_147bc5bd0 = (void *)&g_147bc5bb8;
    *(ptr_u *)&g_147bc5c68 = (void *)sub_14597ecc0;
    *(ptr_u *)&g_147bc5bc0 = (void *)&g_147bc5ba8;
    *(ptr_u *)&g_147bc5bf8 = (void *)sub_145cd9b10;
    *(ptr_u *)&g_147bc5bf0 = (void *)&g_147bc5bd8;
    *(ptr_u *)&g_147bc5ca0 = (void *)sub_14597e690;
    *(ptr_u *)&g_147bc5be0 = (void *)&g_147bc5bc8;
    *(ptr_u *)&g_147bc5c08 = (void *)sub_14597ed80;
    *(ptr_u *)&g_147bc5c10 = (void *)&g_147bc5bf8;
    *(ptr_u *)&g_147bc5c00 = (void *)&g_147bc5be8;
    *(ptr_u *)&g_147bc5c38 = (void *)sub_14597ec70;
    *(ptr_u *)&g_147bc5c30 = (void *)&g_147bc5c18;
    *(ptr_u *)&g_147bc5c20 = (void *)&g_147bc5c08;
    *(ptr_u *)&g_147bc5c48 = (void *)sub_14597ee40;
    *(ptr_u *)&g_147bc5c50 = (void *)&g_147bc5c38;
    *(ptr_u *)&g_147bc5c40 = (void *)&g_147bc5c28;
    *(ptr_u *)&g_147bc5c78 = (void *)sub_14597ee90;
    *(ptr_u *)&g_147bc5c70 = (void *)&g_147bc5c58;
    *(ptr_u *)&g_147bc5c60 = (void *)&g_147bc5c48;
    *(ptr_u *)&g_147bc5c88 = (void *)sub_14597e700;
    *(ptr_u *)&g_147bc5c90 = (void *)&g_147bc5c78;
    *(ptr_u *)&g_147bc5c80 = (void *)&g_147bc5c68;
    *(ptr_u *)&g_147bc5cd8 = (void *)&g_147bc5ca0;
    *(ptr_u *)&g_147bc5ca8 = (void *)&g_147bc5c88;
    atexit(sub_142991d90);
    *(uint128_u *)&g_147bc5d10 = 0;
    atexit(sub_142991dd0);
    *(uint128_u *)&g_147bc5d20 = 0;
    atexit(sub_142991e10);
    *(uint128_u *)&g_147bc5d30 = 0;
    atexit(sub_142991e50);
    *(uint128_u *)&g_147bc5d40 = 0;
    atexit(sub_142991e90);
    *(uint128_u *)&g_147bc5d50 = 0;
    atexit(sub_142991ed0);
    v135 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bc5d68 = (void *)sub_145cd9b90;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bc5d68;
    *(uint64_u *)&g_147bc5d70 = v135;
    return (uint64_t)&g_147bc5d68;
}
