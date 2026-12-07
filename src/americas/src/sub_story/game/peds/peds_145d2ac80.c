#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d2ac80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_1417b3760.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/animation/animation_141db71b0.h"
#include "americas/src/sub_story/game/audio/audio_141dda290.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff74f0.h"
#include "americas/src/sub_story/game/animation/animation_1430c5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5aa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b0a70.h"
#include "americas/src/sub_story/game/network/network_145879bb0.h"
#include "americas/src/sub_story/game/network/network_145879c10.h"
#include "americas/src/sub_story/game/text/text_1458cd460.h"
#include "americas/src/sub_story/game/text/text_14599aaf0.h"
#include "americas/src/sub_story/game/network/network_1459c8e50.h"
#include "americas/src/sub_story/game/peds/HorseIdles.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6850.h"
#include "americas/src/sub_story/game/network/network_145abcee0.h"
#include "americas/src/sub_story/game/peds/peds_145d2b3d0.h"
#include "americas/src/sub_story/game/peds/peds_145d2b430.h"
#include "americas/src/sub_story/game/peds/peds_145d2b490.h"
#include "americas/src/sub_story/game/peds/peds_145d2b4f0.h"
#include "americas/src/sub_story/game/peds/peds_145d2b550.h"
#include "americas/src/sub_story/game/peds/peds_145d2b570.h"
#include "americas/src/sub_story/game/peds/peds_145d2b580.h"
#include "americas/src/sub_story/game/peds/peds_145d2b590.h"
#include "americas/src/sub_story/game/peds/peds_145d2b5a0.h"
#include "americas/src/sub_story/game/peds/peds_145d2b600.h"
#include "americas/src/sub_story/game/peds/peds_145d2b650.h"
#include "americas/src/sub_story/game/peds/peds_145d2b6a0.h"
#include "americas/src/sub_story/game/peds/peds_145d2b6f0.h"

