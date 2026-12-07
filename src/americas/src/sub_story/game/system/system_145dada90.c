#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dada90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1412e8c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/scene/scene_141bcc6c0.h"
#include "americas/src/sub_story/game/system/system_141e182a0.h"
#include "americas/src/sub_story/game/scene/scene_143ceca50.h"
#include "americas/src/sub_story/game/scene/scene_143ceca60.h"
#include "americas/src/sub_story/game/system/system_143ceca70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145871f00.h"
#include "americas/src/sub_story/game/animation/animation_145871f60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458748f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874960.h"
#include "americas/src/sub_story/game/text/text_1458b4970.h"
#include "americas/src/sub_story/game/audio/audio_1458bee90.h"
#include "americas/src/sub_story/game/peds/peds_1458bf0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/animation/animation_145942e60.h"
#include "americas/src/sub_story/game/peds/peds_145983530.h"
#include "americas/src/sub_story/game/audio/audio_1459e9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00440.h"
#include "americas/src/sub_story/game/physics/physics_145b15480.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec190.h"
#include "americas/src/sub_story/game/stats/stats_145dae810.h"
#include "americas/src/sub_story/game/stats/stats_145dae860.h"
#include "americas/src/sub_story/game/renderer/renderer_145dae920.h"
#include "americas/src/sub_story/game/stats/stats_145dae960.h"
#include "americas/src/sub_story/game/stats/stats_145dae970.h"
#include "americas/src/sub_story/game/stats/stats_145dae9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145daea50.h"
#include "americas/src/sub_story/game/stats/stats_145daeac0.h"
#include "americas/src/sub_story/game/stats/stats_145daeb10.h"
#include "americas/src/sub_story/game/stats/stats_145daeba0.h"
#include "americas/src/sub_story/game/stats/stats_145daebb0.h"
#include "americas/src/sub_story/game/stats/stats_145daec10.h"
#include "americas/src/sub_story/game/stats/stats_145daec70.h"
#include "americas/src/sub_story/game/stats/stats_145daecd0.h"
#include "americas/src/sub_story/game/stats/stats_145daed30.h"
#include "americas/src/sub_story/game/audio/audio_145daeda0.h"
#include "americas/src/sub_story/game/audio/audio_145daee00.h"
#include "americas/src/sub_story/game/frontend/frontend_145daee60.h"
#include "americas/src/sub_story/game/stats/stats_145daeec0.h"
#include "americas/src/sub_story/game/stats/stats_145daef20.h"
#include "americas/src/sub_story/game/stats/stats_145daef80.h"
#include "americas/src/sub_story/game/stats/stats_145daefe0.h"
#include "americas/src/sub_story/game/stats/stats_145daf040.h"
#include "americas/src/sub_story/game/stats/stats_145daf0a0.h"
#include "americas/src/sub_story/game/stats/stats_145daf100.h"
#include "americas/src/sub_story/game/stats/stats_145daf160.h"
#include "americas/src/sub_story/game/stats/stats_145daf1c0.h"
#include "americas/src/sub_story/game/stats/stats_145daf220.h"
#include "americas/src/sub_story/game/stats/stats_145daf280.h"
#include "americas/src/sub_story/game/stats/stats_145daf2e0.h"
#include "americas/src/sub_story/game/stats/stats_145daf340.h"
#include "americas/src/sub_story/game/stats/stats_145daf3a0.h"
#include "americas/src/sub_story/game/stats/stats_145daf400.h"

