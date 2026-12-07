#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f39e90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144084070.h"
#include "americas/src/sub_story/game/renderer/renderer_145823c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145834250.h"
#include "americas/src/sub_story/game/control/control_1458694b0.h"
#include "americas/src/sub_story/game/control/control_145869510.h"
#include "americas/src/sub_story/game/animation/animation_1458716d0.h"
#include "americas/src/sub_story/game/animation/animation_145871730.h"
#include "americas/src/sub_story/game/network/network_1458924e0.h"
#include "americas/src/sub_story/game/network/network_145892540.h"
#include "americas/src/sub_story/game/network/network_1458a9560.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a95c0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd3f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bd450.h"
#include "americas/src/sub_story/game/peds/peds_1458bfed0.h"
#include "americas/src/sub_story/game/peds/peds_1458bff30.h"
#include "americas/src/sub_story/game/text/text_1458cbb10.h"
#include "americas/src/sub_story/game/text/text_1458cbb80.h"
#include "americas/src/sub_story/game/text/text_1458cd100.h"
#include "americas/src/sub_story/game/text/text_1458cd170.h"
#include "americas/src/sub_story/game/text/text_1458cd1a0.h"
#include "americas/src/sub_story/game/text/text_1458cd210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fca50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918390.h"
#include "americas/src/sub_story/game/peds/peds_145949990.h"
#include "americas/src/sub_story/game/frontend/frontend_145949a00.h"
#include "americas/src/sub_story/game/script/script_1459a1aa0.h"
#include "americas/src/sub_story/game/script/script_1459afaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459b59d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef740.h"
#include "americas/src/sub_story/game/text/text_145a26c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ecc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a59c80.h"
#include "americas/src/sub_story/game/animation/animation_145a5ea20.h"
#include "americas/src/sub_story/game/animation/animation_145a5ebe0.h"
#include "americas/src/sub_story/game/peds/peds_145a74110.h"
#include "americas/src/sub_story/game/text/text_145a82aa0.h"
#include "americas/src/sub_story/game/audio/audio_145a872f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc270.h"
#include "americas/src/sub_story/game/renderer/renderer_145afdf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145afe020.h"
#include "americas/src/sub_story/game/text/text_145afe100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01240.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01320.h"
#include "americas/src/sub_story/game/audio/audio_145b164e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b623b0.h"
#include "americas/src/sub_story/game/script/script_145e9ae80.h"
#include "americas/src/sub_story/game/script/script_145e9aeb0.h"
#include "americas/src/sub_story/game/script/script_145e9aec0.h"
#include "americas/src/sub_story/game/script/script_145e9af30.h"
#include "americas/src/sub_story/game/script/script_145e9af40.h"
#include "americas/src/sub_story/game/script/script_145e9afb0.h"
#include "americas/src/sub_story/game/script/script_145e9b020.h"
#include "americas/src/sub_story/game/script/script_145e9b080.h"
#include "americas/src/sub_story/game/script/script_145e9b0e0.h"
#include "americas/src/sub_story/game/script/script_145e9b140.h"
#include "americas/src/sub_story/game/script/script_145e9b1b0.h"
#include "americas/src/sub_story/game/script/script_145e9b220.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9b230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e9b700.h"
#include "americas/src/sub_story/game/text/text_145e9b710.h"
#include "americas/src/sub_story/game/text/text_145e9b730.h"
#include "americas/src/sub_story/game/text/text_145e9b790.h"
#include "americas/src/sub_story/game/text/text_145e9b800.h"
#include "americas/src/sub_story/game/text/text_145e9b860.h"
#include "americas/src/sub_story/game/text/text_145e9b8d0.h"
#include "americas/src/sub_story/game/text/text_145e9b920.h"
#include "americas/src/sub_story/game/text/text_145e9b980.h"
#include "americas/src/sub_story/game/text/text_145e9b9e0.h"
#include "americas/src/sub_story/game/text/text_145e9ba40.h"
#include "americas/src/sub_story/game/text/text_145e9baa0.h"
#include "americas/src/sub_story/game/text/text_145e9bb00.h"
#include "americas/src/sub_story/game/text/text_145e9bb60.h"
#include "americas/src/sub_story/game/text/text_145e9bbd0.h"
#include "americas/src/sub_story/game/text/text_145e9bc30.h"
#include "americas/src/sub_story/game/text/text_145e9bc90.h"
#include "americas/src/sub_story/game/text/text_145e9bd00.h"
#include "americas/src/sub_story/game/text/text_145e9bd10.h"
#include "americas/src/sub_story/game/text/text_145e9bd80.h"
#include "americas/src/sub_story/game/text/text_145e9bdb0.h"
#include "americas/src/sub_story/game/text/text_145e9bdc0.h"
#include "americas/src/sub_story/game/text/text_145e9be20.h"
#include "americas/src/sub_story/game/text/text_145e9be30.h"
#include "americas/src/sub_story/game/text/text_145e9be90.h"
#include "americas/src/sub_story/game/peds/peds_145e9bef0.h"
#include "americas/src/sub_story/game/text/text_145e9bf50.h"
#include "americas/src/sub_story/game/text/text_145e9bfc0.h"
#include "americas/src/sub_story/game/text/text_145e9bfd0.h"
#include "americas/src/sub_story/game/text/text_145e9c040.h"

