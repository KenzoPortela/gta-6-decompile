#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/network/network_140091c40.h"
#include "americas/src/sub_story/game/network/network_140091c60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403dba20.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_140d00f80.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/network/network_140e78a50.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_141499cc0.h"
#include "americas/src/sub_story/game/control/control_141611cd0.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_14180ff80.h"
#include "americas/src/sub_story/game/network/network_141849450.h"
#include "americas/src/sub_story/game/scene/scene_14185a860.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c0a0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141919b40.h"
#include "americas/src/sub_story/game/control/control_141973e20.h"
#include "americas/src/sub_story/game/stats/stats_141994070.h"
#include "americas/src/sub_story/game/network/network_141a4dc20.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_141a960c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82360.h"
#include "americas/src/sub_story/game/audio/audio_141dd7af0.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_1420b6420.h"
#include "americas/src/sub_story/game/animation/animation_1420b6c70.h"
#include "americas/src/sub_story/game/animation/animation_1420b6ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b7010.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/UdpTimeoutDur.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/network/network_1458ee1e0.h"
#include "americas/src/sub_story/game/network/network_14594a280.h"
#include "americas/src/sub_story/game/peds/peds_1459e0db0.h"
#include "americas/src/sub_story/game/network/network_145a57b10.h"
#include "americas/src/sub_story/game/stats/stats_145aa9310.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7c800.h"
#include "americas/src/sub_story/game/network/network_145db2ab0.h"
#include "americas/src/sub_story/game/network/network_145df01a0.h"
#include "americas/src/sub_story/game/network/network_145df01c0.h"
#include "americas/src/sub_story/game/network/network_145df0310.h"
#include "americas/src/sub_story/game/network/network_145df0390.h"
#include "americas/src/sub_story/game/network/network_145f04f30.h"
#include "americas/src/sub_story/game/network/network_145f04fa0.h"

