#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c59cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141152fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/physics/physics_14300df40.h"
#include "americas/src/sub_story/game/physics/physics_14300df50.h"
#include "americas/src/sub_story/game/physics/physics_14300df90.h"
#include "americas/src/sub_story/game/physics/physics_14300e030.h"
#include "americas/src/sub_story/game/physics/physics_14300e040.h"
#include "americas/src/sub_story/game/physics/physics_14300e050.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/task/ai_14300eb90.h"
#include "americas/src/sub_story/game/task/ai_14300ebd0.h"
#include "americas/src/sub_story/game/task/ai_14300fac0.h"
#include "americas/src/sub_story/game/peds/peds_1430138a0.h"
#include "americas/src/sub_story/game/peds/peds_14302a510.h"
#include "americas/src/sub_story/game/peds/peds_14302ade0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/physics/physics_1455b8fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1457f8700.h"
#include "americas/src/sub_story/game/frontend/frontend_145879460.h"
#include "americas/src/sub_story/game/frontend/frontend_1458794d0.h"
#include "americas/src/sub_story/game/network/network_145882360.h"
#include "americas/src/sub_story/game/text/text_1458d2270.h"
#include "americas/src/sub_story/game/peds/peds_145944ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145961d80.h"
#include "americas/src/sub_story/game/audio/audio_145981110.h"
#include "americas/src/sub_story/game/network/network_1459bc540.h"
#include "americas/src/sub_story/game/peds/peds_1459e3c30.h"
#include "americas/src/sub_story/game/scene/scene_145a10230.h"
#include "americas/src/sub_story/game/network/network_145af6540.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a1a0.h"
#include "americas/src/sub_story/game/task/ai_145c5af60.h"
#include "americas/src/sub_story/game/task/ai_145c5afd0.h"
#include "americas/src/sub_story/game/task/ai_145c5b070.h"
#include "americas/src/sub_story/game/audio/audio_145d26af0.h"
#include "americas/src/sub_story/game/task/ai_145d26bd0.h"
#include "americas/src/sub_story/game/task/ai_145d26c40.h"
#include "americas/src/sub_story/game/task/ai_145d26ca0.h"
#include "americas/src/sub_story/game/task/ai_145d26d20.h"
#include "americas/src/sub_story/game/task/ai_145d26d50.h"
#include "americas/src/sub_story/game/task/ai_145d26db0.h"
#include "americas/src/sub_story/game/task/ai_145d26e10.h"
#include "americas/src/sub_story/game/task/ai_145d26e70.h"
#include "americas/src/sub_story/game/task/ai_145d26ed0.h"
#include "americas/src/sub_story/game/task/ai_145d26ef0.h"
#include "americas/src/sub_story/game/task/ai_145d26f00.h"
#include "americas/src/sub_story/game/task/ai_145d26f80.h"
#include "americas/src/sub_story/game/task/ai_145d26f90.h"
#include "americas/src/sub_story/game/task/ai_145d26fa0.h"
#include "americas/src/sub_story/game/task/ai_145d26ff0.h"
#include "americas/src/sub_story/game/task/ai_145d27000.h"
#include "americas/src/sub_story/game/task/ai_145d27040.h"
#include "americas/src/sub_story/game/task/ai_145d27050.h"
#include "americas/src/sub_story/game/task/ai_145d27060.h"
#include "americas/src/sub_story/game/task/ai_145d27070.h"
#include "americas/src/sub_story/game/task/ai_145d27080.h"
#include "americas/src/sub_story/game/task/ai_145d27090.h"
#include "americas/src/sub_story/game/task/ai_145d270b0.h"
#include "americas/src/sub_story/game/task/ai_145d270c0.h"
#include "americas/src/sub_story/game/task/ai_145d270e0.h"
#include "americas/src/sub_story/game/task/ai_145d27140.h"
#include "americas/src/sub_story/game/task/ai_145d271a0.h"
#include "americas/src/sub_story/game/task/ai_145d271b0.h"
#include "americas/src/sub_story/game/task/ai_145d271c0.h"
#include "americas/src/sub_story/game/task/ai_145d271e0.h"
#include "americas/src/sub_story/game/task/ai_145d271f0.h"
#include "americas/src/sub_story/game/task/ai_145d27200.h"
#include "americas/src/sub_story/game/task/ai_145d27220.h"
#include "americas/src/sub_story/game/task/ai_145d27240.h"