uint64_t sub_145f39e90(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14abbbbb0 = 0;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14abbbbb8 = (void *)sub_140004380;
    *(uint64_u *)&g_14abbbbc0 = 0;
    *(ptr_u *)&g_14abbbbe0 = (void *)sub_145e9ae90;
    *(ptr_u *)&g_14abbbc00 = (void *)sub_145a82b90;
    *(uint64_u *)&g_14abbbcc8 = 0;
    *(ptr_u *)&g_14abbbce8 = (void *)sub_145afdf40;
    *(uint64_u *)&g_14abbbba0 = 0;
    *(uint64_u *)&g_14abbbe70 = 0;
    *(ptr_u *)&g_14abbbba8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbe78 = (void *)sub_140004380;
    *(uint64_u *)&g_14abbbea0 = 0;
    *(uint64_u *)&g_14abbbeb0 = 0;
    *(uint64_u *)&g_14abbbec0 = 0;
    *(uint64_u *)&g_14abbbed0 = 0;
    *(uint64_u *)&g_14abbbee0 = 0;
    *(uint64_u *)&g_14abbbdf8 = 0;
    *(uint64_u *)&g_14abbbef0 = 0;
    *(uint64_u *)&g_14abbbf00 = 0;
    *(uint64_u *)&g_14abbbf10 = 0;
    *(uint64_u *)&g_14abbbf20 = 0;
    *(uint64_u *)&g_14abbbf30 = 0;
    *(uint64_u *)&g_14abbbc88 = 0;
    *(uint64_u *)&g_14abbbe08 = 0;
    *(uint64_u *)&g_14abbbe80 = 0;
    *(uint64_u *)&g_14abbc350 = 0;
    *(uint64_u *)&g_14abbc370 = 0;
    *(uint64_u *)&g_14abbc420 = 0;
    *(uint64_u *)&g_14abbc440 = 0;
    *(uint64_u *)&g_14abbc498 = 0;
    *(uint64_u *)&g_14abbc4b8 = 0;
    *(uint64_u *)&g_14abbc4d8 = 0;
    *(uint64_u *)&g_14abbc4f8 = 0;
    *(uint64_u *)&g_14abbc508 = 0;
    *(uint64_u *)&g_14abbbc98 = 0;
    *(uint64_u *)&g_14abbbe18 = 0;
    *(uint64_u *)&g_14abbbe90 = 0;
    *(uint64_u *)&g_14abbc360 = 0;
    *(uint64_u *)&g_14abbc380 = 0;
    *(uint64_u *)&g_14abbc430 = 0;
    *(uint64_u *)&g_14abbc450 = 0;
    *(uint64_u *)&g_14abbc4a8 = 0;
    *(uint64_u *)&g_14abbc4c8 = 0;
    *(uint64_u *)&g_14abbc4e8 = 0;
    *(uint64_u *)&g_14abbc140 = 0;
    *(uint64_u *)&g_14abbc150 = 0;
    *(uint64_u *)&g_14abbc210 = 0;
    *(uint64_u *)&g_14abbc708 = 0;
    *(uint64_u *)&g_14abbc730 = 0;
    *(uint64_u *)&g_14abbc320 = 0;
    *(uint64_u *)&g_14abbbcf8 = 0;
    *(uint64_u *)&g_14abbc1f0 = 0;
    *(uint64_u *)&g_14abbc720 = 0;
    *(uint64_u *)&g_14abbc8e0 = 0;
    *(uint64_u *)&g_14abbc8f0 = 0;
    *(ptr_u *)&g_14abbbbc8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbbf0 = (void *)sub_145e9aea0;
    *(ptr_u *)&g_14abbbc10 = (void *)sub_145a82b40;
    *(ptr_u *)&g_14abbbea8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc900 = (void *)sub_145949a10;
    *(ptr_u *)&g_14abbbbd0 = (void *)sub_145e9ae80;
    *(ptr_u *)&g_14abbbc20 = (void *)sub_145a82aa0;
    *(ptr_u *)&g_14abbbc40 = (void *)sub_145e9aec0;
    *(ptr_u *)&g_14abbbeb8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbbe8 = (void *)&g_14abbbbd0;
    *(ptr_u *)&g_14abbbc30 = (void *)sub_145e9aeb0;
    *(ptr_u *)&g_14abbbc50 = (void *)sub_145e9af30;
    *(ptr_u *)&g_14abbbec8 = (void *)sub_140004380;
    *(uint64_u *)&g_14abbbbd8 = v1;
    *(ptr_u *)&g_14abbbc08 = (void *)&g_14abbbbf0;
    *(ptr_u *)&g_14abbbc60 = (void *)sub_145e9af40;
    *(ptr_u *)&g_14abbbca8 = (void *)sub_145acc2f0;
    *(ptr_u *)&g_14abbbed8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbbf8 = (void *)&g_14abbbbe0;
    *(ptr_u *)&g_14abbbc28 = (void *)&g_14abbbc10;
    *(ptr_u *)&g_14abbbee8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbc78 = (void *)sub_145b01240;
    *(ptr_u *)&g_14abbbc18 = (void *)&g_14abbbc00;
    *(ptr_u *)&g_14abbbc48 = (void *)&g_14abbbc30;
    *(ptr_u *)&g_14abbbef8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbc38 = (void *)&g_14abbbc20;
    *(ptr_u *)&g_14abbbca0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbbe20 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbbe98 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc368 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc388 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc438 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc458 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc4b0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc4d0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbc4f0 = (void *)sub_144084030;
    *(ptr_u *)&g_14abbbc68 = (void *)&g_14abbbc50;
    *(ptr_u *)&g_14abbbf08 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbc58 = (void *)&g_14abbbc40;
    *(ptr_u *)&g_14abbc528 = (void *)sub_145e9b8e0;
    *(ptr_u *)&g_14abbbcb0 = (void *)&g_14abbbc78;
    *(ptr_u *)&g_14abbbf18 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbc80 = (void *)&g_14abbbc60;
    *(ptr_u *)&g_14abbbcb8 = (void *)sub_145acc270;
    *(ptr_u *)&g_14abbbcc0 = (void *)&g_14abbbca8;
    *(ptr_u *)&g_14abbbf28 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbc90 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbbe10 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbbe88 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc358 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc378 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc428 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc448 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc4a0 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc4c0 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbc4e0 = (void *)sub_144084070;
    *(ptr_u *)&g_14abbbcd0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbf38 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc500 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbcd8 = (void *)sub_145afdfc0;
    *(ptr_u *)&g_14abbbf40 = (void *)sub_145e9b220;
    *(ptr_u *)&g_14abbc510 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbce0 = (void *)&g_14abbbcb8;
    *(ptr_u *)&g_14abbbcf0 = (void *)&g_14abbbcd8;
    *(ptr_u *)&g_14abbc518 = (void *)sub_145e9b8d0;
    *(ptr_u *)&g_14abbbd00 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc8f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbd08 = (void *)sub_145e9afb0;
    *(ptr_u *)&g_14abbbd10 = (void *)&g_14abbbce8;
    *(ptr_u *)&g_14abbc530 = (void *)&g_14abbc518;
    *(ptr_u *)&g_14abbc910 = (void *)sub_145e9bfc0;
    *(ptr_u *)&g_14abbbd28 = (void *)sub_1459afb90;
    *(ptr_u *)&g_14abbc918 = (void *)&g_14abbc900;
    *(ptr_u *)&g_14abbbd30 = (void *)&g_14abbbd08;
    *(ptr_u *)&g_14abbc538 = (void *)sub_145e9b8f0;
    *(ptr_u *)&g_14abbc540 = (void *)&g_14abbc528;
    *(ptr_u *)&g_14abbc920 = (void *)sub_145949990;
    *(ptr_u *)&g_14abbbd38 = (void *)sub_1459afb20;
    *(ptr_u *)&g_14abbc928 = (void *)&g_14abbc910;
    *(ptr_u *)&g_14abbbd40 = (void *)&g_14abbbd28;
    *(ptr_u *)&g_14abbc548 = (void *)sub_145e9b900;
    *(ptr_u *)&g_14abbc550 = (void *)&g_14abbc538;
    *(ptr_u *)&g_14abbc930 = (void *)sub_145e9bfd0;
    *(ptr_u *)&g_14abbc938 = (void *)&g_14abbc920;
    *(ptr_u *)&g_14abbbd48 = (void *)sub_145a87380;
    *(ptr_u *)&g_14abbbd50 = (void *)&g_14abbbd38;
    *(ptr_u *)&g_14abbc558 = (void *)sub_145e9b910;
    *(ptr_u *)&g_14abbc560 = (void *)&g_14abbc548;
    *(ptr_u *)&g_14abbc940 = (void *)sub_145e9c040;
    *(ptr_u *)&g_14abbc948 = (void *)&g_14abbc930;
    *(ptr_u *)&g_14abbbd58 = (void *)sub_145e9b020;
    *(ptr_u *)&g_14abbbd60 = (void *)&g_14abbbd48;
    *(ptr_u *)&g_14abbc568 = (void *)sub_1458cd180;
    *(ptr_u *)&g_14abbc570 = (void *)&g_14abbc558;
    *(ptr_u *)&g_14abce390 = (void *)&g_14abbc940;
    *(ptr_u *)&g_14abbbd68 = (void *)sub_145b164e0;
    *(ptr_u *)&g_14abbbd70 = (void *)&g_14abbbd58;
    *(ptr_u *)&g_14abbc578 = (void *)sub_1458cd100;
    *(ptr_u *)&g_14abbbd80 = (void *)sub_145e9b080;
    *(ptr_u *)&g_14abbc580 = (void *)&g_14abbc568;
    *(ptr_u *)&g_14abbbd88 = (void *)&g_14abbbd68;
    *(ptr_u *)&g_14abbc588 = (void *)sub_145871740;
    *(ptr_u *)&g_14abbc590 = (void *)&g_14abbc578;
    *(ptr_u *)&g_14abbbd90 = (void *)sub_1459a1c20;
    *(ptr_u *)&g_14abbbd98 = (void *)&g_14abbbd80;
    *(ptr_u *)&g_14abbc598 = (void *)sub_1458716d0;
    *(ptr_u *)&g_14abbc5a0 = (void *)&g_14abbc588;
    *(ptr_u *)&g_14abbbda8 = (void *)sub_145e9b0e0;
    *(ptr_u *)&g_14abbbdb0 = (void *)&g_14abbbd90;
    *(ptr_u *)&g_14abbc5a8 = (void *)sub_145e9b920;
    *(ptr_u *)&g_14abbbdb8 = (void *)sub_145a873e0;
    *(ptr_u *)&g_14abbc5b0 = (void *)&g_14abbc598;
    *(ptr_u *)&g_14abbbdc0 = (void *)&g_14abbbda8;
    *(ptr_u *)&g_14abbc5b8 = (void *)sub_145e9b980;
    *(ptr_u *)&g_14abbc5c0 = (void *)&g_14abbc5a8;
    *(ptr_u *)&g_14abbbdc8 = (void *)sub_145a872f0;
    *(ptr_u *)&g_14abbbdd0 = (void *)&g_14abbbdb8;
    *(ptr_u *)&g_14abbc5d0 = (void *)&g_14abbc5b8;
    *(ptr_u *)&g_14abbc5c8 = (void *)sub_145e9b9e0;
    *(ptr_u *)&g_14abbbdd8 = (void *)sub_145e9b140;
    *(ptr_u *)&g_14abbbde0 = (void *)&g_14abbbdc8;
    *(ptr_u *)&g_14abbc5d8 = (void *)sub_145e9ba40;
    *(ptr_u *)&g_14abbc5e0 = (void *)&g_14abbc5c8;
    *(ptr_u *)&g_14abbbde8 = (void *)sub_1459afaa0;
    *(ptr_u *)&g_14abbbdf0 = (void *)&g_14abbbdd8;
    *(ptr_u *)&g_14abbc5e8 = (void *)sub_145e9baa0;
    *(ptr_u *)&g_14abbc5f0 = (void *)&g_14abbc5d8;
    *(ptr_u *)&g_14abbbe00 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc5f8 = (void *)sub_145a26e30;
    *(ptr_u *)&g_14abbc600 = (void *)&g_14abbc5e8;
    *(ptr_u *)&g_14abbbe28 = (void *)sub_145a74200;
    *(ptr_u *)&g_14abbbe30 = (void *)&g_14abbbde8;
    *(ptr_u *)&g_14abbc608 = (void *)sub_145a26e90;
    *(ptr_u *)&g_14abbbe38 = (void *)sub_145a74190;
    *(ptr_u *)&g_14abbc610 = (void *)&g_14abbc5f8;
    *(ptr_u *)&g_14abbbe40 = (void *)&g_14abbbe28;
    *(ptr_u *)&g_14abbc618 = (void *)sub_145a26ef0;
    *(ptr_u *)&g_14abbc620 = (void *)&g_14abbc608;
    *(ptr_u *)&g_14abbbe48 = (void *)sub_145a74110;
    *(ptr_u *)&g_14abbbe50 = (void *)&g_14abbbe38;
    *(ptr_u *)&g_14abbc628 = (void *)sub_1458cd220;
    *(ptr_u *)&g_14abbbe58 = (void *)sub_145e9b1b0;
    *(ptr_u *)&g_14abbc630 = (void *)&g_14abbc618;
    *(ptr_u *)&g_14abbc638 = (void *)sub_1458cd1a0;
    *(ptr_u *)&g_14abbc640 = (void *)&g_14abbc628;
    *(ptr_u *)&g_14abbbe60 = (void *)&g_14abbbe48;
    *(ptr_u *)&g_14abbbf48 = (void *)&g_14abbbe58;
    *(ptr_u *)&g_14abbc648 = (void *)sub_145e9bb00;
    *(ptr_u *)&g_14abbc650 = (void *)&g_14abbc638;
    *(ptr_u *)&g_14abbc1d0 = (void *)sub_1459a1aa0;
    *(ptr_u *)&g_14abbbf50 = (void *)sub_145834270;
    *(ptr_u *)&g_14abbbf58 = (void *)&g_14abbbf40;
    *(ptr_u *)&g_14abbc658 = (void *)sub_145a26d30;
    *(ptr_u *)&g_14abbc660 = (void *)&g_14abbc648;
    *(ptr_u *)&g_14abbc1e0 = (void *)sub_145e9b5d0;
    *(ptr_u *)&g_14abbbf60 = (void *)sub_145e9b230;
    *(ptr_u *)&g_14abbbf68 = (void *)&g_14abbbf50;
    *(ptr_u *)&g_14abbc668 = (void *)sub_145e9bb60;
    *(ptr_u *)&g_14abbc670 = (void *)&g_14abbc658;
    *(ptr_u *)&g_14abbc218 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbbf70 = (void *)sub_145e9b290;
    *(ptr_u *)&g_14abbbf78 = (void *)&g_14abbbf60;
    *(ptr_u *)&g_14abbc678 = (void *)sub_145e9bbd0;
    *(ptr_u *)&g_14abbc680 = (void *)&g_14abbc668;
    *(ptr_u *)&g_14abbbf80 = (void *)sub_145e9b300;
    *(ptr_u *)&g_14abbc220 = (void *)sub_145e9b630;
    *(ptr_u *)&g_14abbbf88 = (void *)&g_14abbbf70;
    *(ptr_u *)&g_14abbc698 = (void *)sub_145869520;
    *(ptr_u *)&g_14abbc6a0 = (void *)&g_14abbc678;
    *(ptr_u *)&g_14abbbf90 = (void *)sub_145e9b360;
    *(ptr_u *)&g_14abbbf98 = (void *)&g_14abbbf80;
    *(ptr_u *)&g_14abbc6a8 = (void *)sub_1458694b0;
    *(ptr_u *)&g_14abbc6b0 = (void *)&g_14abbc698;
    *(ptr_u *)&g_14abbbfa0 = (void *)sub_145a5ead0;
    *(ptr_u *)&g_14abbbfa8 = (void *)&g_14abbbf90;
    *(ptr_u *)&g_14abbc6b8 = (void *)sub_145e9bc30;
    *(ptr_u *)&g_14abbc6c0 = (void *)&g_14abbc6a8;
    *(uint64_u *)&g_14abbbfb0 = 0x145834290;
    *(ptr_u *)&g_14abbbfb8 = (void *)&g_14abbbfa0;
    *(ptr_u *)&g_14abbc6c8 = (void *)sub_145e9bc90;
    *(ptr_u *)&g_14abbc6d0 = (void *)&g_14abbc6b8;
    *(ptr_u *)&g_14abbbfc0 = (void *)sub_145e9b3c0;
    *(ptr_u *)&g_14abbbfc8 = (void *)&g_14abbbfb0;
    *(ptr_u *)&g_14abbc6d8 = (void *)sub_145e9bd00;
    *(ptr_u *)&g_14abbc6e0 = (void *)&g_14abbc6c8;
    *(ptr_u *)&g_14abbbfd0 = (void *)sub_145e9b420;
    *(ptr_u *)&g_14abbbfd8 = (void *)&g_14abbbfc0;
    *(ptr_u *)&g_14abbc6e8 = (void *)sub_145e9bd10;
    *(ptr_u *)&g_14abbc6f0 = (void *)&g_14abbc6d8;
    *(ptr_u *)&g_14abbbfe0 = (void *)sub_145b62430;
    *(ptr_u *)&g_14abbbfe8 = (void *)&g_14abbbfd0;
    *(ptr_u *)&g_14abbc6f8 = (void *)sub_145b01390;
    *(ptr_u *)&g_14abbc700 = (void *)&g_14abbc6e8;
    *(ptr_u *)&g_14abbbff0 = (void *)sub_1459b5a40;
    *(ptr_u *)&g_14abbbff8 = (void *)&g_14abbbfe0;
    *(ptr_u *)&g_14abbc710 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc000 = (void *)sub_1459b59d0;
    *(ptr_u *)&g_14abbc008 = (void *)&g_14abbbff0;
    *(ptr_u *)&g_14abbc738 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc010 = (void *)sub_145b623b0;
    *(ptr_u *)&g_14abbc018 = (void *)&g_14abbc000;
    *(ptr_u *)&g_14abbc740 = (void *)sub_145e9bd80;
    *(ptr_u *)&g_14abbc748 = (void *)&g_14abbc6f8;
    *(ptr_u *)&g_14abbc020 = (void *)sub_145a5eb90;
    *(ptr_u *)&g_14abbc028 = (void *)&g_14abbc010;
    *(ptr_u *)&g_14abbc750 = (void *)sub_145e9bd90;
    *(ptr_u *)&g_14abbc758 = (void *)&g_14abbc740;
    *(ptr_u *)&g_14abbc030 = (void *)sub_145a5eb20;
    *(ptr_u *)&g_14abbc038 = (void *)&g_14abbc020;
    *(ptr_u *)&g_14abbc760 = (void *)sub_145e9bda0;
    *(ptr_u *)&g_14abbc768 = (void *)&g_14abbc750;
    *(ptr_u *)&g_14abbc040 = (void *)sub_145a5ea20;
    *(ptr_u *)&g_14abbc048 = (void *)&g_14abbc030;
    *(ptr_u *)&g_14abbc770 = (void *)sub_145a4e870;
    *(ptr_u *)&g_14abbc778 = (void *)&g_14abbc760;
    *(ptr_u *)&g_14abbc050 = (void *)sub_145e9b480;
    *(ptr_u *)&g_14abbc058 = (void *)&g_14abbc040;
    *(ptr_u *)&g_14abbc780 = (void *)sub_145a4ea10;
    *(ptr_u *)&g_14abbc788 = (void *)&g_14abbc770;
    *(ptr_u *)&g_14abbc060 = (void *)sub_145823c80;
    *(ptr_u *)&g_14abbc068 = (void *)&g_14abbc050;
    *(ptr_u *)&g_14abbc790 = (void *)sub_1459ef7b0;
    *(ptr_u *)&g_14abbc798 = (void *)&g_14abbc780;
    *(ptr_u *)&g_14abbc070 = (void *)sub_145a2ee30;
    *(ptr_u *)&g_14abbc078 = (void *)&g_14abbc060;
    *(ptr_u *)&g_14abbc7a0 = (void *)sub_1459ef740;
    *(ptr_u *)&g_14abbc7a8 = (void *)&g_14abbc790;
    *(ptr_u *)&g_14abbc080 = (void *)sub_145a2ee90;
    *(ptr_u *)&g_14abbc088 = (void *)&g_14abbc070;
    *(ptr_u *)&g_14abbc7b0 = (void *)sub_145e9bdb0;
    *(ptr_u *)&g_14abbc7b8 = (void *)&g_14abbc7a0;
    *(ptr_u *)&g_14abbc090 = (void *)sub_145a2eef0;
    *(ptr_u *)&g_14abbc098 = (void *)&g_14abbc080;
    *(ptr_u *)&g_14abbc7c0 = (void *)sub_1458a95d0;
    *(ptr_u *)&g_14abbc7c8 = (void *)&g_14abbc7b0;
    *(ptr_u *)&g_14abbc0a0 = (void *)sub_145a2ef50;
    *(ptr_u *)&g_14abbc0a8 = (void *)&g_14abbc090;
    *(ptr_u *)&g_14abbc7d0 = (void *)sub_1458a9560;
    *(ptr_u *)&g_14abbc7d8 = (void *)&g_14abbc7c0;
    *(ptr_u *)&g_14abbc0b0 = (void *)sub_145a2efb0;
    *(ptr_u *)&g_14abbc0b8 = (void *)&g_14abbc0a0;
    *(ptr_u *)&g_14abbc7e0 = (void *)sub_145e9bdc0;
    *(ptr_u *)&g_14abbc7e8 = (void *)&g_14abbc7d0;
    *(ptr_u *)&g_14abbc0c0 = (void *)sub_145a2f010;
    *(ptr_u *)&g_14abbc0c8 = (void *)&g_14abbc0b0;
    *(ptr_u *)&g_14abbc7f0 = (void *)sub_145e9be20;
    *(ptr_u *)&g_14abbc7f8 = (void *)&g_14abbc7e0;
    *(ptr_u *)&g_14abbc0d0 = (void *)sub_145a2f070;
    *(ptr_u *)&g_14abbc0d8 = (void *)&g_14abbc0c0;
    *(ptr_u *)&g_14abbc800 = (void *)sub_145e9be30;
    *(ptr_u *)&g_14abbc808 = (void *)&g_14abbc7f0;
    *(ptr_u *)&g_14abbc0e0 = (void *)sub_145a2f0d0;
    *(ptr_u *)&g_14abbc0e8 = (void *)&g_14abbc0d0;
    *(ptr_u *)&g_14abbc810 = (void *)sub_145a4ea70;
    *(ptr_u *)&g_14abbc818 = (void *)&g_14abbc800;
    *(ptr_u *)&g_14abbc0f0 = (void *)sub_145a2f130;
    *(ptr_u *)&g_14abbc0f8 = (void *)&g_14abbc0e0;
    *(ptr_u *)&g_14abbc820 = (void *)sub_145a4ead0;
    *(ptr_u *)&g_14abbc828 = (void *)&g_14abbc810;
    *(ptr_u *)&g_14abbc100 = (void *)sub_145a2f190;
    *(ptr_u *)&g_14abbc108 = (void *)&g_14abbc0f0;
    *(ptr_u *)&g_14abbc830 = (void *)sub_145a4eb30;
    *(ptr_u *)&g_14abbc838 = (void *)&g_14abbc820;
    *(ptr_u *)&g_14abbc110 = (void *)sub_145a2ecc0;
    *(ptr_u *)&g_14abbc118 = (void *)&g_14abbc100;
    *(ptr_u *)&g_14abbc840 = (void *)sub_145a4eb90;
    *(ptr_u *)&g_14abbc848 = (void *)&g_14abbc830;
    *(ptr_u *)&g_14abbc128 = (void *)sub_145e9b490;
    *(ptr_u *)&g_14abbc130 = (void *)&g_14abbc110;
    *(ptr_u *)&g_14abbc850 = (void *)sub_145a4e8e0;
    *(ptr_u *)&g_14abbc858 = (void *)&g_14abbc840;
    *(ptr_u *)&g_14abbc148 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc860 = (void *)sub_1458bff40;
    *(ptr_u *)&g_14abbc868 = (void *)&g_14abbc850;
    *(ptr_u *)&g_14abbc158 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc870 = (void *)sub_1458bfed0;
    *(ptr_u *)&g_14abbc878 = (void *)&g_14abbc860;
    *(ptr_u *)&g_14abbc160 = (void *)sub_145e9b4f0;
    *(ptr_u *)&g_14abbc168 = (void *)&g_14abbc128;
    *(ptr_u *)&g_14abbc880 = (void *)sub_145e9be90;
    *(ptr_u *)&g_14abbc888 = (void *)&g_14abbc870;
    *(ptr_u *)&g_14abbc170 = (void *)sub_145892550;
    *(ptr_u *)&g_14abbc178 = (void *)&g_14abbc160;
    *(ptr_u *)&g_14abbc890 = (void *)sub_145e9bef0;
    *(ptr_u *)&g_14abbc898 = (void *)&g_14abbc880;
    *(ptr_u *)&g_14abbc180 = (void *)sub_1458924e0;
    *(ptr_u *)&g_14abbc188 = (void *)&g_14abbc170;
    *(ptr_u *)&g_14abbc8a0 = (void *)sub_145a4e820;
    *(ptr_u *)&g_14abbc8a8 = (void *)&g_14abbc890;
    *(ptr_u *)&g_14abbc190 = (void *)sub_145e9b500;
    *(ptr_u *)&g_14abbc198 = (void *)&g_14abbc180;
    *(ptr_u *)&g_14abbc8b0 = (void *)sub_145a4e780;
    *(ptr_u *)&g_14abbc8b8 = (void *)&g_14abbc8a0;
    *(ptr_u *)&g_14abbc1a0 = (void *)sub_145a5ebe0;
    *(ptr_u *)&g_14abbc1a8 = (void *)&g_14abbc190;
    *(ptr_u *)&g_14abbc8c0 = (void *)sub_145a4e6d0;
    *(ptr_u *)&g_14abbc8c8 = (void *)&g_14abbc8b0;
    *(ptr_u *)&g_14abbc1b0 = (void *)sub_145e9b560;
    *(ptr_u *)&g_14abbc1b8 = (void *)&g_14abbc1a0;
    *(ptr_u *)&g_14abbc8d0 = (void *)sub_145e9bf50;
    *(ptr_u *)&g_14abbc8d8 = (void *)&g_14abbc8c0;
    *(ptr_u *)&g_14abbc1c0 = (void *)sub_1459a1bc0;
    *(ptr_u *)&g_14abbc1c8 = (void *)&g_14abbc1b0;
    *(ptr_u *)&g_14abbc8e8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc908 = (void *)&g_14abbc8d0;
    *(ptr_u *)&g_14abbc1d8 = (void *)&g_14abbc1c0;
    *(ptr_u *)&g_14abbc1e8 = (void *)&g_14abbc1d0;
    *(ptr_u *)&g_14abbc228 = (void *)&g_14abbc1e0;
    *(ptr_u *)&g_14abbc1f8 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc728 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc230 = (void *)sub_145a59da0;
    *(ptr_u *)&g_14abbc238 = (void *)&g_14abbc220;
    *(ptr_u *)&g_14abbc240 = (void *)sub_145a59d50;
    *(ptr_u *)&g_14abbc248 = (void *)&g_14abbc230;
    *(ptr_u *)&g_14abbc250 = (void *)sub_1458bd460;
    *(ptr_u *)&g_14abbc258 = (void *)&g_14abbc240;
    *(ptr_u *)&g_14abbc260 = (void *)sub_1458bd3f0;
    *(ptr_u *)&g_14abbc268 = (void *)&g_14abbc250;
    *(ptr_u *)&g_14abbc270 = (void *)sub_145e9b640;
    *(ptr_u *)&g_14abbc278 = (void *)&g_14abbc260;
    *(ptr_u *)&g_14abbc280 = (void *)sub_145a59e90;
    *(ptr_u *)&g_14abbc288 = (void *)&g_14abbc270;
    *(ptr_u *)&g_14abbc290 = (void *)sub_145a59e00;
    *(ptr_u *)&g_14abbc298 = (void *)&g_14abbc280;
    *(ptr_u *)&g_14abbc2a0 = (void *)sub_145918420;
    *(ptr_u *)&g_14abbc2a8 = (void *)&g_14abbc290;
    *(ptr_u *)&g_14abbc2b0 = (void *)sub_1459183a0;
    *(ptr_u *)&g_14abbc2b8 = (void *)&g_14abbc2a0;
    *(ptr_u *)&g_14abbc2c0 = (void *)sub_1458fcac0;
    *(ptr_u *)&g_14abbc2c8 = (void *)&g_14abbc2b0;
    *(ptr_u *)&g_14abbc2d0 = (void *)sub_1458fca50;
    *(ptr_u *)&g_14abbc2d8 = (void *)&g_14abbc2c0;
    *(ptr_u *)&g_14abbc2e0 = (void *)sub_145e9b6a0;
    *(ptr_u *)&g_14abbc2e8 = (void *)&g_14abbc2d0;
    *(ptr_u *)&g_14abbc2f0 = (void *)sub_145a59c80;
    *(ptr_u *)&g_14abbc2f8 = (void *)&g_14abbc2e0;
    *(ptr_u *)&g_14abbc300 = (void *)sub_145e9b700;
    *(ptr_u *)&g_14abbc308 = (void *)&g_14abbc2f0;
    *(ptr_u *)&g_14abbc310 = (void *)sub_1459a1b40;
    *(ptr_u *)&g_14abbc318 = (void *)&g_14abbc300;
    *(ptr_u *)&g_14abbc328 = (void *)sub_140004380;
    *(ptr_u *)&g_14abbc330 = (void *)sub_145afe0a0;
    *(ptr_u *)&g_14abbc338 = (void *)&g_14abbc310;
    *(ptr_u *)&g_14abbc340 = (void *)sub_145afe020;
    *(ptr_u *)&g_14abbc348 = (void *)&g_14abbc330;
    *(ptr_u *)&g_14abbc390 = (void *)sub_145e9b710;
    *(ptr_u *)&g_14abbc398 = (void *)&g_14abbc340;
    *(ptr_u *)&g_14abbc3a0 = (void *)sub_145e9b720;
    *(ptr_u *)&g_14abbc3a8 = (void *)&g_14abbc390;
    *(ptr_u *)&g_14abbc3b0 = (void *)sub_1458cbb90;
    *(ptr_u *)&g_14abbc3b8 = (void *)&g_14abbc3a0;
    *(ptr_u *)&g_14abbc3c0 = (void *)sub_1458cbb10;
    *(ptr_u *)&g_14abbc3c8 = (void *)&g_14abbc3b0;
    *(ptr_u *)&g_14abbc3d0 = (void *)sub_145e9b730;
    *(ptr_u *)&g_14abbc3d8 = (void *)&g_14abbc3c0;
    *(ptr_u *)&g_14abbc3e0 = (void *)sub_145e9b790;
    *(ptr_u *)&g_14abbc3e8 = (void *)&g_14abbc3d0;
    *(ptr_u *)&g_14abbc3f0 = (void *)sub_145afe180;
    *(ptr_u *)&g_14abbc3f8 = (void *)&g_14abbc3e0;
    *(ptr_u *)&g_14abbc400 = (void *)sub_145afe100;
    *(ptr_u *)&g_14abbc408 = (void *)&g_14abbc3f0;
    *(ptr_u *)&g_14abbc410 = (void *)sub_145b01320;
    *(ptr_u *)&g_14abbc418 = (void *)&g_14abbc400;
    *(ptr_u *)&g_14abbc460 = (void *)sub_145e9b800;
    *(ptr_u *)&g_14abbc468 = (void *)&g_14abbc410;
    *(ptr_u *)&g_14abbc470 = (void *)sub_145b012b0;
    *(ptr_u *)&g_14abbc478 = (void *)&g_14abbc460;
    *(ptr_u *)&g_14abbc480 = (void *)sub_145e9b860;
    *(ptr_u *)&g_14abbc488 = (void *)&g_14abbc470;
    *(ptr_u *)&g_14abbc520 = (void *)&g_14abbc480;
    return (uint64_t)&g_14abbc940;
}
