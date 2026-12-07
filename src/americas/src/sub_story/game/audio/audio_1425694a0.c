#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b838d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141909d70.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/script/script_141b44290.h"
#include "americas/src/sub_story/game/animation/animation_141d5a5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f8a940.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083fb0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083ff0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/control/control_145283220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145900070.h"
#include "americas/src/sub_story/game/task/ai_145929910.h"
#include "americas/src/sub_story/game/audio/audio_14593fa30.h"
#include "americas/src/sub_story/game/network/network_1459bcc90.h"
#include "americas/src/sub_story/game/stats/stats_1459c45f0.h"
#include "americas/src/sub_story/game/network/network_1459cada0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a162c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24e40.h"
#include "americas/src/sub_story/game/scene/scene_145a35700.h"
#include "americas/src/sub_story/game/network/network_145a566e0.h"
#include "americas/src/sub_story/game/animation/animation_145a5a140.h"
#include "americas/src/sub_story/game/animation/animation_145a5a270.h"
#include "americas/src/sub_story/game/animation/animation_145a5a3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3860.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3920.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa39e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3b60.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3c20.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3da0.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3e60.h"
#include "americas/src/sub_story/game/network/network_145ac07b0.h"
#include "americas/src/sub_story/game/network/network_145af63f0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0630.h"
#include "americas/src/sub_story/game/audio/audio_145cb0640.h"
#include "americas/src/sub_story/game/audio/audio_145cb0650.h"
#include "americas/src/sub_story/game/audio/audio_145cb0660.h"
#include "americas/src/sub_story/game/audio/audio_145cb0670.h"
#include "americas/src/sub_story/game/audio/audio_145cb06c0.h"
#include "americas/src/sub_story/game/audio/audio_145cb06d0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0720.h"
#include "americas/src/sub_story/game/audio/audio_145cb0730.h"
#include "americas/src/sub_story/game/audio/audio_145cb0790.h"
#include "americas/src/sub_story/game/audio/audio_145cb07e0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0830.h"
#include "americas/src/sub_story/game/audio/audio_145cb0840.h"
#include "americas/src/sub_story/game/audio/audio_145cb0870.h"
#include "americas/src/sub_story/game/audio/audio_145cb0880.h"
#include "americas/src/sub_story/game/audio/audio_145cb0890.h"
#include "americas/src/sub_story/game/audio/audio_145cb08a0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0920.h"
#include "americas/src/sub_story/game/audio/audio_145cb0940.h"
#include "americas/src/sub_story/game/audio/audio_145cb0950.h"
#include "americas/src/sub_story/game/audio/audio_145cb0960.h"
#include "americas/src/sub_story/game/audio/audio_145cb0970.h"
#include "americas/src/sub_story/game/audio/audio_145cb09c0.h"
#include "americas/src/sub_story/game/audio/audio_145cb09d0.h"
#include "americas/src/sub_story/game/audio/audio_145cb09f0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0a40.h"
#include "americas/src/sub_story/game/audio/audio_145cb0a90.h"
#include "americas/src/sub_story/game/audio/audio_145cb0aa0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0ab0.h"
#include "americas/src/sub_story/game/task/ai_145eb5250.h"
#include "americas/src/sub_story/game/task/ai_145eb5260.h"
#include "americas/src/sub_story/game/task/ai_145eb55b0.h"

