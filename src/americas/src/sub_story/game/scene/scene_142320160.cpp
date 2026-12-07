#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142320160.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15990.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/scene/scene_1423222b0.h"
#include "americas/src/sub_story/game/scene/scene_1423222c0.h"
#include "americas/src/sub_story/game/scene/scene_142322300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145805670.h"
#include "americas/src/sub_story/game/vfx/vfx_145836d50.h"
#include "americas/src/sub_story/game/frontend/frontend_145890c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145890cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145890d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145890da0.h"
#include "americas/src/sub_story/game/audio/audio_1458a3b20.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ac1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ac250.h"
#include "americas/src/sub_story/game/text/text_1458c8590.h"
#include "americas/src/sub_story/game/text/text_1458c85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d4e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5e00.h"
#include "americas/src/sub_story/game/peds/peds_1458d5f70.h"
#include "americas/src/sub_story/game/audio/audio_1458dc410.h"
#include "americas/src/sub_story/game/audio/audio_1458dc470.h"
#include "americas/src/sub_story/game/network/network_1458dff00.h"
#include "americas/src/sub_story/game/network/network_1458dffd0.h"
#include "americas/src/sub_story/game/audio/audio_1458f3d40.h"
#include "americas/src/sub_story/game/scene/scene_1458f3da0.h"
#include "americas/src/sub_story/game/audio/audio_1458f8330.h"
#include "americas/src/sub_story/game/audio/audio_1458f8390.h"
#include "americas/src/sub_story/game/network/network_145915500.h"
#include "americas/src/sub_story/game/network/network_1459155c0.h"
#include "americas/src/sub_story/game/stats/stats_14595d4a0.h"
#include "americas/src/sub_story/game/audio/audio_145982190.h"
#include "americas/src/sub_story/game/audio/audio_145982240.h"
#include "americas/src/sub_story/game/audio/audio_1459822f0.h"
#include "americas/src/sub_story/game/audio/audio_1459823a0.h"
#include "americas/src/sub_story/game/audio/audio_145982450.h"
#include "americas/src/sub_story/game/audio/audio_145982500.h"
#include "americas/src/sub_story/game/audio/audio_145982670.h"
#include "americas/src/sub_story/game/audio/audio_145982720.h"
#include "americas/src/sub_story/game/text/text_14599a650.h"
#include "americas/src/sub_story/game/peds/peds_1459d48f0.h"
#include "americas/src/sub_story/game/camera/camera_145a07f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15570.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19040.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1e580.h"
#include "americas/src/sub_story/game/renderer/renderer_145a336c0.h"
#include "americas/src/sub_story/game/audio/audio_145a3a320.h"
#include "americas/src/sub_story/game/audio/audio_145a3a430.h"
#include "americas/src/sub_story/game/audio/audio_145a3d440.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44940.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145a518e0.h"
#include "americas/src/sub_story/game/animation/animation_145a59ee0.h"
#include "americas/src/sub_story/game/task/ai_145a61f90.h"
#include "americas/src/sub_story/game/vfx/vfx_145a629f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62b20.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62c50.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62d80.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62eb0.h"
#include "americas/src/sub_story/game/peds/peds_145a7c280.h"
#include "americas/src/sub_story/game/peds/peds_145a86250.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d1e0.h"
#include "americas/src/sub_story/game/task/ai_145a98030.h"
#include "americas/src/sub_story/game/task/ai_145a980e0.h"
#include "americas/src/sub_story/game/task/ai_145a98190.h"
#include "americas/src/sub_story/game/task/ai_145a98240.h"
#include "americas/src/sub_story/game/task/ai_145a982f0.h"
#include "americas/src/sub_story/game/task/ai_145a983a0.h"
#include "americas/src/sub_story/game/task/ai_145a98450.h"
#include "americas/src/sub_story/game/task/ai_145a98500.h"
#include "americas/src/sub_story/game/renderer/renderer_145a985b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadd50.h"
#include "americas/src/sub_story/game/renderer/renderer_145aade10.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae810.h"
#include "americas/src/sub_story/game/network/network_145ab4d00.h"
#include "americas/src/sub_story/game/network/network_145ac2da0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2a80.h"
#include "americas/src/sub_story/game/frontend/frontend_145af41e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4240.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe680.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe760.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe840.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe920.h"
#include "americas/src/sub_story/game/renderer/renderer_145afea00.h"
#include "americas/src/sub_story/game/renderer/renderer_145afeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01820.h"
#include "americas/src/sub_story/game/task/ai_145ca0f90.h"
#include "americas/src/sub_story/game/task/ai_145ca0ff0.h"
#include "americas/src/sub_story/game/stats/stats_145ca1050.h"
#include "americas/src/sub_story/game/stats/stats_145ca10b0.h"
#include "americas/src/sub_story/game/stats/stats_145ca1110.h"
#include "americas/src/sub_story/game/task/ai_145ca1170.h"
#include "americas/src/sub_story/game/task/ai_145ca11d0.h"
#include "americas/src/sub_story/game/task/ai_145ca11e0.h"
#include "americas/src/sub_story/game/task/ai_145ca1240.h"
#include "americas/src/sub_story/game/task/ai_145ca1250.h"
#include "americas/src/sub_story/game/task/ai_145ca12b0.h"
#include "americas/src/sub_story/game/task/ai_145ca1320.h"
#include "americas/src/sub_story/game/task/ai_145ca1330.h"
#include "americas/src/sub_story/game/task/ai_145ca1340.h"
#include "americas/src/sub_story/game/task/ai_145ca1350.h"
#include "americas/src/sub_story/game/task/ai_145ca13b0.h"
#include "americas/src/sub_story/game/task/ai_145ca1410.h"
#include "americas/src/sub_story/game/task/ai_145ca1470.h"
#include "americas/src/sub_story/game/task/ai_145ca14d0.h"
#include "americas/src/sub_story/game/task/ai_145ca1530.h"
#include "americas/src/sub_story/game/task/ai_145ca15a0.h"
#include "americas/src/sub_story/game/task/ai_145ca1610.h"
#include "americas/src/sub_story/game/task/ai_145ca1670.h"
#include "americas/src/sub_story/game/task/ai_145ca1680.h"
#include "americas/src/sub_story/game/task/ai_145ca16e0.h"
#include "americas/src/sub_story/game/task/ai_145ca1740.h"
#include "americas/src/sub_story/game/task/ai_145ca1750.h"
#include "americas/src/sub_story/game/task/ai_145ca17b0.h"
#include "americas/src/sub_story/game/task/ai_145ca1810.h"
#include "americas/src/sub_story/game/task/ai_145ca1870.h"
#include "americas/src/sub_story/game/task/ai_145ca18d0.h"
#include "americas/src/sub_story/game/task/ai_145ca1930.h"
#include "americas/src/sub_story/game/task/ai_145ca1990.h"
#include "americas/src/sub_story/game/task/ai_145ca19a0.h"
#include "americas/src/sub_story/game/task/ai_145ca1a00.h"
#include "americas/src/sub_story/game/task/ai_145ca1a60.h"
#include "americas/src/sub_story/game/task/ai_145ca1a80.h"
#include "americas/src/sub_story/game/task/ai_145ca1ae0.h"
#include "americas/src/sub_story/game/task/ai_145ca1b40.h"
#include "americas/src/sub_story/game/task/ai_145ca1ba0.h"
#include "americas/src/sub_story/game/task/ai_145ca1bb0.h"
#include "americas/src/sub_story/game/task/ai_145ca1c10.h"
#include "americas/src/sub_story/game/task/ai_145ca1c30.h"
#include "americas/src/sub_story/game/task/ai_145ca1c90.h"
#include "americas/src/sub_story/game/task/ai_145ca1cf0.h"
#include "americas/src/sub_story/game/task/ai_145ca1d50.h"
#include "americas/src/sub_story/game/task/ai_145ca1db0.h"
#include "americas/src/sub_story/game/task/ai_145ca1e10.h"
#include "americas/src/sub_story/game/task/ai_145ca1e70.h"
#include "americas/src/sub_story/game/task/ai_145ca1e80.h"
#include "americas/src/sub_story/game/task/ai_145ca1ee0.h"
#include "americas/src/sub_story/game/task/ai_145ca1f40.h"
#include "americas/src/sub_story/game/task/ai_145ca1fa0.h"
#include "americas/src/sub_story/game/task/ai_145ca2000.h"
#include "americas/src/sub_story/game/task/ai_145ca2010.h"
#include "americas/src/sub_story/game/task/ai_145ca2070.h"
#include "americas/src/sub_story/game/task/ai_145ca20a0.h"
#include "americas/src/sub_story/game/task/ai_145ca2100.h"
#include "americas/src/sub_story/game/task/ai_145ca2160.h"
#include "americas/src/sub_story/game/task/ai_145ca21c0.h"
#include "americas/src/sub_story/game/task/ai_145ca2230.h"
#include "americas/src/sub_story/game/task/ai_145ca2290.h"
#include "americas/src/sub_story/game/task/ai_145ca22a0.h"
#include "americas/src/sub_story/game/task/ai_145ca2300.h"
#include "americas/src/sub_story/game/task/ai_145ca2360.h"
#include "americas/src/sub_story/game/task/ai_145ca2370.h"
#include "americas/src/sub_story/game/task/ai_145ca23e0.h"
#include "americas/src/sub_story/game/task/ai_145ca2440.h"
#include "americas/src/sub_story/game/task/ai_145ca24a0.h"
#include "americas/src/sub_story/game/task/ai_145ca2510.h"
#include "americas/src/sub_story/game/task/ai_145ca2570.h"
#include "americas/src/sub_story/game/task/ai_145ca25d0.h"
#include "americas/src/sub_story/game/task/ai_145ca2630.h"
#include "americas/src/sub_story/game/task/ai_145ca2690.h"
#include "americas/src/sub_story/game/task/ai_145ca26e0.h"
#include "americas/src/sub_story/game/task/ai_145ca2740.h"
#include "americas/src/sub_story/game/task/ai_145ca2750.h"
#include "americas/src/sub_story/game/task/ai_145ca2760.h"
#include "americas/src/sub_story/game/task/ai_145ca27c0.h"
#include "americas/src/sub_story/game/task/ai_145ca27d0.h"
#include "americas/src/sub_story/game/task/ai_145ca2830.h"
#include "americas/src/sub_story/game/task/ai_145ca2840.h"
#include "americas/src/sub_story/game/task/ai_145ca28a0.h"
#include "americas/src/sub_story/game/task/ai_145ca2910.h"
#include "americas/src/sub_story/game/task/ai_145ca2980.h"
#include "americas/src/sub_story/game/task/ai_145ca29e0.h"
#include "americas/src/sub_story/game/task/ai_145ca2a50.h"
#include "americas/src/sub_story/game/task/ai_145ca2ab0.h"
#include "americas/src/sub_story/game/task/ai_145ca2b10.h"
#include "americas/src/sub_story/game/task/ai_145ca2b80.h"
#include "americas/src/sub_story/game/task/ai_145ca2be0.h"
#include "americas/src/sub_story/game/task/ai_145ca2c40.h"
#include "americas/src/sub_story/game/task/ai_145ca2c80.h"
#include "americas/src/sub_story/game/task/ai_145ca2cc0.h"
#include "americas/src/sub_story/game/task/ai_145ca2d10.h"