uint64_t sub_145d2ac80(void)
{
    uint64_t v1, v4, v5, v6;
    v256_t v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(uint64_u *)&g_147f0a480 = 0;
        *(uint32_u *)&g_147f0a488 = 0;
    }
    *(uint64_u *)&g_147f0a4a8 = 127;
    *(uint64_u *)&g_147f0a4a0 = 0xffffffff00000000;
    v2 = *(v256_t *)&g_14616b4a0;
    v3 = *(v256_t *)&g_14616b4c0;
    *(uint32_u *)&g_147f0a4b0 = 0;
    *(uint32_u *)&g_147f0a4bc = 1000;
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f0a4c8 = 0;
    *(ptr_u *)&g_147f0a4d0 = (void *)sub_140004380;
    *(uint64_u *)&g_147f0a5f8 = 0;
    *(uint64_u *)&g_147f0a608 = 0;
    *(uint64_u *)&g_147f0a5e8 = 0;
    *(uint64_u *)&g_147f0a618 = 0;
    *(ptr_u *)&g_147f0a5f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a620 = (void *)sub_140004380;
    *(uint64_u *)&g_147f0a628 = 0;
    *(uint64_u *)&g_147f0a638 = 0;
    *(uint64_u *)&g_147f0a648 = 0;
    *(uint64_u *)&g_147f0a658 = 0;
    *(uint64_u *)&g_147f0a668 = 0;
    *(uint64_u *)&g_147f0a5d8 = 0;
    *(ptr_u *)&g_147f0a5e0 = (void *)sub_140004380;
    *(uint64_u *)&g_147f0a730 = 0;
    *(uint16_u *)&g_147f0a738 = 0;
    *(uint16_u *)&g_147f0a740 = 0;
    *(ptr_u *)&g_147f0a4e0 = (void *)sub_145879c20;
    *(ptr_u *)&g_147f0a640 = (void *)sub_144083f30;
    *(ptr_u *)&g_147f0a670 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a698 = (void *)sub_1459c8fe0;
    *(uint64_u *)&g_147f0a4e8 = v4;
    *(ptr_u *)&g_147f0a6a8 = (void *)sub_1459c9030;
    *(ptr_u *)&g_147f0a4f0 = (void *)sub_145879bb0;
    *(ptr_u *)&g_147f0a4f8 = (void *)&g_147f0a4e0;
    *(ptr_u *)&g_147f0a6d8 = (void *)sub_145d2b570;
    *(ptr_u *)&g_147f0a500 = (void *)sub_145d2b3d0;
    *(ptr_u *)&g_147f0a508 = (void *)&g_147f0a4f0;
    *(ptr_u *)&g_147f0a6e8 = (void *)sub_1459c8f30;
    *(ptr_u *)&g_147f0a510 = (void *)sub_145d2b430;
    *(ptr_u *)&g_147f0a518 = (void *)&g_147f0a500;
    *(uint64_u *)&g_147f0a5c0 = 0x8958284184dc271f;
    *(uint64_u *)((void *)&g_147f0a5c0 + 8) = 0xcf5665ac84dc271f;
    *(ptr_u *)&g_147f0a718 = (void *)sub_145d2b580;
    *(v256_t *)&g_147f0a580 = v2;
    *(v256_t *)&g_147f0a5a0 = v3;
    *(ptr_u *)&g_147f0a520 = (void *)sub_145d2b490;
    *(ptr_u *)&g_147f0a528 = (void *)&g_147f0a510;
    *(ptr_u *)&g_147f0a530 = (void *)sub_145aa68c0;
    *(ptr_u *)&g_147f0a538 = (void *)&g_147f0a520;
    *(ptr_u *)&g_147f0a540 = (void *)sub_145aa6850;
    *(ptr_u *)&g_147f0a548 = (void *)&g_147f0a530;
    *(ptr_u *)&g_147f0a550 = (void *)sub_145d2b4f0;
    *(ptr_u *)&g_147f0a558 = (void *)&g_147f0a540;
    *(ptr_u *)&g_147f0a560 = (void *)sub_145abcf60;
    *(ptr_u *)&g_147f0a568 = (void *)&g_147f0a550;
    *(ptr_u *)&g_147f0a570 = (void *)sub_145abcee0;
    *(ptr_u *)&g_147f0a578 = (void *)&g_147f0a560;
    *(uint64_u *)&g_147f0a5d0 = 0x8356fa0684dc271f;
    *(ptr_u *)&g_147f0a600 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a610 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a630 = (void *)sub_144083f70;
    *(ptr_u *)&g_147f0a650 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a660 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a678 = (void *)sub_145d2b550;
    *(ptr_u *)&g_147f0a680 = (void *)&g_147f0a570;
    *(ptr_u *)&g_147f0a688 = (void *)sub_145d2b560;
    *(ptr_u *)&g_147f0a690 = (void *)&g_147f0a678;
    *(ptr_u *)&g_147f0a6a0 = (void *)&g_147f0a688;
    *(ptr_u *)&g_147f0a6b8 = (void *)sub_1459c90f0;
    *(ptr_u *)&g_147f0a6b0 = (void *)&g_147f0a698;
    *(ptr_u *)&g_147f0a6c0 = (void *)&g_147f0a6a8;
    *(ptr_u *)&g_147f0a6c8 = (void *)sub_1459c9080;
    *(ptr_u *)&g_147f0a6d0 = (void *)&g_147f0a6b8;
    *(ptr_u *)&g_147f0a6e0 = (void *)&g_147f0a6c8;
    *(ptr_u *)&g_147f0a6f8 = (void *)sub_1459c8ec0;
    *(ptr_u *)&g_147f0a6f0 = (void *)&g_147f0a6d8;
    *(ptr_u *)&g_147f0a700 = (void *)&g_147f0a6e8;
    *(ptr_u *)&g_147f0a708 = (void *)sub_1459c8e50;
    *(ptr_u *)&g_147f0a710 = (void *)&g_147f0a6f8;
    *(ptr_u *)&g_147f0a720 = (void *)&g_147f0a708;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0a718;
    *(ptr_u *)&g_147f0a728 = (void *)&g_1461f7390;
    atexit(sub_1430c5a80);
    *(uint64_u *)&g_147f0a758 = 0;
    *(uint64_u *)&g_147f0a768 = 0;
    *(uint64_u *)&g_147f0a748 = 0;
    *(ptr_u *)&g_147f0a750 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a760 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a770 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a788 = (void *)sub_145a77980;
    *(ptr_u *)&g_147f0a778 = (void *)sub_145a77a20;
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147f0a798 = (void *)sub_145a779d0;
    *(ptr_u *)&g_147f0a7a8 = (void *)sub_145a77830;
    *(ptr_u *)&g_147f0a7b8 = (void *)sub_145a77880;
    *(ptr_u *)&g_147f0a7c8 = (void *)sub_145a77760;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0a7c8;
    *(uint64_u *)&g_147f0a780 = v5;
    *(ptr_u *)&g_147f0a7a0 = (void *)&g_147f0a788;
    *(uint64_u *)&g_14a955158 = 0x3dcccccd3dcccccd;
    *(uint8_t *)&g_14a955160 = 0;
    *(uint32_u *)&g_14a955164 = 0x3e99999a;
    *(uint8_t *)&g_14a955168 = 1;
    *(uint64_u *)&g_14a95516c = 0xbf800000;
    *(ptr_u *)&g_147f0a7c0 = (void *)&g_147f0a7a8;
    *(ptr_u *)&g_147f0a790 = (void *)&g_147f0a778;
    *(ptr_u *)&g_147f0a7b0 = (void *)&g_147f0a798;
    *(ptr_u *)&g_147f0a7d0 = (void *)&g_147f0a7b8;
    sub_1456b0ca0(&g_147f0a7d8);
    atexit(sub_1430c5aa0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        *(uint64_u *)&g_147f0a7f8 = 0;
        *(uint32_u *)&g_147f0a800 = 0;
    }
    sub_144f92480(&g_147f0a808);
    atexit(sub_1430c5ab0);
    sub_144f92480(&g_147f0a8d0);
    atexit(sub_1430c5ac0);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147f0a958 = 0;
    *(ptr_u *)&g_147f0a948 = (void *)sub_145d2b590;
    *(ptr_u *)&g_147f0a960 = (void *)sub_140004380;
    *(ptr_u *)&g_147f0a968 = (void *)sub_14599ab60;
    *(ptr_u *)&g_147f0a970 = (void *)&g_147f0a948;
    *(ptr_u *)&g_147f0a978 = (void *)sub_14599aaf0;
    *(ptr_u *)&g_147f0a998 = (void *)sub_145d2b600;
    *(ptr_u *)&g_147f0a988 = (void *)sub_145d2b5a0;
    *(ptr_u *)&g_147f0a990 = (void *)&g_147f0a978;
    *(ptr_u *)&g_147f0a9b0 = (void *)sub_145d2b650;
    *(uint64_u *)&g_147f0a950 = v6;
    *(ptr_u *)&g_147f0a9b8 = (void *)&g_147f0a998;
    *(ptr_u *)&g_147f0a9c0 = (void *)sub_145d2b6a0;
    *(ptr_u *)&g_147f0aa00 = (void *)sub_145d2b700;
    *(ptr_u *)&g_147f0a980 = (void *)&g_147f0a968;
    *(ptr_u *)&g_147f0a9f0 = (void *)sub_145d2b6f0;
    *(ptr_u *)&g_147f0a9f8 = (void *)&g_147f0a9c0;
    *(ptr_u *)&g_147f0aa10 = (void *)sub_145d2b710;
    *(ptr_u *)&g_147f0a9a0 = (void *)&g_147f0a988;
    *(ptr_u *)&g_147f0aa18 = (void *)&g_147f0aa00;
    *(ptr_u *)&g_147f0aa20 = (void *)sub_1458cde00;
    *(ptr_u *)&g_14abce390 = (void *)&g_147f0aa20;
    *(ptr_u *)&g_147f0a9c8 = (void *)&g_147f0a9b0;
    *(ptr_u *)&g_147f0aa08 = (void *)&g_147f0a9f0;
    *(ptr_u *)&g_147f0aa28 = (void *)&g_147f0aa10;
    return (uint64_t)&g_147f0aa00;
}
