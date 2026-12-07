#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7f010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/audio/audio_141c7b900.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_141dde340.h"
#include "americas/src/sub_story/game/physics/physics_141fc73e0.h"
#include "americas/src/sub_story/game/animation/animation_142b6e5e0.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/physics/physics_144bb7a20.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/animation/animation_145551c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456d0ff0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd7c0.h"
#include "americas/src/sub_story/game/animation/animation_145be0ae0.h"
#include "americas/src/sub_story/game/animation/animation_145ceec00.h"
#include "americas/src/sub_story/game/animation/animation_145ceec40.h"
#include "americas/src/sub_story/game/animation/animation_145ceec80.h"
#include "americas/src/sub_story/game/animation/animation_145ceecc0.h"
#include "americas/src/sub_story/game/animation/animation_145ceed00.h"
#include "americas/src/sub_story/game/animation/animation_145ceed40.h"
#include "americas/src/sub_story/game/animation/animation_145ceed80.h"
#include "americas/src/sub_story/game/animation/animation_145ceedc0.h"
#include "americas/src/sub_story/game/animation/animation_145ceee00.h"
#include "americas/src/sub_story/game/animation/animation_145ceee40.h"
#include "americas/src/sub_story/game/animation/animation_145ceee80.h"
#include "americas/src/sub_story/game/animation/animation_145ceeec0.h"