uint64_t sub_142320160(void)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1474fa5c8 = (void *)sub_145ca0f90;
    *(ptr_u *)&g_1474fa5d8 = (void *)sub_145ca0ff0;
    *(ptr_u *)&g_1474fa600 = (void *)sub_145ca10b0;
    *(ptr_u *)&g_1474fa5e0 = (void *)&g_1474fa5c8;
    *(ptr_u *)&g_1474fa5e8 = (void *)sub_145ca1050;
    *(ptr_u *)&g_1474fa610 = (void *)sub_145ca1110;
    *(ptr_u *)&g_1474fa608 = (void *)&g_1474fa5e8;
    *(ptr_u *)&g_1474fa620 = (void *)sub_145ca1170;
    *(ptr_u *)&g_1474fa640 = (void *)sub_145ca11e0;
    *(uint64_u *)&g_1474fa5d0 = v1;
    *(ptr_u *)&g_1474fa628 = (void *)&g_1474fa610;
    *(ptr_u *)&g_1474fa630 = (void *)sub_145ca11d0;
    *(ptr_u *)&g_1474fa650 = (void *)sub_145ca1240;
    *(ptr_u *)&g_1474fa5f0 = (void *)&g_1474fa5d8;
    *(ptr_u *)&g_1474fa648 = (void *)&g_1474fa630;
    *(ptr_u *)&g_1474fa660 = (void *)sub_145ca1250;
    *(ptr_u *)&g_1474fa680 = (void *)sub_145a44940;
    *(ptr_u *)&g_1474fa618 = (void *)&g_1474fa600;
    *(ptr_u *)&g_1474fa668 = (void *)&g_1474fa650;
    *(ptr_u *)&g_1474fa670 = (void *)sub_145a449c0;
    *(ptr_u *)&g_1474fa690 = (void *)sub_145a44ae0;
    *(ptr_u *)&g_1474fa638 = (void *)&g_1474fa620;
    *(ptr_u *)&g_1474fa688 = (void *)&g_1474fa670;
    *(ptr_u *)&g_1474fa6a0 = (void *)sub_145a44a60;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474fa6a0;
    *(ptr_u *)&g_1474fa658 = (void *)&g_1474fa640;
    *(ptr_u *)&g_1474fa6a8 = (void *)&g_1474fa690;
    *(ptr_u *)&g_1474fa678 = (void *)&g_1474fa660;
    *(ptr_u *)&g_1474fa698 = (void *)&g_1474fa680;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1474fa6b0))->ctor(0x7f830d1);
    *(ptr_u *)&g_1474fa6b0 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1474fa6e0 = 0;
    v2 = *(uint32_u *)&g_1474fa6bc;
    if ((*(uint64_u *)&g_1474fa6d0 | *(uint64_u *)&g_1474fa6c0) == 0) {
        v3 = *(uint32_u *)&g_1474fa6b8;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1474fa6d8))(&g_1474fa6c0);
    }
    *(uint8_t *)&g_1474fa6e0 = (uint8_t)sub_1409d3e70(v3 + v2, 0);
    atexit(sub_1423222b0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1474fa720 = 0;
    *(uint64_u *)&g_1474fa770 = 0;
    *(uint64_u *)&g_1474fa790 = 0;
    *(uint64_u *)&g_1474fa7b0 = 0;
    *(uint64_u *)&g_1474fa7f0 = 0;
    *(uint64_u *)&g_1474fa820 = 0;
    *(uint64_u *)&g_1474fa840 = 0;
    *(uint64_u *)&g_1474fa860 = 0;
    *(uint64_u *)&g_1474fa800 = 0;
    *(uint64_u *)&g_1474fa870 = 0;
    *(uint64_u *)&g_1474faa30 = 0;
    *(uint64_u *)&g_1474fa780 = 0;
    *(uint64_u *)&g_1474fa7a0 = 0;
    *(uint64_u *)&g_1474fa810 = 0;
    *(uint64_u *)&g_1474fa830 = 0;
    *(uint64_u *)&g_1474fa850 = 0;
    *(uint64_u *)&g_1474fa948 = 0;
    *(uint64_u *)&g_1474fa958 = 0;
    *(uint64_u *)&g_1474faac8 = 0;
    *(uint64_u *)&g_1474faad8 = 0;
    *(uint64_u *)&g_1474faae8 = 0;
    *(uint64_u *)&g_1474faaf8 = 0;
    *(uint64_u *)&g_1474faba8 = 0;
    *(ptr_u *)&g_1474fa6f8 = (void *)sub_145ca12b0;
    *(ptr_u *)&g_1474fa718 = (void *)&g_1461bb350;
    *(ptr_u *)&g_1474fa6e8 = (void *)sub_145836d50;
    *(ptr_u *)&g_1474fa788 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474fa7a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474fa818 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474fa838 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474fa858 = (void *)sub_144083f70;
    *(ptr_u *)&g_1474fa950 = (void *)sub_144084070;
    *(ptr_u *)&g_1474fa960 = (void *)sub_144084030;
    *(ptr_u *)&g_1474faad0 = (void *)sub_144084070;
    *(ptr_u *)&g_1474faae0 = (void *)sub_144084030;
    *(ptr_u *)&g_1474faaf0 = (void *)sub_144084070;
    *(ptr_u *)&g_1474fab00 = (void *)sub_144084030;
    *(ptr_u *)&g_1474fabb0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa708 = (void *)sub_145ca1320;
    *(ptr_u *)&g_1474fa730 = (void *)sub_145aadc50;
    *(ptr_u *)&g_1474fa700 = (void *)&g_1474fa6e8;
    *(ptr_u *)&g_1474fa728 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa740 = (void *)sub_145aadbd0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474fa708;
    *(ptr_u *)&g_1474fa738 = (void *)&g_1474fa708;
    *(ptr_u *)&g_1474fa750 = (void *)sub_145a1e600;
    *(uint64_u *)&g_1474fa6f0 = v4;
    *(ptr_u *)&g_1474fa7c0 = (void *)sub_145a59fc0;
    *(ptr_u *)&g_1474fa758 = (void *)&g_1474fa740;
    *(ptr_u *)&g_1474fa710 = (void *)&g_1474fa6f8;
    *(ptr_u *)&g_1474fa760 = (void *)sub_145a1e580;
    *(ptr_u *)&g_1474fa748 = (void *)&g_1474fa730;
    *(ptr_u *)&g_1474fa7c8 = (void *)&g_1474fa760;
    *(ptr_u *)&g_1474fa7d0 = (void *)sub_145a59f50;
    *(ptr_u *)&g_1474fa768 = (void *)&g_1474fa750;
    *(ptr_u *)&g_1474fa7d8 = (void *)&g_1474fa7c0;
    *(ptr_u *)&g_1474fa7e0 = (void *)sub_145a59ee0;
    *(ptr_u *)&g_1474fa778 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa7e8 = (void *)&g_1474fa7d0;
    *(ptr_u *)&g_1474fa7f8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa798 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474fa7b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474fa828 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474fa848 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474fa868 = (void *)sub_144083f30;
    *(ptr_u *)&g_1474fa880 = (void *)sub_145ca1330;
    *(ptr_u *)&g_1474fa808 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa888 = (void *)&g_1474fa7e0;
    *(ptr_u *)&g_1474fa890 = (void *)sub_145a19270;
    *(ptr_u *)&g_1474fa878 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fa8b0 = (void *)sub_145a191b0;
    *(ptr_u *)&g_1474fa8b8 = (void *)&g_1474fa8a0;
    *(ptr_u *)&g_1474fa898 = (void *)&g_1474fa880;
    *(ptr_u *)&g_1474fa8a0 = (void *)sub_145a19200;
    *(ptr_u *)&g_1474fa8a8 = (void *)&g_1474fa890;
    *(ptr_u *)&g_1474fa8c0 = (void *)sub_145a19120;
    *(ptr_u *)&g_1474fa8d0 = (void *)sub_145a190d0;
    *(ptr_u *)&g_1474fa8c8 = (void *)&g_1474fa8b0;
    *(ptr_u *)&g_1474fa8f8 = (void *)sub_145afe620;
    *(ptr_u *)&g_1474fa8d8 = (void *)&g_1474fa8c0;
    *(ptr_u *)&g_1474fa8e0 = (void *)sub_145a19040;
    *(ptr_u *)&g_1474fa8e8 = (void *)&g_1474fa8d0;
    *(ptr_u *)&g_1474fa908 = (void *)sub_145afe5a0;
    *(ptr_u *)&g_1474fa900 = (void *)&g_1474fa8e0;
    *(ptr_u *)&g_1474fa918 = (void *)sub_145a8d260;
    *(ptr_u *)&g_1474fa910 = (void *)&g_1474fa8f8;
    *(ptr_u *)&g_1474fa938 = (void *)sub_145ca1340;
    *(ptr_u *)&g_1474fa920 = (void *)&g_1474fa908;
    *(ptr_u *)&g_1474fa928 = (void *)sub_145a8d1e0;
    *(ptr_u *)&g_1474fa930 = (void *)&g_1474fa918;
    *(ptr_u *)&g_1474fa968 = (void *)sub_145a08000;
    *(ptr_u *)&g_1474fa940 = (void *)&g_1474fa928;
    *(ptr_u *)&g_1474fa978 = (void *)sub_145a07f80;
    *(ptr_u *)&g_1474fa970 = (void *)&g_1474fa938;
    *(ptr_u *)&g_1474fa9a0 = (void *)sub_145afe680;
    *(ptr_u *)&g_1474fa980 = (void *)&g_1474fa968;
    *(ptr_u *)&g_1474fa990 = (void *)sub_145afe700;
    *(ptr_u *)&g_1474fa998 = (void *)&g_1474fa978;
    *(ptr_u *)&g_1474fa9b0 = (void *)sub_145a62010;
    *(ptr_u *)&g_1474fa9a8 = (void *)&g_1474fa990;
    *(ptr_u *)&g_1474fa9c0 = (void *)sub_145a61f90;
    *(ptr_u *)&g_1474fa9b8 = (void *)&g_1474fa9a0;
    *(ptr_u *)&g_1474fa9e0 = (void *)sub_14595d4a0;
    *(ptr_u *)&g_1474fa9c8 = (void *)&g_1474fa9b0;
    *(ptr_u *)&g_1474fa9d0 = (void *)sub_14595d520;
    *(ptr_u *)&g_1474fa9d8 = (void *)&g_1474fa9c0;
    *(ptr_u *)&g_1474fa9f8 = (void *)sub_145afe7e0;
    *(ptr_u *)&g_1474fa9e8 = (void *)&g_1474fa9d0;
    *(ptr_u *)&g_1474faa08 = (void *)sub_145afe760;
    *(ptr_u *)&g_1474faa00 = (void *)&g_1474fa9e0;
    *(ptr_u *)&g_1474faa38 = (void *)sub_140004380;
    *(ptr_u *)&g_1474faa10 = (void *)&g_1474fa9f8;
    *(ptr_u *)&g_1474faa20 = (void *)sub_1458ac260;
    *(ptr_u *)&g_1474faa28 = (void *)&g_1474faa08;
    *(ptr_u *)&g_1474faa50 = (void *)sub_145ad29b0;
    *(ptr_u *)&g_1474faa40 = (void *)sub_1458ac1f0;
    *(ptr_u *)&g_1474faa58 = (void *)&g_1474faa40;
    *(ptr_u *)&g_1474faa48 = (void *)&g_1474faa20;
    *(ptr_u *)&g_1474faa68 = (void *)sub_145ca1350;
    *(ptr_u *)&g_1474faa78 = (void *)sub_145ad2a20;
    *(ptr_u *)&g_1474faa80 = (void *)&g_1474faa68;
    *(ptr_u *)&g_1474faa98 = (void *)sub_145ca1410;
    *(ptr_u *)&g_1474faa70 = (void *)&g_1474faa50;
    *(ptr_u *)&g_1474faa88 = (void *)sub_145ca13b0;
    *(ptr_u *)&g_1474faaa0 = (void *)&g_1474faa88;
    *(ptr_u *)&g_1474faa90 = (void *)&g_1474faa78;
    *(ptr_u *)&g_1474faaa8 = (void *)sub_145ca1470;
    *(ptr_u *)&g_1474faab8 = (void *)sub_145982190;
    *(ptr_u *)&g_1474faac0 = (void *)&g_1474faaa8;
    *(ptr_u *)&g_1474fab18 = (void *)sub_145af41e0;
    *(ptr_u *)&g_1474faab0 = (void *)&g_1474faa98;
    *(ptr_u *)&g_1474fab08 = (void *)sub_1423222c0;
    *(ptr_u *)&g_1474fab20 = (void *)&g_1474fab08;
    *(ptr_u *)&g_1474fab10 = (void *)&g_1474faab8;
    *(ptr_u *)&g_1474fab28 = (void *)sub_145a519c0;
    *(ptr_u *)&g_1474fab38 = (void *)sub_145a51950;
    *(ptr_u *)&g_1474fab40 = (void *)&g_1474fab28;
    *(ptr_u *)&g_1474fab58 = (void *)sub_145a98030;
    *(ptr_u *)&g_1474fab30 = (void *)&g_1474fab18;
    *(ptr_u *)&g_1474fab48 = (void *)sub_145a980a0;
    *(ptr_u *)&g_1474fab60 = (void *)&g_1474fab48;
    *(ptr_u *)&g_1474fab50 = (void *)&g_1474fab38;
    *(ptr_u *)&g_1474fab68 = (void *)sub_145890c70;
    *(ptr_u *)&g_1474fab78 = (void *)sub_145a980e0;
    *(ptr_u *)&g_1474fab80 = (void *)&g_1474fab68;
    *(ptr_u *)&g_1474fabc0 = (void *)sub_1458f3db0;
    *(ptr_u *)&g_1474fab70 = (void *)&g_1474fab58;
    *(ptr_u *)&g_1474fab90 = (void *)sub_145ca14d0;
    *(ptr_u *)&g_1474fabc8 = (void *)&g_1474fab90;
    *(ptr_u *)&g_1474fab98 = (void *)&g_1474fab78;
    *(ptr_u *)&g_1474fabd0 = (void *)sub_1458f3d40;
    *(ptr_u *)&g_1474fabe0 = (void *)sub_145afe8b0;
    *(ptr_u *)&g_1474fabe8 = (void *)&g_1474fabd0;
    *(ptr_u *)&g_1474fac00 = (void *)sub_145afe990;
    *(ptr_u *)&g_1474fabd8 = (void *)&g_1474fabc0;
    *(ptr_u *)&g_1474fabf0 = (void *)sub_145afe840;
    *(ptr_u *)&g_1474fac08 = (void *)&g_1474fabf0;
    *(ptr_u *)&g_1474fabf8 = (void *)&g_1474fabe0;
    *(ptr_u *)&g_1474fac10 = (void *)sub_145afe920;
    *(ptr_u *)&g_1474fac20 = (void *)sub_145ca1530;
    *(ptr_u *)&g_1474fac28 = (void *)&g_1474fac10;
    *(ptr_u *)&g_1474fac18 = (void *)&g_1474fac00;
    *(ptr_u *)&g_1474fac40 = (void *)sub_1458dff70;
    *(ptr_u *)&g_1474fac30 = (void *)sub_1458f8330;
    *(ptr_u *)&g_1474fac48 = (void *)&g_1474fac30;
    *(ptr_u *)&g_1474fac38 = (void *)&g_1474fac20;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474fac40;
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_1474fac50)));
    v5 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1474fb800 = 0;
    *(uint64_u *)&g_1474fb8a0 = 0;
    *(uint64_u *)&g_1474fb8c0 = 0;
    *(uint64_u *)&g_1474fb8d0 = 0;
    *(uint64_u *)&g_1474fc0a8 = 0;
    *(uint64_u *)&g_1474fc138 = 0;
    *(ptr_u *)&g_1474fb8c8 = (void *)sub_144084070;
    *(ptr_u *)&g_1474fb8d8 = (void *)sub_144084030;
    *(ptr_u *)&g_1474fc0b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fc140 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fb398 = (void *)sub_145ca15a0;
    *(ptr_u *)&g_1474fb388 = (void *)sub_1458dff00;
    *(ptr_u *)&g_1474fb3c0 = (void *)sub_145ca1670;
    *(ptr_u *)&g_1474fb3b0 = (void *)sub_145ca1610;
    *(ptr_u *)&g_1474fb3a0 = (void *)&g_1474fb388;
    *(ptr_u *)&g_1474fb3d0 = (void *)sub_145982200;
    *(ptr_u *)&g_1474fb3e0 = (void *)sub_145a98200;
    *(ptr_u *)&g_1474fb3c8 = (void *)&g_1474fb3b0;
    *(ptr_u *)&g_1474fb400 = (void *)sub_1458dffe0;
    *(uint64_u *)&g_1474fb390 = v5;
    *(ptr_u *)&g_1474fb3f0 = (void *)sub_145a98190;
    *(ptr_u *)&g_1474fb3e8 = (void *)&g_1474fb3d0;
    *(ptr_u *)&g_1474fb410 = (void *)sub_145ca1680;
    *(ptr_u *)&g_1474fb3b8 = (void *)&g_1474fb398;
    *(ptr_u *)&g_1474fb420 = (void *)sub_145ca16e0;
    *(ptr_u *)&g_1474fb408 = (void *)&g_1474fb3f0;
    *(ptr_u *)&g_1474fb440 = (void *)sub_145ca1750;
    *(ptr_u *)&g_1474fb3d8 = (void *)&g_1474fb3c0;
    *(ptr_u *)&g_1474fb430 = (void *)sub_145ca1740;
    *(ptr_u *)&g_1474fb428 = (void *)&g_1474fb410;
    *(ptr_u *)&g_1474fb450 = (void *)sub_145805740;
    *(ptr_u *)&g_1474fb3f8 = (void *)&g_1474fb3e0;
    *(ptr_u *)&g_1474fb460 = (void *)sub_145805670;
    *(ptr_u *)&g_1474fb448 = (void *)&g_1474fb430;
    *(ptr_u *)&g_1474fb488 = (void *)sub_145ca1810;
    *(ptr_u *)&g_1474fb418 = (void *)&g_1474fb400;
    *(ptr_u *)&g_1474fb470 = (void *)sub_145ca17b0;
    *(ptr_u *)&g_1474fb468 = (void *)&g_1474fb450;
    *(ptr_u *)&g_1474fb498 = (void *)sub_145ca1870;
    *(ptr_u *)&g_1474fb438 = (void *)&g_1474fb420;
    *(ptr_u *)&g_1474fb4a8 = (void *)sub_145ca18d0;
    *(ptr_u *)&g_1474fb490 = (void *)&g_1474fb470;
    *(ptr_u *)&g_1474fb4d0 = (void *)sub_145a3d520;
    *(ptr_u *)&g_1474fb458 = (void *)&g_1474fb440;
    *(ptr_u *)&g_1474fb4c0 = (void *)sub_145a3d5a0;
    *(ptr_u *)&g_1474fb4b0 = (void *)&g_1474fb498;
    *(ptr_u *)&g_1474fb4e0 = (void *)sub_145a3d4b0;
    *(ptr_u *)&g_1474fb478 = (void *)&g_1474fb460;
    *(ptr_u *)&g_1474fb4f8 = (void *)sub_145a3d440;
    *(ptr_u *)&g_1474fb4d8 = (void *)&g_1474fb4c0;
    *(ptr_u *)&g_1474fb518 = (void *)sub_145ca1930;
    *(ptr_u *)&g_1474fb4a0 = (void *)&g_1474fb488;
    *(ptr_u *)&g_1474fb508 = (void *)sub_145a337f0;
    *(ptr_u *)&g_1474fb500 = (void *)&g_1474fb4e0;
    *(ptr_u *)&g_1474fb528 = (void *)sub_145ca1990;
    *(ptr_u *)&g_1474fb4c8 = (void *)&g_1474fb4a8;
    *(ptr_u *)&g_1474fb538 = (void *)sub_145ca19a0;
    *(ptr_u *)&g_1474fb520 = (void *)&g_1474fb508;
    *(ptr_u *)&g_1474fb558 = (void *)sub_145ca1a60;
    *(ptr_u *)&g_1474fb4e8 = (void *)&g_1474fb4d0;
    *(ptr_u *)&g_1474fb548 = (void *)sub_145ca1a00;
    *(ptr_u *)&g_1474fb540 = (void *)&g_1474fb528;
    *(ptr_u *)&g_1474fb568 = (void *)sub_145ca1a70;
    *(ptr_u *)&g_1474fb510 = (void *)&g_1474fb4f8;
    *(ptr_u *)&g_1474fb578 = (void *)sub_145ca1a80;
    *(ptr_u *)&g_1474fb560 = (void *)&g_1474fb548;
    *(ptr_u *)&g_1474fb5a8 = (void *)sub_145a62ae0;
    *(ptr_u *)&g_1474fb530 = (void *)&g_1474fb518;
    *(ptr_u *)&g_1474fb590 = (void *)sub_145a518e0;
    *(ptr_u *)&g_1474fb580 = (void *)&g_1474fb568;
    *(ptr_u *)&g_1474fb5b8 = (void *)sub_145a62a60;
    *(ptr_u *)&g_1474fb550 = (void *)&g_1474fb538;
    *(ptr_u *)&g_1474fb5c8 = (void *)sub_145a629f0;
    *(ptr_u *)&g_1474fb5b0 = (void *)&g_1474fb590;
    *(ptr_u *)&g_1474fb5f0 = (void *)sub_145a62b90;
    *(ptr_u *)&g_1474fb570 = (void *)&g_1474fb558;
    *(ptr_u *)&g_1474fb5e0 = (void *)sub_145a62c10;
    *(ptr_u *)&g_1474fb5d0 = (void *)&g_1474fb5b8;
    *(ptr_u *)&g_1474fb600 = (void *)sub_145a62b20;
    *(ptr_u *)&g_1474fb598 = (void *)&g_1474fb578;
    *(ptr_u *)&g_1474fb610 = (void *)sub_145ca1ae0;
    *(ptr_u *)&g_1474fb5f8 = (void *)&g_1474fb5e0;
    *(ptr_u *)&g_1474fb630 = (void *)sub_145ca1ba0;
    *(ptr_u *)&g_1474fb5c0 = (void *)&g_1474fb5a8;
    *(ptr_u *)&g_1474fb620 = (void *)sub_145ca1b40;
    *(ptr_u *)&g_1474fb618 = (void *)&g_1474fb600;
    *(ptr_u *)&g_1474fb640 = (void *)sub_145ca1bb0;
    *(ptr_u *)&g_1474fb5e8 = (void *)&g_1474fb5c8;
    *(ptr_u *)&g_1474fb650 = (void *)sub_145ca1c10;
    *(ptr_u *)&g_1474fb638 = (void *)&g_1474fb620;
    *(ptr_u *)&g_1474fb670 = (void *)sub_145ca1c30;
    *(ptr_u *)&g_1474fb608 = (void *)&g_1474fb5f0;
    *(ptr_u *)&g_1474fb660 = (void *)sub_145ca1c20;
    *(ptr_u *)&g_1474fb658 = (void *)&g_1474fb640;
    *(ptr_u *)&g_1474fb680 = (void *)sub_145a337a0;
    *(ptr_u *)&g_1474fb628 = (void *)&g_1474fb610;
    *(ptr_u *)&g_1474fb6a0 = (void *)sub_145a33730;
    *(ptr_u *)&g_1474fb678 = (void *)&g_1474fb660;
    *(ptr_u *)&g_1474fb6c0 = (void *)sub_145a98150;
    *(ptr_u *)&g_1474fb648 = (void *)&g_1474fb630;
    *(ptr_u *)&g_1474fb6b0 = (void *)sub_145ca1c90;
    *(ptr_u *)&g_1474fb6a8 = (void *)&g_1474fb680;
    *(ptr_u *)&g_1474fb6d8 = (void *)sub_145a3a3f0;
    *(ptr_u *)&g_1474fb668 = (void *)&g_1474fb650;
    *(ptr_u *)&g_1474fb6e8 = (void *)sub_145a3a3a0;
    *(ptr_u *)&g_1474fb6c8 = (void *)&g_1474fb6b0;
    *(ptr_u *)&g_1474fb708 = (void *)sub_145ca1cf0;
    *(ptr_u *)&g_1474fb688 = (void *)&g_1474fb670;
    *(ptr_u *)&g_1474fb6f8 = (void *)sub_145a3a320;
    *(ptr_u *)&g_1474fb6f0 = (void *)&g_1474fb6d8;
    *(ptr_u *)&g_1474fb718 = (void *)sub_145ad2a80;
    *(ptr_u *)&g_1474fb6b8 = (void *)&g_1474fb6a0;
    *(ptr_u *)&g_1474fb728 = (void *)sub_145ad2af0;
    *(ptr_u *)&g_1474fb710 = (void *)&g_1474fb6f8;
    *(ptr_u *)&g_1474fb750 = (void *)sub_145ca1db0;
    *(ptr_u *)&g_1474fb6e0 = (void *)&g_1474fb6c0;
    *(ptr_u *)&g_1474fb738 = (void *)sub_145ca1d50;
    *(ptr_u *)&g_1474fb730 = (void *)&g_1474fb718;
    *(ptr_u *)&g_1474fb760 = (void *)sub_145ca1e10;
    *(ptr_u *)&g_1474fb700 = (void *)&g_1474fb6e8;
    *(ptr_u *)&g_1474fb770 = (void *)sub_145ca1e70;
    *(ptr_u *)&g_1474fb758 = (void *)&g_1474fb738;
    *(ptr_u *)&g_1474fb790 = (void *)sub_145ca1ee0;
    *(ptr_u *)&g_1474fb720 = (void *)&g_1474fb708;
    *(ptr_u *)&g_1474fb780 = (void *)sub_145ca1e80;
    *(ptr_u *)&g_1474fb778 = (void *)&g_1474fb760;
    *(ptr_u *)&g_1474fb7a0 = (void *)sub_145ca1f40;
    *(ptr_u *)&g_1474fb740 = (void *)&g_1474fb728;
    *(ptr_u *)&g_1474fb7b8 = (void *)sub_145ca1fa0;
    *(ptr_u *)&g_1474fb798 = (void *)&g_1474fb780;
    *(ptr_u *)&g_1474fb7e0 = (void *)sub_145ca2000;
    *(ptr_u *)&g_1474fb768 = (void *)&g_1474fb750;
    *(ptr_u *)&g_1474fb7d0 = (void *)sub_1459822b0;
    *(ptr_u *)&g_1474fb7c0 = (void *)&g_1474fb7a0;
    *(ptr_u *)&g_1474fb7f0 = (void *)sub_145982240;
    *(ptr_u *)&g_1474fb788 = (void *)&g_1474fb770;
    *(ptr_u *)&g_1474fb808 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fb7e8 = (void *)&g_1474fb7d0;
    *(ptr_u *)&g_1474fb810 = (void *)sub_145ac2e20;
    *(ptr_u *)&g_1474fb7a8 = (void *)&g_1474fb790;
    *(ptr_u *)&g_1474fb820 = (void *)sub_145ac2da0;
    *(ptr_u *)&g_1474fb818 = (void *)&g_1474fb7f0;
    *(ptr_u *)&g_1474fb840 = (void *)sub_145ca2070;
    *(ptr_u *)&g_1474fb7d8 = (void *)&g_1474fb7b8;
    *(ptr_u *)&g_1474fb830 = (void *)sub_145ca2010;
    *(ptr_u *)&g_1474fb838 = (void *)&g_1474fb820;
    *(ptr_u *)&g_1474fb850 = (void *)sub_145ca2080;
    *(ptr_u *)&g_1474fb7f8 = (void *)&g_1474fb7e0;
    *(ptr_u *)&g_1474fb860 = (void *)sub_145ca2090;
    *(ptr_u *)&g_1474fb858 = (void *)&g_1474fb840;
    *(ptr_u *)&g_1474fb880 = (void *)sub_145ca20a0;
    *(ptr_u *)&g_1474fb828 = (void *)&g_1474fb810;
    *(ptr_u *)&g_1474fb870 = (void *)sub_145890ce0;
    *(ptr_u *)&g_1474fb878 = (void *)&g_1474fb860;
    *(ptr_u *)&g_1474fb890 = (void *)sub_145ca2100;
    *(ptr_u *)&g_1474fb848 = (void *)&g_1474fb830;
    *(ptr_u *)&g_1474fb8a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1474fb898 = (void *)&g_1474fb880;
    *(ptr_u *)&g_1474fb8b0 = (void *)sub_145a336c0;
    *(ptr_u *)&g_1474fb868 = (void *)&g_1474fb850;
    *(ptr_u *)&g_1474fb8e0 = (void *)sub_14599a720;
    *(ptr_u *)&g_1474fb8e8 = (void *)&g_1474fb8b0;
    *(ptr_u *)&g_1474fb900 = (void *)sub_14599a6e0;
    *(ptr_u *)&g_1474fb888 = (void *)&g_1474fb870;
    *(ptr_u *)&g_1474fb8f0 = (void *)sub_14599a650;
    *(ptr_u *)&g_1474fb908 = (void *)&g_1474fb8f0;
    *(ptr_u *)&g_1474fb910 = (void *)sub_145ca2160;
    *(ptr_u *)&g_1474fb8b8 = (void *)&g_1474fb890;
    *(ptr_u *)&g_1474fb920 = (void *)sub_145aaddc0;
    *(ptr_u *)&g_1474fb928 = (void *)&g_1474fb910;
    *(ptr_u *)&g_1474fb948 = (void *)sub_1458d4e70;
    *(ptr_u *)&g_1474fb8f8 = (void *)&g_1474fb8e0;
    *(ptr_u *)&g_1474fb930 = (void *)sub_145aadd50;
    *(ptr_u *)&g_1474fb950 = (void *)&g_1474fb930;
    *(ptr_u *)&g_1474fb960 = (void *)sub_1458abc60;
    *(ptr_u *)&g_1474fb918 = (void *)&g_1474fb900;
    *(ptr_u *)&g_1474fb980 = (void *)sub_1458abc10;
    *(ptr_u *)&g_1474fb988 = (void *)&g_1474fb960;
    *(ptr_u *)&g_1474fb9a0 = (void *)sub_145982360;
    *(ptr_u *)&g_1474fb938 = (void *)&g_1474fb920;
    *(ptr_u *)&g_1474fb990 = (void *)sub_1458abba0;
    *(ptr_u *)&g_1474fb9a8 = (void *)&g_1474fb990;
    *(ptr_u *)&g_1474fb9b0 = (void *)sub_1459822f0;
    *(ptr_u *)&g_1474fb968 = (void *)&g_1474fb948;
    *(ptr_u *)&g_1474fb9c0 = (void *)sub_145982410;
    *(ptr_u *)&g_1474fb9c8 = (void *)&g_1474fb9b0;
    *(ptr_u *)&g_1474fb9e0 = (void *)sub_1459824c0;
    *(ptr_u *)&g_1474fb998 = (void *)&g_1474fb980;
    *(ptr_u *)&g_1474fb9d0 = (void *)sub_1459823a0;
    *(ptr_u *)&g_1474fb9e8 = (void *)&g_1474fb9d0;
    *(ptr_u *)&g_1474fb9f0 = (void *)sub_145982450;
    *(ptr_u *)&g_1474fb9b8 = (void *)&g_1474fb9a0;
    *(ptr_u *)&g_1474fba00 = (void *)sub_145ca21c0;
    *(ptr_u *)&g_1474fba08 = (void *)&g_1474fb9f0;
    *(ptr_u *)&g_1474fba28 = (void *)sub_145ca2290;
    *(ptr_u *)&g_1474fb9d8 = (void *)&g_1474fb9c0;
    *(ptr_u *)&g_1474fba10 = (void *)sub_145ca2230;
    *(ptr_u *)&g_1474fba30 = (void *)&g_1474fba10;
    *(ptr_u *)&g_1474fba38 = (void *)sub_145a156b0;
    *(ptr_u *)&g_1474fb9f8 = (void *)&g_1474fb9e0;
    *(ptr_u *)&g_1474fba48 = (void *)sub_145a15630;
    *(ptr_u *)&g_1474fba50 = (void *)&g_1474fba38;
    *(ptr_u *)&g_1474fba68 = (void *)sub_145af4240;
    *(ptr_u *)&g_1474fba18 = (void *)&g_1474fba00;
    *(ptr_u *)&g_1474fba58 = (void *)sub_142322300;
    *(ptr_u *)&g_1474fba70 = (void *)&g_1474fba58;
    *(ptr_u *)&g_1474fba78 = (void *)sub_145a155e0;
    *(ptr_u *)&g_1474fba40 = (void *)&g_1474fba28;
    *(ptr_u *)&g_1474fba88 = (void *)sub_145a15570;
    *(ptr_u *)&g_1474fba90 = (void *)&g_1474fba78;
    *(ptr_u *)&g_1474fbaa8 = (void *)sub_1458a3b20;
    *(ptr_u *)&g_1474fba60 = (void *)&g_1474fba48;
    *(ptr_u *)&g_1474fba98 = (void *)sub_145ca22a0;
    *(ptr_u *)&g_1474fbab0 = (void *)&g_1474fba98;
    *(ptr_u *)&g_1474fbab8 = (void *)sub_145a62c50;
    *(ptr_u *)&g_1474fba80 = (void *)&g_1474fba68;
    *(ptr_u *)&g_1474fbad0 = (void *)sub_1458d4e10;
    *(ptr_u *)&g_1474fbad8 = (void *)&g_1474fbab8;
    *(ptr_u *)&g_1474fbaf8 = (void *)sub_145ca2300;
    *(ptr_u *)&g_1474fbaa0 = (void *)&g_1474fba88;
    *(ptr_u *)&g_1474fbae0 = (void *)sub_1458d4da0;
    *(ptr_u *)&g_1474fbb00 = (void *)&g_1474fbae0;
    *(ptr_u *)&g_1474fbb08 = (void *)sub_145ca2360;
    *(ptr_u *)&g_1474fbac0 = (void *)&g_1474fbaa8;
    *(ptr_u *)&g_1474fbb20 = (void *)sub_145890db0;
    *(ptr_u *)&g_1474fbb28 = (void *)&g_1474fbb08;
    *(ptr_u *)&g_1474fbb48 = (void *)sub_145a62df0;
    *(ptr_u *)&g_1474fbae8 = (void *)&g_1474fbad0;
    *(ptr_u *)&g_1474fbb38 = (void *)sub_145890d30;
    *(ptr_u *)&g_1474fbb50 = (void *)&g_1474fbb38;
    *(ptr_u *)&g_1474fbb58 = (void *)sub_145a62d80;
    *(ptr_u *)&g_1474fbb10 = (void *)&g_1474fbaf8;
    *(ptr_u *)&g_1474fbb68 = (void *)sub_145a62f20;
    *(ptr_u *)&g_1474fbb70 = (void *)&g_1474fbb58;
    *(ptr_u *)&g_1474fbb90 = (void *)sub_145a3a500;
    *(ptr_u *)&g_1474fbb40 = (void *)&g_1474fbb20;
    *(ptr_u *)&g_1474fbb78 = (void *)sub_145a62eb0;
    *(ptr_u *)&g_1474fbb98 = (void *)&g_1474fbb78;
    *(ptr_u *)&g_1474fbba0 = (void *)sub_145a3a4a0;
    *(ptr_u *)&g_1474fbb60 = (void *)&g_1474fbb48;
    *(ptr_u *)&g_1474fbbb0 = (void *)sub_145a3a430;
    *(ptr_u *)&g_1474fbbb8 = (void *)&g_1474fbba0;
    *(ptr_u *)&g_1474fbbe0 = (void *)sub_145a982b0;
    *(ptr_u *)&g_1474fbb80 = (void *)&g_1474fbb68;
    *(ptr_u *)&g_1474fbbc0 = (void *)sub_145ca2370;
    *(ptr_u *)&g_1474fbbe8 = (void *)&g_1474fbbc0;
    *(ptr_u *)&g_1474fbbf0 = (void *)sub_145a98240;
    *(ptr_u *)&g_1474fbba8 = (void *)&g_1474fbb90;
    *(ptr_u *)&g_1474fbc00 = (void *)sub_145a98360;
    *(ptr_u *)&g_1474fbc08 = (void *)&g_1474fbbf0;
    *(ptr_u *)&g_1474fbc20 = (void *)sub_145a98410;
    *(ptr_u *)&g_1474fbbc8 = (void *)&g_1474fbbb0;
    *(ptr_u *)&g_1474fbc10 = (void *)sub_145a982f0;
    *(ptr_u *)&g_1474fbc28 = (void *)&g_1474fbc10;
    *(ptr_u *)&g_1474fbc30 = (void *)sub_145a983a0;
    *(ptr_u *)&g_1474fbbf8 = (void *)&g_1474fbbe0;
    *(ptr_u *)&g_1474fbc40 = (void *)sub_145a984c0;
    *(ptr_u *)&g_1474fbc48 = (void *)&g_1474fbc30;
    *(ptr_u *)&g_1474fbc60 = (void *)sub_1459825c0;
    *(ptr_u *)&g_1474fbc18 = (void *)&g_1474fbc00;
    *(ptr_u *)&g_1474fbc50 = (void *)sub_145a98450;
    *(ptr_u *)&g_1474fbc68 = (void *)&g_1474fbc50;
    *(ptr_u *)&g_1474fbc70 = (void *)sub_145982570;
    *(ptr_u *)&g_1474fbc38 = (void *)&g_1474fbc20;
    *(ptr_u *)&g_1474fbc80 = (void *)sub_145982500;
    *(ptr_u *)&g_1474fbc88 = (void *)&g_1474fbc70;
    *(ptr_u *)&g_1474fbca8 = (void *)sub_145a62cc0;
    *(ptr_u *)&g_1474fbc58 = (void *)&g_1474fbc40;
    *(ptr_u *)&g_1474fbc90 = (void *)sub_145a62d30;
    *(ptr_u *)&g_1474fbcb0 = (void *)&g_1474fbc90;
    *(ptr_u *)&g_1474fbcc8 = (void *)sub_1458f8400;
    *(ptr_u *)&g_1474fbc78 = (void *)&g_1474fbc60;
    *(ptr_u *)&g_1474fbcd8 = (void *)sub_1458f83a0;
    *(ptr_u *)&g_1474fbce0 = (void *)&g_1474fbcc8;
    *(ptr_u *)&g_1474fbcf8 = (void *)sub_145982670;
    *(ptr_u *)&g_1474fbc98 = (void *)&g_1474fbc80;
    *(ptr_u *)&g_1474fbce8 = (void *)sub_1459826e0;
    *(ptr_u *)&g_1474fbd00 = (void *)&g_1474fbce8;
    *(ptr_u *)&g_1474fbd08 = (void *)sub_145ca23e0;
    *(ptr_u *)&g_1474fbcd0 = (void *)&g_1474fbca8;
    *(ptr_u *)&g_1474fbd18 = (void *)sub_145ca2440;
    *(ptr_u *)&g_1474fbd20 = (void *)&g_1474fbd08;
    *(ptr_u *)&g_1474fbd40 = (void *)sub_1459155d0;
    *(ptr_u *)&g_1474fbcf0 = (void *)&g_1474fbcd8;
    *(ptr_u *)&g_1474fbd28 = (void *)sub_145ca24a0;
    *(ptr_u *)&g_1474fbd48 = (void *)&g_1474fbd28;
    *(ptr_u *)&g_1474fbd50 = (void *)sub_145915580;
    *(ptr_u *)&g_1474fbd10 = (void *)&g_1474fbcf8;
    *(ptr_u *)&g_1474fbd68 = (void *)sub_145ca2510;
    *(ptr_u *)&g_1474fbd70 = (void *)&g_1474fbd50;
    *(ptr_u *)&g_1474fbd88 = (void *)sub_145915500;
    *(ptr_u *)&g_1474fbd30 = (void *)&g_1474fbd18;
    *(ptr_u *)&g_1474fbd78 = (void *)sub_145ca2570;
    *(ptr_u *)&g_1474fbd90 = (void *)&g_1474fbd78;
    *(ptr_u *)&g_1474fbd98 = (void *)sub_1458abcc0;
    *(ptr_u *)&g_1474fbd58 = (void *)&g_1474fbd40;
    *(ptr_u *)&g_1474fbdb0 = (void *)sub_145ca25d0;
    *(ptr_u *)&g_1474fbdb8 = (void *)&g_1474fbd98;
    *(ptr_u *)&g_1474fbde0 = (void *)sub_145a98500;
    *(ptr_u *)&g_1474fbd80 = (void *)&g_1474fbd68;
    *(ptr_u *)&g_1474fbdc8 = (void *)sub_145ca2630;
    *(ptr_u *)&g_1474fbde8 = (void *)&g_1474fbdc8;
    *(ptr_u *)&g_1474fbdf8 = (void *)sub_1458d5f30;
    *(ptr_u *)&g_1474fbda0 = (void *)&g_1474fbd88;
    *(ptr_u *)&g_1474fbe10 = (void *)sub_1458d5ee0;
    *(ptr_u *)&g_1474fbe18 = (void *)&g_1474fbdf8;
    *(ptr_u *)&g_1474fbe30 = (void *)sub_1458d5e00;
    *(ptr_u *)&g_1474fbdd0 = (void *)&g_1474fbdb0;
    *(ptr_u *)&g_1474fbe20 = (void *)sub_1458d5e70;
    *(ptr_u *)&g_1474fbe38 = (void *)&g_1474fbe20;
    *(ptr_u *)&g_1474fbe48 = (void *)sub_145ca2690;
    *(ptr_u *)&g_1474fbe00 = (void *)&g_1474fbde0;
    *(ptr_u *)&g_1474fbe58 = (void *)sub_145aade80;
    *(ptr_u *)&g_1474fbe60 = (void *)&g_1474fbe48;
    *(ptr_u *)&g_1474fbe80 = (void *)sub_145982720;
    *(ptr_u *)&g_1474fbe28 = (void *)&g_1474fbe10;
    *(ptr_u *)&g_1474fbe68 = (void *)sub_145aade10;
    *(ptr_u *)&g_1474fbe88 = (void *)&g_1474fbe68;
    *(ptr_u *)&g_1474fbe90 = (void *)sub_145ca26e0;
    *(ptr_u *)&g_1474fbe50 = (void *)&g_1474fbe30;
    *(ptr_u *)&g_1474fbea0 = (void *)sub_145ca2740;
    *(ptr_u *)&g_1474fbea8 = (void *)&g_1474fbe90;
    *(ptr_u *)&g_1474fbec8 = (void *)sub_145982630;
    *(ptr_u *)&g_1474fbe70 = (void *)&g_1474fbe58;
    *(ptr_u *)&g_1474fbeb0 = (void *)sub_1458d5f80;
    *(ptr_u *)&g_1474fbed0 = (void *)&g_1474fbeb0;
    *(ptr_u *)&g_1474fbed8 = (void *)sub_1458abd70;
    *(ptr_u *)&g_1474fbe98 = (void *)&g_1474fbe80;
    *(ptr_u *)&g_1474fbee8 = (void *)sub_1458abd20;
    *(ptr_u *)&g_1474fbef0 = (void *)&g_1474fbed8;
    *(ptr_u *)&g_1474fbf08 = (void *)sub_1458c8600;
    *(ptr_u *)&g_1474fbeb8 = (void *)&g_1474fbea0;
    *(ptr_u *)&g_1474fbef8 = (void *)sub_1458c8660;
    *(ptr_u *)&g_1474fbf10 = (void *)&g_1474fbef8;
    *(ptr_u *)&g_1474fbf18 = (void *)sub_145ca2750;
    *(ptr_u *)&g_1474fbee0 = (void *)&g_1474fbec8;
    *(ptr_u *)&g_1474fbf28 = (void *)sub_145b01820;
    *(ptr_u *)&g_1474fbf30 = (void *)&g_1474fbf18;
    *(ptr_u *)&g_1474fbf50 = (void *)sub_145ca2760;
    *(ptr_u *)&g_1474fbf00 = (void *)&g_1474fbee8;
    *(ptr_u *)&g_1474fbf40 = (void *)sub_1458c8590;
    *(ptr_u *)&g_1474fbf58 = (void *)&g_1474fbf40;
    *(ptr_u *)&g_1474fbf68 = (void *)sub_145ab4d80;
    *(ptr_u *)&g_1474fbf20 = (void *)&g_1474fbf08;
    *(ptr_u *)&g_1474fbf78 = (void *)sub_145ab4d00;
    *(ptr_u *)&g_1474fbf80 = (void *)&g_1474fbf68;
    *(ptr_u *)&g_1474fbf98 = (void *)sub_145982790;
    *(ptr_u *)&g_1474fbf48 = (void *)&g_1474fbf28;
    *(ptr_u *)&g_1474fbf88 = (void *)sub_145ca27c0;
    *(ptr_u *)&g_1474fbfa0 = (void *)&g_1474fbf88;
    *(ptr_u *)&g_1474fbfa8 = (void *)sub_145ca27d0;
    *(ptr_u *)&g_1474fbf70 = (void *)&g_1474fbf50;
    *(ptr_u *)&g_1474fbfb8 = (void *)sub_145a7c330;
    *(ptr_u *)&g_1474fbfc0 = (void *)&g_1474fbfa8;
    *(ptr_u *)&g_1474fbfd8 = (void *)sub_145a7c280;
    *(ptr_u *)&g_1474fbf90 = (void *)&g_1474fbf78;
    *(ptr_u *)&g_1474fbfc8 = (void *)sub_145ca2830;
    *(ptr_u *)&g_1474fbfe0 = (void *)&g_1474fbfc8;
    *(ptr_u *)&g_1474fbff0 = (void *)sub_145ca2840;
    *(ptr_u *)&g_1474fbfb0 = (void *)&g_1474fbf98;
    *(ptr_u *)&g_1474fc000 = (void *)sub_145ca28a0;
    *(ptr_u *)&g_1474fc008 = (void *)&g_1474fbff0;
    *(ptr_u *)&g_1474fc020 = (void *)sub_145ca2910;
    *(ptr_u *)&g_1474fbfd0 = (void *)&g_1474fbfb8;
    *(ptr_u *)&g_1474fc010 = (void *)sub_1458a3ca0;
    *(ptr_u *)&g_1474fc028 = (void *)&g_1474fc010;
    *(ptr_u *)&g_1474fc030 = (void *)sub_145a985b0;
    *(ptr_u *)&g_1474fbff8 = (void *)&g_1474fbfd8;
    *(ptr_u *)&g_1474fc040 = (void *)sub_145ca2980;
    *(ptr_u *)&g_1474fc048 = (void *)&g_1474fc030;
    *(ptr_u *)&g_1474fc060 = (void *)sub_145ca2a50;
    *(ptr_u *)&g_1474fc018 = (void *)&g_1474fc000;
    *(ptr_u *)&g_1474fc050 = (void *)sub_145ca29e0;
    *(ptr_u *)&g_1474fc068 = (void *)&g_1474fc050;
    *(ptr_u *)&g_1474fc070 = (void *)sub_145ca2ab0;
    *(ptr_u *)&g_1474fc038 = (void *)&g_1474fc020;
    *(ptr_u *)&g_1474fc080 = (void *)sub_145a7c380;
    *(ptr_u *)&g_1474fc088 = (void *)&g_1474fc070;
    *(ptr_u *)&g_1474fc0c0 = (void *)sub_1458dc480;
    *(ptr_u *)&g_1474fc058 = (void *)&g_1474fc040;
    *(ptr_u *)&g_1474fc090 = (void *)sub_145ca2b10;
    *(ptr_u *)&g_1474fc0c8 = (void *)&g_1474fc090;
    *(ptr_u *)&g_1474fc0d0 = (void *)sub_1458dc410;
    *(ptr_u *)&g_1474fc078 = (void *)&g_1474fc060;
    *(ptr_u *)&g_1474fc0e0 = (void *)sub_145afea70;
    *(ptr_u *)&g_1474fc0e8 = (void *)&g_1474fc0d0;
    *(ptr_u *)&g_1474fc100 = (void *)sub_145afeb50;
    *(ptr_u *)&g_1474fc098 = (void *)&g_1474fc080;
    *(ptr_u *)&g_1474fc0f0 = (void *)sub_145afea00;
    *(ptr_u *)&g_1474fc108 = (void *)&g_1474fc0f0;
    *(ptr_u *)&g_1474fc110 = (void *)sub_145afeae0;
    *(ptr_u *)&g_1474fc0d8 = (void *)&g_1474fc0c0;
    *(ptr_u *)&g_1474fc120 = (void *)sub_1458dc4e0;
    *(ptr_u *)&g_1474fc128 = (void *)&g_1474fc110;
    *(ptr_u *)&g_1474fc160 = (void *)sub_1459d4960;
    *(ptr_u *)&g_1474fc0f8 = (void *)&g_1474fc0e0;
    *(ptr_u *)&g_1474fc150 = (void *)sub_1459d49d0;
    *(ptr_u *)&g_1474fc168 = (void *)&g_1474fc150;
    *(ptr_u *)&g_1474fc170 = (void *)sub_1459d48f0;
    *(ptr_u *)&g_1474fc118 = (void *)&g_1474fc100;
    *(ptr_u *)&g_1474fc180 = (void *)sub_145a86330;
    *(ptr_u *)&g_1474fc188 = (void *)&g_1474fc170;
    *(ptr_u *)&g_1474fc1a0 = (void *)sub_145a86250;
    *(ptr_u *)&g_1474fc158 = (void *)&g_1474fc120;
    *(ptr_u *)&g_1474fc190 = (void *)sub_145a862c0;
    *(ptr_u *)&g_1474fc1a8 = (void *)&g_1474fc190;
    *(ptr_u *)&g_1474fc1b0 = (void *)sub_145ca2b80;
    *(ptr_u *)&g_1474fc178 = (void *)&g_1474fc160;
    *(ptr_u *)&g_1474fc1c0 = (void *)sub_145ca2be0;
    *(ptr_u *)&g_1474fc1c8 = (void *)&g_1474fc1b0;
    *(ptr_u *)&g_1474fc1e8 = (void *)sub_145aae810;
    *(ptr_u *)&g_1474fc198 = (void *)&g_1474fc180;
    *(ptr_u *)&g_1474fc1d8 = (void *)sub_145aae880;
    *(ptr_u *)&g_1474fc1f0 = (void *)&g_1474fc1d8;
    *(ptr_u *)&g_1474fc1f8 = (void *)sub_145ca2c40;
    *(ptr_u *)&g_1474fc1b8 = (void *)&g_1474fc1a0;
    *(ptr_u *)&g_1474fc208 = (void *)sub_145ca2c80;
    *(ptr_u *)&g_1474fc210 = (void *)&g_1474fc1f8;
    *(ptr_u *)&g_1474fc228 = (void *)sub_145ca2d10;
    *(ptr_u *)&g_1474fc1e0 = (void *)&g_1474fc1c0;
    *(ptr_u *)&g_1474fc218 = (void *)sub_145ca2cc0;
    *(ptr_u *)&g_1474fc230 = (void *)&g_1474fc218;
    *(ptr_u *)&g_1474fc200 = (void *)&g_1474fc1e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1474fc228;
    *(ptr_u *)&g_1474fc220 = (void *)&g_1474fc208;
    return (uint64_t)&g_1474fc218;
}