int32_t sub_1425694a0(void)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v15, v19;
    uint128_t v10;
    v256_t v12, v13, v16, v17, v18;
    struct s_1425694a0_36 *v14;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(v256_u *)&g_14a955070 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a955050 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a955030 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a955010 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(v256_u *)&g_14a9550f0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a9550d0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a9550b0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14a955090 = v256(0, 0, 0, 0);
    }
    v4 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_147647ea0 = 0xf045edfd;
    *(uint64_u *)&g_147647ea8 = 0;
    *(ptr_u *)&g_147647eb0 = (void *)sub_140004380;
    *(uint64_u *)&g_147648570 = 0;
    *(uint64_u *)&g_1476485e0 = 0;
    *(uint64_u *)&g_147648670 = 0;
    *(uint64_u *)&g_147648680 = 0;
    *(uint64_u *)&g_1476486e0 = 0;
    *(uint64_u *)&g_1476486f0 = 0;
    *(uint64_u *)&g_147648700 = 0;
    *(uint64_u *)&g_147648710 = 0;
    *(uint64_u *)&g_147648730 = 0;
    *(uint64_u *)&g_147648740 = 0;
    *(uint64_u *)&g_147648760 = 0;
    *(uint64_u *)&g_147648780 = 0;
    *(uint64_u *)&g_1476488a0 = 0;
    *(uint64_u *)&g_1476488e8 = 0;
    *(uint64_u *)&g_1476488f8 = 0;
    *(uint64_u *)&g_147648908 = 0;
    *(uint64_u *)&g_1476486b0 = 0;
    *(ptr_u *)&g_1476486b8 = (void *)sub_140004380;
    *(uint64_u *)&g_147648640 = 0;
    *(uint64_u *)&g_147648650 = 0;
    *(uint64_u *)&g_147648660 = 0;
    *(uint64_u *)&g_147648690 = 0;
    *(uint64_u *)&g_1476486a0 = 0;
    *(uint64_u *)&g_1476486c0 = 0;
    *(uint64_u *)&g_1476486d0 = 0;
    *(uint64_u *)&g_147648720 = 0;
    *(uint64_u *)&g_147648750 = 0;
    *(uint64_u *)&g_147648770 = 0;
    *(uint64_u *)&g_147648790 = 0;
    *(uint64_u *)&g_147649988 = 0;
    *(ptr_u *)&g_147648648 = (void *)sub_140004380;
    *(ptr_u *)&g_147648658 = (void *)sub_140004380;
    *(ptr_u *)&g_147648668 = (void *)sub_140004380;
    *(ptr_u *)&g_147648698 = (void *)sub_140004380;
    *(ptr_u *)&g_1476486a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476486c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476486d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147648728 = (void *)sub_140004380;
    *(uint32_u *)&g_147649990 = 0;
    *(ptr_u *)&g_147647eb8 = (void *)sub_145cb0630;
    *(ptr_u *)&g_147648758 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147648778 = (void *)sub_144083fb0;
    *(ptr_u *)&g_147648798 = (void *)sub_144083fb0;
    *(uint64_u *)&g_147647ec0 = v4;
    *(ptr_u *)&g_147647ec8 = (void *)sub_145aa38d0;
    *(ptr_u *)&g_147647ed0 = (void *)&g_147647eb8;
    *(ptr_u *)&g_147647ed8 = (void *)sub_145aa3860;
    *(ptr_u *)&g_147647ee0 = (void *)&g_147647ec8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147647ed8;
    *(uint64_u *)&g_147647ef0 = 0x3f8000002709aded;
    *(uint64_u *)((void *)&g_147647ef0 + 8) = 0;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147648578 = (void *)sub_140004380;
    *(ptr_u *)&g_147648580 = (void *)sub_145cb0640;
    *(uint64_u *)&g_147648588 = v5;
    *(ptr_u *)&g_147648590 = (void *)sub_145a24ef0;
    *(ptr_u *)&g_147648598 = (void *)&g_147648580;
    *(ptr_u *)&g_1476485a0 = (void *)sub_145a24f40;
    *(ptr_u *)&g_1476485a8 = (void *)&g_147648590;
    *(ptr_u *)&g_1476485b0 = (void *)sub_145a25000;
    *(ptr_u *)&g_1476485b8 = (void *)&g_1476485a0;
    *(uint64_u *)&g_147647f00 = 0x3f8000003e7ffffe;
    *(uint64_u *)((void *)&g_147647f00 + 8) = 0;
    *(ptr_u *)&g_1476485c0 = (void *)sub_145a24f90;
    *(ptr_u *)&g_1476485c8 = (void *)&g_1476485b0;
    *(ptr_u *)&g_1476485d0 = (void *)sub_145a24e40;
    *(ptr_u *)&g_1476485d8 = (void *)&g_1476485c0;
    *(ptr_u *)&g_1476485e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476485f0 = (void *)sub_145cb0650;
    *(ptr_u *)&g_1476485f8 = (void *)&g_1476485d0;
    *(ptr_u *)&g_147648600 = (void *)sub_145cb0660;
    *(ptr_u *)&g_147648608 = (void *)&g_1476485f0;
    *(ptr_u *)&g_147648610 = (void *)sub_145cb0670;
    *(ptr_u *)&g_147648618 = (void *)&g_147648600;
    *(ptr_u *)&g_147648620 = (void *)sub_145aa3990;
    *(ptr_u *)&g_147648628 = (void *)&g_147648610;
    *(ptr_u *)&g_147648630 = (void *)sub_145aa3920;
    *(ptr_u *)&g_147648638 = (void *)&g_147648620;
    *(uint64_u *)&g_147647f10 = 0x3f8000003effffff;
    *(uint64_u *)((void *)&g_147647f10 + 8) = 0;
    *(ptr_u *)&g_147648678 = (void *)sub_140004380;
    *(ptr_u *)&g_147648688 = (void *)sub_140004380;
    *(ptr_u *)&g_1476486e8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476486f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147648708 = (void *)sub_14222e160;
    *(ptr_u *)&g_147648718 = (void *)sub_14256b890;
    *(ptr_u *)&g_147648738 = (void *)sub_140004380;
    *(ptr_u *)&g_147648748 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147648768 = (void *)sub_144083ff0;
    *(ptr_u *)&g_147648788 = (void *)sub_144083ff0;
    *(ptr_u *)&g_1476487a0 = (void *)sub_14593fb20;
    *(ptr_u *)&g_1476487a8 = (void *)&g_147648630;
    *(ptr_u *)&g_1476487b0 = (void *)sub_145cb06c0;
    *(ptr_u *)&g_1476487b8 = (void *)&g_1476487a0;
    *(uint64_u *)&g_147647f20 = 0x3f8000003f5a8279;
    *(uint64_u *)((void *)&g_147647f20 + 8) = 0;
    *(ptr_u *)&g_1476487c0 = (void *)sub_14593faa0;
    *(ptr_u *)&g_1476487c8 = (void *)&g_1476487b0;
    *(ptr_u *)&g_1476487d0 = (void *)sub_14593fa30;
    *(ptr_u *)&g_1476487d8 = (void *)&g_1476487c0;
    *(ptr_u *)&g_1476487e0 = (void *)sub_145cb06d0;
    *(ptr_u *)&g_1476487e8 = (void *)&g_1476487d0;
    *(ptr_u *)&g_1476487f0 = (void *)sub_145cb0720;
    *(ptr_u *)&g_1476487f8 = (void *)&g_1476487e0;
    *(ptr_u *)&g_147648800 = (void *)sub_145cb0730;
    *(ptr_u *)&g_147648808 = (void *)&g_1476487f0;
    *(ptr_u *)&g_147648810 = (void *)sub_145aa3a50;
    *(ptr_u *)&g_147648818 = (void *)&g_147648800;
    *(ptr_u *)&g_147648820 = (void *)sub_145aa39e0;
    *(ptr_u *)&g_147648828 = (void *)&g_147648810;
    *(ptr_u *)&g_147648830 = (void *)sub_145cb0790;
    *(ptr_u *)&g_147648838 = (void *)&g_147648820;
    *(uint64_u *)&g_147647f30 = 0x3f6c835e3f2120fb;
    *(uint64_u *)((void *)&g_147647f30 + 8) = 0xbec3ef163ec3ef16;
    *(ptr_u *)&g_147648840 = (void *)sub_145a5a220;
    *(ptr_u *)&g_147648848 = (void *)&g_147648830;
    *(ptr_u *)&g_147648850 = (void *)sub_145a5a1b0;
    *(ptr_u *)&g_147648858 = (void *)&g_147648840;
    *(ptr_u *)&g_147648860 = (void *)sub_145a5a140;
    *(ptr_u *)&g_147648868 = (void *)&g_147648850;
    *(ptr_u *)&g_147648870 = (void *)sub_145cb07e0;
    *(ptr_u *)&g_147648878 = (void *)&g_147648860;
    *(ptr_u *)&g_147648880 = (void *)sub_145aa3b10;
    *(ptr_u *)&g_147648888 = (void *)&g_147648870;
    *(ptr_u *)&g_147648890 = (void *)sub_145aa3aa0;
    *(ptr_u *)&g_147648898 = (void *)&g_147648880;
    *(ptr_u *)&g_1476488a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1476488b0 = (void *)sub_145aa3bd0;
    *(ptr_u *)&g_1476488b8 = (void *)&g_147648890;
    *(uint64_u *)&g_147647f40 = 0x3f6c835e3f2120fb;
    *(uint64_u *)((void *)&g_147647f40 + 8) = 0x3ec3ef16bec3ef16;
    *(ptr_u *)&g_1476488c0 = (void *)sub_145aa3b60;
    *(ptr_u *)&g_1476488c8 = (void *)&g_1476488b0;
    *(ptr_u *)&g_1476488f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147648900 = (void *)sub_14256b8d0;
    *(ptr_u *)&g_147648910 = (void *)sub_14256b900;
    *(ptr_u *)&g_147648918 = (void *)sub_145cb0830;
    *(ptr_u *)&g_147648920 = (void *)&g_1476488c0;
    *(ptr_u *)&g_147648928 = (void *)sub_145aa3c90;
    *(ptr_u *)&g_147648930 = (void *)&g_147648918;
    *(ptr_u *)&g_147648938 = (void *)sub_145aa3c20;
    *(ptr_u *)&g_147648940 = (void *)&g_147648928;
    *(ptr_u *)&g_147648948 = (void *)sub_145cb0840;
    *(ptr_u *)&g_147648950 = (void *)&g_147648938;
    *(uint64_u *)&g_147647f50 = 0x3f7746ea3f400000;
    *(uint64_u *)((void *)&g_147647f50 + 8) = 0xbe8483ee3e8483ee;
    *(ptr_u *)&g_147648958 = (void *)sub_145cb0850;
    *(ptr_u *)&g_147648960 = (void *)&g_147648948;
    *(ptr_u *)&g_147648968 = (void *)sub_145cb0860;
    *(ptr_u *)&g_147648970 = (void *)&g_147648958;
    *(ptr_u *)&g_14abce390 = (void *)&g_147648968;
    *(uint64_u *)&g_147647f60 = 0x3f7746ea3f400000;
    *(uint64_u *)((void *)&g_147647f60 + 8) = 0x3e8483eebe8483ee;
    *(uint64_u *)&g_147647f70 = 0x3f7f73af3f658c9a;
    *(uint64_u *)((void *)&g_147647f70 + 8) = 0xbd85f2143d85f214;
    *(uint64_u *)&g_147647f80 = 0x3f7f73af3f658c9a;
    *(uint64_u *)((void *)&g_147647f80 + 8) = 0x3d85f214bd85f214;
    *(uint64_u *)&g_147647f90 = 0x3f6313243e5a5430;
    *(uint64_u *)((void *)&g_147647f90 + 8) = 0x3eec6a50beec6a50;
    *(uint64_u *)&g_147647fa0 = 0x3f6313243e5a5430;
    *(uint64_u *)((void *)&g_147647fa0 + 8) = 0xbeec6a503eec6a50;
    *(uint64_u *)&g_147647fb0 = 0x3f800000;
    *(uint64_u *)((void *)&g_147647fb0 + 8) = 0;
    *(uint64_u *)&g_147647fc0 = 0x3f7f834f;
    *(uint64_u *)((void *)&g_147647fc0 + 8) = 0;
    *(uint64_u *)&g_147647fd0 = 0x3f7e0e2f;
    *(uint64_u *)((void *)&g_147647fd0 + 8) = 0;
    *(uint64_u *)&g_147647fe0 = 0x3f7ba376;
    *(uint64_u *)((void *)&g_147647fe0 + 8) = 0;
    *(uint64_u *)&g_147647ff0 = 0x3f7847d8;
    *(uint64_u *)((void *)&g_147647ff0 + 8) = 0;
    *(uint64_u *)&g_147648000 = 0x3f7401e5;
    *(uint64_u *)((void *)&g_147648000 + 8) = 0;
    *(uint64_u *)&g_147648010 = 0x3f6ed9eb;
    *(uint64_u *)((void *)&g_147648010 + 8) = 0;
    *(uint64_u *)&g_147648020 = 0x3f68d9f9;
    *(uint64_u *)((void *)&g_147648020 + 8) = 0;
    *(uint64_u *)&g_147648030 = 0x3f620dbe;
    *(uint64_u *)((void *)&g_147648030 + 8) = 0;
    *(uint64_u *)&g_147648040 = 0x3f5a8279;
    *(uint64_u *)((void *)&g_147648040 + 8) = 0;
    *(uint64_u *)&g_147648050 = 0x3f5246dc;
    *(uint64_u *)((void *)&g_147648050 + 8) = 0;
    *(uint64_u *)&g_147648060 = 0x3f496af3;
    *(uint64_u *)((void *)&g_147648060 + 8) = 0;
    *(uint64_u *)&g_147648070 = 0x3f400000;
    *(uint64_u *)((void *)&g_147648070 + 8) = 0;
    *(uint64_u *)&g_147648080 = 0x3f36185a;
    *(uint64_u *)((void *)&g_147648080 + 8) = 0;
    *(uint64_u *)&g_147648090 = 0x3f2bc751;
    *(uint64_u *)((void *)&g_147648090 + 8) = 0;
    *(uint64_u *)&g_1476480a0 = 0x3f2120fb;
    *(uint64_u *)((void *)&g_1476480a0 + 8) = 0;
    *(uint64_u *)&g_1476480b0 = 0x3f163a1a;
    *(uint64_u *)((void *)&g_1476480b0 + 8) = 0;
    *(uint64_u *)&g_1476480c0 = 0x3f0b27eb;
    *(uint64_u *)((void *)&g_1476480c0 + 8) = 0;
    *(uint64_u *)&g_1476480d0 = 0x3effffff;
    *(uint64_u *)((void *)&g_1476480d0 + 8) = 0;
    *(uint64_u *)&g_1476480e0 = 0x3ee9b02a;
    *(uint64_u *)((void *)&g_1476480e0 + 8) = 0;
    *(uint64_u *)&g_1476480f0 = 0x3ed38bcc;
    *(uint64_u *)((void *)&g_1476480f0 + 8) = 0;
    *(uint64_u *)&g_147648100 = 0x3ebdbe09;
    *(uint64_u *)((void *)&g_147648100 + 8) = 0;
    *(uint64_u *)&g_147648110 = 0x3ea8715f;
    *(uint64_u *)((void *)&g_147648110 + 8) = 0;
    *(uint64_u *)&g_147648120 = 0x3e93cf49;
    *(uint64_u *)((void *)&g_147648120 + 8) = 0;
    *(uint64_u *)&g_147648130 = 0x3e7ffffe;
    *(uint64_u *)((void *)&g_147648130 + 8) = 0;
    *(uint64_u *)&g_147648140 = 0x3e5a5430;
    *(uint64_u *)((void *)&g_147648140 + 8) = 0;
    *(uint64_u *)&g_147648150 = 0x3e36e48a;
    *(uint64_u *)((void *)&g_147648150 + 8) = 0;
    *(uint64_u *)&g_147648160 = 0x3e15f619;
    *(uint64_u *)((void *)&g_147648160 + 8) = 0;
    *(uint64_u *)&g_147648170 = 0x3def920d;
    *(uint64_u *)((void *)&g_147648170 + 8) = 0;
    *(uint64_u *)&g_147648180 = 0x3db93037;
    *(uint64_u *)((void *)&g_147648180 + 8) = 0;
    *(uint64_u *)&g_147648190 = 0x3d8930a5;
    *(uint64_u *)((void *)&g_147648190 + 8) = 0;
    *(uint64_u *)&g_1476481a0 = 0x3d3fe1b8;
    *(uint64_u *)((void *)&g_1476481a0 + 8) = 0;
    *(uint64_u *)&g_1476481b0 = 0x3cf704e7;
    *(uint64_u *)((void *)&g_1476481b0 + 8) = 0;
    *(uint64_u *)&g_1476481c0 = 0x3c8b9164;
    *(uint64_u *)((void *)&g_1476481c0 + 8) = 0;
    *(uint64_u *)&g_1476481d0 = 0x3bf8e8fe;
    *(uint64_u *)((void *)&g_1476481d0 + 8) = 0;
    *(uint64_u *)&g_1476481e0 = 0x3af96291;
    *(uint64_u *)((void *)&g_1476481e0 + 8) = 0;
    *(uint64_u *)&g_1476481f0 = 0x2709aded;
    *(uint64_u *)((void *)&g_1476481f0 + 8) = 0;
    *(uint64_u *)&g_147648200 = 0x3af9627b;
    *(uint64_u *)((void *)&g_147648200 + 8) = 0;
    *(uint64_u *)&g_147648210 = 0x3bf8e8f0;
    *(uint64_u *)((void *)&g_147648210 + 8) = 0;
    *(uint64_u *)&g_147648220 = 0x3c8b9160;
    *(uint64_u *)((void *)&g_147648220 + 8) = 0;
    *(uint64_u *)&g_147648230 = 0x3cf704e2;
    *(uint64_u *)((void *)&g_147648230 + 8) = 0;
    *(uint64_u *)&g_147648240 = 0x3d3fe1b5;
    *(uint64_u *)((void *)&g_147648240 + 8) = 0;
    *(uint64_u *)&g_147648250 = 0x3d8930a3;
    *(uint64_u *)((void *)&g_147648250 + 8) = 0;
    *(uint64_u *)&g_147648260 = 0x3db93034;
    *(uint64_u *)((void *)&g_147648260 + 8) = 0;
    *(uint64_u *)&g_147648270 = 0x3def920a;
    *(uint64_u *)((void *)&g_147648270 + 8) = 0;
    *(uint64_u *)&g_147648280 = 0x3e15f618;
    *(uint64_u *)((void *)&g_147648280 + 8) = 0;
    *(uint64_u *)&g_147648290 = 0x3e36e48f;
    *(uint64_u *)((void *)&g_147648290 + 8) = 0;
    *(uint64_u *)&g_1476482a0 = 0x3e5a5433;
    *(uint64_u *)((void *)&g_1476482a0 + 8) = 0;
    *(uint64_u *)&g_1476482b0 = 0x3e800002;
    *(uint64_u *)((void *)&g_1476482b0 + 8) = 0;
    *(uint64_u *)&g_1476482c0 = 0x3e93cf4b;
    *(uint64_u *)((void *)&g_1476482c0 + 8) = 0;
    *(uint64_u *)&g_1476482d0 = 0x3ea8715f;
    *(uint64_u *)((void *)&g_1476482d0 + 8) = 0;
    *(uint64_u *)&g_1476482e0 = 0x3ebdbe09;
    *(uint64_u *)((void *)&g_1476482e0 + 8) = 0;
    *(uint64_u *)&g_1476482f0 = 0x3ed38bcc;
    *(uint64_u *)((void *)&g_1476482f0 + 8) = 0;
    *(uint64_u *)&g_147648300 = 0x3ee9b02a;
    *(uint64_u *)((void *)&g_147648300 + 8) = 0;
    *(uint64_u *)&g_147648310 = 0x3effffff;
    *(uint64_u *)((void *)&g_147648310 + 8) = 0;
    *(uint64_u *)&g_147648320 = 0xb33bbd2e00000000;
    *(uint64_u *)((void *)&g_147648320 + 8) = 0x3f800000bf800000;
    *(uint64_u *)&g_147648330 = 0x3db27ebe00000000;
    *(uint64_u *)((void *)&g_147648330 + 8) = 0x3f7f069ebf7f069e;
    *(uint64_u *)&g_147648340 = 0x3e31d0d700000000;
    *(uint64_u *)((void *)&g_147648340 + 8) = 0x3f7c1c5cbf7c1c5c;
    *(uint64_u *)&g_147648350 = 0x3e8483ef00000000;
    *(uint64_u *)((void *)&g_147648350 + 8) = 0x3f7746eabf7746ea;
    *(uint64_u *)&g_147648360 = 0x3eaf1d4400000000;
    *(uint64_u *)((void *)&g_147648360 + 8) = 0x3f708fb2bf708fb2;
    *(uint64_u *)&g_147648370 = 0x3ed8616b00000000;
    *(uint64_u *)((void *)&g_147648370 + 8) = 0x3f6803cabf6803ca;
    *(uint64_u *)&g_147648380 = 0x3effffff00000000;
    *(uint64_u *)((void *)&g_147648380 + 8) = 0x3f5db3d8bf5db3d8;
    *(uint64_u *)&g_147648390 = 0x3f12d5e800000000;
    *(uint64_u *)((void *)&g_147648390 + 8) = 0x3f51b3f3bf51b3f3;
    *(uint64_u *)&g_1476483a0 = 0x3f248dbb00000000;
    *(uint64_u *)((void *)&g_1476483a0 + 8) = 0x3f441b7dbf441b7d;
    *(uint64_u *)&g_1476483b0 = 0x3f3504f300000000;
    *(uint64_u *)((void *)&g_1476483b0 + 8) = 0x3f3504f3bf3504f3;
    *(uint64_u *)&g_1476483c0 = 0x3f441b7d00000000;
    *(uint64_u *)((void *)&g_1476483c0 + 8) = 0x3f248dbabf248dba;
    *(uint64_u *)&g_1476483d0 = 0x3f51b3f300000000;
    *(uint64_u *)((void *)&g_1476483d0 + 8) = 0x3f12d5e8bf12d5e8;
    *(uint64_u *)&g_1476483e0 = 0x3f5db3d700000000;
    *(uint64_u *)((void *)&g_1476483e0 + 8) = 0x3f000000bf000000;
    *(uint64_u *)&g_1476483f0 = 0x3f6803c900000000;
    *(uint64_u *)((void *)&g_1476483f0 + 8) = 0x3ed8616cbed8616c;
    *(uint64_u *)&g_147648400 = 0x3f708fb200000000;
    *(uint64_u *)((void *)&g_147648400 + 8) = 0x3eaf1d43beaf1d43;
    *(uint64_u *)&g_147648410 = 0x3f7746ea00000000;
    *(uint64_u *)((void *)&g_147648410 + 8) = 0x3e8483eebe8483ee;
    *(uint64_u *)&g_147648420 = 0x3f7c1c5c00000000;
    *(uint64_u *)((void *)&g_147648420 + 8) = 0x3e31d0d4be31d0d4;
    *(uint64_u *)&g_147648430 = 0x3f7f069e00000000;
    *(uint64_u *)((void *)&g_147648430 + 8) = 0x3db27eb5bdb27eb5;
    *(uint64_u *)&g_147648440 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_147648440 + 8) = 0x8000000000000000;
    *(uint64_u *)&g_147648450 = 0x3f7f069e00000000;
    *(uint64_u *)((void *)&g_147648450 + 8) = 0xbdb27eb53db27eb5;
    *(uint64_u *)&g_147648460 = 0x3f7c1c5c00000000;
    *(uint64_u *)((void *)&g_147648460 + 8) = 0xbe31d0d43e31d0d4;
    *(uint64_u *)&g_147648470 = 0x3f7746ea00000000;
    *(uint64_u *)((void *)&g_147648470 + 8) = 0xbe8483ee3e8483ee;
    *(uint64_u *)&g_147648480 = 0x3f708fb200000000;
    *(uint64_u *)((void *)&g_147648480 + 8) = 0xbeaf1d433eaf1d43;
    *(uint64_u *)&g_147648490 = 0x3f6803c900000000;
    *(uint64_u *)((void *)&g_147648490 + 8) = 0xbed8616c3ed8616c;
    *(uint64_u *)&g_1476484a0 = 0x3f5db3d700000000;
    *(uint64_u *)((void *)&g_1476484a0 + 8) = 0xbf0000003f000000;
    *(uint64_u *)&g_1476484b0 = 0x3f51b3f300000000;
    *(uint64_u *)((void *)&g_1476484b0 + 8) = 0xbf12d5e83f12d5e8;
    *(uint64_u *)&g_1476484c0 = 0x3f441b7d00000000;
    *(uint64_u *)((void *)&g_1476484c0 + 8) = 0xbf248dba3f248dba;
    *(uint64_u *)&g_1476484d0 = 0x3f3504f300000000;
    *(uint64_u *)((void *)&g_1476484d0 + 8) = 0xbf3504f33f3504f3;
    *(uint64_u *)&g_1476484e0 = 0x3f248dbb00000000;
    *(uint64_u *)((void *)&g_1476484e0 + 8) = 0xbf441b7d3f441b7d;
    *(uint64_u *)&g_1476484f0 = 0x3f12d5e800000000;
    *(uint64_u *)((void *)&g_1476484f0 + 8) = 0xbf51b3f33f51b3f3;
    *(uint64_u *)&g_147648500 = 0x3effffff00000000;
    *(uint64_u *)((void *)&g_147648500 + 8) = 0xbf5db3d83f5db3d8;
    *(uint64_u *)&g_147648510 = 0x3ed8616b00000000;
    *(uint64_u *)((void *)&g_147648510 + 8) = 0xbf6803ca3f6803ca;
    *(uint64_u *)&g_147648520 = 0x3eaf1d4400000000;
    *(uint64_u *)((void *)&g_147648520 + 8) = 0xbf708fb23f708fb2;
    *(uint64_u *)&g_147648530 = 0x3e8483ef00000000;
    *(uint64_u *)((void *)&g_147648530 + 8) = 0xbf7746ea3f7746ea;
    *(uint64_u *)&g_147648540 = 0x3e31d0d700000000;
    *(uint64_u *)((void *)&g_147648540 + 8) = 0xbf7c1c5c3f7c1c5c;
    *(uint64_u *)&g_147648550 = 0x3db27ebe00000000;
    *(uint64_u *)((void *)&g_147648550 + 8) = 0xbf7f069e3f7f069e;
    *(uint64_u *)&g_147648560 = 0xb33bbd2e00000000;
    *(uint64_u *)((void *)&g_147648560 + 8) = 0xbf8000003f800000;
    atexit(sub_14256b940);
    *(uint64_u *)&g_147649998 = 0;
    *(uint32_u *)&g_1476499a0 = 0;
    atexit(sub_14256b960);
    *(uint64_u *)&g_1491f9420 = 0;
    *(uint16_u *)&g_1491f9428 = 0;
    *(uint16_u *)&g_1491f9430 = 0;
    atexit(sub_14256b980);
    *(uint128_u *)&g_1491f9438 = 0;
    atexit(sub_14256b9a0);
    sub_14256ba40();
    atexit(sub_14256ba50);
    *(uint64_u *)&g_1476499b0 = 127;
    *(uint64_u *)&g_1476499a8 = 0xffffffff00000000;
    *(uint64_u *)&g_1476499c8 = 0;
    *(uint64_u *)&g_1476499d8 = 0;
    *(uint64_u *)&g_1476499e8 = 0;
    *(uint64_u *)&g_1476499f8 = 0;
    *(uint32_u *)&g_1476499b8 = 0;
    *(uint64_u *)&g_1492496d8 = 0;
    *(uint16_u *)&g_1492496e0 = 0;
    *(uint16_u *)&g_1492496e8 = 0;
    v6 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1476499d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147649a18 = (void *)sub_145a5a2e0;
    *(uint32_u *)&g_1476499c4 = 1000;
    *(ptr_u *)&g_1476499e0 = (void *)sub_140004380;
    *(ptr_u *)&g_1476499f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147649a28 = (void *)sub_145a5a270;
    *(ptr_u *)&g_147649a00 = (void *)sub_140004380;
    *(ptr_u *)&g_147649a08 = (void *)sub_145a5a350;
    *(uint64_u *)&g_147649a10 = v6;
    *(ptr_u *)&g_147649a20 = (void *)&g_147649a08;
    *(ptr_u *)&g_147649a30 = (void *)&g_147649a18;
    *(ptr_u *)&g_14abce390 = (void *)&g_147649a28;
    atexit(sub_14256ba60);
    *(uint128_u *)&g_147649a38 = 0;
    atexit(sub_14256ba80);
    *(uint64_u *)&g_149250408 = 127;
    *(uint64_u *)&g_149250400 = 0xffffffff00000000;
    *(uint32_u *)&g_149250410 = 0;
    *(uint32_u *)&g_14925041c = 1000;
    *(uint64_u *)&g_14a9b3f68 = 127;
    *(uint64_u *)&g_14a9b3f60 = 0xffffffff00000000;
    *(uint32_u *)&g_14a9b3f70 = 0;
    *(uint32_u *)&g_14a9b3f7c = 1000;
    *(uint64_u *)&g_1491f9478 = 127;
    *(uint64_u *)&g_1491f9470 = 0xffffffff00000000;
    *(uint32_u *)&g_1491f9480 = 0;
    *(uint32_u *)&g_1491f948c = 1000;
    *(uint64_u *)&g_147649a70 = 127;
    *(uint64_u *)&g_147649a68 = 0xffffffff00000000;
    *(uint32_u *)&g_147649a78 = 0;
    *(uint32_u *)&g_147649a84 = 1000;
    sub_145eb5250();
    atexit(sub_14256bac0);
    sub_145283220(&g_147649a90);
    atexit(sub_14256bad0);
    v7 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147649b78 = 0;
    *(uint64_u *)&g_147649b88 = 0;
    *(uint64_u *)&g_147649b98 = 0;
    *(uint32_u *)&g_149271d48 = 0xffffffff;
    *(ptr_u *)&g_147649b80 = (void *)sub_140004380;
    *(ptr_u *)&g_147649bb8 = (void *)sub_145929910;
    *(ptr_u *)&g_147649bc8 = (void *)sub_145cb0870;
    *(ptr_u *)&g_147649b90 = (void *)sub_140004380;
    *(ptr_u *)&g_147649be8 = (void *)sub_145cb0880;
    *(ptr_u *)&g_147649bd8 = (void *)sub_1459299a0;
    *(ptr_u *)&g_147649ba0 = (void *)sub_140004380;
    *(ptr_u *)&g_147649bf8 = (void *)sub_145cb0890;
    *(ptr_u *)&g_147649c08 = (void *)sub_145929a70;
    *(ptr_u *)&g_147649ba8 = (void *)sub_145929a20;
    *(uint64_u *)&g_147649bb0 = v7;
    *(ptr_u *)&g_14abce390 = (void *)&g_147649c08;
    *(ptr_u *)&g_147649bc0 = (void *)&g_147649ba8;
    *(ptr_u *)&g_147649bd0 = (void *)&g_147649bb8;
    *(ptr_u *)&g_147649be0 = (void *)&g_147649bc8;
    *(ptr_u *)&g_147649bf0 = (void *)&g_147649bd8;
    *(ptr_u *)&g_147649c00 = (void *)&g_147649be8;
    *(ptr_u *)&g_147649c10 = (void *)&g_147649bf8;
    sub_145cb08a0();
    atexit(sub_14256bae0);
    *(uint128_u *)&g_149974a70 = 0;
    atexit(sub_14256baf0);
    *(uint64_u *)&g_149974a58 = 127;
    *(uint64_u *)&g_149974a50 = 0xffffffff00000000;
    *(uint32_u *)&g_149974a60 = 0;
    *(uint32_u *)&g_149974a6c = 1000;
    *(uint128_u *)&g_147649c20 = 0;
    atexit(sub_14256bb30);
    *(uint64_u *)&g_147649c80 = 0;
    *(uint64_u *)&g_147649c60 = 0;
    *(uint64_u *)&g_147649ca0 = 0;
    *(uint64_u *)&g_147649ce0 = 0;
    *(uint64_u *)&g_147649cc0 = 0;
    *(uint64_u *)&g_147649cf0 = 0;
    *(uint64_u *)&g_147649d00 = 0;
    *(uint64_u *)&g_147649d10 = 0;
    *(uint64_u *)&g_147649d20 = 0;
    *(uint64_u *)&g_147649c90 = 0;
    *(uint64_u *)&g_147649cb0 = 0;
    *(uint64_u *)&g_147649cd0 = 0;
    *(uint64_u *)&g_147649e90 = 0;
    *(uint64_u *)&g_147649c70 = 0;
    *(uint64_u *)&g_147649ef0 = 0;
    *(uint64_u *)&g_147649f20 = 0;
    *(uint64_u *)&g_14764a0e0 = 0;
    *(uint64_u *)&g_14764a170 = 0;
    *(uint64_u *)&g_14764a180 = 0;
    *(uint64_u *)&g_14764a190 = 0;
    *(uint64_u *)&g_14764a1b0 = 0;
    *(uint64_u *)&g_14764a1c0 = 0;
    *(uint64_u *)&g_14764a1d0 = 0;
    *(uint64_u *)&g_147649f50 = 0;
    *(uint64_u *)&g_14764a1e0 = 0;
    *(uint64_u *)&g_14764a070 = 0;
    *(uint64_u *)&g_14764a220 = 0;
    *(uint64_u *)&g_147649f00 = 0;
    *(uint64_u *)&g_147649f30 = 0;
    *(uint64_u *)&g_147649f60 = 0;
    *(uint64_u *)&g_147649f80 = 0;
    *(uint64_u *)&g_14764a0a0 = 0;
    *(uint64_u *)&g_14764a230 = 0;
    *(uint64_u *)&g_14764a250 = 0;
    *(uint64_u *)&g_14764a270 = 0;
    *(uint64_u *)&g_14764a290 = 0;
    *(uint64_u *)&g_14764a2b0 = 0;
    *(uint64_u *)&g_14764a2f0 = 0;
    *(uint64_u *)&g_14764a310 = 0;
    *(uint64_u *)&g_14764a330 = 0;
    *(uint64_u *)&g_14764a350 = 0;
    *(uint64_u *)&g_14764a370 = 0;
    *(uint64_u *)&g_14764a390 = 0;
    *(uint64_u *)&g_14764a3b0 = 0;
    *(uint64_u *)&g_14764a3d0 = 0;
    *(uint64_u *)&g_14764a3f0 = 0;
    *(uint64_u *)&g_14764a410 = 0;
    *(uint64_u *)&g_14764a430 = 0;
    *(uint64_u *)&g_14764a450 = 0;
    *(uint64_u *)&g_14764a470 = 0;
    *(uint64_u *)&g_14764a0b0 = 0;
    *(uint64_u *)&g_14764a490 = 0;
    *(uint64_u *)&g_14764a0c0 = 0;
    *(uint64_u *)&g_14764a4a0 = 0;
    *(uint64_u *)&g_147649ea0 = 0;
    *(ptr_u *)&g_147649ea8 = (void *)sub_140004380;
    *(uint64_u *)&g_147649f10 = 0;
    *(uint64_u *)&g_147649f40 = 0;
    *(uint64_u *)&g_147649f70 = 0;
    *(uint64_u *)&g_147649f90 = 0;
    *(uint64_u *)&g_147649fa0 = 0;
    *(uint64_u *)&g_147649fb0 = 0;
    *(uint64_u *)&g_147649fc0 = 0;
    *(uint64_u *)&g_147649fd0 = 0;
    *(uint64_u *)&g_147649fe0 = 0;
    *(uint64_u *)&g_147649ff0 = 0;
    *(uint64_u *)&g_14764a000 = 0;
    *(uint64_u *)&g_14764a010 = 0;
    *(uint64_u *)&g_14764a020 = 0;
    *(uint64_u *)&g_14764a030 = 0;
    *(uint64_u *)&g_14764a040 = 0;
    *(uint64_u *)&g_14764a050 = 0;
    *(uint64_u *)&g_14764a060 = 0;
    *(uint64_u *)&g_14764a080 = 0;
    *(uint64_u *)&g_14764a090 = 0;
    *(uint64_u *)&g_14764a0d0 = 0;
    *(uint64_u *)&g_14764a0f0 = 0;
    *(uint64_u *)&g_14764a100 = 0;
    *(uint64_u *)&g_14764a110 = 0;
    *(uint64_u *)&g_14764a120 = 0;
    *(uint64_u *)&g_14764a130 = 0;
    *(uint64_u *)&g_14764a140 = 0;
    *(uint64_u *)&g_14764a150 = 0;
    *(uint64_u *)&g_14764a160 = 0;
    *(uint64_u *)&g_14764a1a0 = 0;
    *(uint64_u *)&g_14764a1f0 = 0;
    *(uint64_u *)&g_14764a200 = 0;
    *(uint64_u *)&g_14764a210 = 0;
    *(uint64_u *)&g_14764a240 = 0;
    *(uint64_u *)&g_14764a260 = 0;
    *(uint64_u *)&g_14764a280 = 0;
    *(uint64_u *)&g_14764a2a0 = 0;
    *(uint64_u *)&g_14764a2c0 = 0;
    *(uint64_u *)&g_14764a2d0 = 0;
    *(uint64_u *)&g_14764a2e0 = 0;
    *(uint64_u *)&g_14764a300 = 0;
    *(uint64_u *)&g_14764a320 = 0;
    *(uint64_u *)&g_14764a340 = 0;
    *(uint64_u *)&g_14764a360 = 0;
    *(uint64_u *)&g_14764a380 = 0;
    *(uint64_u *)&g_14764a3a0 = 0;
    *(uint64_u *)&g_14764a3c0 = 0;
    *(uint64_u *)&g_14764a3e0 = 0;
    *(uint64_u *)&g_14764a400 = 0;
    *(uint64_u *)&g_14764a420 = 0;
    *(uint64_u *)&g_14764a440 = 0;
    *(uint64_u *)&g_14764a460 = 0;
    *(uint64_u *)&g_14764a480 = 0;
    *(uint128_u *)&g_14875b638 = 0;
    *(ptr_u *)&g_147649c38 = (void *)sub_1422106e0;
    *(ptr_u *)&g_147649c88 = (void *)sub_140004380;
    *(ptr_u *)&g_147649c98 = (void *)sub_140004380;
    *(ptr_u *)&g_147649c78 = (void *)sub_140004380;
    *(ptr_u *)&g_147649f18 = (void *)sub_144083f30;
    *(ptr_u *)&g_147649f48 = (void *)sub_144083f30;
    *(ptr_u *)&g_147649f78 = (void *)sub_144083f30;
    *(ptr_u *)&g_147649f98 = (void *)sub_144083f30;
    *(ptr_u *)&g_147649fa8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649fb8 = (void *)sub_144084070;
    *(ptr_u *)&g_147649fc8 = (void *)sub_144084030;
    *(ptr_u *)&g_147649fd8 = (void *)sub_144084070;
    *(ptr_u *)&g_147649fe8 = (void *)sub_144084030;
    *(ptr_u *)&g_147649ff8 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a008 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a018 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a028 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a038 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a048 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a058 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a068 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a088 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a098 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a0d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a0f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a108 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a118 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a128 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a138 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a148 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a158 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a168 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a1a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a1f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a208 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a218 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a248 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a268 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a288 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a2a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a2c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a2d8 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a2e8 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a308 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a328 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a348 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a368 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a388 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a3a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a3c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a3e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a408 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a428 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a448 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a468 = (void *)sub_144083f30;
    *(ptr_u *)&g_14764a488 = (void *)sub_144083f30;
    *(ptr_u *)&g_147649ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649c68 = (void *)sub_140004380;
    *(ptr_u *)&g_147649ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649cf8 = (void *)sub_140004380;
    v8 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147649cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649d08 = (void *)sub_140004380;
    *(ptr_u *)&g_147649d40 = (void *)sub_145aa3d50;
    *(ptr_u *)&g_147649d18 = (void *)sub_140004380;
    *(ptr_u *)&g_147649d70 = (void *)sub_145a162c0;
    *(ptr_u *)&g_147649d28 = (void *)sub_140004380;
    *(ptr_u *)&g_147649d80 = (void *)sub_145cb0920;
    *(ptr_u *)&g_147649d30 = (void *)sub_141b442a0;
    *(uint64_u *)&g_147649d38 = v8;
    *(ptr_u *)&g_147649db0 = (void *)sub_145a16410;
    *(ptr_u *)&g_147649d50 = (void *)sub_145aa3ce0;
    *(ptr_u *)&g_147649d48 = (void *)&g_147649d30;
    *(ptr_u *)&g_147649dc0 = (void *)sub_145cb0950;
    *(ptr_u *)&g_147649d58 = (void *)&g_147649d40;
    *(ptr_u *)&g_147649d60 = (void *)sub_145a16330;
    *(ptr_u *)&g_147649d68 = (void *)&g_147649d50;
    *(ptr_u *)&g_147649df0 = (void *)sub_145ac0820;
    *(ptr_u *)&g_147649d78 = (void *)&g_147649d60;
    *(ptr_u *)&g_147649d90 = (void *)sub_145cb0930;
    *(ptr_u *)&g_147649d88 = (void *)&g_147649d70;
    *(ptr_u *)&g_147649e00 = (void *)sub_1459bcd80;
    *(ptr_u *)&g_147649d98 = (void *)&g_147649d80;
    *(ptr_u *)&g_147649da0 = (void *)sub_145cb0940;
    *(ptr_u *)&g_147649da8 = (void *)&g_147649d90;
    *(ptr_u *)&g_147649e30 = (void *)sub_145ac07b0;
    *(ptr_u *)&g_147649db8 = (void *)&g_147649da0;
    *(ptr_u *)&g_147649dd0 = (void *)sub_145a16550;
    *(ptr_u *)&g_147649dc8 = (void *)&g_147649db0;
    *(ptr_u *)&g_147649e40 = (void *)sub_1459bcc90;
    *(ptr_u *)&g_147649dd8 = (void *)&g_147649dc0;
    *(ptr_u *)&g_147649de0 = (void *)sub_145af6460;
    *(ptr_u *)&g_147649de8 = (void *)&g_147649dd0;
    *(ptr_u *)&g_147649e70 = (void *)sub_145a164f0;
    *(ptr_u *)&g_147649df8 = (void *)&g_147649de0;
    *(ptr_u *)&g_147649e10 = (void *)sub_1459bcd00;
    *(ptr_u *)&g_147649e08 = (void *)&g_147649df0;
    *(ptr_u *)&g_147649e80 = (void *)sub_145a165c0;
    *(ptr_u *)&g_147649e18 = (void *)&g_147649e00;
    *(ptr_u *)&g_147649e20 = (void *)sub_145af63f0;
    *(ptr_u *)&g_147649e28 = (void *)&g_147649e10;
    *(ptr_u *)&g_147649eb0 = (void *)sub_145a56770;
    *(ptr_u *)&g_147649e38 = (void *)&g_147649e20;
    *(ptr_u *)&g_147649e50 = (void *)sub_145a16490;
    *(ptr_u *)&g_147649e48 = (void *)&g_147649e30;
    *(ptr_u *)&g_147649ee0 = (void *)sub_145cb0970;
    *(ptr_u *)&g_147649e58 = (void *)&g_147649e40;
    *(ptr_u *)&g_147649e60 = (void *)sub_145cb0960;
    *(ptr_u *)&g_147649e68 = (void *)&g_147649e50;
    *(ptr_u *)&g_147649f58 = (void *)sub_140004380;
    *(ptr_u *)&g_147649e78 = (void *)&g_147649e60;
    *(ptr_u *)&g_147649e98 = (void *)sub_140004380;
    *(ptr_u *)&g_147649e88 = (void *)&g_147649e70;
    *(ptr_u *)&g_14764a078 = (void *)sub_140004380;
    *(ptr_u *)&g_147649eb8 = (void *)&g_147649e80;
    *(ptr_u *)&g_147649ec0 = (void *)sub_145a567c0;
    *(ptr_u *)&g_147649ec8 = (void *)&g_147649eb0;
    *(ptr_u *)&g_14764a0a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649ed0 = (void *)sub_145a566e0;
    *(ptr_u *)&g_147649ee8 = (void *)&g_147649ed0;
    *(ptr_u *)&g_14764a0b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649ed8 = (void *)&g_147649ec0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147649ee0;
    *(ptr_u *)&g_147649f08 = (void *)sub_144083f70;
    *(ptr_u *)&g_147649f38 = (void *)sub_144083f70;
    *(ptr_u *)&g_147649f68 = (void *)sub_144083f70;
    *(ptr_u *)&g_147649f88 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a238 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a258 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a278 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a298 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a2b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a2f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a318 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a338 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a358 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a378 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a398 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a3b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a3d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a3f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a418 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a438 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a458 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a478 = (void *)sub_144083f70;
    *(ptr_u *)&g_14764a0c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649ef8 = (void *)sub_140004380;
    *(ptr_u *)&g_147649f28 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a0e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a498 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a4c0 = (void *)sub_145cb09d0;
    *(ptr_u *)&g_14764a178 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a4a8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a4d0 = (void *)sub_145cb09e0;
    *(ptr_u *)&g_14764a4d8 = (void *)&g_14764a4c0;
    *(ptr_u *)&g_14764a188 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a4b0 = (void *)sub_145cb09c0;
    *(ptr_u *)&g_14764a500 = (void *)sub_145cb09f0;
    *(ptr_u *)&g_14764a198 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a4c8 = (void *)&g_14764a4b0;
    *(ptr_u *)&g_14764a510 = (void *)sub_145900070;
    *(ptr_u *)&g_14764a1b8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a540 = (void *)sub_1459cafe0;
    *(ptr_u *)&g_14764a1c8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a550 = (void *)sub_1459c4850;
    *(ptr_u *)&g_14764a1d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a580 = (void *)sub_1459cada0;
    *(ptr_u *)&g_14764a1e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a590 = (void *)sub_1459cae10;
    *(ptr_u *)&g_14764a228 = (void *)sub_140004380;
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14764a5c0 = (void *)sub_1459c4bb0;
    *(ptr_u *)&g_14764a5d0 = (void *)sub_1459c4dc0;
    *(ptr_u *)&g_14764a600 = (void *)sub_1459c4b40;
    *(ptr_u *)&g_14764a610 = (void *)sub_1459caf30;
    *(uint64_u *)&g_14764a4b8 = v9;
    *(ptr_u *)&g_14764a640 = (void *)sub_1459c4c00;
    *(ptr_u *)&g_14764a4e0 = (void *)sub_145900170;
    *(ptr_u *)&g_14764a4e8 = (void *)&g_14764a4d0;
    *(ptr_u *)&g_14764a650 = (void *)sub_1459c48f0;
    *(ptr_u *)&g_14764a4f0 = (void *)sub_145900120;
    *(ptr_u *)&g_14764a4f8 = (void *)&g_14764a4e0;
    *(ptr_u *)&g_14764a508 = (void *)&g_14764a4f0;
    *(ptr_u *)&g_14764a680 = (void *)sub_1459c4940;
    *(ptr_u *)&g_14764a520 = (void *)sub_1459caf90;
    *(ptr_u *)&g_14764a518 = (void *)&g_14764a500;
    *(ptr_u *)&g_14764a528 = (void *)&g_14764a510;
    *(ptr_u *)&g_14764a690 = (void *)sub_145cb0a90;
    *(ptr_u *)&g_14764a530 = (void *)sub_145cb0a40;
    *(ptr_u *)&g_14764a538 = (void *)&g_14764a520;
    *(ptr_u *)&g_14764a548 = (void *)&g_14764a530;
    *(ptr_u *)&g_14764a6c0 = (void *)sub_145cb0aa0;
    *(ptr_u *)&g_14764a560 = (void *)sub_1459c4af0;
    *(ptr_u *)&g_14764a558 = (void *)&g_14764a540;
    *(ptr_u *)&g_14764a568 = (void *)&g_14764a550;
    *(ptr_u *)&g_14764a6d0 = (void *)sub_1459c49e0;
    *(ptr_u *)&g_14764a570 = (void *)sub_1459c4a80;
    *(ptr_u *)&g_14764a578 = (void *)&g_14764a560;
    *(ptr_u *)&g_14764a588 = (void *)&g_14764a570;
    *(ptr_u *)&g_14764a700 = (void *)sub_145cb0ab0;
    *(ptr_u *)&g_14764a5a0 = (void *)sub_1459cae80;
    *(ptr_u *)&g_14764a598 = (void *)&g_14764a580;
    *(ptr_u *)&g_14764a5a8 = (void *)&g_14764a590;
    *(ptr_u *)&g_14764a710 = (void *)sub_145a5a480;
    *(ptr_u *)&g_14764a5b0 = (void *)sub_1459c48a0;
    *(ptr_u *)&g_14764a5b8 = (void *)&g_14764a5a0;
    *(ptr_u *)&g_14764a5c8 = (void *)&g_14764a5b0;
    *(ptr_u *)&g_14764a5e0 = (void *)sub_1459c4e20;
    *(ptr_u *)&g_14764a5d8 = (void *)&g_14764a5c0;
    *(ptr_u *)&g_14764a5e8 = (void *)&g_14764a5d0;
    *(ptr_u *)&g_14764a5f0 = (void *)sub_1459c4d30;
    *(ptr_u *)&g_14764a5f8 = (void *)&g_14764a5e0;
    *(ptr_u *)&g_14764a608 = (void *)&g_14764a5f0;
    *(ptr_u *)&g_14764a620 = (void *)sub_1459c4ce0;
    *(ptr_u *)&g_14764a618 = (void *)&g_14764a600;
    *(ptr_u *)&g_14764a628 = (void *)&g_14764a610;
    *(ptr_u *)&g_14764a630 = (void *)sub_1459c4c70;
    *(ptr_u *)&g_14764a638 = (void *)&g_14764a620;
    *(ptr_u *)&g_14764a648 = (void *)&g_14764a630;
    *(ptr_u *)&g_14764a660 = (void *)sub_14256bb70;
    *(ptr_u *)&g_14764a658 = (void *)&g_14764a640;
    *(ptr_u *)&g_14764a668 = (void *)&g_14764a650;
    *(ptr_u *)&g_14764a670 = (void *)sub_14256bbc0;
    *(ptr_u *)&g_14764a678 = (void *)&g_14764a660;
    *(ptr_u *)&g_14764a688 = (void *)&g_14764a670;
    *(ptr_u *)&g_14764a6a0 = (void *)sub_1459c4800;
    *(ptr_u *)&g_14764a698 = (void *)&g_14764a680;
    *(ptr_u *)&g_14764a6a8 = (void *)&g_14764a690;
    *(ptr_u *)&g_14764a6b0 = (void *)sub_1459c4990;
    *(ptr_u *)&g_14764a6b8 = (void *)&g_14764a6a0;
    *(ptr_u *)&g_14764a6c8 = (void *)&g_14764a6b0;
    *(ptr_u *)&g_14764a6e0 = (void *)sub_1459c4a30;
    *(ptr_u *)&g_14764a6d8 = (void *)&g_14764a6c0;
    *(ptr_u *)&g_14764a6e8 = (void *)&g_14764a6d0;
    *(ptr_u *)&g_14764a6f0 = (void *)sub_1459c45f0;
    *(ptr_u *)&g_14764a6f8 = (void *)&g_14764a6e0;
    *(ptr_u *)&g_14764a708 = (void *)&g_14764a6f0;
    *(ptr_u *)&g_14764a720 = (void *)sub_145a5a410;
    *(ptr_u *)&g_14764a718 = (void *)&g_14764a700;
    *(ptr_u *)&g_14764a728 = (void *)&g_14764a710;
    *(ptr_u *)&g_14764a730 = (void *)sub_145a5a3a0;
    *(ptr_u *)&g_14764a738 = (void *)&g_14764a720;
    *(ptr_u *)&g_14abce390 = (void *)&g_14764a730;
    atexit(sub_14256bc10);
    sub_145eb5260(&g_14a9e8c00);
    atexit(sub_14256bdb0);
    *(uint64_u *)&g_14764a740 = 0;
    *(uint16_u *)&g_14764a748 = 0;
    *(uint16_u *)&g_14764a74a = 0;
    atexit(sub_14256bdc0);
    *(uint128_u *)&g_14764a750 = 0;
    atexit(sub_14256bde0);
    *(uint128_u *)&g_14764a760 = 0;
    atexit(sub_14256bed0);
    *(uint128_u *)&g_14764a770 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14256bfc0,   &v10);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14764a7e0 = 0;
    *(uint64_u *)&g_14764a7f8 = 0;
    v12 = concat256_128(v10, __clobbered_xmm0);
    v13 = v_eq32x8(v12, v12);
    *(uint64_u *)&g_14764a7d0 = 0;
    *(uint64_u *)&g_14764a808 = 0;
    *(uint64_u *)&g_14764a818 = 0;
    *(uint64_u *)&g_14764a828 = 0;
    *(uint64_u *)&g_14764a838 = 0;
    *(ptr_u *)&g_14764a7d8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a810 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a820 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a830 = (void *)sub_144084070;
    *(ptr_u *)&g_14764a840 = (void *)sub_144084030;
    *(ptr_u *)&g_14764a7e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a858 = (void *)sub_145aa3da0;
    *(ptr_u *)&g_14764a868 = (void *)sub_145a358c0;
    *(v256_u *)&g_14ab56e40 = v13;
    *(v256_u *)&g_14ab56e60 = v13;
    *(v256_u *)&g_14ab56e80 = v13;
    *(v256_u *)&g_14ab56ea0 = v13;
    *(ptr_u *)&g_14764a800 = (void *)sub_140004380;
    *(ptr_u *)&g_14764a878 = (void *)sub_145a35850;
    *(ptr_u *)&g_14764a888 = (void *)sub_145a357e0;
    *(ptr_u *)&g_14764a848 = (void *)sub_145aa3e10;
    *(ptr_u *)&g_14764a898 = (void *)sub_145a35770;
    *(ptr_u *)&g_14764a8a8 = (void *)sub_145a35700;
    *(uint64_u *)&g_14764a850 = v11;
    *(ptr_u *)&g_14764a860 = (void *)&g_14764a848;
    *(ptr_u *)&g_14abce390 = (void *)&g_14764a8a8;
    *(ptr_u *)&g_14764a870 = (void *)&g_14764a858;
    *(ptr_u *)&g_14764a880 = (void *)&g_14764a868;
    *(ptr_u *)&g_14764a890 = (void *)&g_14764a878;
    *(ptr_u *)&g_14764a8a0 = (void *)&g_14764a888;
    *(ptr_u *)&g_14764a8b0 = (void *)&g_14764a898;
    v14 = (struct s_1425694a0_36 *)&g_14a9b3710;
    v15 = 1536;
    do {
        *(uint32_u *)((void *)v14 - 8) = 0;
        v14->f0x0_64 = 127;
        v14->f0x8_64 = 127;
        v14 = (void *)v14 + 24;
        v15 = v15 - 24;
    } while (v15 != 0);
    v16 = *(v256_t *)&g_14615b520;
    v17 = *(v256_t *)&g_14615e320;
    *(v256_t *)&g_14a9b3d20 = *(v256_t *)&g_14615b500;
    *(v256_t *)&g_14a9b3d40 = v16;
    v18 = *(v256_t *)&g_14615e340;
    *(v256_t *)&g_14a9b3d60 = v17;
    *(v256_t *)&g_14a9b3d80 = v18;
    *(uint16_u *)&g_14a9b3da0 = 65;
    *(uint64_u *)&g_14a9b3da8 = 0x1000000000000;
    *(uint64_u *)&g_14764a900 = 127;
    *(uint64_u *)&g_14764a8f8 = 0xffffffff00000000;
    *(uint32_u *)&g_14764a908 = 0;
    *(uint32_u *)&g_14764a914 = 1000;
    *(uint64_u *)&g_14764a9d0 = 0;
    *(uint16_u *)&g_14764a9d8 = 0;
    *(uint8_t *)&g_14764a9e0 = 0;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14256c000, 168, 0);
    *(uint32_u *)&g_14764a9e8 = 0;
    *(uint64_u *)&g_14764a9f0 = sub_1419ecd00();
    atexit(sub_14256c020);
    sub_145eb55b0();
    atexit(sub_14256c030);
    *(uint64_u *)&g_14764b218 = 127;
    *(uint64_u *)&g_14764b210 = 0xffffffff00000000;
    *(uint32_u *)&g_14764b220 = 0;
    *(uint32_u *)&g_14764b22c = 1000;
    *(uint128_u *)&g_14764b230 = 0;
    atexit(sub_14256c040);
    *(uint32_u *)&g_14764b248 = 0;
    *(uint64_u *)&g_14764b250 = 0x1f47f;
    *(uint64_u *)&g_14764b258 = 0x1f47f;
    *(uint64_u *)&g_14764b278 = 0;
    *(uint16_u *)&g_14764b280 = 0;
    *(uint16_u *)&g_14764b288 = 0;
    atexit(sub_14256c180);
    *(uint64_u *)&g_14764b290 = 0;
    *(uint16_u *)&g_14764b298 = 0;
    *(uint16_u *)&g_14764b2a0 = 0;
    atexit(sub_14256c1a0);
    *(uint64_u *)&g_14764b2a8 = 0;
    *(uint16_u *)&g_14764b2b0 = 0;
    *(uint16_u *)&g_14764b2b8 = 0;
    atexit(sub_14256c1c0);
    *(uint64_u *)&g_14764b2c8 = 0;
    *(uint16_u *)&g_14764b2d0 = 0;
    *(uint16_u *)&g_14764b2d8 = 0;
    *(uint8_t *)&g_14764b2c0 = 1;
    atexit(sub_14256c1e0);
    v19 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_14764b2f0 = 0;
    *(uint64_u *)&g_14764b2e0 = 0;
    *(uint64_u *)&g_14764b328 = 0;
    *(uint32_u *)&g_14764b330 = 0;
    *(uint64_u *)&g_14764b348 = 0;
    *(uint32_u *)&g_14764b350 = 0;
    *(uint64_u *)&g_14764b368 = 0;
    *(uint32_u *)&g_14764b370 = 0;
    *(uint64_u *)&g_14764b388 = 0;
    *(uint32_u *)&g_14764b390 = 0;
    *(uint64_u *)&g_14764b3a8 = 0;
    *(uint32_u *)&g_14764b3b0 = 0;
    *(uint64_u *)&g_14764b3c8 = 0;
    *(ptr_u *)&g_14764b2e8 = (void *)sub_140004380;
    *(uint32_u *)&g_14764b3d0 = 0;
    *(ptr_u *)&g_14764b2f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14764b310 = (void *)sub_145aa3e60;
    *(ptr_u *)&g_14abce390 = (void *)&g_14764b310;
    *(ptr_u *)&g_14764b300 = (void *)sub_145aa3ed0;
    *(ptr_u *)&g_14764b318 = (void *)&g_14764b300;
    *(uint64_u *)&g_14764b308 = v19;
    return atexit(sub_14256c200);
}
