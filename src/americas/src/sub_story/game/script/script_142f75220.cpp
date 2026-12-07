#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de30.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/frontend/frontend_141b296e0.h"
#include "americas/src/sub_story/game/system/system_141c81eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32a60.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/peds/peds_141d88cb0.h"
#include "americas/src/sub_story/game/animation/animation_141da5420.h"
#include "americas/src/sub_story/game/scene/scene_141dad9f0.h"
#include "americas/src/sub_story/game/network/network_141e031d0.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145861a50.h"
#include "americas/src/sub_story/game/network/network_145861ab0.h"
#include "americas/src/sub_story/game/text/text_1458722e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145877180.h"
#include "americas/src/sub_story/game/renderer/renderer_1458771e0.h"
#include "americas/src/sub_story/game/text/text_1458cd400.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e48a0.h"
#include "americas/src/sub_story/game/peds/peds_1458e4900.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5550.h"
#include "americas/src/sub_story/game/network/network_1458eaef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458eaf50.h"
#include "americas/src/sub_story/game/network/network_145906b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a910.h"
#include "americas/src/sub_story/game/scene/scene_14591f7f0.h"
#include "americas/src/sub_story/game/task/ai_145928e10.h"
#include "americas/src/sub_story/game/text/text_1459971d0.h"
#include "americas/src/sub_story/game/script/script_1459a3a20.h"
#include "americas/src/sub_story/game/network/network_1459b92d0.h"
#include "americas/src/sub_story/game/peds/peds_1459dcee0.h"
#include "americas/src/sub_story/game/peds/peds_1459e2ac0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff790.h"
#include "americas/src/sub_story/game/camera/camera_145a07ad0.h"
#include "americas/src/sub_story/game/text/CarriablePrompt.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44b80.h"
#include "americas/src/sub_story/game/peds/peds_145a723a0.h"
#include "americas/src/sub_story/game/network/network_145ac3830.h"
#include "americas/src/sub_story/game/network/network_145ac3900.h"
#include "americas/src/sub_story/game/network/network_145ac39d0.h"
#include "americas/src/sub_story/game/network/network_145ac3aa0.h"
#include "americas/src/sub_story/game/network/network_145ac3b70.h"
#include "americas/src/sub_story/game/text/text_145ac80b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3780.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3850.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3920.h"
#include "americas/src/sub_story/game/network/network_145b85370.h"
#include "americas/src/sub_story/game/peds/peds_145b94190.h"
#include "americas/src/sub_story/game/task/ai_145d22ee0.h"
#include "americas/src/sub_story/game/task/ai_145d22ef0.h"
#include "americas/src/sub_story/game/task/ai_145d22f30.h"
#include "americas/src/sub_story/game/task/ai_145d22f40.h"
#include "americas/src/sub_story/game/task/ai_145d22f50.h"
#include "americas/src/sub_story/game/task/ai_145d22f80.h"
#include "americas/src/sub_story/game/task/ai_145d22fa0.h"
#include "americas/src/sub_story/game/task/ai_145d22fc0.h"
#include "americas/src/sub_story/game/task/ai_145d22fd0.h"
#include "americas/src/sub_story/game/network/network_145d22fe0.h"
#include "americas/src/sub_story/game/task/ai_145d23040.h"
#include "americas/src/sub_story/game/task/ai_145d23050.h"
#include "americas/src/sub_story/game/task/ai_145d23060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d23070.h"
#include "americas/src/sub_story/game/task/ai_145d230d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d230e0.h"
#include "americas/src/sub_story/game/task/ai_145d23140.h"
#include "americas/src/sub_story/game/task/ai_145d23150.h"
#include "americas/src/sub_story/game/task/ai_145d23160.h"
#include "americas/src/sub_story/game/task/ai_145d23180.h"
#include "americas/src/sub_story/game/task/ai_145d23190.h"
#include "americas/src/sub_story/game/task/ai_145d231a0.h"
#include "americas/src/sub_story/game/task/ai_145d231b0.h"
#include "americas/src/sub_story/game/task/ai_145d231c0.h"
#include "americas/src/sub_story/game/text/text_145d231d0.h"
#include "americas/src/sub_story/game/text/text_145d231e0.h"
#include "americas/src/sub_story/game/text/text_145d231f0.h"
#include "americas/src/sub_story/game/text/text_145d23200.h"
#include "americas/src/sub_story/game/text/text_145d23210.h"
#include "americas/src/sub_story/game/network/network_145d23220.h"
#include "americas/src/sub_story/game/network/network_145d23280.h"
#include "americas/src/sub_story/game/network/network_145d232e0.h"
#include "americas/src/sub_story/game/network/network_145d23340.h"
#include "americas/src/sub_story/game/text/text_145d233a0.h"
#include "americas/src/sub_story/game/text/text_145d233b0.h"
#include "americas/src/sub_story/game/text/text_145d233c0.h"
#include "americas/src/sub_story/game/peds/peds_145d233d0.h"
#include "americas/src/sub_story/game/text/text_145d23430.h"
#include "americas/src/sub_story/game/text/text_145d23440.h"
#include "americas/src/sub_story/game/text/text_145d23470.h"
#include "americas/src/sub_story/game/text/text_145d23480.h"
#include "americas/src/sub_story/game/text/text_145d23490.h"
#include "americas/src/sub_story/game/text/text_145d234a0.h"
#include "americas/src/sub_story/game/text/text_145d234e0.h"
#include "americas/src/sub_story/game/text/text_145d234f0.h"
#include "americas/src/sub_story/game/text/text_145d23500.h"
#include "americas/src/sub_story/game/text/text_145d23510.h"
#include "americas/src/sub_story/game/text/text_145d23530.h"
#include "americas/src/sub_story/game/text/text_145d23560.h"
#include "americas/src/sub_story/game/text/text_145d23580.h"
#include "americas/src/sub_story/game/text/text_145d235b0.h"
#include "americas/src/sub_story/game/text/text_145d235c0.h"
#include "americas/src/sub_story/game/text/text_145d235d0.h"
#include "americas/src/sub_story/game/text/text_145d235e0.h"
#include "americas/src/sub_story/game/text/text_145d23650.h"
#include "americas/src/sub_story/game/text/text_145d23660.h"
#include "americas/src/sub_story/game/task/ai_145d23670.h"
#include "americas/src/sub_story/game/task/ai_145d23680.h"
#include "americas/src/sub_story/game/task/ai_145d236a0.h"
#include "americas/src/sub_story/game/task/ai_145d236c0.h"
#include "americas/src/sub_story/game/task/ai_145d236e0.h"
#include "americas/src/sub_story/game/task/ai_145d236f0.h"
#include "americas/src/sub_story/game/task/ai_145d23700.h"
#include "americas/src/sub_story/game/text/text_145d23720.h"
#include "americas/src/sub_story/game/text/text_145d23780.h"
#include "americas/src/sub_story/game/text/text_145d237e0.h"
#include "americas/src/sub_story/game/text/text_145d23840.h"
#include "americas/src/sub_story/game/text/text_145d238a0.h"
#include "americas/src/sub_story/game/task/ai_145d23900.h"
#include "americas/src/sub_story/game/task/ai_145d23910.h"
#include "americas/src/sub_story/game/task/ai_145d23960.h"
#include "americas/src/sub_story/game/task/ai_145d23970.h"
#include "americas/src/sub_story/game/task/ai_145d23980.h"
#include "americas/src/sub_story/game/task/ai_145d23990.h"
#include "americas/src/sub_story/game/task/ai_145d239b0.h"
#include "americas/src/sub_story/game/task/ai_145d239c0.h"
#include "americas/src/sub_story/game/task/ai_145d239d0.h"
#include "americas/src/sub_story/game/task/ai_145d239e0.h"
#include "americas/src/sub_story/game/task/ai_145d239f0.h"
#include "americas/src/sub_story/game/task/ai_145d23a50.h"
#include "americas/src/sub_story/game/task/ai_145d23ab0.h"
#include "americas/src/sub_story/game/task/ai_145d23b10.h"
#include "americas/src/sub_story/game/task/ai_145d23b70.h"
#include "americas/src/sub_story/game/task/ai_145d23bd0.h"