int32_t sub_1441ce210(void)
{
    uint32_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42, v43, v44, v45, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    uint64_t v3, v5, v36, v37, v38, v39, v40, v41, v83, v84, v85;
    struct s_1441ce210_32 *v4;
    int64_t v46;

    *(uint64_u *)&g_149a36c10 = 127;
    *(uint64_u *)&g_149a36c08 = 0xffffffff00000000;
    *(uint32_u *)&g_149a36c18 = 0;
    *(uint32_u *)&g_149a36c24 = 1000;
    sub_145df01a0(((struct s_14075c920_0 *)(&g_149a36c28)));
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a36c58))->ctor_2();
    *(ptr_u *)&g_149a36c58 = (void *)&g_1465b5990;
    sub_145df01c0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_140086d80_36 *)(&g_149a36c58)));
    *(ptr_u *)&g_149a36c58 = (void *)&g_1465b5990;
    atexit(sub_1441d06e0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a36c90))->ctor(0, ((uint64_t)(&g_149a36c58)));
    *(ptr_u *)&g_149a36c90 = (void *)&g_1465b5990;
    sub_145df01c0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_140086d80_36 *)(&g_149a36c90)));
    *(ptr_u *)&g_149a36c90 = (void *)&g_1465b5990;
    atexit(sub_1441d0720);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a36cc8))->ctor(1, ((uint64_t)(&g_149a36c58)));
    *(ptr_u *)&g_149a36cc8 = (void *)&g_1465b5990;
    sub_145df01c0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62508)), ((struct s_140086d80_36 *)(&g_149a36cc8)));
    *(ptr_u *)&g_149a36cc8 = (void *)&g_1465b5990;
    atexit(sub_1441d0760);
    *(uint64_u *)&g_149a36d08 = 127;
    *(uint64_u *)&g_149a36d00 = 0xffffffff00000000;
    *(uint32_u *)&g_149a36d10 = 0;
    *(uint32_u *)&g_149a36d1c = 1000;
    sub_141499cc0(((struct s_1403013f0_0 *)(&g_149a36d20)));
    sub_141499cc0(((struct s_1403013f0_0 *)(&g_149a38cc0)));
    sub_141499cc0(((struct s_1403013f0_0 *)(&g_149a3ac60)));
    atexit(sub_1441d07a0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3cc00))->ctor(0x2ce122e4);
    *(ptr_u *)&g_149a3cc00 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a3cc30 = 1;
    v1 = *(uint32_u *)&g_149a3cc0c;
    if ((*(uint64_u *)&g_149a3cc20 | *(uint64_u *)&g_149a3cc10) == 0) {
        v2 = *(uint32_u *)&g_149a3cc08;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a3cc28))(&g_149a3cc10);
    }
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    *(uint8_t *)&g_149a3cc30 = (uint8_t)sub_1409d3e70(v2 + v1, v3);
    atexit(sub_1441d07e0);
    *(ptr_u *)&g_149a3cc38 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_149a3cc48 = 127;
    *(uint64_u *)&g_149a3cc40 = 0xffffffff00000000;
    *(uint32_u *)&g_149a3cc50 = 0;
    *(uint32_u *)&g_149a3cc5c = 1000;
    *(uint64_u *)&g_149a3cc60 = 0;
    *(uint8_t *)&g_149a3cc68 = 0;
    *(uint32_u *)&g_149a3cc6c = 0xffffffff;
    *(ptr_u *)&g_149a3cc38 = (void *)&g_1465b59a0;
    *(v256_u *)&g_149a3cc70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a3cc90 = v256(0, 0, 0, 0);
    atexit(sub_1441d07f0);
    *(uint64_u *)&g_149a3ccc8 = 127;
    *(uint64_u *)&g_149a3ccc0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a3ccd0 = 0;
    *(uint32_u *)&g_149a3ccdc = 1000;
    *(uint64_u *)&g_149a3cce8 = 127;
    *(uint64_u *)&g_149a3cce0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a3ccf0 = 0;
    *(uint32_u *)&g_149a3ccfc = 1000;
    memset(&g_149a3cd00, 0, 1024);
    *(uint64_u *)&g_149a3d110 = 0;
    *(uint128_u *)&g_149a3d100 = 0;
    atexit(sub_1441d0880);
    v4 = (struct s_1441ce210_32 *)&g_149a3d220;
    v5 = 0x2900;
    do {
        sub_144f1fb40(v4);
        v4->f0x10_64 = 127;
        v4->f0x8_64 = 0xffffffff00000000;
        v4->f0x18_32 = 0;
        v4->f0x24_32 = 1000;
        *(v256_u *)(((char *)((void *)v4)) - 256) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 224) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 192) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 128) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) - 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v4)) + 40) = v256(0, 0, 0, 0);
        sub_144f1fc50(v4);
        v4->f0x4_32 = 0;
        v4 = ((struct s_1441ce210_32 *)(((char *)((void *)v4)) + 328));
        v5 = v5 - 328;
    } while (v5 != 0);
    atexit(sub_1441d08e0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a3fa20))->ctor_2();
    *(ptr_u *)&g_149a3fa20 = (void *)&g_1465b59f8;
    sub_145df0230();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62538)), ((struct s_140086d80_36 *)(&g_149a3fa20)));
    *(ptr_u *)&g_149a3fa20 = (void *)&g_1465b59f8;
    atexit(sub_1441d0950);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a3fa58))->ctor(0, ((uint64_t)(&g_149a3fa20)));
    *(ptr_u *)&g_149a3fa58 = (void *)&g_1465b59f8;
    sub_145df0230();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62538)), ((struct s_140086d80_36 *)(&g_149a3fa58)));
    *(ptr_u *)&g_149a3fa58 = (void *)&g_1465b59f8;
    atexit(sub_1441d0990);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fa98))->ctor(0xb5e2f261);
    *(ptr_u *)&g_149a3fa98 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a3fac8 = 0;
    v6 = *(uint32_u *)&g_149a3faa4;
    if ((*(uint64_u *)&g_149a3fab8 | *(uint64_u *)&g_149a3faa8) == 0) {
        v7 = *(uint32_u *)&g_149a3faa0;
    } else {
        v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a3fac0))(&g_149a3faa8);
    }
    *(uint8_t *)&g_149a3fac8 = (uint8_t)sub_1409d3e70(v7 + v6, 0);
    atexit(sub_1441d09d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fad0))->ctor(0xf735874a);
    *(ptr_u *)&g_149a3fad0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a3fb00 = 0;
    v8 = *(uint32_u *)&g_149a3fadc;
    if ((*(uint64_u *)&g_149a3faf0 | *(uint64_u *)&g_149a3fae0) == 0) {
        v9 = *(uint32_u *)&g_149a3fad8;
    } else {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a3faf8))(&g_149a3fae0);
    }
    *(uint8_t *)&g_149a3fb00 = (uint8_t)sub_1409d3e70(v9 + v8, 0);
    atexit(sub_1441d09e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fb08))->ctor(0x16cb3d8f);
    *(ptr_u *)&g_149a3fb08 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a3fb38 = 0;
    v10 = *(uint32_u *)&g_149a3fb14;
    if ((*(uint64_u *)&g_149a3fb28 | *(uint64_u *)&g_149a3fb18) == 0) {
        v11 = *(uint32_u *)&g_149a3fb10;
    } else {
        v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a3fb30))(&g_149a3fb18);
    }
    *(uint8_t *)&g_149a3fb38 = (uint8_t)sub_1409d3e70(v11 + v10, 0);
    atexit(sub_1441d09f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a3fb40))->ctor(0xffb91a49);
    *(ptr_u *)&g_149a3fb40 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a3fb70 = 0;
    v12 = *(uint32_u *)&g_149a3fb4c;
    if ((*(uint64_u *)&g_149a3fb60 | *(uint64_u *)&g_149a3fb50) == 0) {
        v13 = *(uint32_u *)&g_149a3fb48;
    } else {
        v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a3fb68))(&g_149a3fb50);
    }
    *(uint8_t *)&g_149a3fb70 = (uint8_t)sub_1409d3e70(v13 + v12, 0);
    atexit(sub_1441d0a00);
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a3fb7c)));
    sub_141471650(((struct s_141471650_0 *)(&g_149a3fb7c)));
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a3fbb0)));
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a3fbb8)));
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a3fbc0)));
    *(uint64_u *)&g_149a3fbe0 = 0;
    *(uint128_t *)&g_149a3fbd0 = 0;
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a3fbe8)));
    *(uint64_u *)&g_149a3fbf0 = 0;
    sub_141973e20(((struct s_141973e20_0 *)(&g_149a3fbf8)));
    atexit(sub_1441d0a10);
    sub_140091b00(&g_149a42110);
    sub_140091b00(&g_149a42120);
    sub_145df01a0(((struct s_14075c920_0 *)(&g_149a42130)));
    *(ptr_u *)&g_149a42140 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_149a42150 = 127;
    *(uint64_u *)&g_149a42148 = 0xffffffff00000000;
    *(uint32_u *)&g_149a42158 = 0;
    *(uint32_u *)&g_149a42164 = 1000;
    *(uint64_u *)&g_149a42168 = 0;
    *(uint8_t *)&g_149a42170 = 0;
    *(uint32_u *)&g_149a42174 = 0xffffffff;
    *(ptr_u *)&g_149a42140 = (void *)&g_14654d810;
    *(v256_u *)&g_149a42178 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a42198 = v256(0, 0, 0, 0);
    atexit(sub_1441d0a40);
    *(uint64_u *)&g_149a421c0 = 127;
    *(uint64_u *)&g_149a421b8 = 0xffffffff00000000;
    *(uint32_u *)&g_149a421c8 = 0;
    *(uint32_u *)&g_149a421d4 = 1000;
    sub_1458ee260(((struct s_1414716f0_0 *)(&g_149a42218)));
    atexit(sub_1441d0ad0);
    sub_1458ee1e0();
    atexit(sub_1441d0ae0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42800))->ctor(0x477e808f);
    *(ptr_u *)&g_149a42800 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a42830 = 1;
    v14 = *(uint32_u *)&g_149a4280c;
    if ((*(uint64_u *)&g_149a42820 | *(uint64_u *)&g_149a42810) == 0) {
        v15 = *(uint32_u *)&g_149a42808;
    } else {
        v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a42828))(&g_149a42810);
    }
    *(uint8_t *)&g_149a42830 = (uint8_t)sub_1409d3e70(v15 + v14, v3);
    atexit(sub_1441d0af0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42838))->ctor(0xd5e65e9f);
    *(ptr_u *)&g_149a42838 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a42868 = 1;
    v16 = *(uint32_u *)&g_149a42844;
    if ((*(uint64_u *)&g_149a42858 | *(uint64_u *)&g_149a42848) == 0) {
        v17 = *(uint32_u *)&g_149a42840;
    } else {
        v17 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a42860))(&g_149a42848);
    }
    *(uint8_t *)&g_149a42868 = (uint8_t)sub_1409d3e70(v17 + v16, v3);
    atexit(sub_1441d0b00);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42870))->ctor(0x96d3972d);
    *(ptr_u *)&g_149a42870 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a428a0 = 0x124f80;
    *(uint8_t *)&g_149a428a4 = 0;
    v18 = *(uint32_u *)&g_149a4287c;
    if ((*(uint64_u *)&g_149a42890 | *(uint64_u *)&g_149a42880) == 0) {
        v19 = *(uint32_u *)&g_149a42878;
    } else {
        v19 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a42898))(&g_149a42880);
    }
    *(uint32_u *)&g_149a428a0 = (uint32_t)sub_141849450(v19 + v18, 0x124f80);
    atexit(sub_1441d0b10);
    sub_145db2ab0(((struct s_145db2ab0_0 *)(&g_149a428a8)));
    *(uint64_u *)&g_149a428d8 = 127;
    *(uint64_u *)&g_149a428d0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a428e0 = 0;
    *(uint32_u *)&g_149a428ec = 1000;
    *(uint64_u *)&g_149a42910 = 0;
    *(v256_u *)&g_149a428f0 = v256(0, 0, 0, 0);
    atexit(sub_1441d0b20);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42920))->ctor(0x5e735d5);
    *(ptr_u *)&g_149a42920 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a42950 = 1;
    v20 = *(uint32_u *)&g_149a4292c;
    if ((*(uint64_u *)&g_149a42940 | *(uint64_u *)&g_149a42930) == 0) {
        v21 = *(uint32_u *)&g_149a42928;
    } else {
        v21 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a42948))(&g_149a42930);
    }
    *(uint8_t *)&g_149a42950 = (uint8_t)sub_1409d3e70(v21 + v20, v3);
    atexit(sub_1441d0c10);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42958))->ctor(0x62e84d51);
    *(ptr_u *)&g_149a42958 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a42988 = 1;
    v22 = *(uint32_u *)&g_149a42964;
    if ((*(uint64_u *)&g_149a42978 | *(uint64_u *)&g_149a42968) == 0) {
        v23 = *(uint32_u *)&g_149a42960;
    } else {
        v23 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a42980))(&g_149a42968);
    }
    *(uint8_t *)&g_149a42988 = (uint8_t)sub_1409d3e70(v23 + v22, v3);
    atexit(sub_1441d0c20);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a42990))->ctor(0x2f1e5075);
    *(ptr_u *)&g_149a42990 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a429c0 = 1;
    v24 = *(uint32_u *)&g_149a4299c;
    if ((*(uint64_u *)&g_149a429b0 | *(uint64_u *)&g_149a429a0) == 0) {
        v25 = *(uint32_u *)&g_149a42998;
    } else {
        v25 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a429b8))(&g_149a429a0);
    }
    *(uint8_t *)&g_149a429c0 = (uint8_t)sub_1409d3e70(v25 + v24, v3);
    atexit(sub_1441d0c30);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a429c8))->ctor(0xa0aa8d4c);
    *(ptr_u *)&g_149a429c8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a429f8 = 0x124f80;
    *(uint8_t *)&g_149a429fc = 0;
    v26 = *(uint32_u *)&g_149a429d4;
    if ((*(uint64_u *)&g_149a429e8 | *(uint64_u *)&g_149a429d8) == 0) {
        v27 = *(uint32_u *)&g_149a429d0;
    } else {
        v27 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a429f0))(&g_149a429d8);
    }
    *(uint32_u *)&g_149a429f8 = (uint32_t)sub_141849450(v27 + v26, 0x124f80);
    atexit(sub_1441d0c40);
    sub_144f1fb40(&g_149a42a9c);
    *(uint64_u *)&g_149a42a00 = 0xd542504e;
    *(uint64_u *)&g_149a42a08 = 0xffffffffffffffff;
    *(uint32_u *)&g_149a42a10 = 0x6f320c66;
    *(v256_u *)&g_149a42a74 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a42a14 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a42a34 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a42a54 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149a42a91 = 0;
    sub_144f1fc50(&g_149a42a9c);
    *(uint32_u *)&g_149a42aa0 = 0;
    *(uint16_u *)&g_149a42aa4 = 0;
    *(uint64_u *)&g_149a42ab0 = 127;
    *(uint64_u *)&g_149a42aa8 = 0xffffffff00000000;
    *(uint32_u *)&g_149a42ab8 = 0;
    *(uint64_u *)&g_149a42ae8 = 0;
    *(uint32_u *)&g_149a42ac4 = 1000;
    *(v256_u *)&g_149a42ac8 = v256(0, 0, 0, 0);
    atexit(sub_1441d0c50);
    *(uint64_u *)&g_149a42af8 = 127;
    *(uint64_u *)&g_149a42af0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a42b00 = 0;
    *(uint32_u *)&g_149a42b0c = 1000;
    *(v256_u *)&g_149a42b10 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149a42fc8 = (void *)&g_149a42fc0;
    *(ptr_u *)&g_149a42fc0 = (void *)&g_149a42fc0;
    *(uint64_u *)&g_149a42fd0 = 0;
    *(ptr_u *)&g_149a42b38 = (void *)&g_149a42fb0;
    *(ptr_u *)&g_149a42fb0 = (void *)&g_149a42b30;
    *(ptr_u *)&g_149a42bc8 = (void *)&g_149a42b30;
    *(ptr_u *)&g_149a42b30 = (void *)&g_149a42bc0;
    *(ptr_u *)&g_149a42c58 = (void *)&g_149a42bc0;
    *(ptr_u *)&g_149a42bc0 = (void *)&g_149a42c50;
    *(ptr_u *)&g_149a42ce8 = (void *)&g_149a42c50;
    *(ptr_u *)&g_149a42c50 = (void *)&g_149a42ce0;
    *(ptr_u *)&g_149a42d78 = (void *)&g_149a42ce0;
    *(ptr_u *)&g_149a42ce0 = (void *)&g_149a42d70;
    *(ptr_u *)&g_149a42e08 = (void *)&g_149a42d70;
    *(ptr_u *)&g_149a42d70 = (void *)&g_149a42e00;
    *(ptr_u *)&g_149a42e98 = (void *)&g_149a42e00;
    *(ptr_u *)&g_149a42e00 = (void *)&g_149a42e90;
    *(ptr_u *)&g_149a42f20 = (void *)&g_149a42fb0;
    *(ptr_u *)&g_149a42f28 = (void *)&g_149a42e90;
    *(ptr_u *)&g_149a42fb8 = (void *)&g_149a42f20;
    *(ptr_u *)&g_149a42e90 = (void *)&g_149a42f20;
    *(uint8_t *)&g_149a42fd8 = 0;
    atexit(sub_1441d0d40);
    *(uint64_u *)&g_149a42fe8 = 127;
    *(uint64_u *)&g_149a42fe0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a42ff0 = 0;
    *(uint32_u *)&g_149a42ffc = 1000;
    *(v256_u *)&g_149a43000 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_149a434b8 = (void *)&g_149a434b0;
    *(ptr_u *)&g_149a434b0 = (void *)&g_149a434b0;
    *(uint64_u *)&g_149a434c0 = 0;
    *(ptr_u *)&g_149a43028 = (void *)&g_149a434a0;
    *(ptr_u *)&g_149a434a0 = (void *)&g_149a43020;
    *(ptr_u *)&g_149a430b8 = (void *)&g_149a43020;
    *(ptr_u *)&g_149a43020 = (void *)&g_149a430b0;
    *(ptr_u *)&g_149a43148 = (void *)&g_149a430b0;
    *(ptr_u *)&g_149a430b0 = (void *)&g_149a43140;
    *(ptr_u *)&g_149a431d8 = (void *)&g_149a43140;
    *(ptr_u *)&g_149a43140 = (void *)&g_149a431d0;
    *(ptr_u *)&g_149a43268 = (void *)&g_149a431d0;
    *(ptr_u *)&g_149a431d0 = (void *)&g_149a43260;
    *(ptr_u *)&g_149a432f8 = (void *)&g_149a43260;
    *(ptr_u *)&g_149a43260 = (void *)&g_149a432f0;
    *(ptr_u *)&g_149a43388 = (void *)&g_149a432f0;
    *(ptr_u *)&g_149a432f0 = (void *)&g_149a43380;
    *(ptr_u *)&g_149a43410 = (void *)&g_149a434a0;
    *(ptr_u *)&g_149a43418 = (void *)&g_149a43380;
    *(ptr_u *)&g_149a434a8 = (void *)&g_149a43410;
    *(ptr_u *)&g_149a43380 = (void *)&g_149a43410;
    *(uint8_t *)&g_149a434c8 = 0;
    atexit(sub_1441d0e60);
    *(uint64_u *)&g_149a434d8 = 127;
    *(uint64_u *)&g_149a434d0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a434e0 = 0;
    *(uint32_u *)&g_149a434ec = 1000;
    *(uint64_u *)&g_149a434f8 = 127;
    *(uint64_u *)&g_149a434f0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a43500 = 0;
    *(uint32_u *)&g_149a4350c = 1000;
    *(uint64_u *)&g_149a43510 = 0;
    *(uint32_u *)&g_149a43518 = 0;
    *(v256_u *)&g_149a43520 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a43530 = v256(0, 0, 0, 0);
    atexit(sub_1441d0f80);
    sub_1456a31b0(((struct s_142216d90_0 *)(&g_149a43550)));
    sub_1456a31b0(((struct s_142216d90_0 *)(&g_149a43588)));
    sub_1456a31b0(((struct s_142216d90_0 *)(&g_149a435c0)));
    sub_1456a31b0(((struct s_142216d90_0 *)(&g_149a435f8)));
    atexit(sub_1441d1020);
    sub_1456a3210(((struct s_1456a3210_0 *)(&g_149a43630)));
    atexit(sub_1441d1060);
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a43778)));
    sub_140091c00(((struct s_140746d90_0 *)(&g_149a43780)));
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a437c0))->ctor(0xf130421a);
    *(ptr_u *)&g_149a437c0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a437f0 = 0;
    v28 = *(uint32_u *)&g_149a437cc;
    if ((*(uint64_u *)&g_149a437e0 | *(uint64_u *)&g_149a437d0) == 0) {
        v29 = *(uint32_u *)&g_149a437c8;
    } else {
        v29 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a437e8))(&g_149a437d0);
    }
    *(uint8_t *)&g_149a437f0 = (uint8_t)sub_1409d3e70(v29 + v28, 0);
    atexit(sub_1441d1070);
    sub_145f04f30();
    atexit(sub_1441d1080);
    *(uint64_u *)&g_149a43868 = 127;
    *(uint64_u *)&g_149a43860 = 0xffffffff00000000;
    *(uint32_u *)&g_149a43870 = 0;
    *(uint32_u *)&g_149a4387c = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a43890))->ctor_2();
    *(ptr_u *)&g_149a43890 = (void *)&g_1465b5a28;
    sub_145df02a0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_140086d80_36 *)(&g_149a43890)));
    *(ptr_u *)&g_149a43890 = (void *)&g_1465b5a28;
    atexit(sub_1441d1150);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a438c8))->ctor(0, ((uint64_t)(&g_149a43890)));
    *(ptr_u *)&g_149a438c8 = (void *)&g_1465b5a28;
    sub_145df02a0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_140086d80_36 *)(&g_149a438c8)));
    *(ptr_u *)&g_149a438c8 = (void *)&g_1465b5a28;
    atexit(sub_1441d1190);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a43900))->ctor(1, ((uint64_t)(&g_149a43890)));
    *(ptr_u *)&g_149a43900 = (void *)&g_1465b5a28;
    sub_145df02a0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_140086d80_36 *)(&g_149a43900)));
    *(ptr_u *)&g_149a43900 = (void *)&g_1465b5a28;
    atexit(sub_1441d11d0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a43938))->ctor(2, ((uint64_t)(&g_149a43890)));
    *(ptr_u *)&g_149a43938 = (void *)&g_1465b5a28;
    sub_145df02a0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a62568)), ((struct s_140086d80_36 *)(&g_149a43938)));
    *(ptr_u *)&g_149a43938 = (void *)&g_1465b5a28;
    atexit(sub_1441d1210);
    *(uint64_u *)&g_149a43990 = 0;
    *(uint128_u *)&g_149a43980 = 0;
    atexit(sub_1441d1250);
    *(uint64_u *)&g_149a439a0 = 127;
    *(uint64_u *)&g_149a43998 = 0xffffffff00000000;
    *(uint32_u *)&g_149a439a8 = 0;
    *(uint32_u *)&g_149a439b8 = 0;
    *(uint32_u *)&g_149a439b4 = 1000;
    *(uint8_t *)&g_149a439bc = 0;
    sub_144f1fb40(&g_149a439c0);
    sub_144f1fb40(&g_149a439c4);
    *(ptr_u *)&g_149a439d0 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_149a439e0 = 127;
    *(uint64_u *)&g_149a439d8 = 0xffffffff00000000;
    *(uint32_u *)&g_149a439e8 = 0;
    *(uint32_u *)&g_149a439f4 = 1000;
    *(uint64_u *)&g_149a439f8 = 0;
    *(uint8_t *)&g_149a43a00 = 0;
    *(uint32_u *)&g_149a43a04 = 0xffffffff;
    *(ptr_u *)&g_149a439d0 = (void *)&g_14654d810;
    *(v256_u *)&g_149a43a08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a43a28 = v256(0, 0, 0, 0);
    atexit(sub_1441d12b0);
    sub_144f1fb40(&g_149a43a4c);
    *(uint64_u *)&g_149a43a60 = 127;
    *(uint64_u *)&g_149a43a58 = 0xffffffff00000000;
    *(uint32_u *)&g_149a43a68 = 0;
    *(uint32_u *)&g_149a43a74 = 1000;
    sub_140091c40(&g_149a43a78);
    sub_140091be0(&g_149a421d8);
    atexit(sub_1441d1340);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a43a80))->ctor(0x7dc72109);
    *(ptr_u *)&g_149a43a80 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a43ab0 = 1;
    v30 = *(uint32_u *)&g_149a43a8c;
    if ((*(uint64_u *)&g_149a43aa0 | *(uint64_u *)&g_149a43a90) == 0) {
        v31 = *(uint32_u *)&g_149a43a88;
    } else {
        v31 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a43aa8))(&g_149a43a90);
    }
    *(uint8_t *)&g_149a43ab0 = (uint8_t)sub_1409d3e70(v31 + v30, v3);
    atexit(sub_1441d1350);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a43ab8))->ctor(0x758e2f77);
    *(ptr_u *)&g_149a43ab8 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a43ae8 = 1;
    v32 = *(uint32_u *)&g_149a43ac4;
    if ((*(uint64_u *)&g_149a43ad8 | *(uint64_u *)&g_149a43ac8) == 0) {
        v33 = *(uint32_u *)&g_149a43ac0;
    } else {
        v33 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a43ae0))(&g_149a43ac8);
    }
    *(uint8_t *)&g_149a43ae8 = (uint8_t)sub_1409d3e70(v33 + v32, v3);
    atexit(sub_1441d1360);
    sub_140091c60(((struct s_140037f30_1 *)(&g_149a43af8)));
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a43b00))->ctor(0x4e2fad23);
    *(ptr_u *)&g_149a43b00 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a43b30 = 1;
    v34 = *(uint32_u *)&g_149a43b0c;
    if ((*(uint64_u *)&g_149a43b20 | *(uint64_u *)&g_149a43b10) == 0) {
        v35 = *(uint32_u *)&g_149a43b08;
    } else {
        v35 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a43b28))(&g_149a43b10);
    }
    *(uint8_t *)&g_149a43b30 = (uint8_t)sub_1409d3e70(v35 + v34, v3);
    atexit(sub_1441d1370);
    v36 = 0;
    do {
        v37 = v36 + (uint64_t)g_149a43b48;
        *(uint64_u *)(g_149a43b50 + v36) = v37;
        *(uint64_u *)v37 = v37;
        v36 = v36 + 48;
    } while (v36 != 0x3000);
    *(ptr_u *)&g_149a46b48 = (void *)&g_149a46b48;
    *(ptr_u *)&g_149a46b60 = (void *)&g_149a46b58;
    *(ptr_u *)&g_149a46b58 = (void *)&g_149a46b58;
    *(uint64_u *)&g_149a46b68 = 0;
    v38 = 0;
    v39 = (uint64_t)&g_149a46b48;
    do {
        v40 = v38 + (uint64_t)g_149a43b48;
        *(ptr_u *)v40 = (void *)&g_149a46b48;
        v41 = v38 + (uint64_t)g_149a43b50;
        *(uint64_u *)v41 = v39;
        *(uint64_u *)&g_149a46b50 = v40;
        *(uint64_u *)*(uint64_u *)v41 = v40;
        v38 = v38 + 48;
        v39 = v40;
    } while (v38 != 0x3000);
    sub_1459e0db0();
    atexit(sub_1441d1380);
    *(uint64_u *)&g_149a46db8 = 127;
    *(uint64_u *)&g_149a46db0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a46dc0 = 0;
    *(uint32_u *)&g_149a46dcc = 1000;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a46dd0))->ctor(0x2adc129c);
    *(ptr_u *)&g_149a46dd0 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_149a46e00 = 5000;
    *(uint8_t *)&g_149a46e04 = 0;
    v42 = *(uint32_u *)&g_149a46ddc;
    if ((*(uint64_u *)&g_149a46df0 | *(uint64_u *)&g_149a46de0) == 0) {
        v43 = *(uint32_u *)&g_149a46dd8;
    } else {
        v43 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a46df8))(&g_149a46de0);
    }
    *(uint32_u *)&g_149a46e00 = (uint32_t)sub_1451cce80(v43 + v42, 5000);
    atexit(sub_1441d1390);
    sub_145df01a0(((struct s_14075c920_0 *)(&g_149a48034)));
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48048))->ctor(0xe7d3eba0);
    *(ptr_u *)&g_149a48048 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a48078 = 0;
    v44 = *(uint32_u *)&g_149a48054;
    if ((*(uint64_u *)&g_149a48068 | *(uint64_u *)&g_149a48058) == 0) {
        v45 = *(uint32_u *)&g_149a48050;
    } else {
        v45 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48070))(&g_149a48058);
    }
    *(uint8_t *)&g_149a48078 = (uint8_t)sub_1409d3e70(v45 + v44, 0);
    atexit(sub_1441d13a0);
    sub_140091b90(((struct s_141a50c80_0 *)(&g_149a48080)));
    atexit(sub_1441d13b0);
    v46 = _time64(0);
    sub_14180ff80(((struct s_14075c920_0 *)(&g_149a48108)), (uint32_t)v46);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48118))->ctor(0x36ce30cc);
    *(ptr_u *)&g_149a48118 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a48148 = 1;
    v47 = *(uint32_u *)&g_149a48124;
    if ((*(uint64_u *)&g_149a48138 | *(uint64_u *)&g_149a48128) == 0) {
        v48 = *(uint32_u *)&g_149a48120;
    } else {
        v48 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48140))(&g_149a48128);
    }
    *(uint8_t *)&g_149a48148 = (uint8_t)sub_1409d3e70(v48 + v47, v3);
    atexit(sub_1441d13c0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48150))->ctor(0x5faafc4a);
    *(ptr_u *)&g_149a48150 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a48180 = 5000;
    *(uint8_t *)&g_149a48184 = 0;
    v49 = *(uint32_u *)&g_149a4815c;
    if ((*(uint64_u *)&g_149a48170 | *(uint64_u *)&g_149a48160) == 0) {
        v50 = *(uint32_u *)&g_149a48158;
    } else {
        v50 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48178))(&g_149a48160);
    }
    *(uint32_u *)&g_149a48180 = (uint32_t)sub_141849450(v50 + v49, 5000);
    atexit(sub_1441d13d0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48188))->ctor(0xd28e7119);
    *(ptr_u *)&g_149a48188 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a481b8 = 1;
    v51 = *(uint32_u *)&g_149a48194;
    if ((*(uint64_u *)&g_149a481a8 | *(uint64_u *)&g_149a48198) == 0) {
        v52 = *(uint32_u *)&g_149a48190;
    } else {
        v52 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a481b0))(&g_149a48198);
    }
    *(uint8_t *)&g_149a481b8 = (uint8_t)sub_1409d3e70(v52 + v51, v3);
    atexit(sub_1441d13e0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a481c0))->ctor(0xa465210a);
    *(ptr_u *)&g_149a481c0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a481f0 = 4000;
    *(uint8_t *)&g_149a481f4 = 0;
    v53 = *(uint32_u *)&g_149a481cc;
    if ((*(uint64_u *)&g_149a481e0 | *(uint64_u *)&g_149a481d0) == 0) {
        v54 = *(uint32_u *)&g_149a481c8;
    } else {
        v54 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a481e8))(&g_149a481d0);
    }
    *(uint32_u *)&g_149a481f0 = (uint32_t)sub_141849450(v54 + v53, 4000);
    atexit(sub_1441d13f0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a481f8))->ctor(0x99c66b90);
    *(ptr_u *)&g_149a481f8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a48228 = 500;
    *(uint8_t *)&g_149a4822c = 0;
    v55 = *(uint32_u *)&g_149a48204;
    if ((*(uint64_u *)&g_149a48218 | *(uint64_u *)&g_149a48208) == 0) {
        v56 = *(uint32_u *)&g_149a48200;
    } else {
        v56 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48220))(&g_149a48208);
    }
    *(uint32_u *)&g_149a48228 = (uint32_t)sub_141849450(v56 + v55, 500);
    atexit(sub_1441d1400);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48230))->ctor(0x6e368775);
    *(ptr_u *)&g_149a48230 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a48260 = 0;
    v57 = *(uint32_u *)&g_149a4823c;
    if ((*(uint64_u *)&g_149a48250 | *(uint64_u *)&g_149a48240) == 0) {
        v58 = *(uint32_u *)&g_149a48238;
    } else {
        v58 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48258))(&g_149a48240);
    }
    *(uint8_t *)&g_149a48260 = (uint8_t)sub_1409d3e70(v58 + v57, 0);
    atexit(sub_1441d1410);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48268))->ctor(0x3cd46bb8);
    *(ptr_u *)&g_149a48268 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a48298 = 0;
    v59 = *(uint32_u *)&g_149a48274;
    if ((*(uint64_u *)&g_149a48288 | *(uint64_u *)&g_149a48278) == 0) {
        v60 = *(uint32_u *)&g_149a48270;
    } else {
        v60 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48290))(&g_149a48278);
    }
    *(uint8_t *)&g_149a48298 = (uint8_t)sub_1409d3e70(v60 + v59, 0);
    atexit(sub_1441d1420);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a482a0))->ctor(0x24d9b7e6);
    *(ptr_u *)&g_149a482a0 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a482d0 = 0;
    *(uint8_t *)&g_149a482d4 = 0;
    v61 = *(uint32_u *)&g_149a482ac;
    if ((*(uint64_u *)&g_149a482c0 | *(uint64_u *)&g_149a482b0) == 0) {
        v62 = *(uint32_u *)&g_149a482a8;
    } else {
        v62 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a482c8))(&g_149a482b0);
    }
    *(uint32_u *)&g_149a482d0 = (uint32_t)sub_141849450(v62 + v61, 0);
    atexit(sub_1441d1430);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a482d8))->ctor(0x954db873);
    *(ptr_u *)&g_149a482d8 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a48308 = 0;
    *(uint8_t *)&g_149a4830c = 0;
    v63 = *(uint32_u *)&g_149a482e4;
    if ((*(uint64_u *)&g_149a482f8 | *(uint64_u *)&g_149a482e8) == 0) {
        v64 = *(uint32_u *)&g_149a482e0;
    } else {
        v64 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48300))(&g_149a482e8);
    }
    *(uint32_u *)&g_149a48308 = (uint32_t)sub_141849450(v64 + v63, 0);
    atexit(sub_1441d1440);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48310))->ctor(0x5f19b34f);
    *(ptr_u *)&g_149a48310 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a48340 = 0xea60;
    *(uint8_t *)&g_149a48344 = 0;
    v65 = *(uint32_u *)&g_149a4831c;
    if ((*(uint64_u *)&g_149a48330 | *(uint64_u *)&g_149a48320) == 0) {
        v66 = *(uint32_u *)&g_149a48318;
    } else {
        v66 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48338))(&g_149a48320);
    }
    *(uint32_u *)&g_149a48340 = (uint32_t)sub_141849450(v66 + v65, 0xea60);
    atexit(sub_1441d1450);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48348))->ctor(0x97f44fc);
    *(ptr_u *)&g_149a48348 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a48378 = 0x927c0;
    *(uint8_t *)&g_149a4837c = 0;
    v67 = *(uint32_u *)&g_149a48354;
    if ((*(uint64_u *)&g_149a48368 | *(uint64_u *)&g_149a48358) == 0) {
        v68 = *(uint32_u *)&g_149a48350;
    } else {
        v68 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a48370))(&g_149a48358);
    }
    *(uint32_u *)&g_149a48378 = (uint32_t)sub_141849450(v68 + v67, 0x927c0);
    atexit(sub_1441d1460);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a48380))->ctor(0x78387754);
    *(ptr_u *)&g_149a48380 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a483b0 = 1000;
    *(uint8_t *)&g_149a483b4 = 0;
    v69 = *(uint32_u *)&g_149a4838c;
    if ((*(uint64_u *)&g_149a483a0 | *(uint64_u *)&g_149a48390) == 0) {
        v70 = *(uint32_u *)&g_149a48388;
    } else {
        v70 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a483a8))(&g_149a48390);
    }
    *(uint32_u *)&g_149a483b0 = (uint32_t)sub_141849450(v70 + v69, 1000);
    atexit(sub_1441d1470);
    sub_144f1fb40(&g_149a483b8);
    sub_145a57b10(((struct s_1441ed340_32 *)(&g_149a483c0)));
    sub_145a57b10(((struct s_1441ed340_32 *)(&g_149a48418)));
    sub_145a57b10(((struct s_1441ed340_32 *)(&g_149a48470)));
    sub_145a57b10(((struct s_1441ed340_32 *)(&g_149a484c8)));
    atexit(sub_1441d1480);
    *(uint128_u *)&g_149a48520 = 0;
    *(uint64_u *)&g_149a48530 = 0;
    atexit(sub_1441d1530);
    *(uint128_u *)&g_149a48538 = 0;
    *(uint64_u *)&g_149a48548 = 0;
    atexit(sub_1441d1590);
    *(uint64_u *)&g_149a48558 = 127;
    *(uint64_u *)&g_149a48550 = 0xffffffff00000000;
    *(uint32_u *)&g_149a48560 = 0;
    *(uint32_u *)&g_149a4856c = 1000;
    *(uint64_u *)&g_149a48578 = 127;
    *(uint64_u *)&g_149a48570 = 0xffffffff00000000;
    *(uint32_u *)&g_149a48580 = 0;
    *(uint32_u *)&g_149a4858c = 1000;
    sub_140091c00(((struct s_140746d90_0 *)(&g_149a48590)));
    sub_140091c00(((struct s_140746d90_0 *)(&g_149a485b0)));
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a485d0)));
    sub_144f1fb20(((struct s_140746d90_0 *)(&g_149a485d8)));
    sub_141973e20(((struct s_141973e20_0 *)(&g_149a485e0)));
    atexit(sub_1441d15f0);
    *(uint8_t *)&g_149a4aaf8 = 0;
    memset(&g_149a4aafc, 0, 4164);
    sub_14594a280();
    atexit(sub_1441d1620);
    sub_145df0310();
    atexit(sub_1441d1630);
    sub_1457c7230(((struct s_140746d90_0 *)(&g_149a4bfe0)));
    atexit(sub_1441d1640);
    sub_1457c7230(((struct s_140746d90_0 *)(&g_149a4c0d8)));
    atexit(sub_1441d1680);
    sub_1457c7230(((struct s_140746d90_0 *)(&g_149a4c1d0)));
    atexit(sub_1441d16c0);
    *(v256_u *)&g_149a4c2d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c2f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c310 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c330 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c350 = v256(0, 0, 0, 0);
    atexit(sub_1441d1700);
    *(v256_u *)&g_149a4c370 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c390 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c3b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c3d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a4c3f0 = v256(0, 0, 0, 0);
    atexit(sub_1441d1750);
    sub_145b7c800();
    atexit(sub_1441d17a0);
    sub_145f04fa0();
    atexit(sub_1441d17b0);
    sub_141a960c0();
    *(uint64_u *)&g_149a54f50 = 32;
    *(uint64_u *)&g_149a54f60 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a54f60)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a55570 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a55570)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a55b80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a55b80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a56190 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a56190)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a567a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a567a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a56db0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a56db0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a573c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a573c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a579d0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a579d0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a57fe0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a57fe0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a585f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a585f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a58c00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a58c00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a59210 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a59210)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a59820 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a59820)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a59e30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a59e30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5a440 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5a440)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5aa50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5aa50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5b060 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5b060)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5b670 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5b670)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5bc80 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5bc80)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5c290 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5c290)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5c8a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5c8a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5ceb0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5ceb0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5d4c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5d4c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5dad0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5dad0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5e0e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5e0e0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5e6f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5e6f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5ed00 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5ed00)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5f310 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5f310)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5f920 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5f920)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a5ff30 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a5ff30)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a60540 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a60540)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a60b50 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_149a60b50)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_149a61168 = 127;
    *(uint64_u *)&g_149a61160 = 0xffffffff00000000;
    *(uint32_u *)&g_149a61170 = 0;
    *(uint32_u *)&g_149a6117c = 1000;
    *(uint128_t *)&g_149a61180 = 0;
    *(uint32_u *)&g_149a61190 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61198))->ctor(0xcdcddd8);
    *(ptr_u *)&g_149a61198 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a611c8 = 1;
    v71 = *(uint32_u *)&g_149a611a4;
    if ((*(uint64_u *)&g_149a611b8 | *(uint64_u *)&g_149a611a8) == 0) {
        v72 = *(uint32_u *)&g_149a611a0;
    } else {
        v72 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a611c0))(&g_149a611a8);
    }
    *(uint8_t *)&g_149a611c8 = (uint8_t)sub_1409d3e70(v72 + v71, v3);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a611d0))->ctor(0x2698407b);
    *(ptr_u *)&g_149a611d0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a61200 = 1;
    v73 = *(uint32_u *)&g_149a611dc;
    if ((*(uint64_u *)&g_149a611f0 | *(uint64_u *)&g_149a611e0) == 0) {
        v74 = *(uint32_u *)&g_149a611d8;
    } else {
        v74 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a611f8))(&g_149a611e0);
    }
    *(uint8_t *)&g_149a61200 = (uint8_t)sub_1409d3e70(v74 + v73, v3);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61208))->ctor(0xb071bf0f);
    *(ptr_u *)&g_149a61208 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a61238 = 0xea60;
    *(uint8_t *)&g_149a6123c = 0;
    v75 = *(uint32_u *)&g_149a61214;
    if ((*(uint64_u *)&g_149a61228 | *(uint64_u *)&g_149a61218) == 0) {
        v76 = *(uint32_u *)&g_149a61210;
    } else {
        v76 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a61230))(&g_149a61218);
    }
    *(uint32_u *)&g_149a61238 = (uint32_t)sub_141849450(v76 + v75, 0xea60);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61240))->ctor(0x23c71d7c);
    *(ptr_u *)&g_149a61240 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a61270 = 0xea60;
    *(uint8_t *)&g_149a61274 = 0;
    v77 = *(uint32_u *)&g_149a6124c;
    if ((*(uint64_u *)&g_149a61260 | *(uint64_u *)&g_149a61250) == 0) {
        v78 = *(uint32_u *)&g_149a61248;
    } else {
        v78 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a61268))(&g_149a61250);
    }
    *(uint32_u *)&g_149a61270 = (uint32_t)sub_141849450(v78 + v77, 0xea60);
    atexit(sub_1441d17c0);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61280))->ctor(0x8005a059);
    *(ptr_u *)&g_149a61280 = (void *)&g_1466fdff0;
    *(uint32_u *)&g_149a612b0 = 5;
    *(uint8_t *)&g_149a612b4 = 0;
    v79 = *(uint32_u *)&g_149a6128c;
    if ((*(uint64_u *)&g_149a612a0 | *(uint64_u *)&g_149a61290) == 0) {
        v80 = *(uint32_u *)&g_149a61288;
    } else {
        v80 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a612a8))(&g_149a61290);
    }
    *(uint32_u *)&g_149a612b0 = (uint32_t)sub_141849450(v80 + v79, 5);
    atexit(sub_1441d1970);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149a61360))->ctor(0xba45b4b0);
    *(ptr_u *)&g_149a61360 = (void *)&g_146719cd0;
    *(uint16_u *)&g_149a61390 = 1;
    v81 = *(uint32_u *)&g_149a6136c;
    if ((*(uint64_u *)&g_149a61380 | *(uint64_u *)&g_149a61370) == 0) {
        v82 = *(uint32_u *)&g_149a61368;
    } else {
        v82 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149a61388))(&g_149a61370);
    }
    *(uint8_t *)&g_149a61390 = (uint8_t)sub_1409d3e70(v82 + v81, v3);
    atexit(sub_1441d1980);
    v83 = 0;
    do {
        *(uint64_u *)(g_149a613a0 + v83) = 0;
        *(uint64_u *)(g_149a613b0 + v83) = 127;
        *(uint64_u *)(g_149a613a8 + v83) = 0xffffffff00000000;
        *(uint32_u *)(g_149a613b8 + v83) = 0;
        *(uint32_u *)(g_149a613c4 + v83) = 1000;
        *(uint64_u *)(g_149a613c8 + v83) = 0xffffffffffffffff;
        *(uint64_u *)(g_149a613d0 + v83) = 0;
        v84 = v83 + (uint64_t)g_149a613d8;
        *(uint8_t *)v84 = *(uint8_t *)v84 & 0xf8;
        v83 = v83 + 64;
    } while (v83 != 3072);
    *(uint64_u *)&g_149a61fa8 = 127;
    *(uint64_u *)&g_149a61fa0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a61fb0 = 0;
    *(uint32_u *)&g_149a61fbc = 1000;
    *(uint64_u *)&g_149a61fc8 = 127;
    *(uint64_u *)&g_149a61fc0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a61fd0 = 0;
    *(uint32_u *)&g_149a61fdc = 1000;
    *(uint128_u *)&g_149a61fe0 = 0;
    *(uint64_u *)&g_149a61ff0 = 0;
    atexit(sub_1441d1990);
    *(uint128_u *)&g_149a61ff8 = 0;
    *(uint64_u *)&g_149a62008 = 0;
    atexit(sub_1441d19f0);
    *(uint64_u *)&g_149a62018 = 0;
    *(uint64_u *)&g_149a62020 = 0;
    *(uint64_u *)&g_149a62028 = 0;
    *(uint128_u *)&g_149a62048 = 0;
    *(uint64_u *)&g_149a62058 = 0;
    atexit(sub_1441d1a50);
    *(uint128_u *)&g_149a62060 = 0;
    *(uint64_u *)&g_149a62070 = 0;
    atexit(sub_1441d1ab0);
    *(uint128_u *)&g_149a620a0 = 0;
    *(uint64_u *)&g_149a62088 = 0xffffffffffffffff;
    *(uint64_u *)&g_149a62090 = 0xffffffffffffffff;
    atexit(sub_1441d1b10);
    *(uint64_u *)&g_149a620d0 = 0;
    *(v256_u *)&g_149a620b0 = v256(0, 0, 0, 0);
    atexit(sub_1441d1ba0);
    *(ptr_u *)&g_149a620d8 = (void *)&g_1461ae0e0;
    *(uint64_u *)&g_149a620e8 = 127;
    *(uint64_u *)&g_149a620e0 = 0xffffffff00000000;
    *(uint32_u *)&g_149a620f0 = 0;
    *(uint32_u *)&g_149a620fc = 1000;
    *(uint64_u *)&g_149a62100 = 0;
    *(uint8_t *)&g_149a62108 = 0;
    *(uint32_u *)&g_149a6210c = 0xffffffff;
    *(ptr_u *)&g_149a620d8 = (void *)&g_14654d810;
    *(v256_u *)&g_149a62110 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149a62130 = v256(0, 0, 0, 0);
    atexit(sub_1441d1bc0);
    *(uint64_u *)&g_149a62158 = 127;
    *(uint64_u *)&g_149a62150 = 0xffffffff00000000;
    *(uint32_u *)&g_149a62160 = 0;
    *(uint32_u *)&g_149a6216c = 1000;
    *(uint64_u *)&g_149a62178 = 127;
    *(uint64_u *)&g_149a62170 = 0xffffffff00000000;
    *(uint32_u *)&g_149a62180 = 0;
    *(uint32_u *)&g_149a6218c = 1000;
    *(uint64_u *)&g_149a62198 = 127;
    *(uint64_u *)&g_149a62190 = 0xffffffff00000000;
    *(uint32_u *)&g_149a621a0 = 0;
    *(uint32_u *)&g_149a621ac = 1000;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a621e0))->ctor_2();
    *(ptr_u *)&g_149a621e0 = (void *)&g_1465b5ba0;
    sub_145df0390();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_140086d80_36 *)(&g_149a621e0)));
    *(ptr_u *)&g_149a621e0 = (void *)&g_1465b5ba0;
    atexit(sub_1441d1c50);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a62218))->ctor(2, ((uint64_t)(&g_149a621e0)));
    *(ptr_u *)&g_149a62218 = (void *)&g_1465b5ba0;
    sub_145df0390();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_140086d80_36 *)(&g_149a62218)));
    *(ptr_u *)&g_149a62218 = (void *)&g_1465b5ba0;
    atexit(sub_1441d1c90);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a62250))->ctor(0, ((uint64_t)(&g_149a621e0)));
    *(ptr_u *)&g_149a62250 = (void *)&g_1465b5ba0;
    sub_145df0390();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_140086d80_36 *)(&g_149a62250)));
    *(ptr_u *)&g_149a62250 = (void *)&g_1465b5ba0;
    atexit(sub_1441d1cd0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a62288))->ctor(1, ((uint64_t)(&g_149a621e0)));
    *(ptr_u *)&g_149a62288 = (void *)&g_1465b5ba0;
    sub_145df0390();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_140086d80_36 *)(&g_149a62288)));
    *(ptr_u *)&g_149a62288 = (void *)&g_1465b5ba0;
    atexit(sub_1441d1d10);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149a622c0))->ctor(3, ((uint64_t)(&g_149a621e0)));
    *(ptr_u *)&g_149a622c0 = (void *)&g_1465b5ba0;
    sub_145df0390();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_149a625e8)), ((struct s_140086d80_36 *)(&g_149a622c0)));
    *(ptr_u *)&g_149a622c0 = (void *)&g_1465b5ba0;
    atexit(sub_1441d1d50);
    v85 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149a62330 = 0;
    *(ptr_u *)&g_149a62338 = (void *)sub_140004380;
    *(ptr_u *)&g_149a62350 = (void *)sub_145aa9310;
    *(ptr_u *)&g_14abce390 = (void *)&g_149a62350;
    *(ptr_u *)&g_149a62340 = (void *)sub_145aa9380;
    *(ptr_u *)&g_149a62358 = (void *)&g_149a62340;
    *(uint64_u *)&g_149a62348 = v85;
    *(uint64_u *)&g_149a62368 = 127;
    *(uint64_u *)&g_149a62360 = 0xffffffff00000000;
    *(uint32_u *)&g_149a62370 = 0;
    *(uint32_u *)&g_149a6237c = 1000;
    *(uint128_u *)&g_149a62380 = 0;
    atexit(sub_1441d1d90);
    *(uint128_u *)&g_149a62440 = 0;
    atexit(sub_1441d1e60);
    *(uint64_u *)&g_149a62458 = 127;
    *(uint64_u *)&g_149a62450 = 0xffffffff00000000;
    *(uint32_u *)&g_149a62460 = 0;
    *(uint32_u *)&g_149a6246c = 1000;
    *(uint64_u *)&g_149a62478 = 127;
    *(uint64_u *)&g_149a62470 = 0xffffffff00000000;
    *(uint32_u *)&g_149a62480 = 0;
    *(uint32_u *)&g_149a6248c = 1000;
    *(uint64_u *)&g_149a62498 = 127;
    *(uint64_u *)&g_149a62490 = 0xffffffff00000000;
    *(uint8_t *)&g_149a624c7 = 0;
    *(uint32_u *)&g_149a624a0 = 0;
    *(uint32_u *)&g_149a624ac = 1000;
    *(uint128_u *)&g_149a624b0 = 0;
    *(uint32_u *)&g_149a624c0 = 0;
    atexit(sub_1441d1fa0);
    *(uint32_u *)&g_149a624c8 = 0;
    *(uint128_u *)&g_149a624d0 = 0;
    *(uint64_u *)&g_149a624e0 = 0;
    atexit(sub_1441d2020);
    *(uint64_u *)&g_149a624f0 = 127;
    *(uint64_u *)&g_149a624e8 = 0xffffffff00000000;
    *(uint32_u *)&g_149a624f8 = 0;
    *(uint32_u *)&g_149a62504 = 1000;
    return 127;
}