void sub_142b7f010(void)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v22, v24, v26, v28, v31, v33, v35, v37, v40,
        v42, v44, v46, v49, v51, v53, v55, v58, v60, v62, v64, v67, v69, v71, v73, v76, v78, v80, v82,
        v85, v87, v89, v91, v93, v95, v97, v99, v102, v104, v106, v108;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v21, v23, v25, v27, v29, v30, v32, v34, v36,
        v38, v39, v41, v43, v45, v47, v48, v50, v52, v54, v56, v57, v59, v61, v63, v65, v66, v68, v70,
        v72, v74, v75, v77, v79, v81, v83, v84, v86, v88, v90, v92, v94, v96, v98, v100, v101, v103, v105,
        v107, v109, v110;
    uint32_t v111, v112, v114, v115;
    uint8_t v113, v116;
    uint8_t local_888[32];
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint8_t local_828[32];
    uint8_t local_808[32];
    uint8_t local_7e8[32];
    uint8_t local_7c8[32];
    uint8_t local_7a8[32];
    uint8_t local_788[32];
    uint8_t local_768[32];
    uint8_t local_748[32];
    uint8_t local_728[32];
    uint8_t local_708[32];
    uint8_t local_6e8[32];
    uint8_t local_6c8[32];
    uint8_t local_6a8[32];
    uint8_t local_688[32];
    uint8_t local_668[32];
    uint8_t local_648[32];
    uint8_t local_628[32];
    uint8_t local_608[32];
    uint8_t local_5e8[32];
    uint8_t local_5c8[32];
    uint8_t local_5a8[32];
    uint8_t local_588[32];
    uint8_t local_568[32];
    uint8_t local_548[32];
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[32];
    uint8_t local_4c8[32];
    uint8_t local_4a8[32];
    uint8_t local_488[32];
    uint8_t local_468[32];
    uint8_t local_448[32];
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[32];
    uint8_t local_3a8[32];
    uint8_t local_388[32];
    uint8_t local_368[32];
    uint8_t local_348[32];
    uint8_t local_328[32];
    uint8_t local_308[32];
    uint8_t local_2e8[32];
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c0[24];
    uint8_t local_1a0[24];
    uint8_t local_180[24];
    uint8_t local_160[24];
    uint8_t local_140[24];
    uint8_t local_120[24];
    uint8_t local_100[24];
    uint8_t local_e0[24];
    uint8_t local_c0[24];
    uint8_t local_a0[24];
    uint8_t local_80[24];
    uint8_t local_60[24];

    *(uint8_t *)&g_147bdcff0 = 1;
    sub_144bb7a20();
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_14018fcf0)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v1 = *(uint128_u *)local_868;
    v2 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_1e8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_1e8[16] = v2;
    *(uint128_u *)local_1e8 = v1;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_14018fcf0)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_141fc73e0;
    v3 = *(uint128_u *)local_888;
    v4 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_208[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_208[16] = v4;
    *(uint128_u *)local_208 = v3;
    sub_145be5990(((struct class_146335820 *)(&g_148fe61e0)), local_208, local_1e8);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v5 = *(uint128_u *)local_868;
    v6 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_228[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_228[16] = v6;
    *(uint128_u *)local_228 = v5;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v7 = *(uint128_u *)local_888;
    v8 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_248[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_248[16] = v8;
    *(uint128_u *)local_248 = v7;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v9 = *(uint128_u *)local_828;
    v10 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_268[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_268[16] = v10;
    *(uint128_u *)local_268 = v9;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceec00)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&local_60[16] = 0;
    v11 = *(uint128_u *)local_848;
    v12 = *(uint64_u *)&local_848[24];
    *(uint64_u *)&local_288[16] = *(uint64_u *)&local_848[16];
    *(uint64_u *)&local_288[24] = v12;
    *(uint128_u *)local_288 = v11;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x3d4d8be1, ((struct s_140007b80_0 *)(local_60)), ((struct s_1400c2400_33 *)(local_288)), ((uint64_t)(local_268)), ((uint64_t)(local_248)), ((uint64_t)(local_228)), 1);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v13 = *(uint128_u *)local_868;
    v14 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_2a8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_2a8[16] = v14;
    *(uint128_u *)local_2a8 = v13;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v15 = *(uint128_u *)local_888;
    v16 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_2c8[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_2c8[16] = v16;
    *(uint128_u *)local_2c8 = v15;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v17 = *(uint128_u *)local_828;
    v18 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_2e8[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_2e8[16] = v18;
    *(uint128_u *)local_2e8 = v17;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceec40)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v19 = *(uint128_u *)local_848;
    v20 = *(uint64_u *)&local_848[24];
    v21 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)&local_80[16] = 0;
    *(uint64_u *)&local_308[24] = v20;
    *(uint64_u *)&local_308[16] = v21;
    *(uint128_u *)local_308 = v19;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x2fa60c1d, ((struct s_140007b80_0 *)(local_80)), ((struct s_1400c2400_33 *)(local_308)), ((uint64_t)(local_2e8)), ((uint64_t)(local_2c8)), ((uint64_t)(local_2a8)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v22 = *(uint128_u *)local_868;
    v23 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_328[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_328[16] = v23;
    *(uint128_u *)local_328 = v22;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v24 = *(uint128_u *)local_888;
    v25 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_348[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_348[16] = v25;
    *(uint128_u *)local_348 = v24;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v26 = *(uint128_u *)local_828;
    v27 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_368[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_368[16] = v27;
    *(uint128_u *)local_368 = v26;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceec80)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v28 = *(uint128_u *)local_848;
    v29 = *(uint64_u *)&local_848[24];
    v30 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_388[24] = v29;
    *(uint64_u *)&local_388[16] = v30;
    *(uint128_u *)local_388 = v28;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0xe055fa7e, ((struct s_140007b80_0 *)(local_a0)), ((struct s_1400c2400_33 *)(local_388)), ((uint64_t)(local_368)), ((uint64_t)(local_348)), ((uint64_t)(local_328)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v31 = *(uint128_u *)local_868;
    v32 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_3a8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_3a8[16] = v32;
    *(uint128_u *)local_3a8 = v31;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v33 = *(uint128_u *)local_888;
    v34 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_3c8[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_3c8[16] = v34;
    *(uint128_u *)local_3c8 = v33;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v35 = *(uint128_u *)local_828;
    v36 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_3e8[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_3e8[16] = v36;
    *(uint128_u *)local_3e8 = v35;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceecc0)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v37 = *(uint128_u *)local_848;
    v38 = *(uint64_u *)&local_848[24];
    v39 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint64_u *)&local_408[24] = v38;
    *(uint64_u *)&local_408[16] = v39;
    *(uint128_u *)local_408 = v37;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x62db9f7c, ((struct s_140007b80_0 *)(local_c0)), ((struct s_1400c2400_33 *)(local_408)), ((uint64_t)(local_3e8)), ((uint64_t)(local_3c8)), ((uint64_t)(local_3a8)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v40 = *(uint128_u *)local_868;
    v41 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_428[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_428[16] = v41;
    *(uint128_u *)local_428 = v40;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v42 = *(uint128_u *)local_888;
    v43 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_448[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_448[16] = v43;
    *(uint128_u *)local_448 = v42;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v44 = *(uint128_u *)local_828;
    v45 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_468[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_468[16] = v45;
    *(uint128_u *)local_468 = v44;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceed00)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v46 = *(uint128_u *)local_848;
    v47 = *(uint64_u *)&local_848[24];
    v48 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_e0 = 0;
    *(uint64_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_488[24] = v47;
    *(uint64_u *)&local_488[16] = v48;
    *(uint128_u *)local_488 = v46;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x22739a97, ((struct s_140007b80_0 *)(local_e0)), ((struct s_1400c2400_33 *)(local_488)), ((uint64_t)(local_468)), ((uint64_t)(local_448)), ((uint64_t)(local_428)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v49 = *(uint128_u *)local_868;
    v50 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_4a8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_4a8[16] = v50;
    *(uint128_u *)local_4a8 = v49;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v51 = *(uint128_u *)local_888;
    v52 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_4c8[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_4c8[16] = v52;
    *(uint128_u *)local_4c8 = v51;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v53 = *(uint128_u *)local_828;
    v54 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_4e8[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_4e8[16] = v54;
    *(uint128_u *)local_4e8 = v53;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceed40)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v55 = *(uint128_u *)local_848;
    v56 = *(uint64_u *)&local_848[16];
    v57 = *(uint64_u *)&local_848[24];
    *(uint64_u *)local_100 = 0;
    *(uint64_u *)&local_100[16] = 0;
    *(uint64_u *)&local_508[16] = v56;
    *(uint64_u *)&local_508[24] = v57;
    *(uint128_u *)local_508 = v55;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x21ef415a, ((struct s_140007b80_0 *)(local_100)), ((struct s_1400c2400_33 *)(local_508)), ((uint64_t)(local_4e8)), ((uint64_t)(local_4c8)), ((uint64_t)(local_4a8)), 1);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v58 = *(uint128_u *)local_868;
    v59 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_528[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_528[16] = v59;
    *(uint128_u *)local_528 = v58;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v60 = *(uint128_u *)local_888;
    v61 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_548[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_548[16] = v61;
    *(uint128_u *)local_548 = v60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v62 = *(uint128_u *)local_828;
    v63 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_568[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_568[16] = v63;
    *(uint128_u *)local_568 = v62;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceed80)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v64 = *(uint128_u *)local_848;
    v65 = *(uint64_u *)&local_848[24];
    v66 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_120 = 0;
    *(uint64_u *)&local_120[16] = 0;
    *(uint64_u *)&local_588[24] = v65;
    *(uint64_u *)&local_588[16] = v66;
    *(uint128_u *)local_588 = v64;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0xf65cfc8b, ((struct s_140007b80_0 *)(local_120)), ((struct s_1400c2400_33 *)(local_588)), ((uint64_t)(local_568)), ((uint64_t)(local_548)), ((uint64_t)(local_528)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v67 = *(uint128_u *)local_868;
    v68 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_5a8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_5a8[16] = v68;
    *(uint128_u *)local_5a8 = v67;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v69 = *(uint128_u *)local_888;
    v70 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_5c8[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_5c8[16] = v70;
    *(uint128_u *)local_5c8 = v69;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v71 = *(uint128_u *)local_828;
    v72 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_5e8[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_5e8[16] = v72;
    *(uint128_u *)local_5e8 = v71;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceedc0)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v73 = *(uint128_u *)local_848;
    v74 = *(uint64_u *)&local_848[16];
    v75 = *(uint64_u *)&local_848[24];
    *(uint64_u *)local_140 = 0;
    *(uint64_u *)&local_140[16] = 0;
    *(uint64_u *)&local_608[16] = v74;
    *(uint64_u *)&local_608[24] = v75;
    *(uint128_u *)local_608 = v73;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x21e213b3, ((struct s_140007b80_0 *)(local_140)), ((struct s_1400c2400_33 *)(local_608)), ((uint64_t)(local_5e8)), ((uint64_t)(local_5c8)), ((uint64_t)(local_5a8)), 1);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v76 = *(uint128_u *)local_868;
    v77 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_628[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_628[16] = v77;
    *(uint128_u *)local_628 = v76;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v78 = *(uint128_u *)local_888;
    v79 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_648[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_648[16] = v79;
    *(uint128_u *)local_648 = v78;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v80 = *(uint128_u *)local_828;
    v81 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_668[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_668[16] = v81;
    *(uint128_u *)local_668 = v80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceee00)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v82 = *(uint128_u *)local_848;
    v83 = *(uint64_u *)&local_848[16];
    v84 = *(uint64_u *)&local_848[24];
    *(uint64_u *)local_160 = 0;
    *(uint64_u *)&local_160[16] = 0;
    *(uint64_u *)&local_688[16] = v83;
    *(uint64_u *)&local_688[24] = v84;
    *(uint128_u *)local_688 = v82;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x30ddcc7e, ((struct s_140007b80_0 *)(local_160)), ((struct s_1400c2400_33 *)(local_688)), ((uint64_t)(local_668)), ((uint64_t)(local_648)), ((uint64_t)(local_628)), 1);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v85 = *(uint128_u *)local_868;
    v86 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_6a8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_6a8[16] = v86;
    *(uint128_u *)local_6a8 = v85;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v87 = *(uint128_u *)local_888;
    v88 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_6c8[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_6c8[16] = v88;
    *(uint128_u *)local_6c8 = v87;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v89 = *(uint128_u *)local_828;
    v90 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_6e8[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_6e8[16] = v90;
    *(uint128_u *)local_6e8 = v89;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceee40)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    *(uint64_u *)local_180 = 0;
    *(uint64_u *)&local_180[16] = 0;
    v91 = *(uint128_u *)local_848;
    v92 = *(uint64_u *)&local_848[16];
    *(uint64_u *)&local_708[24] = *(uint64_u *)&local_848[24];
    *(uint64_u *)&local_708[16] = v92;
    *(uint128_u *)local_708 = v91;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0xfbdcd434, ((struct s_140007b80_0 *)(local_180)), ((struct s_1400c2400_33 *)(local_708)), ((uint64_t)(local_6e8)), ((uint64_t)(local_6c8)), ((uint64_t)(local_6a8)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v93 = *(uint128_u *)local_868;
    v94 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_728[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_728[16] = v94;
    *(uint128_u *)local_728 = v93;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v95 = *(uint128_u *)local_888;
    v96 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_748[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_748[16] = v96;
    *(uint128_u *)local_748 = v95;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v97 = *(uint128_u *)local_828;
    v98 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_768[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_768[16] = v98;
    *(uint128_u *)local_768 = v97;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_145ceee80)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v99 = *(uint128_u *)local_848;
    v100 = *(uint64_u *)&local_848[24];
    v101 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[16] = 0;
    *(uint64_u *)&local_788[24] = v100;
    *(uint64_u *)&local_788[16] = v101;
    *(uint128_u *)local_788 = v99;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x38daec69, ((struct s_140007b80_0 *)(local_1a0)), ((struct s_1400c2400_33 *)(local_788)), ((uint64_t)(local_768)), ((uint64_t)(local_748)), ((uint64_t)(local_728)), 0);
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_868)), 0, ((uint64_t)(sub_140004870)), 0, 0);
    *(ptr_u *)&local_868[24] = (void *)sub_14095eb60;
    v102 = *(uint128_u *)local_868;
    v103 = *(uint64_u *)&local_868[16];
    *(uint64_u *)&local_7a8[24] = *(uint64_u *)&local_868[24];
    *(uint64_u *)&local_7a8[16] = v103;
    *(uint128_u *)local_7a8 = v102;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_888)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_888[24] = (void *)sub_145bbd7c0;
    v104 = *(uint128_u *)local_888;
    v105 = *(uint64_u *)&local_888[16];
    *(uint64_u *)&local_7c8[24] = *(uint64_u *)&local_888[24];
    *(uint64_u *)&local_7c8[16] = v105;
    *(uint128_u *)local_7c8 = v104;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_828)), 0, ((uint64_t)(sub_145955790)), 0, 0);
    *(ptr_u *)&local_828[24] = (void *)sub_14095eb60;
    v106 = *(uint128_u *)local_828;
    v107 = *(uint64_u *)&local_828[16];
    *(uint64_u *)&local_7e8[24] = *(uint64_u *)&local_828[24];
    *(uint64_u *)&local_7e8[16] = v107;
    *(uint128_u *)local_7e8 = v106;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_848)), 0, ((uint64_t)(sub_1456d0ff0)), 0, 0);
    *(ptr_u *)&local_848[24] = (void *)sub_1406b9e30;
    v108 = *(uint128_u *)local_848;
    v109 = *(uint64_u *)&local_848[24];
    v110 = *(uint64_u *)&local_848[16];
    *(uint64_u *)local_1c0 = 0;
    *(uint64_u *)&local_1c0[16] = 0;
    *(uint64_u *)&local_808[24] = v109;
    *(uint64_u *)&local_808[16] = v110;
    *(uint128_u *)local_808 = v108;
    sub_141dde340(((struct class_146335820 *)(&g_148fe61e0)), 0x6434929f, ((struct s_140007b80_0 *)(local_1c0)), ((struct s_1400c2400_33 *)(local_808)), ((uint64_t)(local_7e8)), ((uint64_t)(local_7c8)), ((uint64_t)(local_7a8)), 0);
    sub_145551c10(((struct class_146335820 *)(&g_148fe61e0)));
    sub_145ceeec0();
    if (*(int32_u *)&g_147bdd098 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147bdd098);
        if (*(uint32_u *)&g_147bdd098 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bdcff8))->ctor(0x4af083f5);
            *(ptr_u *)&g_147bdcff8 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147bdd028 = 1;
            v111 = *(uint32_u *)&g_147bdd004;
            if ((*(uint64_u *)&g_147bdd018 | *(uint64_u *)&g_147bdd008) == 0) {
                v112 = *(uint32_u *)&g_147bdd000;
            } else {
                v112 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147bdd020))(&g_147bdd008);
            }
            v113 = (uint8_t)sub_1409d3e70(v112 + v111, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            *(uint8_t *)&g_147bdd028 = v113;
            *(ptr_u *)&g_147bdcff8 = (void *)&g_1465b5a10;
            *(ptr_u *)&g_147bdd030 = (void *)sub_140004380;
            *(ptr_u *)&g_147bdd080 = (void *)sub_1406127e0;
            *(ptr_u *)&g_147bdd088 = (void *)sub_145220e00;
            *(uint64_u *)&g_147bdd090 = 0;
            if (v113 == 0) {
                ((fn_t)*(uint64_u *)&g_147bdd030)(0, &g_147bdd030, sub_145220e00, sub_1406127e0);
            }
            atexit(sub_142b802f0);
            sub_1455db934(&g_147bdd098);
        }
    }
    if (*(int32_u *)&g_147bdd140 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return;
    }
    sub_1455db8cc(&g_147bdd140);
    if (*(uint32_u *)&g_147bdd140 != -1) {
        return;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bdd0a0))->ctor(0xbee83ce);
    *(ptr_u *)&g_147bdd0a0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_147bdd0d0 = 0;
    v114 = *(uint32_u *)&g_147bdd0ac;
    if ((*(uint64_u *)&g_147bdd0c0 | *(uint64_u *)&g_147bdd0b0) == 0) {
        v115 = *(uint32_u *)&g_147bdd0a8;
    } else {
        v115 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147bdd0c8))(&g_147bdd0b0);
    }
    v116 = (uint8_t)sub_1409d3e70(v115 + v114, 0);
    *(uint8_t *)&g_147bdd0d0 = v116;
    *(ptr_u *)&g_147bdd0a0 = (void *)&g_1465b5a10;
    *(ptr_u *)&g_147bdd0e0 = (void *)sub_142d9f030;
    *(ptr_u *)&g_147bdd128 = (void *)sub_1406127e0;
    *(ptr_u *)&g_147bdd130 = (void *)sub_145220e00;
    *(uint64_u *)&g_147bdd138 = 0;
    if (v116 != 0) {
        ((fn_t)*(uint64_u *)&g_147bdd0e0)(&g_1465b5a01, &g_147bdd0e0, sub_145220e00, sub_1406127e0);
    }
    atexit(sub_142b80330);
    sub_1455db934(&g_147bdd140);
    return;
}

uint64_t sub_142b802f0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bdcff8 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bdd090;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bdd030);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bdcff8))->dtor();
}

uint64_t sub_142b80330(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147bdd0a0 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_147bdd138;
    if (v1 != 0) {
        ((fn_t)v1)(&g_147bdd0e0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bdd0a0))->dtor();
}