int32_t sub_142f75220(void)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5, v6;
    v256_t v7, v8;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f00520 = (void *)sub_145d22ee0;
    *(ptr_u *)&g_147f00550 = (void *)sub_145d22ef0;
    *(ptr_u *)&g_147f00558 = (void *)&g_147f00520;
    *(ptr_u *)&g_147f00580 = (void *)sub_145d22f20;
    *(ptr_u *)&g_147f00590 = (void *)sub_145a72490;
    *(uint64_u *)&g_147f00528 = v1;
    *(ptr_u *)&g_147f005c0 = (void *)sub_145a723a0;
    *(uint64_u *)&g_147f00530 = 0;
    *(uint64_u *)&g_147f00540 = 0;
    *(ptr_u *)&g_147f00548 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00538 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00560 = (void *)sub_145d22f00;
    *(ptr_u *)&g_147f00568 = (void *)&g_147f00550;
    *(ptr_u *)&g_147f00570 = (void *)sub_145d22f10;
    *(ptr_u *)&g_147f00588 = (void *)&g_147f00570;
    *(ptr_u *)&g_147f00578 = (void *)&g_147f00560;
    *(ptr_u *)&g_147f005a0 = (void *)sub_145a72420;
    *(ptr_u *)&g_147f005a8 = (void *)&g_147f00590;
    *(ptr_u *)&g_147f00598 = (void *)&g_147f00580;
    *(ptr_u *)&g_147f005b0 = (void *)sub_145d22f30;
    *(ptr_u *)&g_147f005c8 = (void *)&g_147f005b0;
    *(ptr_u *)&g_147f005b8 = (void *)&g_147f005a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f005c0;
    ((struct class_1463aeee0 *)((struct class_1463aeee0 *)&g_147f005d0))->ctor();
    atexit(sub_142f77e70);
    *(uint32_u *)&g_147f005f8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_147f005f8 = 0;
    }
    ((struct class_1463af020 *)((struct class_1463af020 *)&g_147f00608))->ctor();
    atexit(sub_142f77eb0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f00660 = 0;
    *(ptr_u *)&g_147f00668 = (void *)sub_140004380;
    *(uint64_u *)&g_147f00670 = 0;
    *(ptr_u *)&g_147f006f0 = (void *)sub_145ac3980;
    *(ptr_u *)&g_147f00700 = (void *)sub_145ac3a50;
    *(uint64_u *)&g_147f00680 = 0;
    *(uint64_u *)&g_147f00690 = 0;
    *(uint64_u *)&g_147f006a0 = 0;
    *(uint64_u *)&g_147f006b0 = 0;
    *(uint64_u *)&g_147f006c0 = 0;
    *(uint64_u *)&g_147f006d0 = 0;
    *(ptr_u *)&g_147f00688 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f00698 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f006a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f006b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f006c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f006d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f00678 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00710 = (void *)sub_145ac3bf0;
    *(ptr_u *)&g_147f00720 = (void *)sub_14591a9d0;
    *(ptr_u *)&g_147f006e0 = (void *)sub_145ac38b0;
    *(ptr_u *)&g_147f00730 = (void *)sub_14591aa20;
    *(ptr_u *)&g_147f00740 = (void *)sub_145ac3b20;
    *(uint64_u *)&g_147f006e8 = v2;
    *(ptr_u *)&g_147f006f8 = (void *)&g_147f006e0;
    *(ptr_u *)&g_147f00750 = (void *)sub_145997330;
    *(ptr_u *)&g_147f00760 = (void *)sub_145d22f40;
    *(ptr_u *)&g_147f00708 = (void *)&g_147f006f0;
    *(ptr_u *)&g_147f00718 = (void *)&g_147f00700;
    *(ptr_u *)&g_147f00770 = (void *)sub_1459973d0;
    *(ptr_u *)&g_147f00780 = (void *)sub_145997420;
    *(ptr_u *)&g_147f00728 = (void *)&g_147f00710;
    *(ptr_u *)&g_147f00738 = (void *)&g_147f00720;
    *(ptr_u *)&g_147f00790 = (void *)sub_145997380;
    *(ptr_u *)&g_147f007a0 = (void *)sub_145997250;
    *(ptr_u *)&g_147f00748 = (void *)&g_147f00730;
    *(ptr_u *)&g_147f00758 = (void *)&g_147f00740;
    *(ptr_u *)&g_147f007b0 = (void *)sub_1459b9650;
    *(ptr_u *)&g_147f007c0 = (void *)sub_145d22f50;
    *(ptr_u *)&g_147f00768 = (void *)&g_147f00750;
    *(ptr_u *)&g_147f00778 = (void *)&g_147f00760;
    *(ptr_u *)&g_147f007d0 = (void *)sub_145d22f60;
    *(ptr_u *)&g_147f007e0 = (void *)sub_145d22f70;
    *(ptr_u *)&g_147f00788 = (void *)&g_147f00770;
    *(ptr_u *)&g_147f00798 = (void *)&g_147f00780;
    *(ptr_u *)&g_147f007f0 = (void *)sub_1459b9ee0;
    *(ptr_u *)&g_147f00800 = (void *)sub_1459b98d0;
    *(ptr_u *)&g_147f007a8 = (void *)&g_147f00790;
    *(ptr_u *)&g_147f007b8 = (void *)&g_147f007a0;
    *(ptr_u *)&g_147f00810 = (void *)sub_1459b9f50;
    *(ptr_u *)&g_147f00820 = (void *)sub_1459b9d50;
    *(ptr_u *)&g_147f007c8 = (void *)&g_147f007b0;
    *(ptr_u *)&g_147f007d8 = (void *)&g_147f007c0;
    *(ptr_u *)&g_147f00830 = (void *)sub_1459b9cc0;
    *(ptr_u *)&g_147f00840 = (void *)sub_1459b9c50;
    *(ptr_u *)&g_147f007e8 = (void *)&g_147f007d0;
    *(ptr_u *)&g_147f007f8 = (void *)&g_147f007e0;
    *(ptr_u *)&g_147f00850 = (void *)sub_1459b9be0;
    *(ptr_u *)&g_147f00860 = (void *)sub_1459b9da0;
    *(ptr_u *)&g_147f00808 = (void *)&g_147f007f0;
    *(ptr_u *)&g_147f00818 = (void *)&g_147f00800;
    *(ptr_u *)&g_147f00870 = (void *)sub_1459b9b50;
    *(ptr_u *)&g_147f00880 = (void *)sub_1459b9940;
    *(ptr_u *)&g_147f00828 = (void *)&g_147f00810;
    *(ptr_u *)&g_147f00838 = (void *)&g_147f00820;
    *(ptr_u *)&g_147f00890 = (void *)sub_1459ba170;
    *(ptr_u *)&g_147f008a0 = (void *)sub_1459ba1c0;
    *(ptr_u *)&g_147f00848 = (void *)&g_147f00830;
    *(ptr_u *)&g_147f00858 = (void *)&g_147f00840;
    *(ptr_u *)&g_147f008b0 = (void *)sub_1459ba0d0;
    *(ptr_u *)&g_147f008c0 = (void *)sub_1459ba120;
    *(ptr_u *)&g_147f00868 = (void *)&g_147f00850;
    *(ptr_u *)&g_147f00878 = (void *)&g_147f00860;
    *(ptr_u *)&g_147f008d0 = (void *)sub_1459ba210;
    *(ptr_u *)&g_147f008e0 = (void *)sub_1459b9fd0;
    *(ptr_u *)&g_147f00888 = (void *)&g_147f00870;
    *(ptr_u *)&g_147f00898 = (void *)&g_147f00880;
    *(ptr_u *)&g_147f008f0 = (void *)sub_1459b9a90;
    *(ptr_u *)&g_147f00900 = (void *)sub_1459b9a20;
    *(ptr_u *)&g_147f008a8 = (void *)&g_147f00890;
    *(ptr_u *)&g_147f008b8 = (void *)&g_147f008a0;
    *(ptr_u *)&g_147f00910 = (void *)sub_1459b99b0;
    *(ptr_u *)&g_147f00920 = (void *)sub_1459b96a0;
    *(ptr_u *)&g_147f008c8 = (void *)&g_147f008b0;
    *(ptr_u *)&g_147f008d8 = (void *)&g_147f008c0;
    *(ptr_u *)&g_147f00930 = (void *)sub_1459b96f0;
    *(ptr_u *)&g_147f00940 = (void *)sub_1459b9740;
    *(ptr_u *)&g_147f008e8 = (void *)&g_147f008d0;
    *(ptr_u *)&g_147f008f8 = (void *)&g_147f008e0;
    *(ptr_u *)&g_147f00950 = (void *)sub_1459b9790;
    *(ptr_u *)&g_147f00960 = (void *)sub_1459b9e90;
    *(ptr_u *)&g_147f00908 = (void *)&g_147f008f0;
    *(ptr_u *)&g_147f00918 = (void *)&g_147f00900;
    *(ptr_u *)&g_147f00970 = (void *)sub_1459b9e10;
    *(ptr_u *)&g_147f00980 = (void *)sub_1459b9ae0;
    *(ptr_u *)&g_147f00928 = (void *)&g_147f00910;
    *(ptr_u *)&g_147f00938 = (void *)&g_147f00920;
    *(ptr_u *)&g_147f00990 = (void *)sub_1459b97e0;
    *(ptr_u *)&g_147f009a0 = (void *)sub_1459b9830;
    *(ptr_u *)&g_147f00948 = (void *)&g_147f00930;
    *(ptr_u *)&g_147f00958 = (void *)&g_147f00940;
    *(ptr_u *)&g_147f009b0 = (void *)sub_1459b9880;
    *(ptr_u *)&g_147f009c0 = (void *)sub_1459b9350;
    *(ptr_u *)&g_147f00968 = (void *)&g_147f00950;
    *(ptr_u *)&g_147f00978 = (void *)&g_147f00960;
    *(ptr_u *)&g_147f009d0 = (void *)sub_145d22f80;
    *(ptr_u *)&g_147f009e0 = (void *)sub_145d22f90;
    *(ptr_u *)&g_147f00988 = (void *)&g_147f00970;
    *(ptr_u *)&g_147f00998 = (void *)&g_147f00980;
    *(ptr_u *)&g_147f009f0 = (void *)sub_145d22fa0;
    *(ptr_u *)&g_147f00a00 = (void *)sub_145d22fb0;
    *(ptr_u *)&g_147f009a8 = (void *)&g_147f00990;
    *(ptr_u *)&g_147f009b8 = (void *)&g_147f009a0;
    *(ptr_u *)&g_147f00a10 = (void *)sub_145b853f0;
    *(ptr_u *)&g_147f00a20 = (void *)sub_145a44c90;
    *(ptr_u *)&g_147f009c8 = (void *)&g_147f009b0;
    *(ptr_u *)&g_147f009d8 = (void *)&g_147f009c0;
    *(ptr_u *)&g_147f00a30 = (void *)sub_145a44ce0;
    *(ptr_u *)&g_147f00a40 = (void *)sub_145a44c00;
    *(ptr_u *)&g_147f009e8 = (void *)&g_147f009d0;
    *(ptr_u *)&g_147f009f8 = (void *)&g_147f009e0;
    *(ptr_u *)&g_147f00a50 = (void *)sub_1459ff840;
    *(ptr_u *)&g_147f00a60 = (void *)sub_1459ff890;
    *(ptr_u *)&g_147f00a08 = (void *)&g_147f009f0;
    *(ptr_u *)&g_147f00a18 = (void *)&g_147f00a00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f00a60;
    *(ptr_u *)&g_147f00a28 = (void *)&g_147f00a10;
    *(ptr_u *)&g_147f00a38 = (void *)&g_147f00a20;
    *(ptr_u *)&g_147f00a48 = (void *)&g_147f00a30;
    *(ptr_u *)&g_147f00a58 = (void *)&g_147f00a40;
    *(ptr_u *)&g_147f00a68 = (void *)&g_147f00a50;
    ((struct class_1463afab0 *)((struct class_1463afab0 *)&g_147f00a70))->ctor();
    atexit(sub_142f77ec0);
    ((struct class_1463b0000 *)((struct class_1463b0000 *)&g_147f00a98))->ctor();
    atexit(sub_142f77ed0);
    *(uint32_u *)&g_147f00b58 = 0;
    *(uint64_u *)&g_147f00b60 = 127;
    *(uint64_u *)&g_147f00b68 = 127;
    *(uint128_u *)&g_149e24c98 = 0;
    atexit(sub_142f77f10);
    *(uint32_u *)&g_147f00b70 = 0;
    *(uint32_u *)&g_147f00b78 = 0;
    *(uint32_u *)&g_147f00b7c = 0;
    *(uint128_u *)&g_147f00b80 = 0;
    atexit(sub_142f78190);
    *(uint32_u *)&g_147f00b98 = 0;
    *(uint64_u *)&g_147f00ba0 = 127;
    *(uint64_u *)&g_147f00ba8 = 127;
    *(uint128_u *)&g_147f00bb0 = 0;
    atexit(sub_142f781d0);
    *(uint32_u *)&g_147f00c00 = 0;
    *(uint32_u *)&g_147f00bc0 = 0x1ffff;
    *(uint32_u *)&g_147f00bc8 = 0x1ffff;
    *(uint32_u *)&g_147f00bd0 = 0x1ffff;
    *(uint32_u *)&g_147f00bd8 = 0x1ffff;
    *(uint32_u *)&g_147f00be0 = 0x1ffff;
    *(uint32_u *)&g_147f00be8 = 0x1ffff;
    *(uint32_u *)&g_147f00bf0 = 0x1ffff;
    *(uint32_u *)&g_147f00bf8 = 0x1ffff;
    *(uint64_u *)&g_147f00c08 = 127;
    *(uint64_u *)&g_147f00c10 = 127;
    *(uint128_u *)&g_147f00c18 = 0;
    atexit(sub_142f78210);
    *(uint32_u *)&g_147f00c30 = 0;
    *(uint64_u *)&g_147f00c38 = 127;
    *(uint64_u *)&g_147f00c40 = 127;
    *(uint128_u *)&g_147f00c48 = 0;
    atexit(sub_142f78250);
    *(uint32_u *)&g_147f00c60 = 0;
    *(uint64_u *)&g_147f00c68 = 127;
    *(uint64_u *)&g_147f00c70 = 127;
    *(uint128_u *)&g_147f00c78 = 0;
    atexit(sub_142f78290);
    *(uint32_u *)&g_147f00d38 = 0;
    *(uint64_u *)&g_147f00d30 = 0;
    *(uint128_t *)&g_147f00c90 = 0;
    *(uint64_u *)&g_147f00ca0 = 0;
    *(uint128_t *)&g_147f00cb0 = 0;
    *(uint64_u *)&g_147f00cc0 = 0;
    *(uint128_t *)&g_147f00cd0 = 0;
    *(uint64_u *)&g_147f00ce0 = 0;
    *(uint128_t *)&g_147f00cf0 = 0;
    *(uint64_u *)&g_147f00d00 = 0;
    *(uint128_t *)&g_147f00d10 = 0;
    *(uint64_u *)&g_147f00d20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)&g_147f00d40 = 0;
    *(uint64_u *)&g_147f00d50 = 0;
    *(uint64_u *)&g_147f00d70 = 127;
    *(uint64_u *)&g_147f00d68 = 0xffffffff00000000;
    *(uint32_u *)&g_147f00d78 = 0;
    *(uint32_u *)&g_147f00d84 = 1000;
    *(uint128_u *)&g_147f00d88 = 0;
    atexit(sub_142f782d0);
    ((struct class_1463b0050 *)((struct class_1463b0050 *)&g_149e43db0))->ctor();
    atexit(sub_142f78630);
    *(uint64_u *)&g_147f00e80 = 0;
    v3 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f01048 = 0;
    *(uint64_u *)&g_147f01148 = 0;
    *(uint64_u *)&g_147f01058 = 0;
    *(uint64_u *)&g_147f01168 = 0;
    *(uint64_u *)&g_147f01178 = 0;
    *(uint64_u *)&g_147f01188 = 0;
    *(uint64_u *)&g_147f01068 = 0;
    *(uint64_u *)&g_147f011c8 = 0;
    *(uint64_u *)&g_147f01218 = 0;
    *(uint64_u *)&g_147f012d0 = 0;
    *(uint64_u *)&g_147f010c0 = 0;
    *(uint64_u *)&g_147f011e8 = 0;
    *(uint64_u *)&g_147f012e0 = 0;
    *(uint64_u *)&g_147f011f8 = 0;
    *(uint64_u *)&g_147f012f0 = 0;
    *(uint64_u *)&g_147f01360 = 0;
    *(uint64_u *)&g_147f018c0 = 0;
    *(uint64_u *)&g_147f018e0 = 0;
    *(uint64_u *)&g_147f01310 = 0;
    *(uint64_u *)&g_147f01920 = 0;
    *(uint64_u *)&g_147f010f0 = 0;
    *(uint64_u *)&g_147f01158 = 0;
    *(uint64_u *)&g_147f01228 = 0;
    *(uint64_u *)&g_147f01238 = 0;
    *(uint64_u *)&g_147f01258 = 0;
    *(uint64_u *)&g_147f01280 = 0;
    *(uint64_u *)&g_147f01290 = 0;
    *(uint64_u *)&g_147f01080 = 0;
    *(uint64_u *)&g_147f01090 = 0;
    *(uint64_u *)&g_147f010a0 = 0;
    *(uint64_u *)&g_147f010b0 = 0;
    *(uint64_u *)&g_147f010d0 = 0;
    *(uint64_u *)&g_147f010e0 = 0;
    *(uint64_u *)&g_147f01108 = 0;
    *(uint64_u *)&g_147f01118 = 0;
    *(uint64_u *)&g_147f01128 = 0;
    *(uint64_u *)&g_147f01138 = 0;
    *(uint64_u *)&g_147f01198 = 0;
    *(uint64_u *)&g_147f011a8 = 0;
    *(uint64_u *)&g_147f011b8 = 0;
    *(uint64_u *)&g_147f011d8 = 0;
    *(uint64_u *)&g_147f01208 = 0;
    *(uint64_u *)&g_147f01248 = 0;
    *(uint64_u *)&g_147f01268 = 0;
    *(uint64_u *)&g_147f012a0 = 0;
    *(uint64_u *)&g_147f012b0 = 0;
    *(uint64_u *)&g_147f012c0 = 0;
    *(uint64_u *)&g_147f01300 = 0;
    *(uint64_u *)&g_147f01320 = 0;
    *(uint64_u *)&g_147f01330 = 0;
    *(uint64_u *)&g_147f01340 = 0;
    *(uint64_u *)&g_147f01350 = 0;
    *(uint64_u *)&g_147f01370 = 0;
    *(uint64_u *)&g_147f01380 = 0;
    *(uint64_u *)&g_147f01390 = 0;
    *(uint64_u *)&g_147f013a0 = 0;
    *(uint64_u *)&g_147f013b0 = 0;
    *(uint64_u *)&g_147f013c0 = 0;
    *(uint64_u *)&g_147f013d0 = 0;
    *(uint64_u *)&g_147f013e0 = 0;
    *(uint64_u *)&g_147f013f0 = 0;
    *(uint64_u *)&g_147f01400 = 0;
    *(uint64_u *)&g_147f01410 = 0;
    *(uint64_u *)&g_147f01420 = 0;
    *(uint64_u *)&g_147f01430 = 0;
    *(uint64_u *)&g_147f01440 = 0;
    *(uint64_u *)&g_147f01450 = 0;
    *(uint64_u *)&g_147f01460 = 0;
    *(uint64_u *)&g_147f01470 = 0;
    *(uint64_u *)&g_147f01480 = 0;
    *(uint64_u *)&g_147f01490 = 0;
    *(uint64_u *)&g_147f014a0 = 0;
    *(uint64_u *)&g_147f014b0 = 0;
    *(uint64_u *)&g_147f014c0 = 0;
    *(uint64_u *)&g_147f014d0 = 0;
    *(uint64_u *)&g_147f014e0 = 0;
    *(uint64_u *)&g_147f014f0 = 0;
    *(uint64_u *)&g_147f01500 = 0;
    *(uint64_u *)&g_147f01510 = 0;
    *(uint64_u *)&g_147f01520 = 0;
    *(uint64_u *)&g_147f01530 = 0;
    *(uint64_u *)&g_147f01540 = 0;
    *(uint64_u *)&g_147f01550 = 0;
    *(uint64_u *)&g_147f01560 = 0;
    *(uint64_u *)&g_147f01570 = 0;
    *(uint64_u *)&g_147f01580 = 0;
    *(uint64_u *)&g_147f01590 = 0;
    *(uint64_u *)&g_147f015a0 = 0;
    *(uint64_u *)&g_147f015b0 = 0;
    *(uint64_u *)&g_147f015c0 = 0;
    *(uint64_u *)&g_147f015d0 = 0;
    *(uint64_u *)&g_147f015e0 = 0;
    *(uint64_u *)&g_147f015f0 = 0;
    *(uint64_u *)&g_147f01600 = 0;
    *(uint64_u *)&g_147f01610 = 0;
    *(uint64_u *)&g_147f01620 = 0;
    *(uint64_u *)&g_147f01630 = 0;
    *(uint64_u *)&g_147f01640 = 0;
    *(uint64_u *)&g_147f01650 = 0;
    *(uint64_u *)&g_147f01660 = 0;
    *(uint64_u *)&g_147f01670 = 0;
    *(uint64_u *)&g_147f01680 = 0;
    *(uint64_u *)&g_147f01690 = 0;
    *(uint64_u *)&g_147f016a0 = 0;
    *(uint64_u *)&g_147f016b0 = 0;
    *(uint64_u *)&g_147f016c0 = 0;
    *(uint64_u *)&g_147f016d0 = 0;
    *(uint64_u *)&g_147f016e0 = 0;
    *(uint64_u *)&g_147f016f0 = 0;
    *(uint64_u *)&g_147f01700 = 0;
    *(uint64_u *)&g_147f01710 = 0;
    *(uint64_u *)&g_147f01720 = 0;
    *(uint64_u *)&g_147f01730 = 0;
    *(uint64_u *)&g_147f01740 = 0;
    *(uint64_u *)&g_147f01750 = 0;
    *(uint64_u *)&g_147f01760 = 0;
    *(uint64_u *)&g_147f01770 = 0;
    *(uint64_u *)&g_147f01780 = 0;
    *(uint64_u *)&g_147f01790 = 0;
    *(uint64_u *)&g_147f017a0 = 0;
    *(uint64_u *)&g_147f017b0 = 0;
    *(uint64_u *)&g_147f017c0 = 0;
    *(uint64_u *)&g_147f017d0 = 0;
    *(uint64_u *)&g_147f017e0 = 0;
    *(uint64_u *)&g_147f017f0 = 0;
    *(uint64_u *)&g_147f01800 = 0;
    *(uint64_u *)&g_147f01810 = 0;
    *(uint64_u *)&g_147f01820 = 0;
    *(uint64_u *)&g_147f01830 = 0;
    *(uint64_u *)&g_147f01840 = 0;
    *(uint64_u *)&g_147f01850 = 0;
    *(uint64_u *)&g_147f01860 = 0;
    *(uint64_u *)&g_147f01870 = 0;
    *(uint64_u *)&g_147f01880 = 0;
    *(uint64_u *)&g_147f01890 = 0;
    *(uint64_u *)&g_147f018a0 = 0;
    *(uint64_u *)&g_147f018b0 = 0;
    *(uint64_u *)&g_147f018d0 = 0;
    *(uint64_u *)&g_147f018f0 = 0;
    *(uint64_u *)&g_147f01900 = 0;
    *(uint64_u *)&g_147f01910 = 0;
    *(uint64_u *)&g_147f01930 = 0;
    *(uint64_u *)&g_147f01950 = 0;
    *(uint64_u *)&g_147f01960 = 0;
    *(uint64_u *)&g_147f024b0 = 0;
    *(uint128_u *)&g_147f01028 = 0;
    *(uint64_u *)&g_147f01038 = 0;
    *(ptr_u *)&g_147f01088 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01098 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f010a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f010b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f010d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f010e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01110 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01120 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01130 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01140 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f011a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f011b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f011c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f011e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01250 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01270 = (void *)sub_140004380;
    *(ptr_u *)&g_147f012a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f012b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f012c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01308 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01328 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01338 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01348 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01358 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01388 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01398 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f013a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f013b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f013c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f013d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f013e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f013f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01408 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01418 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01428 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01438 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01448 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01458 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01468 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01478 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01488 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01498 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f014a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f014b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f014c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f014d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f014e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f014f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01508 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01518 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01528 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01538 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01548 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01558 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01568 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01578 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01588 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01598 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f015a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f015b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f015c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f015d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f015e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f015f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01608 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01618 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01628 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01638 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01648 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01658 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01668 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01678 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01688 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01698 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f016a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f016b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f016c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f016d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f016e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f016f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01708 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01718 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01728 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01738 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01748 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01758 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01768 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01778 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01788 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01798 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f017a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f017b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f017c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f017d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f017e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f017f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01808 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01818 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01828 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01838 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01848 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01858 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01868 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01878 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01888 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01898 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f018a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f018b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01908 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01918 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f01938 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01958 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f01968 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f024b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00e88 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00ea8 = (void *)sub_145d22fc0;
    *(ptr_u *)&g_147f00eb8 = (void *)sub_145906df0;
    *(ptr_u *)&g_147f010f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01210 = (void *)sub_144084030;
    *(ptr_u *)&g_147f01378 = (void *)sub_144084030;
    *(ptr_u *)&g_147f018d8 = (void *)sub_144084030;
    *(ptr_u *)&g_147f018f8 = (void *)sub_144084030;
    *(ptr_u *)&g_147f00e98 = (void *)sub_145906e60;
    *(ptr_u *)&g_147f00ec8 = (void *)sub_145d22fd0;
    *(ptr_u *)&g_147f00ed8 = (void *)sub_145906ca0;
    *(ptr_u *)&g_147f01160 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00eb0 = (void *)&g_147f00e98;
    *(ptr_u *)&g_147f00ee8 = (void *)sub_145d22fe0;
    *(ptr_u *)&g_147f00ef8 = (void *)sub_145ad37f0;
    *(ptr_u *)&g_147f01230 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00ed0 = (void *)&g_147f00eb8;
    *(ptr_u *)&g_147f00f08 = (void *)sub_145d23040;
    *(ptr_u *)&g_147f00f18 = (void *)sub_145ad3780;
    *(uint64_u *)&g_147f00ea0 = v3;
    *(ptr_u *)&g_147f01240 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00ef0 = (void *)&g_147f00ed8;
    *(ptr_u *)&g_147f00f28 = (void *)sub_145877250;
    *(ptr_u *)&g_147f00f38 = (void *)sub_1458771f0;
    *(ptr_u *)&g_147f00ec0 = (void *)&g_147f00ea8;
    *(ptr_u *)&g_147f01260 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00f10 = (void *)&g_147f00ef8;
    *(ptr_u *)&g_147f00f48 = (void *)sub_145877180;
    *(ptr_u *)&g_147f00f58 = (void *)sub_1458eaf60;
    *(ptr_u *)&g_147f00ee0 = (void *)&g_147f00ec8;
    *(ptr_u *)&g_147f01288 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00f30 = (void *)&g_147f00f18;
    *(ptr_u *)&g_147f00f68 = (void *)sub_1458eaef0;
    *(ptr_u *)&g_147f00f78 = (void *)sub_145d23050;
    *(ptr_u *)&g_147f00f00 = (void *)&g_147f00ee8;
    *(ptr_u *)&g_147f01298 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00f50 = (void *)&g_147f00f38;
    *(ptr_u *)&g_147f00f88 = (void *)sub_145ad38c0;
    *(ptr_u *)&g_147f00f98 = (void *)sub_145ad3850;
    *(ptr_u *)&g_147f00f20 = (void *)&g_147f00f08;
    *(ptr_u *)&g_147f02540 = (void *)sub_145d23bd0;
    *(ptr_u *)&g_147f00f70 = (void *)&g_147f00f58;
    *(ptr_u *)&g_147f00fa8 = (void *)sub_145d23060;
    *(ptr_u *)&g_147f00fb8 = (void *)sub_145d23070;
    *(ptr_u *)&g_147f00f40 = (void *)&g_147f00f28;
    *(ptr_u *)&g_147f00f90 = (void *)&g_147f00f78;
    *(ptr_u *)&g_147f00fc8 = (void *)sub_145d230d0;
    *(ptr_u *)&g_147f00fd8 = (void *)sub_145d230e0;
    *(ptr_u *)&g_147f00f60 = (void *)&g_147f00f48;
    *(ptr_u *)&g_147f00fb0 = (void *)&g_147f00f98;
    *(ptr_u *)&g_147f00fe8 = (void *)sub_145d23140;
    *(ptr_u *)&g_147f00ff8 = (void *)sub_145ad3990;
    *(ptr_u *)&g_147f00f80 = (void *)&g_147f00f68;
    *(ptr_u *)&g_147f00fd0 = (void *)&g_147f00fb8;
    *(ptr_u *)&g_147f01008 = (void *)sub_145ad3920;
    *(ptr_u *)&g_147f01018 = (void *)sub_145b94190;
    *(ptr_u *)&g_147f00fa0 = (void *)&g_147f00f88;
    *(ptr_u *)&g_147f00ff0 = (void *)&g_147f00fd8;
    *(ptr_u *)&g_147f01150 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01070 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00fc0 = (void *)&g_147f00fa8;
    *(ptr_u *)&g_147f01010 = (void *)&g_147f00ff8;
    *(ptr_u *)&g_147f01170 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01180 = (void *)sub_140004380;
    *(ptr_u *)&g_147f010c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f012e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f00fe0 = (void *)&g_147f00fc8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f01018;
    *(ptr_u *)&g_147f01220 = (void *)sub_140004380;
    *(ptr_u *)&g_147f012d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f012f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01000 = (void *)&g_147f00fe8;
    *(ptr_u *)&g_147f01050 = (void *)sub_140004380;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f01318 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01020 = (void *)&g_147f01008;
    *(ptr_u *)&g_147f01060 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01190 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01980 = (void *)sub_145d23160;
    *(ptr_u *)&g_147f011d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f019b0 = (void *)sub_14167de40;
    *(ptr_u *)&g_147f011f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f019c0 = (void *)sub_1459ddfe0;
    *(ptr_u *)&g_147f01200 = (void *)sub_144084070;
    *(ptr_u *)&g_147f01368 = (void *)sub_144084070;
    *(ptr_u *)&g_147f018c8 = (void *)sub_144084070;
    *(ptr_u *)&g_147f018e8 = (void *)sub_144084070;
    *(ptr_u *)&g_147f019f0 = (void *)sub_1459ddce0;
    *(ptr_u *)&g_147f01928 = (void *)sub_140004380;
    *(ptr_u *)&g_147f01a00 = (void *)sub_145d231a0;
    *(ptr_u *)&g_147f01970 = (void *)sub_145d23150;
    *(uint64_u *)&g_147f01978 = v4;
    *(ptr_u *)&g_147f01a30 = (void *)sub_145d231b0;
    *(ptr_u *)&g_147f01990 = (void *)sub_145d23170;
    *(ptr_u *)&g_147f01988 = (void *)&g_147f01970;
    *(ptr_u *)&g_147f01998 = (void *)&g_147f01980;
    *(ptr_u *)&g_147f01a40 = (void *)sub_1459dd820;
    *(ptr_u *)&g_147f019a0 = (void *)sub_145d23180;
    *(ptr_u *)&g_147f019a8 = (void *)&g_147f01990;
    *(ptr_u *)&g_147f019b8 = (void *)&g_147f019a0;
    *(ptr_u *)&g_147f01a70 = (void *)sub_145d231c0;
    *(ptr_u *)&g_147f019d0 = (void *)sub_145d23190;
    *(ptr_u *)&g_147f019c8 = (void *)&g_147f019b0;
    *(ptr_u *)&g_147f019d8 = (void *)&g_147f019c0;
    *(ptr_u *)&g_147f01a80 = (void *)sub_1459de960;
    *(ptr_u *)&g_147f019e0 = (void *)sub_1459ddd60;
    *(ptr_u *)&g_147f019e8 = (void *)&g_147f019d0;
    *(ptr_u *)&g_147f019f8 = (void *)&g_147f019e0;
    *(ptr_u *)&g_147f01ab0 = (void *)sub_1459de9b0;
    *(ptr_u *)&g_147f01a10 = (void *)sub_1459dde30;
    *(ptr_u *)&g_147f01a08 = (void *)&g_147f019f0;
    *(ptr_u *)&g_147f01a18 = (void *)&g_147f01a00;
    *(ptr_u *)&g_147f01ac0 = (void *)sub_1459de890;
    *(ptr_u *)&g_147f01a20 = (void *)sub_1459dddb0;
    *(ptr_u *)&g_147f01a28 = (void *)&g_147f01a10;
    *(ptr_u *)&g_147f01a38 = (void *)&g_147f01a20;
    *(ptr_u *)&g_147f01af0 = (void *)sub_1459ddf00;
    *(ptr_u *)&g_147f01a50 = (void *)sub_14591f860;
    *(ptr_u *)&g_147f01a48 = (void *)&g_147f01a30;
    *(ptr_u *)&g_147f01a58 = (void *)&g_147f01a40;
    *(ptr_u *)&g_147f01b00 = (void *)sub_145d231f0;
    *(ptr_u *)&g_147f01a60 = (void *)sub_14591f7f0;
    *(ptr_u *)&g_147f01a68 = (void *)&g_147f01a50;
    *(ptr_u *)&g_147f01a78 = (void *)&g_147f01a60;
    *(ptr_u *)&g_147f01b30 = (void *)sub_145d23200;
    *(ptr_u *)&g_147f01a90 = (void *)sub_1459dea00;
    *(ptr_u *)&g_147f01a88 = (void *)&g_147f01a70;
    *(ptr_u *)&g_147f01a98 = (void *)&g_147f01a80;
    *(ptr_u *)&g_147f01b40 = (void *)sub_1458cdb80;
    *(ptr_u *)&g_147f01aa0 = (void *)sub_145d231d0;
    *(ptr_u *)&g_147f01aa8 = (void *)&g_147f01a90;
    *(ptr_u *)&g_147f01ab8 = (void *)&g_147f01aa0;
    *(ptr_u *)&g_147f01b70 = (void *)sub_145861a50;
    *(ptr_u *)&g_147f01ad0 = (void *)sub_145d231e0;
    *(ptr_u *)&g_147f01ac8 = (void *)&g_147f01ab0;
    *(ptr_u *)&g_147f01ad8 = (void *)&g_147f01ac0;
    *(ptr_u *)&g_147f01b80 = (void *)sub_145d23220;
    *(ptr_u *)&g_147f01ae0 = (void *)sub_1459dd9e0;
    *(ptr_u *)&g_147f01ae8 = (void *)&g_147f01ad0;
    *(ptr_u *)&g_147f01af8 = (void *)&g_147f01ae0;
    *(ptr_u *)&g_147f01bb0 = (void *)sub_145d23340;
    *(ptr_u *)&g_147f01b10 = (void *)sub_1459dde80;
    *(ptr_u *)&g_147f01b08 = (void *)&g_147f01af0;
    *(ptr_u *)&g_147f01b18 = (void *)&g_147f01b00;
    *(ptr_u *)&g_147f01bc0 = (void *)sub_1458cdbd0;
    *(ptr_u *)&g_147f01b20 = (void *)sub_1458cd820;
    *(ptr_u *)&g_147f01b28 = (void *)&g_147f01b10;
    *(ptr_u *)&g_147f01b38 = (void *)&g_147f01b20;
    *(ptr_u *)&g_147f01bf0 = (void *)sub_145d233b0;
    *(ptr_u *)&g_147f01b50 = (void *)sub_145d23210;
    *(ptr_u *)&g_147f01b48 = (void *)&g_147f01b30;
    *(ptr_u *)&g_147f01b58 = (void *)&g_147f01b40;
    *(ptr_u *)&g_147f01c00 = (void *)sub_1458cd870;
    *(ptr_u *)&g_147f01b60 = (void *)sub_145861ac0;
    *(ptr_u *)&g_147f01b68 = (void *)&g_147f01b50;
    *(ptr_u *)&g_147f01b78 = (void *)&g_147f01b60;
    *(ptr_u *)&g_147f01c30 = (void *)sub_1458e48a0;
    *(ptr_u *)&g_147f01b90 = (void *)sub_145d23280;
    *(ptr_u *)&g_147f01b88 = (void *)&g_147f01b70;
    *(ptr_u *)&g_147f01b98 = (void *)&g_147f01b80;
    *(ptr_u *)&g_147f01c40 = (void *)sub_145d233d0;
    *(ptr_u *)&g_147f01ba0 = (void *)sub_145d232e0;
    *(ptr_u *)&g_147f01ba8 = (void *)&g_147f01b90;
    *(ptr_u *)&g_147f01bb8 = (void *)&g_147f01ba0;
    *(ptr_u *)&g_147f01c70 = (void *)sub_1459dda40;
    *(ptr_u *)&g_147f01bd0 = (void *)sub_145d233a0;
    *(ptr_u *)&g_147f01bc8 = (void *)&g_147f01bb0;
    *(ptr_u *)&g_147f01bd8 = (void *)&g_147f01bc0;
    *(ptr_u *)&g_147f01c80 = (void *)sub_145d23440;
    *(ptr_u *)&g_147f01be0 = (void *)sub_1458cdae0;
    *(ptr_u *)&g_147f01be8 = (void *)&g_147f01bd0;
    *(ptr_u *)&g_147f01bf8 = (void *)&g_147f01be0;
    *(ptr_u *)&g_147f01cb0 = (void *)sub_1459de6e0;
    *(ptr_u *)&g_147f01c10 = (void *)sub_145d233c0;
    *(ptr_u *)&g_147f01c08 = (void *)&g_147f01bf0;
    *(ptr_u *)&g_147f01c18 = (void *)&g_147f01c00;
    *(ptr_u *)&g_147f01cc0 = (void *)sub_1459de750;
    *(ptr_u *)&g_147f01c20 = (void *)sub_1458e4910;
    *(ptr_u *)&g_147f01c28 = (void *)&g_147f01c10;
    *(ptr_u *)&g_147f01c38 = (void *)&g_147f01c20;
    *(ptr_u *)&g_147f01cf0 = (void *)sub_1459ddaa0;
    *(ptr_u *)&g_147f01c50 = (void *)sub_145d23430;
    *(ptr_u *)&g_147f01c48 = (void *)&g_147f01c30;
    *(ptr_u *)&g_147f01c58 = (void *)&g_147f01c40;
    *(ptr_u *)&g_147f01d00 = (void *)sub_145d23470;
    *(ptr_u *)&g_147f01c60 = (void *)sub_1459de5a0;
    *(ptr_u *)&g_147f01c68 = (void *)&g_147f01c50;
    *(ptr_u *)&g_147f01c78 = (void *)&g_147f01c60;
    *(ptr_u *)&g_147f01d30 = (void *)sub_1458cdd60;
    *(ptr_u *)&g_147f01c90 = (void *)sub_145d23450;
    *(ptr_u *)&g_147f01c88 = (void *)&g_147f01c70;
    *(ptr_u *)&g_147f01c98 = (void *)&g_147f01c80;
    *(ptr_u *)&g_147f01d40 = (void *)sub_1458cdc20;
    *(ptr_u *)&g_147f01ca0 = (void *)sub_145d23460;
    *(ptr_u *)&g_147f01ca8 = (void *)&g_147f01c90;
    *(ptr_u *)&g_147f01cb8 = (void *)&g_147f01ca0;
    *(ptr_u *)&g_147f01d70 = (void *)sub_1459dd2d0;
    *(ptr_u *)&g_147f01cd0 = (void *)sub_1459de510;
    *(ptr_u *)&g_147f01cc8 = (void *)&g_147f01cb0;
    *(ptr_u *)&g_147f01cd8 = (void *)&g_147f01cc0;
    *(ptr_u *)&g_147f01d80 = (void *)sub_1459ddb00;
    *(ptr_u *)&g_147f01ce0 = (void *)sub_1459de630;
    *(ptr_u *)&g_147f01ce8 = (void *)&g_147f01cd0;
    *(ptr_u *)&g_147f01cf8 = (void *)&g_147f01ce0;
    *(ptr_u *)&g_147f01db0 = (void *)sub_145d234c0;
    *(ptr_u *)&g_147f01d10 = (void *)sub_1458cdcf0;
    *(ptr_u *)&g_147f01d08 = (void *)&g_147f01cf0;
    *(ptr_u *)&g_147f01d18 = (void *)&g_147f01d00;
    *(ptr_u *)&g_147f01dc0 = (void *)sub_145d234d0;
    *(ptr_u *)&g_147f01d20 = (void *)sub_145d23480;
    *(ptr_u *)&g_147f01d28 = (void *)&g_147f01d10;
    *(ptr_u *)&g_147f01d38 = (void *)&g_147f01d20;
    *(ptr_u *)&g_147f01df0 = (void *)sub_1459deb20;
    *(ptr_u *)&g_147f01d50 = (void *)sub_145d23490;
    *(ptr_u *)&g_147f01d48 = (void *)&g_147f01d30;
    *(ptr_u *)&g_147f01d58 = (void *)&g_147f01d40;
    *(ptr_u *)&g_147f01e00 = (void *)sub_1458cda20;
    *(ptr_u *)&g_147f01d60 = (void *)sub_1458cda80;
    *(ptr_u *)&g_147f01d68 = (void *)&g_147f01d50;
    *(ptr_u *)&g_147f01d78 = (void *)&g_147f01d60;
    *(ptr_u *)&g_147f01e30 = (void *)sub_145d23500;
    *(ptr_u *)&g_147f01d90 = (void *)sub_145d234a0;
    *(ptr_u *)&g_147f01d88 = (void *)&g_147f01d70;
    *(ptr_u *)&g_147f01d98 = (void *)&g_147f01d80;
    *(ptr_u *)&g_147f01e40 = (void *)sub_1458cd690;
    *(ptr_u *)&g_147f01da0 = (void *)sub_145d234b0;
    *(ptr_u *)&g_147f01da8 = (void *)&g_147f01d90;
    *(ptr_u *)&g_147f01db8 = (void *)&g_147f01da0;
    *(ptr_u *)&g_147f01e70 = (void *)sub_145906cf0;
    *(ptr_u *)&g_147f01dd0 = (void *)sub_1458cd8c0;
    *(ptr_u *)&g_147f01dc8 = (void *)&g_147f01db0;
    *(ptr_u *)&g_147f01dd8 = (void *)&g_147f01dc0;
    *(ptr_u *)&g_147f01e80 = (void *)sub_1459ddb60;
    *(ptr_u *)&g_147f01de0 = (void *)sub_145d234e0;
    *(ptr_u *)&g_147f01de8 = (void *)&g_147f01dd0;
    *(ptr_u *)&g_147f01df8 = (void *)&g_147f01de0;
    *(ptr_u *)&g_147f01eb0 = (void *)sub_145d23530;
    *(ptr_u *)&g_147f01e10 = (void *)sub_145d234f0;
    *(ptr_u *)&g_147f01e08 = (void *)&g_147f01df0;
    *(ptr_u *)&g_147f01e18 = (void *)&g_147f01e00;
    *(ptr_u *)&g_147f01ec0 = (void *)sub_145d23540;
    *(ptr_u *)&g_147f01e20 = (void *)sub_1458cd9b0;
    *(ptr_u *)&g_147f01e28 = (void *)&g_147f01e10;
    *(ptr_u *)&g_147f01e38 = (void *)&g_147f01e20;
    *(ptr_u *)&g_147f01ef0 = (void *)sub_145d23560;
    *(ptr_u *)&g_147f01e50 = (void *)sub_145d23510;
    *(ptr_u *)&g_147f01e48 = (void *)&g_147f01e30;
    *(ptr_u *)&g_147f01e58 = (void *)&g_147f01e40;
    *(ptr_u *)&g_147f01f00 = (void *)sub_145d23570;
    *(ptr_u *)&g_147f01e60 = (void *)sub_145d23520;
    *(ptr_u *)&g_147f01e68 = (void *)&g_147f01e50;
    *(ptr_u *)&g_147f01e78 = (void *)&g_147f01e60;
    *(ptr_u *)&g_147f01f30 = (void *)sub_145d23590;
    *(ptr_u *)&g_147f01e90 = (void *)sub_1459de000;
    *(ptr_u *)&g_147f01e88 = (void *)&g_147f01e70;
    *(ptr_u *)&g_147f01e98 = (void *)&g_147f01e80;
    *(ptr_u *)&g_147f01f40 = (void *)sub_145d235a0;
    *(ptr_u *)&g_147f01ea0 = (void *)sub_1459ddf50;
    *(ptr_u *)&g_147f01ea8 = (void *)&g_147f01e90;
    *(ptr_u *)&g_147f01eb8 = (void *)&g_147f01ea0;
    *(ptr_u *)&g_147f01f70 = (void *)sub_1459de0e0;
    *(ptr_u *)&g_147f01ed0 = (void *)sub_145d23550;
    *(ptr_u *)&g_147f01ec8 = (void *)&g_147f01eb0;
    *(ptr_u *)&g_147f01ed8 = (void *)&g_147f01ec0;
    *(ptr_u *)&g_147f01f80 = (void *)sub_1459de060;
    *(ptr_u *)&g_147f01ee0 = (void *)sub_1458cddb0;
    *(ptr_u *)&g_147f01ee8 = (void *)&g_147f01ed0;
    *(ptr_u *)&g_147f01ef8 = (void *)&g_147f01ee0;
    *(ptr_u *)&g_147f01fb0 = (void *)sub_145d235c0;
    *(ptr_u *)&g_147f01f10 = (void *)sub_1458cd910;
    *(ptr_u *)&g_147f01f08 = (void *)&g_147f01ef0;
    *(ptr_u *)&g_147f01f18 = (void *)&g_147f01f00;
    *(ptr_u *)&g_147f01fc0 = (void *)sub_145906b10;
    *(ptr_u *)&g_147f01f20 = (void *)sub_145d23580;
    *(ptr_u *)&g_147f01f28 = (void *)&g_147f01f10;
    *(ptr_u *)&g_147f01f38 = (void *)&g_147f01f20;
    *(ptr_u *)&g_147f01ff0 = (void *)sub_145d235e0;
    *(ptr_u *)&g_147f01f50 = (void *)sub_1458cd470;
    *(ptr_u *)&g_147f01f48 = (void *)&g_147f01f30;
    *(ptr_u *)&g_147f01f58 = (void *)&g_147f01f40;
    *(ptr_u *)&g_147f02000 = (void *)sub_145d23650;
    *(ptr_u *)&g_147f01f60 = (void *)sub_1458cd400;
    *(ptr_u *)&g_147f01f68 = (void *)&g_147f01f50;
    *(ptr_u *)&g_147f01f78 = (void *)&g_147f01f60;
    *(ptr_u *)&g_147f02030 = (void *)sub_145d23660;
    *(ptr_u *)&g_147f01f90 = (void *)sub_145d235b0;
    *(ptr_u *)&g_147f01f88 = (void *)&g_147f01f70;
    *(ptr_u *)&g_147f01f98 = (void *)&g_147f01f80;
    *(ptr_u *)&g_147f02040 = (void *)sub_1459ddbc0;
    *(ptr_u *)&g_147f01fa0 = (void *)sub_145906ba0;
    *(ptr_u *)&g_147f01fa8 = (void *)&g_147f01f90;
    *(ptr_u *)&g_147f01fb8 = (void *)&g_147f01fa0;
    *(ptr_u *)&g_147f02070 = (void *)sub_145d23680;
    *(ptr_u *)&g_147f01fd0 = (void *)sub_1458722e0;
    *(ptr_u *)&g_147f01fc8 = (void *)&g_147f01fb0;
    *(ptr_u *)&g_147f01fd8 = (void *)&g_147f01fc0;
    *(ptr_u *)&g_147f02080 = (void *)sub_145d23690;
    *(ptr_u *)&g_147f01fe0 = (void *)sub_145d235d0;
    *(ptr_u *)&g_147f01fe8 = (void *)&g_147f01fd0;
    *(ptr_u *)&g_147f01ff8 = (void *)&g_147f01fe0;
    *(ptr_u *)&g_147f020b0 = (void *)sub_1459de1a0;
    *(ptr_u *)&g_147f02010 = (void *)sub_1459dd860;
    *(ptr_u *)&g_147f02008 = (void *)&g_147f01ff0;
    *(ptr_u *)&g_147f02018 = (void *)&g_147f02000;
    *(ptr_u *)&g_147f020c0 = (void *)sub_1459de4b0;
    *(ptr_u *)&g_147f02020 = (void *)sub_1459dd7a0;
    *(ptr_u *)&g_147f02028 = (void *)&g_147f02010;
    *(ptr_u *)&g_147f02038 = (void *)&g_147f02020;
    *(ptr_u *)&g_147f020f0 = (void *)sub_1459de210;
    *(ptr_u *)&g_147f02050 = (void *)sub_145d23670;
    *(ptr_u *)&g_147f02048 = (void *)&g_147f02030;
    *(ptr_u *)&g_147f02058 = (void *)&g_147f02040;
    *(ptr_u *)&g_147f02100 = (void *)sub_1459ddc20;
    *(ptr_u *)&g_147f02060 = (void *)sub_1458cd700;
    *(ptr_u *)&g_147f02068 = (void *)&g_147f02050;
    *(ptr_u *)&g_147f02078 = (void *)&g_147f02060;
    *(ptr_u *)&g_147f02130 = (void *)sub_1459de360;
    *(ptr_u *)&g_147f02090 = (void *)sub_1459dea60;
    *(ptr_u *)&g_147f02088 = (void *)&g_147f02070;
    *(ptr_u *)&g_147f02098 = (void *)&g_147f02080;
    *(ptr_u *)&g_147f02140 = (void *)sub_145d236a0;
    *(ptr_u *)&g_147f020a0 = (void *)sub_1459de130;
    *(ptr_u *)&g_147f020a8 = (void *)&g_147f02090;
    *(ptr_u *)&g_147f020b8 = (void *)&g_147f020a0;
    *(ptr_u *)&g_147f02170 = (void *)sub_1459dd330;
    *(ptr_u *)&g_147f020d0 = (void *)sub_1459de420;
    *(ptr_u *)&g_147f020c8 = (void *)&g_147f020b0;
    *(ptr_u *)&g_147f020d8 = (void *)&g_147f020c0;
    *(ptr_u *)&g_147f02180 = (void *)sub_1459dd010;
    *(ptr_u *)&g_147f020e0 = (void *)sub_1459de290;
    *(ptr_u *)&g_147f020e8 = (void *)&g_147f020d0;
    *(ptr_u *)&g_147f020f8 = (void *)&g_147f020e0;
    *(ptr_u *)&g_147f021b0 = (void *)sub_145d236d0;
    *(ptr_u *)&g_147f02110 = (void *)sub_1459ddc80;
    *(ptr_u *)&g_147f02108 = (void *)&g_147f020f0;
    *(ptr_u *)&g_147f02118 = (void *)&g_147f02100;
    *(ptr_u *)&g_147f021c0 = (void *)sub_145d236e0;
    *(ptr_u *)&g_147f02120 = (void *)sub_1459de2e0;
    *(ptr_u *)&g_147f02128 = (void *)&g_147f02110;
    *(ptr_u *)&g_147f02138 = (void *)&g_147f02120;
    *(ptr_u *)&g_147f021f0 = (void *)sub_1459dd060;
    *(ptr_u *)&g_147f02150 = (void *)sub_145d236b0;
    *(ptr_u *)&g_147f02148 = (void *)&g_147f02130;
    *(ptr_u *)&g_147f02158 = (void *)&g_147f02140;
    *(ptr_u *)&g_147f02200 = (void *)sub_1459dcee0;
    *(ptr_u *)&g_147f02160 = (void *)sub_1458cd960;
    *(ptr_u *)&g_147f02168 = (void *)&g_147f02150;
    *(ptr_u *)&g_147f02178 = (void *)&g_147f02160;
    *(ptr_u *)&g_147f02230 = (void *)sub_145a07cf0;
    *(ptr_u *)&g_147f02190 = (void *)sub_1459dcf90;
    *(ptr_u *)&g_147f02188 = (void *)&g_147f02170;
    *(ptr_u *)&g_147f02198 = (void *)&g_147f02180;
    *(ptr_u *)&g_147f02240 = (void *)sub_145a07d40;
    *(ptr_u *)&g_147f021a0 = (void *)sub_145d236c0;
    *(ptr_u *)&g_147f021a8 = (void *)&g_147f02190;
    *(ptr_u *)&g_147f021b8 = (void *)&g_147f021a0;
    *(ptr_u *)&g_147f02270 = (void *)sub_145a07de0;
    *(ptr_u *)&g_147f021d0 = (void *)sub_1459dd240;
    *(ptr_u *)&g_147f021c8 = (void *)&g_147f021b0;
    *(ptr_u *)&g_147f021d8 = (void *)&g_147f021c0;
    *(ptr_u *)&g_147f02280 = (void *)sub_145a07e30;
    *(ptr_u *)&g_147f021e0 = (void *)sub_1459dd110;
    *(ptr_u *)&g_147f021e8 = (void *)&g_147f021d0;
    *(ptr_u *)&g_147f021f8 = (void *)&g_147f021e0;
    *(ptr_u *)&g_147f022b0 = (void *)sub_145a07b50;
    *(ptr_u *)&g_147f02210 = (void *)sub_145d236f0;
    *(ptr_u *)&g_147f02208 = (void *)&g_147f021f0;
    *(ptr_u *)&g_147f02218 = (void *)&g_147f02200;
    *(ptr_u *)&g_147f022c0 = (void *)sub_1459e2b40;
    *(ptr_u *)&g_147f02220 = (void *)sub_145a07ca0;
    *(ptr_u *)&g_147f02228 = (void *)&g_147f02210;
    *(ptr_u *)&g_147f02238 = (void *)&g_147f02220;
    *(ptr_u *)&g_147f022f0 = (void *)sub_145a353d0;
    *(ptr_u *)&g_147f02250 = (void *)sub_145a07d90;
    *(ptr_u *)&g_147f02248 = (void *)&g_147f02230;
    *(ptr_u *)&g_147f02258 = (void *)&g_147f02240;
    *(ptr_u *)&g_147f02300 = (void *)sub_145a35290;
    *(ptr_u *)&g_147f02260 = (void *)sub_145a07f20;
    *(ptr_u *)&g_147f02268 = (void *)&g_147f02250;
    *(ptr_u *)&g_147f02278 = (void *)&g_147f02260;
    *(ptr_u *)&g_147f02330 = (void *)sub_145a35380;
    *(ptr_u *)&g_147f02290 = (void *)sub_145a07e80;
    *(ptr_u *)&g_147f02288 = (void *)&g_147f02270;
    *(ptr_u *)&g_147f02298 = (void *)&g_147f02280;
    *(ptr_u *)&g_147f02340 = (void *)sub_145a35180;
    *(ptr_u *)&g_147f022a0 = (void *)sub_145a07ed0;
    *(ptr_u *)&g_147f022a8 = (void *)&g_147f02290;
    *(ptr_u *)&g_147f022b8 = (void *)&g_147f022a0;
    *(ptr_u *)&g_147f02370 = (void *)sub_1458cd5f0;
    *(ptr_u *)&g_147f022d0 = (void *)sub_145d23700;
    *(ptr_u *)&g_147f022c8 = (void *)&g_147f022b0;
    *(ptr_u *)&g_147f022d8 = (void *)&g_147f022c0;
    *(ptr_u *)&g_147f02380 = (void *)sub_145d23720;
    *(ptr_u *)&g_147f022e0 = (void *)sub_145d23710;
    *(ptr_u *)&g_147f022e8 = (void *)&g_147f022d0;
    *(ptr_u *)&g_147f022f8 = (void *)&g_147f022e0;
    *(ptr_u *)&g_147f023b0 = (void *)sub_145ac80b0;
    *(ptr_u *)&g_147f02310 = (void *)sub_145a352e0;
    *(ptr_u *)&g_147f02308 = (void *)&g_147f022f0;
    *(ptr_u *)&g_147f02318 = (void *)&g_147f02300;
    *(ptr_u *)&g_147f023c0 = (void *)sub_145d23840;
    *(ptr_u *)&g_147f02320 = (void *)sub_145a35330;
    *(ptr_u *)&g_147f02328 = (void *)&g_147f02310;
    *(ptr_u *)&g_147f02338 = (void *)&g_147f02320;
    *(ptr_u *)&g_147f023f0 = (void *)sub_1459a3a90;
    *(ptr_u *)&g_147f02350 = (void *)sub_145928ea0;
    *(ptr_u *)&g_147f02348 = (void *)&g_147f02330;
    *(ptr_u *)&g_147f02358 = (void *)&g_147f02340;
    *(ptr_u *)&g_147f02400 = (void *)sub_145d23910;
    *(ptr_u *)&g_147f02360 = (void *)sub_145ac8130;
    *(ptr_u *)&g_147f02368 = (void *)&g_147f02350;
    *(ptr_u *)&g_147f02378 = (void *)&g_147f02360;
    *(ptr_u *)&g_147f02430 = (void *)sub_145d23960;
    *(ptr_u *)&g_147f02390 = (void *)sub_145d23780;
    *(ptr_u *)&g_147f02388 = (void *)&g_147f02370;
    *(ptr_u *)&g_147f02398 = (void *)&g_147f02380;
    *(ptr_u *)&g_147f02440 = (void *)sub_145d23970;
    *(ptr_u *)&g_147f023a0 = (void *)sub_145d237e0;
    *(ptr_u *)&g_147f023a8 = (void *)&g_147f02390;
    *(ptr_u *)&g_147f023b8 = (void *)&g_147f023a0;
    *(ptr_u *)&g_147f02470 = (void *)sub_145d239a0;
    *(ptr_u *)&g_147f023d0 = (void *)sub_145d238a0;
    *(ptr_u *)&g_147f023c8 = (void *)&g_147f023b0;
    *(ptr_u *)&g_147f023d8 = (void *)&g_147f023c0;
    *(ptr_u *)&g_147f02480 = (void *)sub_145d239b0;
    *(ptr_u *)&g_147f023e0 = (void *)sub_145d23900;
    *(ptr_u *)&g_147f023e8 = (void *)&g_147f023d0;
    *(ptr_u *)&g_147f023f8 = (void *)&g_147f023e0;
    *(ptr_u *)&g_147f024d0 = (void *)sub_1458723b0;
    *(ptr_u *)&g_147f02410 = (void *)sub_1459a3a20;
    *(ptr_u *)&g_147f02408 = (void *)&g_147f023f0;
    *(ptr_u *)&g_147f02418 = (void *)&g_147f02400;
    *(ptr_u *)&g_147f024e0 = (void *)sub_145d239e0;
    *(ptr_u *)&g_147f02420 = (void *)sub_1458e5b70;
    *(ptr_u *)&g_147f02428 = (void *)&g_147f02410;
    *(ptr_u *)&g_147f02438 = (void *)&g_147f02420;
    *(ptr_u *)&g_147f02510 = (void *)sub_145d23ab0;
    *(ptr_u *)&g_147f02450 = (void *)sub_145d23980;
    *(ptr_u *)&g_147f02448 = (void *)&g_147f02430;
    *(ptr_u *)&g_147f02458 = (void *)&g_147f02440;
    *(ptr_u *)&g_147f02520 = (void *)sub_145d23b10;
    *(ptr_u *)&g_147f02460 = (void *)sub_145d23990;
    *(ptr_u *)&g_147f02468 = (void *)&g_147f02450;
    *(ptr_u *)&g_147f02478 = (void *)&g_147f02460;
    *(ptr_u *)&g_147f02530 = (void *)sub_145d23b70;
    *(ptr_u *)&g_147f02490 = (void *)sub_145d239c0;
    *(ptr_u *)&g_147f02488 = (void *)&g_147f02470;
    *(ptr_u *)&g_147f02498 = (void *)&g_147f02480;
    *(ptr_u *)&g_147f024a0 = (void *)sub_145d239d0;
    *(ptr_u *)&g_147f024a8 = (void *)&g_147f02490;
    *(ptr_u *)&g_147f024d8 = (void *)&g_147f024a0;
    *(ptr_u *)&g_147f024f0 = (void *)sub_145d239f0;
    *(ptr_u *)&g_147f024e8 = (void *)&g_147f024d0;
    *(ptr_u *)&g_147f024f8 = (void *)&g_147f024e0;
    *(ptr_u *)&g_147f02500 = (void *)sub_145d23a50;
    *(ptr_u *)&g_147f02508 = (void *)&g_147f024f0;
    *(ptr_u *)&g_147f02518 = (void *)&g_147f02500;
    *(ptr_u *)&g_147f02528 = (void *)&g_147f02510;
    *(ptr_u *)&g_147f02538 = (void *)&g_147f02520;
    *(ptr_u *)&g_147f02548 = (void *)&g_147f02530;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f02540;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f02550))->ctor(0x8d7709ef);
    *(ptr_u *)&g_147f02550 = (void *)&g_146719cd0;
    *(uint8_t *)&g_147f02580 = 1;
    *(uint8_t *)&g_147f02581 = 0;
    v5 = *(uint32_u *)&g_147f0255c;
    if ((*(uint64_u *)&g_147f02570 | *(uint64_u *)&g_147f02560) == 0) {
        v6 = *(uint32_u *)&g_147f02558;
    } else {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147f02578))(&g_147f02560);
    }
    *(uint8_t *)&g_147f02580 = (uint8_t)sub_1409d3e70(v6 + v5, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    atexit(sub_142f786c0);
    v7 = *(v256_t *)&g_1461695e0;
    v8 = *(v256_t *)&g_1461695c0;
    *(uint64_u *)&g_147f02600 = 10;
    *(uint64_u *)&g_147f02590 = 1;
    *(uint32_u *)&g_147f025c0 = 0;
    *(uint64_u *)&g_147f02588 = 0x3f00000000000000;
    *(v256_t *)&g_147f025a0 = v8;
    *(v256_t *)&g_147f025e0 = v7;
    atexit(sub_142f786d0);
    *(ptr_u *)&g_149999bd8 = (void *)&g_149999be0;
    *(uint64_u *)&g_149999bd0 = 1;
    atexit(sub_142f786e0);
    *(uint64_u *)&g_147f02668 = 127;
    *(uint64_u *)&g_147f02660 = 0xffffffff00000000;
    *(uint32_u *)&g_147f02670 = 0;
    *(uint32_u *)&g_147f0267c = 1000;
    ((struct class_1463b6610 *)((struct class_1463b6610 *)&g_149aa3678))->ctor();
    return atexit(sub_142f78730);
}