int32_t sub_145c59cf0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    sub_1451acce0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)));
    sub_1451acce0(((struct s_14012ea30_0 *)(&g_14856e494)));
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f02908 = 0;
    *(uint64_u *)&g_147f02918 = 0;
    *(ptr_u *)&g_147f02910 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02920 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02958 = (void *)sub_1419bea20;
    *(ptr_u *)&g_147f02978 = (void *)sub_1458794e0;
    *(uint64_u *)&g_147f02928 = 0;
    *(uint64_u *)&g_147f02938 = 0;
    *(ptr_u *)&g_147f02930 = (void *)sub_144084070;
    *(ptr_u *)&g_147f02940 = (void *)sub_144084030;
    *(uint128_u *)&g_147f02a88 = 0;
    *(ptr_u *)&g_147f02948 = (void *)sub_145d26bc0;
    *(ptr_u *)&g_147f02968 = (void *)sub_1459bc5d0;
    *(ptr_u *)&g_147f02988 = (void *)sub_145879460;
    *(ptr_u *)&g_147f02960 = (void *)&g_147f02948;
    *(ptr_u *)&g_147f02998 = (void *)sub_1459bc540;
    *(ptr_u *)&g_147f029b8 = (void *)sub_145d26bd0;
    *(uint64_u *)&g_147f02950 = v1;
    *(ptr_u *)&g_147f02980 = (void *)&g_147f02968;
    *(ptr_u *)&g_147f029a8 = (void *)sub_1457f8700;
    *(ptr_u *)&g_147f029c8 = (void *)sub_145d26c40;
    *(ptr_u *)&g_147f02970 = (void *)&g_147f02958;
    *(ptr_u *)&g_147f029a0 = (void *)&g_147f02988;
    *(ptr_u *)&g_147f029d8 = (void *)sub_145882430;
    *(ptr_u *)&g_147f029f8 = (void *)sub_145d26ca0;
    *(ptr_u *)&g_147f02990 = (void *)&g_147f02978;
    *(ptr_u *)&g_147f029c0 = (void *)&g_147f029a8;
    *(ptr_u *)&g_147f029e8 = (void *)sub_145882360;
    *(ptr_u *)&g_147f02a08 = (void *)sub_145d26d20;
    *(ptr_u *)&g_147f029b0 = (void *)&g_147f02998;
    *(ptr_u *)&g_147f029e0 = (void *)&g_147f029c8;
    *(ptr_u *)&g_147f02a18 = (void *)sub_145d26d30;
    *(ptr_u *)&g_147f02a38 = (void *)sub_145d26d50;
    *(ptr_u *)&g_147f029d0 = (void *)&g_147f029b8;
    *(ptr_u *)&g_147f02a00 = (void *)&g_147f029e8;
    *(ptr_u *)&g_147f02a28 = (void *)sub_145d26d40;
    *(ptr_u *)&g_147f02a48 = (void *)sub_145d26db0;
    *(ptr_u *)&g_147f029f0 = (void *)&g_147f029d8;
    *(ptr_u *)&g_147f02a20 = (void *)&g_147f02a08;
    *(ptr_u *)&g_147f02a58 = (void *)sub_145d26e10;
    *(ptr_u *)&g_147f02a78 = (void *)sub_145b7a1a0;
    *(ptr_u *)&g_147f02a10 = (void *)&g_147f029f8;
    *(ptr_u *)&g_147f02a40 = (void *)&g_147f02a28;
    *(ptr_u *)&g_147f02a68 = (void *)sub_145d26e70;
    *(ptr_u *)&g_147f02a30 = (void *)&g_147f02a18;
    *(ptr_u *)&g_147f02a60 = (void *)&g_147f02a48;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f02a78;
    *(ptr_u *)&g_147f02a50 = (void *)&g_147f02a38;
    *(ptr_u *)&g_147f02a80 = (void *)&g_147f02a68;
    *(ptr_u *)&g_147f02a70 = (void *)&g_147f02a58;
    atexit(sub_14300df40);
    *(uint64_u *)&g_147f02ac8 = 0;
    *(uint64_u *)&g_147f02aa8 = 0;
    *(uint64_u *)&g_147f02ab8 = 0;
    *(uint64_u *)&g_147f02ad8 = 0;
    *(uint64_u *)&g_147f02a98 = 0;
    *(uint64_u *)&g_147f02c18 = 0;
    *(uint64_u *)&g_147f02c78 = 0;
    *(uint64_u *)&g_147f02ca8 = 0;
    *(uint64_u *)&g_147f02cb8 = 0;
    *(ptr_u *)&g_147f02ad0 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147f02ab0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02ac0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02af8 = (void *)sub_145d26ee0;
    *(ptr_u *)&g_147f02aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02cb0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f02cc0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f02ae8 = (void *)sub_145d26ed0;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f02ae0 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147f02b28 = (void *)sub_1459e3f50;
    *(ptr_u *)&g_147f02b00 = (void *)&g_147f02ae8;
    *(ptr_u *)&g_147f02b08 = (void *)sub_1459e3eb0;
    *(ptr_u *)&g_147f02b38 = (void *)sub_1459e3fa0;
    *(ptr_u *)&g_147f02b18 = (void *)sub_1459e3f00;
    *(ptr_u *)&g_147f02b20 = (void *)&g_147f02b08;
    *(ptr_u *)&g_147f02b68 = (void *)sub_1459e4090;
    *(ptr_u *)&g_147f02b48 = (void *)sub_1459e3ff0;
    *(ptr_u *)&g_147f02b40 = (void *)&g_147f02b28;
    *(ptr_u *)&g_147f02b78 = (void *)sub_1459e40e0;
    *(uint64_u *)&g_147f02af0 = v2;
    *(ptr_u *)&g_147f02b58 = (void *)sub_1459e4040;
    *(ptr_u *)&g_147f02b60 = (void *)&g_147f02b48;
    *(ptr_u *)&g_147f02ba8 = (void *)sub_1459e43b0;
    *(ptr_u *)&g_147f02b10 = (void *)&g_147f02af8;
    *(ptr_u *)&g_147f02b88 = (void *)sub_1459e4130;
    *(ptr_u *)&g_147f02b80 = (void *)&g_147f02b68;
    *(ptr_u *)&g_147f02bb8 = (void *)sub_1459e4180;
    *(ptr_u *)&g_147f02b30 = (void *)&g_147f02b18;
    *(ptr_u *)&g_147f02b98 = (void *)sub_1459e4420;
    *(ptr_u *)&g_147f02ba0 = (void *)&g_147f02b88;
    *(ptr_u *)&g_147f02be8 = (void *)sub_145d26ef0;
    *(ptr_u *)&g_147f02b50 = (void *)&g_147f02b38;
    *(ptr_u *)&g_147f02bc8 = (void *)sub_1459e41d0;
    *(ptr_u *)&g_147f02bc0 = (void *)&g_147f02ba8;
    *(ptr_u *)&g_147f02bf8 = (void *)sub_1459e4270;
    *(ptr_u *)&g_147f02b70 = (void *)&g_147f02b58;
    *(ptr_u *)&g_147f02bd8 = (void *)sub_1459e4220;
    *(ptr_u *)&g_147f02be0 = (void *)&g_147f02bc8;
    *(ptr_u *)&g_147f02c28 = (void *)sub_1459e44e0;
    *(ptr_u *)&g_147f02b90 = (void *)&g_147f02b78;
    *(ptr_u *)&g_147f02c08 = (void *)sub_1459e3c30;
    *(ptr_u *)&g_147f02c00 = (void *)&g_147f02be8;
    *(ptr_u *)&g_147f02c38 = (void *)sub_1459e4470;
    *(ptr_u *)&g_147f02bb0 = (void *)&g_147f02b98;
    *(ptr_u *)&g_147f02c20 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02c30 = (void *)&g_147f02c08;
    *(ptr_u *)&g_147f02c68 = (void *)sub_1459e4360;
    *(ptr_u *)&g_147f02bd0 = (void *)&g_147f02bb8;
    *(ptr_u *)&g_147f02c48 = (void *)sub_1459e42c0;
    *(ptr_u *)&g_147f02c50 = (void *)&g_147f02c38;
    *(ptr_u *)&g_147f02c80 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02bf0 = (void *)&g_147f02bd8;
    *(ptr_u *)&g_147f02c58 = (void *)sub_1459e4310;
    *(ptr_u *)&g_147f02c70 = (void *)&g_147f02c58;
    *(ptr_u *)&g_147f02cc8 = (void *)sub_145d26f00;
    *(ptr_u *)&g_147f02c10 = (void *)&g_147f02bf8;
    *(ptr_u *)&g_147f02c88 = (void *)sub_1459e45a0;
    *(ptr_u *)&g_147f02c40 = (void *)&g_147f02c28;
    *(ptr_u *)&g_147f02c98 = (void *)sub_1459e4530;
    *(ptr_u *)&g_147f02ca0 = (void *)&g_147f02c88;
    *(ptr_u *)&g_147f02c60 = (void *)&g_147f02c48;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f02cc8;
    *(ptr_u *)&g_147f02c90 = (void *)&g_147f02c68;
    *(ptr_u *)&g_147f02cd0 = (void *)&g_147f02c98;
    ((struct class_1463b73a0 *)((struct class_1463b73a0 *)&g_1498f7fc0))->ctor();
    atexit(sub_14300df50);
    *(uint64_u *)&g_147f02de0 = 0;
    *(uint64_u *)&g_147f02df0 = 0;
    *(uint64_u *)&g_147f02e00 = 0;
    *(uint64_u *)&g_147f02e20 = 0;
    *(uint64_u *)&g_147f02e30 = 0;
    *(uint64_u *)&g_147f02e40 = 0;
    *(uint64_u *)&g_147f02e10 = 0;
    *(uint64_u *)&g_147f02da0 = 0;
    *(uint64_u *)&g_147f02db0 = 0;
    *(uint64_u *)&g_147f02dc0 = 0;
    *(uint64_u *)&g_147f02dd0 = 0;
    *(uint64_u *)&g_147f02e90 = 0;
    *(uint64_u *)&g_147f02e50 = 0;
    *(uint64_u *)&g_147f02e60 = 0;
    *(uint64_u *)&g_147f02e70 = 0;
    *(uint64_u *)&g_147f02e80 = 0;
    *(uint64_u *)&g_147f02ea0 = 0;
    *(uint64_u *)&g_147f02eb0 = 0;
    *(ptr_u *)&g_147f02e58 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f02e68 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f02e78 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f02e88 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f02ea8 = (void *)sub_144084070;
    *(ptr_u *)&g_147f02eb8 = (void *)sub_144084030;
    *(ptr_u *)&g_147f02de8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02df8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02e08 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02e18 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02ed0 = (void *)sub_145d26f90;
    *(ptr_u *)&g_147f02da8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02db8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02dc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02dd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02e28 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02e38 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02e48 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02e98 = (void *)sub_140004380;
    *(ptr_u *)&g_147f02ed8 = (void *)&g_147f02ec0;
    *(ptr_u *)&g_147f02ee0 = (void *)sub_145d26fa0;
    *(ptr_u *)&g_147f02ec0 = (void *)sub_145d26f80;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f02ef0 = (void *)sub_145d26fb0;
    *(ptr_u *)&g_147f02ef8 = (void *)&g_147f02ee0;
    *(ptr_u *)&g_147f02f10 = (void *)sub_145d26fd0;
    *(ptr_u *)&g_147f02f00 = (void *)sub_145d26fc0;
    *(ptr_u *)&g_147f02f18 = (void *)&g_147f02f00;
    *(ptr_u *)&g_147f02f20 = (void *)sub_145d26fe0;
    *(ptr_u *)&g_147f02f30 = (void *)sub_145d26ff0;
    *(ptr_u *)&g_147f02f38 = (void *)&g_147f02f20;
    *(ptr_u *)&g_147f02f50 = (void *)sub_145d27010;
    *(ptr_u *)&g_147f02f40 = (void *)sub_145d27000;
    *(ptr_u *)&g_147f02f58 = (void *)&g_147f02f40;
    *(ptr_u *)&g_147f02f60 = (void *)sub_145d27020;
    *(uint64_u *)&g_147f02ec8 = v3;
    *(ptr_u *)&g_147f02f70 = (void *)sub_145d27030;
    *(ptr_u *)&g_147f02f78 = (void *)&g_147f02f60;
    *(ptr_u *)&g_147f02f90 = (void *)sub_145962a30;
    *(ptr_u *)&g_147f02ee8 = (void *)&g_147f02ed0;
    *(ptr_u *)&g_147f02f80 = (void *)sub_145962660;
    *(ptr_u *)&g_147f02f98 = (void *)&g_147f02f80;
    *(ptr_u *)&g_147f02fa0 = (void *)sub_145d27040;
    *(ptr_u *)&g_147f02f08 = (void *)&g_147f02ef0;
    *(ptr_u *)&g_147f02fb0 = (void *)sub_145962740;
    *(ptr_u *)&g_147f02fb8 = (void *)&g_147f02fa0;
    *(ptr_u *)&g_147f02fd0 = (void *)sub_145962a90;
    *(ptr_u *)&g_147f02f28 = (void *)&g_147f02f10;
    *(ptr_u *)&g_147f02fc0 = (void *)sub_1459626c0;
    *(ptr_u *)&g_147f02fd8 = (void *)&g_147f02fc0;
    *(ptr_u *)&g_147f02fe0 = (void *)sub_145d27050;
    *(ptr_u *)&g_147f02f48 = (void *)&g_147f02f30;
    *(ptr_u *)&g_147f02ff0 = (void *)sub_145d27060;
    *(ptr_u *)&g_147f02ff8 = (void *)&g_147f02fe0;
    *(ptr_u *)&g_147f03010 = (void *)sub_1459628f0;
    *(ptr_u *)&g_147f02f68 = (void *)&g_147f02f50;
    *(ptr_u *)&g_147f03000 = (void *)sub_145962520;
    *(ptr_u *)&g_147f03018 = (void *)&g_147f03000;
    *(ptr_u *)&g_147f03020 = (void *)sub_145d27070;
    *(ptr_u *)&g_147f02f88 = (void *)&g_147f02f70;
    *(ptr_u *)&g_147f03030 = (void *)sub_145962570;
    *(ptr_u *)&g_147f03038 = (void *)&g_147f03020;
    *(ptr_u *)&g_147f03050 = (void *)sub_145d27080;
    *(ptr_u *)&g_147f02fa8 = (void *)&g_147f02f90;
    *(ptr_u *)&g_147f03040 = (void *)sub_145962940;
    *(ptr_u *)&g_147f03058 = (void *)&g_147f03040;
    *(ptr_u *)&g_147f03060 = (void *)sub_1459625c0;
    *(ptr_u *)&g_147f02fc8 = (void *)&g_147f02fb0;
    *(ptr_u *)&g_147f03070 = (void *)sub_145962990;
    *(ptr_u *)&g_147f03078 = (void *)&g_147f03060;
    *(ptr_u *)&g_147f03090 = (void *)sub_145962610;
    *(ptr_u *)&g_147f02fe8 = (void *)&g_147f02fd0;
    *(ptr_u *)&g_147f03080 = (void *)sub_1459624d0;
    *(ptr_u *)&g_147f03098 = (void *)&g_147f03080;
    *(ptr_u *)&g_147f030a0 = (void *)sub_1459629e0;
    *(ptr_u *)&g_147f03008 = (void *)&g_147f02ff0;
    *(ptr_u *)&g_147f030b0 = (void *)sub_1459623a0;
    *(ptr_u *)&g_147f030b8 = (void *)&g_147f030a0;
    *(ptr_u *)&g_147f030d0 = (void *)sub_145962790;
    *(ptr_u *)&g_147f03028 = (void *)&g_147f03010;
    *(ptr_u *)&g_147f030c0 = (void *)sub_145961fa0;
    *(ptr_u *)&g_147f030d8 = (void *)&g_147f030c0;
    *(ptr_u *)&g_147f030e0 = (void *)sub_145961f10;
    *(ptr_u *)&g_147f03048 = (void *)&g_147f03030;
    *(ptr_u *)&g_147f030f0 = (void *)sub_1458d2270;
    *(ptr_u *)&g_147f030f8 = (void *)&g_147f030e0;
    *(ptr_u *)&g_147f03110 = (void *)sub_145961e90;
    *(ptr_u *)&g_147f03068 = (void *)&g_147f03050;
    *(ptr_u *)&g_147f03100 = (void *)sub_145962350;
    *(ptr_u *)&g_147f03118 = (void *)&g_147f03100;
    *(ptr_u *)&g_147f03120 = (void *)sub_1459622a0;
    *(ptr_u *)&g_147f03088 = (void *)&g_147f03070;
    *(ptr_u *)&g_147f03130 = (void *)sub_145961d80;
    *(ptr_u *)&g_147f03138 = (void *)&g_147f03120;
    *(ptr_u *)&g_147f03150 = (void *)sub_145962140;
    *(ptr_u *)&g_147f030a8 = (void *)&g_147f03090;
    *(ptr_u *)&g_147f03140 = (void *)sub_1459620f0;
    *(ptr_u *)&g_147f03158 = (void *)&g_147f03140;
    *(ptr_u *)&g_147f03160 = (void *)sub_145d27090;
    *(ptr_u *)&g_147f030c8 = (void *)&g_147f030b0;
    *(ptr_u *)&g_147f03170 = (void *)sub_145d270a0;
    *(ptr_u *)&g_147f03178 = (void *)&g_147f03160;
    *(ptr_u *)&g_147f03190 = (void *)sub_145d270c0;
    *(ptr_u *)&g_147f030e8 = (void *)&g_147f030d0;
    *(ptr_u *)&g_147f03180 = (void *)sub_145d270b0;
    *(ptr_u *)&g_147f03198 = (void *)&g_147f03180;
    *(ptr_u *)&g_147f031a0 = (void *)sub_145d270d0;
    *(ptr_u *)&g_147f03108 = (void *)&g_147f030f0;
    *(ptr_u *)&g_147f031b0 = (void *)sub_145962250;
    *(ptr_u *)&g_147f031b8 = (void *)&g_147f031a0;
    *(ptr_u *)&g_147f031d0 = (void *)sub_145962190;
    *(ptr_u *)&g_147f03128 = (void *)&g_147f03110;
    *(ptr_u *)&g_147f031c0 = (void *)sub_1459621e0;
    *(ptr_u *)&g_147f031d8 = (void *)&g_147f031c0;
    *(ptr_u *)&g_147f03148 = (void *)&g_147f03130;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f031d0;
    *(ptr_u *)&g_147f03168 = (void *)&g_147f03150;
    *(ptr_u *)&g_147f03188 = (void *)&g_147f03170;
    *(ptr_u *)&g_147f031a8 = (void *)&g_147f03190;
    *(ptr_u *)&g_147f031c8 = (void *)&g_147f031b0;
    ((struct class_1463b8128 *)((struct class_1463b8128 *)&g_147f02cd8))->ctor();
    atexit(sub_14300df90);
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f03220 = (void *)sub_145d270e0;
    *(ptr_u *)&g_147f03230 = (void *)sub_145d27140;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f03230;
    *(ptr_u *)&g_147f03238 = (void *)&g_147f03220;
    *(uint64_u *)&g_147f03228 = v4;
    ((struct class_1463b8140 *)((struct class_1463b8140 *)&g_147f03240))->ctor();
    atexit(sub_14300e030);
    ((struct class_1463b81c0 *)((struct class_1463b81c0 *)&g_147f03270))->ctor();
    atexit(sub_14300e040);
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149df7ac0 = 0;
    *(uint32_u *)&g_149df7ac8 = 0;
    *(ptr_u *)&g_147f03298 = (void *)sub_145d271a0;
    *(ptr_u *)&g_147f032a8 = (void *)sub_145d271b0;
    *(uint8_t *)&g_149df7ab8 = 1;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f032a8;
    *(uint32_u *)&g_149df7ad0 = 1;
    *(ptr_u *)&g_147f032b0 = (void *)&g_147f03298;
    *(uint64_u *)&g_147f032a0 = v5;
    atexit(sub_14300e050);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f032e0 = 0;
    *(ptr_u *)&g_147f032e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03300 = (void *)sub_145d271d0;
    *(ptr_u *)&g_147f03310 = (void *)sub_145d271e0;
    *(ptr_u *)&g_147f032f0 = (void *)sub_145d271c0;
    *(ptr_u *)&g_147f03330 = (void *)sub_145944ed0;
    *(ptr_u *)&g_147f03320 = (void *)sub_145944f40;
    *(ptr_u *)&g_147f03308 = (void *)&g_147f032f0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f03330;
    *(uint64_u *)&g_147f032f8 = v6;
    *(ptr_u *)&g_147f03328 = (void *)&g_147f03310;
    *(ptr_u *)&g_147f03318 = (void *)&g_147f03300;
    *(ptr_u *)&g_147f03338 = (void *)&g_147f03320;
    *(ptr_u *)&g_147f03348 = (void *)&g_1463b8cd0;
    *(uint64_u *)&g_147f03358 = 127;
    *(uint64_u *)&g_147f03350 = 0xffffffff00000000;
    *(uint32_u *)&g_147f03360 = 0;
    *(uint32_u *)&g_147f0336c = 1000;
    sub_144e523e0(&g_147f03370, 1);
    *(uint64_u *)&g_147f03380 = 0;
    *(uint32_u *)&g_147f03388 = 0;
    *(uint8_t *)&g_147f03378 = 1;
    *(uint64_u *)&g_147f03398 = 0;
    *(uint32_u *)&g_147f033a0 = 0;
    *(uint8_t *)&g_147f03390 = 1;
    atexit(sub_14300e070);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f033e8 = 0;
    *(uint64_u *)&g_147f034e0 = 0;
    *(uint64_u *)&g_147f03500 = 0;
    *(uint64_u *)&g_147f03530 = 0;
    *(uint64_u *)&g_147f033a8 = 0;
    *(uint64_u *)&g_147f033b8 = 0;
    *(uint64_u *)&g_147f033c8 = 0;
    *(uint64_u *)&g_147f033d8 = 0;
    *(uint64_u *)&g_147f03400 = 0;
    *(uint64_u *)&g_147f03410 = 0;
    *(uint64_u *)&g_147f034d0 = 0;
    *(uint64_u *)&g_147f034f0 = 0;
    *(uint64_u *)&g_147f03510 = 0;
    *(uint64_u *)&g_147f03520 = 0;
    *(ptr_u *)&g_147f033b0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f033c0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f033d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f033e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f03408 = (void *)sub_144084070;
    *(ptr_u *)&g_147f03418 = (void *)sub_144084030;
    *(ptr_u *)&g_147f03518 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f03528 = (void *)sub_144083f30;
    *(uint64_u *)&g_147f035a0 = 0;
    *(uint16_u *)&g_147f035a8 = 0;
    *(uint16_u *)&g_147f035b0 = 0;
    *(ptr_u *)&g_147f03430 = (void *)sub_145d27200;
    *(ptr_u *)&g_147f033f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03450 = (void *)sub_145af65c0;
    *(ptr_u *)&g_147f034d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f034f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03440 = (void *)sub_145d27210;
    *(ptr_u *)&g_147f03420 = (void *)sub_145d271f0;
    *(ptr_u *)&g_147f03460 = (void *)sub_145af6540;
    *(ptr_u *)&g_147f03470 = (void *)sub_145a10350;
    *(ptr_u *)&g_147f03438 = (void *)&g_147f03420;
    *(ptr_u *)&g_147f03490 = (void *)sub_145d27230;
    *(uint64_u *)&g_147f03428 = v7;
    *(ptr_u *)&g_147f03480 = (void *)sub_145d27220;
    *(ptr_u *)&g_147f03458 = (void *)&g_147f03440;
    *(ptr_u *)&g_147f034a0 = (void *)sub_145a102e0;
    *(ptr_u *)&g_147f03448 = (void *)&g_147f03430;
    *(ptr_u *)&g_147f034b0 = (void *)sub_145a102c0;
    *(ptr_u *)&g_147f03478 = (void *)&g_147f03460;
    *(ptr_u *)&g_147f03538 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03468 = (void *)&g_147f03450;
    *(ptr_u *)&g_147f034c0 = (void *)sub_145a10230;
    *(ptr_u *)&g_147f03498 = (void *)&g_147f03480;
    *(ptr_u *)&g_147f03550 = (void *)sub_145981290;
    *(ptr_u *)&g_147f03488 = (void *)&g_147f03470;
    *(ptr_u *)&g_147f034e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f03508 = (void *)sub_140004380;
    *(ptr_u *)&g_147f034b8 = (void *)&g_147f034a0;
    *(ptr_u *)&g_147f03560 = (void *)sub_1459812e0;
    *(ptr_u *)&g_147f034a8 = (void *)&g_147f03490;
    *(ptr_u *)&g_147f03540 = (void *)sub_145d27240;
    *(ptr_u *)&g_147f03548 = (void *)&g_147f034c0;
    *(ptr_u *)&g_147f03590 = (void *)sub_145981110;
    *(ptr_u *)&g_147f034c8 = (void *)&g_147f034b0;
    *(ptr_u *)&g_147f03570 = (void *)sub_1459811f0;
    *(ptr_u *)&g_147f03568 = (void *)&g_147f03550;
    *(ptr_u *)&g_147f03558 = (void *)&g_147f03540;
    *(ptr_u *)&g_147f03580 = (void *)sub_145981180;
    *(ptr_u *)&g_147f03588 = (void *)&g_147f03570;
    *(ptr_u *)&g_147f03578 = (void *)&g_147f03560;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f03590;
    *(ptr_u *)&g_147f03598 = (void *)&g_147f03580;
    return atexit(sub_14300e080);
}