uint64_t sub_145dada90(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492e0498 = 0;
    *(uint64_u *)&g_1492e04a8 = 0;
    *(uint64_u *)&g_1492e04b8 = 0;
    *(uint64_u *)&g_1492e04c8 = 0;
    *(ptr_u *)&g_1492e04a0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e04b0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e04c0 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e04d0 = (void *)sub_140004380;
    *(uint64_u *)&g_1492e0618 = 0;
    *(ptr_u *)&g_1492e06b8 = (void *)sub_141bcc6d0;
    *(ptr_u *)&g_1492e06d8 = (void *)sub_1458b5030;
    *(uint64_u *)&g_1492e04d8 = 0;
    *(uint64_u *)&g_1492e04e8 = 0;
    *(uint64_u *)&g_1492e04f8 = 0;
    *(uint64_u *)&g_1492e0508 = 0;
    *(uint64_u *)&g_1492e0518 = 0;
    *(uint64_u *)&g_1492e0528 = 0;
    *(uint64_u *)&g_1492e0538 = 0;
    *(uint64_u *)&g_1492e0548 = 0;
    *(uint64_u *)&g_1492e0558 = 0;
    *(uint64_u *)&g_1492e0568 = 0;
    *(uint64_u *)&g_1492e0578 = 0;
    *(uint64_u *)&g_1492e0588 = 0;
    *(uint64_u *)&g_1492e0598 = 0;
    *(uint64_u *)&g_1492e05a8 = 0;
    *(uint64_u *)&g_1492e05b8 = 0;
    *(uint64_u *)&g_1492e05c8 = 0;
    *(uint64_u *)&g_1492e05d8 = 0;
    *(uint64_u *)&g_1492e05e8 = 0;
    *(uint64_u *)&g_1492e05f8 = 0;
    *(uint64_u *)&g_1492e0608 = 0;
    *(uint64_u *)&g_1492e0628 = 0;
    *(uint64_u *)&g_1492e0638 = 0;
    *(uint64_u *)&g_1492e0648 = 0;
    *(uint64_u *)&g_1492e0658 = 0;
    *(uint64_u *)&g_1492e0668 = 0;
    *(uint64_u *)&g_1492e0678 = 0;
    *(uint64_u *)&g_1492e0688 = 0;
    *(uint64_u *)&g_1492e0698 = 0;
    *(uint64_u *)&g_149fef960 = 0;
    *(uint32_u *)&g_149fef968 = 0;
    *(uint64_u *)&g_149fef970 = 0;
    *(uint32_u *)&g_149fef978 = 0;
    *(uint64_u *)&g_149fef980 = 0;
    *(uint32_u *)&g_149fef988 = 0;
    *(uint64_u *)&g_149fef990 = 0;
    *(uint32_u *)&g_149fef998 = 0;
    *(uint64_u *)&g_149fefa80 = 0;
    *(uint32_u *)&g_149fefa88 = 0;
    *(uint64_u *)&g_149fefa98 = 0;
    *(uint32_u *)&g_149fefaa0 = 0;
    *(uint8_t *)&g_149fefa90 = 1;
    *(uint64_u *)&g_149fefab0 = 0;
    *(uint32_u *)&g_149fefab8 = 0;
    *(uint8_t *)&g_149fefaa8 = 1;
    *(uint64_u *)&g_149fefac8 = 0;
    *(uint32_u *)&g_149fefad0 = 0;
    *(uint8_t *)&g_149fefac0 = 1;
    *(uint64_u *)&g_149fefae0 = 0;
    *(uint32_u *)&g_149fefae8 = 0;
    *(ptr_u *)&g_1492e04e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e04f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0500 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0510 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0520 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0530 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0540 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0550 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0560 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0570 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0580 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0590 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e05a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e05b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e05c0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e05d0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e05e0 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e05f0 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0600 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0610 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0630 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0640 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0650 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0660 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0670 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e0680 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e0690 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e06a0 = (void *)sub_144083f30;
    *(uint8_t *)&g_149fefad8 = 1;
    *(ptr_u *)&g_1492e0620 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e06c8 = (void *)sub_1458b4f90;
    *(ptr_u *)&g_1492e06e8 = (void *)sub_1458b5080;
    *(ptr_u *)&g_1492e06a8 = (void *)sub_1458b4a60;
    *(ptr_u *)&g_1492e06f8 = (void *)sub_1458b50d0;
    *(ptr_u *)&g_1492e0718 = (void *)sub_1458b4fe0;
    *(uint64_u *)&g_1492e06b0 = v1;
    *(ptr_u *)&g_1492e06c0 = (void *)&g_1492e06a8;
    *(ptr_u *)&g_1492e0708 = (void *)sub_1458b5120;
    *(ptr_u *)&g_1492e0728 = (void *)sub_1458b5170;
    *(ptr_u *)&g_1492e06d0 = (void *)&g_1492e06b8;
    *(ptr_u *)&g_1492e06e0 = (void *)&g_1492e06c8;
    *(ptr_u *)&g_1492e0738 = (void *)sub_1458b51c0;
    *(ptr_u *)&g_1492e0758 = (void *)sub_1458b5260;
    *(ptr_u *)&g_1492e06f0 = (void *)&g_1492e06d8;
    *(ptr_u *)&g_1492e0700 = (void *)&g_1492e06e8;
    *(ptr_u *)&g_1492e0748 = (void *)sub_1458b5210;
    *(ptr_u *)&g_1492e0768 = (void *)sub_1458b4c80;
    *(ptr_u *)&g_1492e0710 = (void *)&g_1492e06f8;
    *(ptr_u *)&g_1492e0720 = (void *)&g_1492e0708;
    *(ptr_u *)&g_1492e0778 = (void *)sub_1458b4ab0;
    *(ptr_u *)&g_1492e0798 = (void *)sub_1458b4970;
    *(ptr_u *)&g_1492e0730 = (void *)&g_1492e0718;
    *(ptr_u *)&g_1492e0740 = (void *)&g_1492e0728;
    *(ptr_u *)&g_1492e0788 = (void *)sub_145dae810;
    *(ptr_u *)&g_1492e0750 = (void *)&g_1492e0738;
    *(ptr_u *)&g_1492e0760 = (void *)&g_1492e0748;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e0798;
    *(ptr_u *)&g_1492e0770 = (void *)&g_1492e0758;
    *(ptr_u *)&g_1492e0780 = (void *)&g_1492e0768;
    *(ptr_u *)&g_1492e0790 = (void *)&g_1492e0778;
    *(ptr_u *)&g_1492e07a0 = (void *)&g_1492e0788;
    atexit(sub_143ceca50);
    *(uint64_u *)&g_1492e07b0 = 0;
    *(uint32_u *)&g_1492e07b8 = 0;
    *(uint8_t *)&g_1492e07a8 = 1;
    *(uint64_u *)&g_1492e07c8 = 0;
    *(uint32_u *)&g_1492e07d0 = 0;
    *(uint8_t *)&g_1492e07c0 = 1;
    *(uint64_u *)&g_1492e07e0 = 0;
    *(uint32_u *)&g_1492e07e8 = 0;
    *(uint8_t *)&g_1492e07d8 = 1;
    *(uint64_u *)&g_1492e07f8 = 0;
    *(uint32_u *)&g_1492e0800 = 0;
    *(uint8_t *)&g_1492e07f0 = 1;
    *(uint64_u *)&g_1492e0810 = 0;
    *(uint32_u *)&g_1492e0818 = 0;
    *(uint8_t *)&g_1492e0808 = 1;
    *(uint64_u *)&g_1492e0828 = 0;
    *(uint32_u *)&g_1492e0830 = 0;
    *(uint8_t *)&g_1492e0820 = 1;
    *(uint64_u *)&g_1492e0840 = 0;
    *(uint32_u *)&g_1492e0848 = 0;
    *(uint8_t *)&g_1492e0838 = 1;
    *(uint64_u *)&g_1492e0858 = 0;
    *(uint32_u *)&g_1492e0860 = 0;
    *(uint8_t *)&g_1492e0850 = 1;
    *(uint64_u *)&g_1492e0870 = 0;
    *(uint32_u *)&g_1492e0878 = 0;
    *(uint8_t *)&g_1492e0868 = 1;
    *(uint64_u *)&g_1492e0888 = 0;
    *(uint32_u *)&g_1492e0890 = 0;
    *(uint8_t *)&g_1492e0880 = 1;
    atexit(sub_143ceca60);
    *(uint64_u *)&g_1492e08b0 = 0;
    *(uint64_u *)&g_1492e08a0 = 0;
    *(uint64_u *)&g_1492e08c0 = 0;
    *(uint64_u *)&g_1492e08d0 = 0;
    *(uint64_u *)&g_1492e08e0 = 0;
    *(ptr_u *)&g_1492e08d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1492e08e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1492e08b8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e08a8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0898 = (void *)&g_146542d10;
    *(ptr_u *)&g_1492e0920 = (void *)sub_145dae890;
    *(ptr_u *)&g_1492e08f0 = (void *)sub_145dae860;
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1492e08c8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0930 = (void *)sub_145dae8a0;
    *(ptr_u *)&g_1492e0900 = (void *)sub_145dae870;
    *(ptr_u *)&g_1492e0908 = (void *)&g_1492e08f0;
    *(ptr_u *)&g_1492e0960 = (void *)sub_145dae8d0;
    *(ptr_u *)&g_1492e0910 = (void *)sub_145dae880;
    *(ptr_u *)&g_1492e0928 = (void *)&g_1492e0910;
    *(ptr_u *)&g_1492e0970 = (void *)sub_145dae8e0;
    *(ptr_u *)&g_1492e0940 = (void *)sub_145dae8b0;
    *(ptr_u *)&g_1492e0948 = (void *)&g_1492e0930;
    *(ptr_u *)&g_1492e09a0 = (void *)sub_145dae910;
    *(uint64_u *)&g_1492e08f8 = v2;
    *(ptr_u *)&g_1492e0950 = (void *)sub_145dae8c0;
    *(ptr_u *)&g_1492e0968 = (void *)&g_1492e0950;
    *(ptr_u *)&g_1492e09b0 = (void *)sub_1458b4c30;
    *(ptr_u *)&g_1492e0918 = (void *)&g_1492e0900;
    *(ptr_u *)&g_1492e0980 = (void *)sub_145dae8f0;
    *(ptr_u *)&g_1492e0988 = (void *)&g_1492e0970;
    *(ptr_u *)&g_1492e09e0 = (void *)sub_1458b4b00;
    *(ptr_u *)&g_1492e0938 = (void *)&g_1492e0920;
    *(ptr_u *)&g_1492e0990 = (void *)sub_145dae900;
    *(ptr_u *)&g_1492e09a8 = (void *)&g_1492e0990;
    *(ptr_u *)&g_1492e0958 = (void *)&g_1492e0940;
    *(ptr_u *)&g_1492e09c0 = (void *)sub_1458b4bc0;
    *(ptr_u *)&g_1492e09c8 = (void *)&g_1492e09b0;
    *(ptr_u *)&g_1492e0978 = (void *)&g_1492e0960;
    *(ptr_u *)&g_1492e09d0 = (void *)sub_1458b4b50;
    *(ptr_u *)&g_1492e09e8 = (void *)&g_1492e09d0;
    *(ptr_u *)&g_1492e0998 = (void *)&g_1492e0980;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e09e0;
    *(ptr_u *)&g_1492e09b8 = (void *)&g_1492e09a0;
    *(ptr_u *)&g_1492e09d8 = (void *)&g_1492e09c0;
    sub_141e182a0(&g_1492e09f8, &g_1492e09f0, 0x552717c7, 0, 0x69b4486f, sub_143ceca70, 0, 0);
    *(uint64_u *)&g_1492e0a68 = 0;
    *(uint64_u *)&g_1492e0a78 = 0;
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1492e0a50 = 0;
    *(uint64_u *)&g_1492e0a88 = 0;
    *(uint64_u *)&g_1492e0b70 = 0;
    *(uint64_u *)&g_1492e0b80 = 0;
    *(uint64_u *)&g_1492e0b90 = 0;
    *(uint64_u *)&g_1492e0ba0 = 0;
    *(uint64_u *)&g_1492e0bb0 = 0;
    *(uint64_u *)&g_1492e0bc0 = 0;
    *(ptr_u *)&g_1492e0a40 = (void *)sub_145dae960;
    *(ptr_u *)&g_1492e0a70 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0a80 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0a30 = (void *)sub_145dae920;
    *(ptr_u *)&g_1492e0a58 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0a98 = (void *)sub_145942ee0;
    *(ptr_u *)&g_1492e0a48 = (void *)&g_1492e0a30;
    *(ptr_u *)&g_1492e0aa8 = (void *)sub_145942e60;
    *(ptr_u *)&g_1492e0a90 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0ab0 = (void *)&g_1492e0a98;
    *(ptr_u *)&g_1492e0ab8 = (void *)sub_145b15500;
    *(ptr_u *)&g_1492e0ad8 = (void *)sub_1458beea0;
    *(uint64_u *)&g_1492e0a38 = v3;
    *(ptr_u *)&g_1492e0ac8 = (void *)sub_145b15480;
    *(ptr_u *)&g_1492e0ae8 = (void *)sub_145dae970;
    *(ptr_u *)&g_1492e0aa0 = (void *)&g_1492e0a40;
    *(ptr_u *)&g_1492e0ad0 = (void *)&g_1492e0ab8;
    *(ptr_u *)&g_1492e0af8 = (void *)sub_145874970;
    *(ptr_u *)&g_1492e0b18 = (void *)sub_145b004c0;
    *(ptr_u *)&g_1492e0ac0 = (void *)&g_1492e0aa8;
    *(ptr_u *)&g_1492e0af0 = (void *)&g_1492e0ad8;
    *(ptr_u *)&g_1492e0b08 = (void *)sub_1458748f0;
    *(ptr_u *)&g_1492e0b28 = (void *)sub_145dae9e0;
    *(ptr_u *)&g_1492e0ae0 = (void *)&g_1492e0ac8;
    *(ptr_u *)&g_1492e0b10 = (void *)&g_1492e0af8;
    *(ptr_u *)&g_1492e0b38 = (void *)sub_145daea50;
    *(ptr_u *)&g_1492e0b60 = (void *)sub_145daeac0;
    *(ptr_u *)&g_1492e0b00 = (void *)&g_1492e0ae8;
    *(ptr_u *)&g_1492e0b30 = (void *)&g_1492e0b18;
    *(ptr_u *)&g_1492e0b50 = (void *)sub_1458ec6e0;
    *(ptr_u *)&g_1492e0b78 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0b20 = (void *)&g_1492e0b08;
    *(ptr_u *)&g_1492e0b58 = (void *)&g_1492e0b38;
    *(ptr_u *)&g_1492e0b88 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0b98 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0b40 = (void *)&g_1492e0b28;
    *(ptr_u *)&g_1492e0ba8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0bb8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0b68 = (void *)&g_1492e0b50;
    *(ptr_u *)&g_1492e0bd0 = (void *)sub_145daeb10;
    *(ptr_u *)&g_1492e0bc8 = (void *)sub_140004380;
    *(ptr_u *)&g_1492e0bd8 = (void *)&g_1492e0b60;
    *(ptr_u *)&g_1492e0be0 = (void *)sub_1458bf0a0;
    *(ptr_u *)&g_1492e0be8 = (void *)&g_1492e0bd0;
    *(ptr_u *)&g_1492e0c00 = (void *)sub_145871f70;
    *(ptr_u *)&g_1492e0bf0 = (void *)sub_145daeba0;
    *(ptr_u *)&g_1492e0bf8 = (void *)&g_1492e0be0;
    *(ptr_u *)&g_1492e0c08 = (void *)&g_1492e0bf0;
    *(ptr_u *)&g_1492e0c10 = (void *)sub_145871f00;
    *(ptr_u *)&g_1492e0c20 = (void *)sub_145daebb0;
    *(ptr_u *)&g_1492e0c18 = (void *)&g_1492e0c00;
    *(ptr_u *)&g_1492e0c28 = (void *)&g_1492e0c10;
    *(ptr_u *)&g_1492e0c40 = (void *)sub_145daec70;
    *(ptr_u *)&g_1492e0c30 = (void *)sub_145daec10;
    *(ptr_u *)&g_1492e0c38 = (void *)&g_1492e0c20;
    *(ptr_u *)&g_1492e0c48 = (void *)&g_1492e0c30;
    *(ptr_u *)&g_1492e0c50 = (void *)sub_145daecd0;
    *(ptr_u *)&g_1492e0c60 = (void *)sub_145daed30;
    *(ptr_u *)&g_1492e0c58 = (void *)&g_1492e0c40;
    *(ptr_u *)&g_1492e0c68 = (void *)&g_1492e0c50;
    *(ptr_u *)&g_1492e0c80 = (void *)sub_145daee00;
    *(ptr_u *)&g_1492e0c70 = (void *)sub_145daeda0;
    *(ptr_u *)&g_1492e0c78 = (void *)&g_1492e0c60;
    *(ptr_u *)&g_1492e0c88 = (void *)&g_1492e0c70;
    *(ptr_u *)&g_1492e0c90 = (void *)sub_145daee60;
    *(ptr_u *)&g_1492e0ca8 = (void *)sub_145daeec0;
    *(ptr_u *)&g_1492e0c98 = (void *)&g_1492e0c80;
    *(ptr_u *)&g_1492e0cb0 = (void *)&g_1492e0c90;
    *(ptr_u *)&g_1492e0cd0 = (void *)sub_145daef80;
    *(ptr_u *)&g_1492e0cc0 = (void *)sub_145daef20;
    *(ptr_u *)&g_1492e0cc8 = (void *)&g_1492e0ca8;
    *(ptr_u *)&g_1492e0cd8 = (void *)&g_1492e0cc0;
    *(ptr_u *)&g_1492e0cf8 = (void *)sub_1459835a0;
    *(ptr_u *)&g_1492e0d08 = (void *)sub_145983530;
    *(ptr_u *)&g_1492e0d00 = (void *)&g_1492e0cd0;
    *(ptr_u *)&g_1492e0d10 = (void *)&g_1492e0cf8;
    *(ptr_u *)&g_1492e0d28 = (void *)sub_145daf040;
    *(ptr_u *)&g_1492e0d18 = (void *)sub_145daefe0;
    *(ptr_u *)&g_1492e0d20 = (void *)&g_1492e0d08;
    *(ptr_u *)&g_1492e0d30 = (void *)&g_1492e0d18;
    *(ptr_u *)&g_1492e0d38 = (void *)sub_145daf0a0;
    *(ptr_u *)&g_1492e0d48 = (void *)sub_145daf100;
    *(ptr_u *)&g_1492e0d40 = (void *)&g_1492e0d28;
    *(ptr_u *)&g_1492e0d50 = (void *)&g_1492e0d38;
    *(ptr_u *)&g_1492e0d68 = (void *)sub_145daf1c0;
    *(ptr_u *)&g_1492e0d58 = (void *)sub_145daf160;
    *(ptr_u *)&g_1492e0d60 = (void *)&g_1492e0d48;
    *(ptr_u *)&g_1492e0d70 = (void *)&g_1492e0d58;
    *(ptr_u *)&g_1492e0d78 = (void *)sub_145daf220;
    *(ptr_u *)&g_1492e0d88 = (void *)sub_145daf280;
    *(ptr_u *)&g_1492e0d80 = (void *)&g_1492e0d68;
    *(ptr_u *)&g_1492e0d90 = (void *)&g_1492e0d78;
    *(ptr_u *)&g_1492e0db0 = (void *)sub_145daf340;
    *(ptr_u *)&g_1492e0d98 = (void *)sub_145daf2e0;
    *(ptr_u *)&g_1492e0da0 = (void *)&g_1492e0d88;
    *(ptr_u *)&g_1492e0db8 = (void *)&g_1492e0d98;
    *(ptr_u *)&g_1492e0dc0 = (void *)sub_145daf3a0;
    *(ptr_u *)&g_1492e0dd0 = (void *)sub_145daf400;
    *(ptr_u *)&g_1492e0dc8 = (void *)&g_1492e0db0;
    *(ptr_u *)&g_1492e0dd8 = (void *)&g_1492e0dc0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1492e0dd0;
    return (uint64_t)&g_1492e0db0;
}
