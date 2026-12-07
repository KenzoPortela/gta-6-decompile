#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c712a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/camera/camera_141b8e5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce5b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a090.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9b60.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42280.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42290.h"
#include "americas/src/sub_story/game/streaming/streaming_142b422a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1458858d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc670.h"
#include "americas/src/sub_story/game/audio/audio_1458bc6d0.h"
#include "americas/src/sub_story/game/audio/audio_1458bc700.h"
#include "americas/src/sub_story/game/audio/audio_1458bc760.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"
#include "americas/src/sub_story/game/audio/audio_1458f7050.h"
#include "americas/src/sub_story/game/animation/animation_145934cd0.h"
#include "americas/src/sub_story/game/animation/animation_145934d40.h"
#include "americas/src/sub_story/game/stats/stats_145960830.h"
#include "americas/src/sub_story/game/stats/stats_1459674b0.h"
#include "americas/src/sub_story/game/network/network_1459963d0.h"
#include "americas/src/sub_story/game/script/script_1459b0400.h"
#include "americas/src/sub_story/game/script/script_1459b0500.h"
#include "americas/src/sub_story/game/audio/audio_1459be420.h"
#include "americas/src/sub_story/game/network/network_1459cc7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7210.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21780.h"
#include "americas/src/sub_story/game/peds/peds_145b72b40.h"
#include "americas/src/sub_story/game/network/network_145b83910.h"
#include "americas/src/sub_story/game/script/script_145ced9b0.h"
#include "americas/src/sub_story/game/script/script_145ceda10.h"
#include "americas/src/sub_story/game/script/script_145ceda20.h"
#include "americas/src/sub_story/game/script/script_145ceda30.h"
#include "americas/src/sub_story/game/script/script_145ceda80.h"
#include "americas/src/sub_story/game/script/script_145cedaa0.h"
#include "americas/src/sub_story/game/script/script_145cedab0.h"
#include "americas/src/sub_story/game/script/script_145cedac0.h"
#include "americas/src/sub_story/game/script/script_145cedb20.h"
#include "americas/src/sub_story/game/script/script_145cedb30.h"
#include "americas/src/sub_story/game/script/script_145cedb40.h"
#include "americas/src/sub_story/game/script/script_145cedb50.h"
#include "americas/src/sub_story/game/script/script_145cedba0.h"
#include "americas/src/sub_story/game/script/script_145cedbf0.h"
#include "americas/src/sub_story/game/script/script_145cedc10.h"
#include "americas/src/sub_story/game/script/script_145cedc30.h"
#include "americas/src/sub_story/game/script/script_145cedc60.h"
#include "americas/src/sub_story/game/script/script_145cedcc0.h"
#include "americas/src/sub_story/game/script/script_145cedd20.h"
#include "americas/src/sub_story/game/script/script_145cedda0.h"
#include "americas/src/sub_story/game/script/script_145cede10.h"
#include "americas/src/sub_story/game/script/script_145cede80.h"
#include "americas/src/sub_story/game/script/script_145cede90.h"
#include "americas/src/sub_story/game/script/script_145cedeb0.h"
#include "americas/src/sub_story/game/script/script_145cedec0.h"
#include "americas/src/sub_story/game/script/script_145cedf20.h"
#include "americas/src/sub_story/game/script/script_145cedf50.h"
#include "americas/src/sub_story/game/script/script_145cedfc0.h"
#include "americas/src/sub_story/game/script/script_145cee030.h"
#include "americas/src/sub_story/game/animation/animation_145cee080.h"
#include "americas/src/sub_story/game/animation/animation_145cee0f0.h"
#include "americas/src/sub_story/game/animation/animation_145cee140.h"
#include "americas/src/sub_story/game/animation/animation_145cee190.h"

uint64_t sub_145c712a0(void)
{
    uint64_t v1, v2;

    ((struct class_14632f550 *)((struct class_14632f550 *)&g_1492de708))->ctor();
    atexit(sub_142b42280);
    ((struct class_146330020 *)((struct class_146330020 *)&g_147bdc048))->ctor();
    atexit(sub_142b42290);
    *(uint64_u *)&g_147bdc080 = 0;
    *(uint64_u *)&g_147bdc090 = 0;
    *(ptr_u *)&g_147bdc098 = (void *)sub_140004380;
    *(uint64_u *)&g_147bdc0e0 = 0;
    *(uint64_u *)&g_147bdc130 = 0;
    *(uint64_u *)&g_147bdc150 = 0;
    *(uint64_u *)&g_147bdc170 = 0;
    *(uint64_u *)&g_147bdc190 = 0;
    *(uint64_u *)&g_147bdc200 = 0;
    *(uint64_u *)&g_147bdc220 = 0;
    *(uint64_u *)&g_147bdc260 = 0;
    *(uint64_u *)&g_147bdc280 = 0;
    *(uint64_u *)&g_147bdc2a0 = 0;
    *(uint64_u *)&g_147bdc2c0 = 0;
    *(uint64_u *)&g_147bdc370 = 0;
    *(uint64_u *)&g_147bdc390 = 0;
    *(uint64_u *)&g_147bdc3b0 = 0;
    *(uint64_u *)&g_147bdc3d0 = 0;
    *(ptr_u *)&g_147bdc088 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc0e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc138 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc158 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc178 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc198 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc208 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc228 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc268 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc288 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc2a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc2c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc378 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc398 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc3b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147bdc3d8 = (void *)sub_144083f30;
    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147bdc0a0 = 0;
    *(uint64_u *)&g_147bdc0b0 = 0;
    *(uint64_u *)&g_147bdc0c0 = 0;
    *(uint64_u *)&g_147bdc1c0 = 0;
    *(uint64_u *)&g_147bdc1d0 = 0;
    *(uint64_u *)&g_147bdc070 = 0;
    *(uint64_u *)&g_147bdc0d0 = 0;
    *(uint64_u *)&g_147bdc0f8 = 0;
    *(uint64_u *)&g_147bdc110 = 0;
    *(uint64_u *)&g_147bdc120 = 0;
    *(uint64_u *)&g_147bdc140 = 0;
    *(uint64_u *)&g_147bdc160 = 0;
    *(uint64_u *)&g_147bdc180 = 0;
    *(uint64_u *)&g_147bdc1b0 = 0;
    *(uint64_u *)&g_147bdc1f0 = 0;
    *(uint64_u *)&g_147bdc210 = 0;
    *(uint64_u *)&g_147bdc230 = 0;
    *(uint64_u *)&g_147bdc250 = 0;
    *(uint64_u *)&g_147bdc270 = 0;
    *(uint64_u *)&g_147bdc290 = 0;
    *(uint64_u *)&g_147bdc2b0 = 0;
    *(uint64_u *)&g_147bdc360 = 0;
    *(uint64_u *)&g_147bdc380 = 0;
    *(uint64_u *)&g_147bdc3a0 = 0;
    *(uint64_u *)&g_147bdc3c0 = 0;
    *(uint64_u *)&g_147bdc1a0 = 0;
    *(uint64_u *)&g_147bdc1e0 = 0;
    *(uint64_u *)&g_147bdc240 = 0;
    *(uint64_u *)&g_147bdc2d0 = 0;
    *(uint64_u *)&g_147bdc2e0 = 0;
    *(uint64_u *)&g_147bdc2f0 = 0;
    *(uint64_u *)&g_147bdc300 = 0;
    *(uint64_u *)&g_147bdc310 = 0;
    *(uint64_u *)&g_147bdc320 = 0;
    *(uint64_u *)&g_147bdc330 = 0;
    *(uint64_u *)&g_147bdc340 = 0;
    *(uint64_u *)&g_147bdc350 = 0;
    *(ptr_u *)&g_147bdc078 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc0d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc128 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc148 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc168 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc188 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc1f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc218 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc258 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc278 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc298 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc2b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc368 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc388 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc3a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc3c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147bdc100 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc1b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc238 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc118 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc0a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc0b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc3e0 = (void *)sub_145ced9c0;
    *(ptr_u *)&g_147bdc248 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc1a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc0c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc1c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc1d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc2d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc2e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc2f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc1e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc358 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc308 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc318 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc3f0 = (void *)sub_145ced9d0;
    *(uint64_u *)&g_147bdc3e8 = v1;
    *(ptr_u *)&g_147bdc3f8 = (void *)&g_147bdc3e0;
    *(ptr_u *)&g_147bdc328 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc338 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc348 = (void *)sub_140004380;
    *(ptr_u *)&g_147bdc400 = (void *)sub_145ced9e0;
    *(ptr_u *)&g_147bdc410 = (void *)sub_145ced9f0;
    *(ptr_u *)&g_147bdc408 = (void *)&g_147bdc3f0;
    *(ptr_u *)&g_147bdc418 = (void *)&g_147bdc400;
    *(ptr_u *)&g_147bdc420 = (void *)sub_145ceda00;
    *(ptr_u *)&g_147bdc430 = (void *)sub_145ceda10;
    *(ptr_u *)&g_147bdc428 = (void *)&g_147bdc410;
    *(ptr_u *)&g_147bdc438 = (void *)&g_147bdc420;
    *(ptr_u *)&g_147bdc440 = (void *)sub_145ceda20;
    *(ptr_u *)&g_147bdc450 = (void *)sub_145ceda30;
    *(ptr_u *)&g_147bdc448 = (void *)&g_147bdc430;
    *(ptr_u *)&g_147bdc458 = (void *)&g_147bdc440;
    *(ptr_u *)&g_147bdc460 = (void *)sub_145ceda80;
    *(ptr_u *)&g_147bdc470 = (void *)sub_145ceda90;
    *(ptr_u *)&g_147bdc468 = (void *)&g_147bdc450;
    *(ptr_u *)&g_147bdc478 = (void *)&g_147bdc460;
    *(ptr_u *)&g_147bdc480 = (void *)sub_145885ba0;
    *(ptr_u *)&g_147bdc490 = (void *)sub_145cedaa0;
    *(ptr_u *)&g_147bdc488 = (void *)&g_147bdc470;
    *(ptr_u *)&g_147bdc498 = (void *)&g_147bdc480;
    *(ptr_u *)&g_147bdc4a0 = (void *)sub_145b72c40;
    *(ptr_u *)&g_147bdc4b0 = (void *)sub_145cedab0;
    *(ptr_u *)&g_147bdc4a8 = (void *)&g_147bdc490;
    *(ptr_u *)&g_147bdc4b8 = (void *)&g_147bdc4a0;
    *(ptr_u *)&g_147bdc4c0 = (void *)sub_145cedac0;
    *(ptr_u *)&g_147bdc4d0 = (void *)sub_145cedb20;
    *(ptr_u *)&g_147bdc4c8 = (void *)&g_147bdc4b0;
    *(ptr_u *)&g_147bdc4d8 = (void *)&g_147bdc4c0;
    *(ptr_u *)&g_147bdc4e0 = (void *)sub_145b21eb0;
    *(ptr_u *)&g_147bdc4f0 = (void *)sub_145cedb30;
    *(ptr_u *)&g_147bdc4e8 = (void *)&g_147bdc4d0;
    *(ptr_u *)&g_147bdc4f8 = (void *)&g_147bdc4e0;
    *(ptr_u *)&g_147bdc500 = (void *)sub_145ac7280;
    *(ptr_u *)&g_147bdc510 = (void *)sub_145cedb40;
    *(ptr_u *)&g_147bdc508 = (void *)&g_147bdc4f0;
    *(ptr_u *)&g_147bdc518 = (void *)&g_147bdc500;
    *(ptr_u *)&g_147bdc520 = (void *)sub_1458f7160;
    *(ptr_u *)&g_147bdc530 = (void *)sub_145960980;
    *(ptr_u *)&g_147bdc528 = (void *)&g_147bdc510;
    *(ptr_u *)&g_147bdc538 = (void *)&g_147bdc520;
    *(ptr_u *)&g_147bdc540 = (void *)sub_145960930;
    *(ptr_u *)&g_147bdc550 = (void *)sub_145cedb50;
    *(ptr_u *)&g_147bdc548 = (void *)&g_147bdc530;
    *(ptr_u *)&g_147bdc558 = (void *)&g_147bdc540;
    *(ptr_u *)&g_147bdc560 = (void *)sub_145cedba0;
    *(ptr_u *)&g_147bdc570 = (void *)sub_145cedbf0;
    *(ptr_u *)&g_147bdc568 = (void *)&g_147bdc550;
    *(ptr_u *)&g_147bdc578 = (void *)&g_147bdc560;
    *(ptr_u *)&g_147bdc580 = (void *)sub_145cedc00;
    *(ptr_u *)&g_147bdc590 = (void *)sub_1458f7540;
    *(ptr_u *)&g_147bdc588 = (void *)&g_147bdc570;
    *(ptr_u *)&g_147bdc598 = (void *)&g_147bdc580;
    *(ptr_u *)&g_147bdc5a0 = (void *)sub_145cedc10;
    *(ptr_u *)&g_147bdc5b0 = (void *)sub_145cedc20;
    *(ptr_u *)&g_147bdc5a8 = (void *)&g_147bdc590;
    *(ptr_u *)&g_147bdc5b8 = (void *)&g_147bdc5a0;
    *(ptr_u *)&g_147bdc5c0 = (void *)sub_1458f74f0;
    *(ptr_u *)&g_147bdc5d0 = (void *)sub_1458ea490;
    *(ptr_u *)&g_147bdc5c8 = (void *)&g_147bdc5b0;
    *(ptr_u *)&g_147bdc5d8 = (void *)&g_147bdc5c0;
    *(ptr_u *)&g_147bdc5e0 = (void *)sub_145996540;
    *(ptr_u *)&g_147bdc5f0 = (void *)sub_1459964c0;
    *(ptr_u *)&g_147bdc5e8 = (void *)&g_147bdc5d0;
    *(ptr_u *)&g_147bdc5f8 = (void *)&g_147bdc5e0;
    *(ptr_u *)&g_147bdc600 = (void *)sub_145996470;
    *(ptr_u *)&g_147bdc610 = (void *)sub_145cedc30;
    *(ptr_u *)&g_147bdc608 = (void *)&g_147bdc5f0;
    *(ptr_u *)&g_147bdc618 = (void *)&g_147bdc600;
    *(ptr_u *)&g_147bdc620 = (void *)sub_145cedc40;
    *(ptr_u *)&g_147bdc630 = (void *)sub_145cedc50;
    *(ptr_u *)&g_147bdc628 = (void *)&g_147bdc610;
    *(ptr_u *)&g_147bdc638 = (void *)&g_147bdc620;
    *(ptr_u *)&g_147bdc640 = (void *)sub_1458f7460;
    *(ptr_u *)&g_147bdc650 = (void *)sub_1459b0510;
    *(ptr_u *)&g_147bdc648 = (void *)&g_147bdc630;
    *(ptr_u *)&g_147bdc658 = (void *)&g_147bdc640;
    *(ptr_u *)&g_147bdc660 = (void *)sub_1459b0480;
    *(ptr_u *)&g_147bdc670 = (void *)sub_1459963d0;
    *(ptr_u *)&g_147bdc668 = (void *)&g_147bdc650;
    *(ptr_u *)&g_147bdc678 = (void *)&g_147bdc660;
    *(ptr_u *)&g_147bdc680 = (void *)sub_145cedc60;
    *(ptr_u *)&g_147bdc690 = (void *)sub_145cedcc0;
    *(ptr_u *)&g_147bdc688 = (void *)&g_147bdc670;
    *(ptr_u *)&g_147bdc698 = (void *)&g_147bdc680;
    *(ptr_u *)&g_147bdc6a0 = (void *)sub_145cedd20;
    *(ptr_u *)&g_147bdc6b0 = (void *)sub_1459b0400;
    *(ptr_u *)&g_147bdc6a8 = (void *)&g_147bdc690;
    *(ptr_u *)&g_147bdc6b8 = (void *)&g_147bdc6a0;
    *(ptr_u *)&g_147bdc6c0 = (void *)sub_145cedda0;
    *(ptr_u *)&g_147bdc6d0 = (void *)sub_1458f7590;
    *(ptr_u *)&g_147bdc6c8 = (void *)&g_147bdc6b0;
    *(ptr_u *)&g_147bdc6d8 = (void *)&g_147bdc6c0;
    *(ptr_u *)&g_147bdc6e0 = (void *)sub_1458f73e0;
    *(ptr_u *)&g_147bdc6f0 = (void *)sub_1458f72e0;
    *(ptr_u *)&g_147bdc6e8 = (void *)&g_147bdc6d0;
    *(ptr_u *)&g_147bdc6f8 = (void *)&g_147bdc6e0;
    *(ptr_u *)&g_147bdc700 = (void *)sub_1459675b0;
    *(ptr_u *)&g_147bdc710 = (void *)sub_145967540;
    *(ptr_u *)&g_147bdc708 = (void *)&g_147bdc6f0;
    *(ptr_u *)&g_147bdc718 = (void *)&g_147bdc700;
    *(ptr_u *)&g_147bdc720 = (void *)sub_145b72b40;
    *(ptr_u *)&g_147bdc730 = (void *)sub_145cede10;
    *(ptr_u *)&g_147bdc728 = (void *)&g_147bdc710;
    *(ptr_u *)&g_147bdc738 = (void *)&g_147bdc720;
    *(ptr_u *)&g_147bdc740 = (void *)sub_145cede80;
    *(ptr_u *)&g_147bdc750 = (void *)sub_145b21e10;
    *(ptr_u *)&g_147bdc748 = (void *)&g_147bdc730;
    *(ptr_u *)&g_147bdc758 = (void *)&g_147bdc740;
    *(ptr_u *)&g_147bdc760 = (void *)sub_145b21d90;
    *(ptr_u *)&g_147bdc770 = (void *)sub_1458ea2b0;
    *(ptr_u *)&g_147bdc768 = (void *)&g_147bdc750;
    *(ptr_u *)&g_147bdc778 = (void *)&g_147bdc760;
    *(ptr_u *)&g_147bdc780 = (void *)sub_141b8e5e0;
    *(ptr_u *)&g_147bdc790 = (void *)sub_145cede90;
    *(ptr_u *)&g_147bdc788 = (void *)&g_147bdc770;
    *(ptr_u *)&g_147bdc798 = (void *)&g_147bdc780;
    *(ptr_u *)&g_147bdc7a0 = (void *)sub_145cedea0;
    *(ptr_u *)&g_147bdc7b0 = (void *)sub_145934d50;
    *(ptr_u *)&g_147bdc7a8 = (void *)&g_147bdc790;
    *(ptr_u *)&g_147bdc7b8 = (void *)&g_147bdc7a0;
    *(ptr_u *)&g_147bdc7c0 = (void *)sub_1458bc6e0;
    *(ptr_u *)&g_147bdc7d0 = (void *)sub_1458bc670;
    *(ptr_u *)&g_147bdc7c8 = (void *)&g_147bdc7b0;
    *(ptr_u *)&g_147bdc7d8 = (void *)&g_147bdc7c0;
    *(ptr_u *)&g_147bdc7e0 = (void *)sub_145934cd0;
    *(ptr_u *)&g_147bdc7f0 = (void *)sub_1458bc770;
    *(ptr_u *)&g_147bdc7e8 = (void *)&g_147bdc7d0;
    *(ptr_u *)&g_147bdc7f8 = (void *)&g_147bdc7e0;
    *(ptr_u *)&g_147bdc800 = (void *)sub_1458bc700;
    *(ptr_u *)&g_147bdc810 = (void *)sub_145cedeb0;
    *(ptr_u *)&g_147bdc808 = (void *)&g_147bdc7f0;
    *(ptr_u *)&g_147bdc818 = (void *)&g_147bdc800;
    *(ptr_u *)&g_147bdc820 = (void *)sub_145cedec0;
    *(ptr_u *)&g_147bdc830 = (void *)sub_1458ea350;
    *(ptr_u *)&g_147bdc828 = (void *)&g_147bdc810;
    *(ptr_u *)&g_147bdc838 = (void *)&g_147bdc820;
    *(ptr_u *)&g_147bdc840 = (void *)sub_1458ea200;
    *(ptr_u *)&g_147bdc850 = (void *)sub_1458ea300;
    *(ptr_u *)&g_147bdc848 = (void *)&g_147bdc830;
    *(ptr_u *)&g_147bdc858 = (void *)&g_147bdc840;
    *(ptr_u *)&g_147bdc860 = (void *)sub_145cedf20;
    *(ptr_u *)&g_147bdc870 = (void *)sub_145cedf30;
    *(ptr_u *)&g_147bdc868 = (void *)&g_147bdc850;
    *(ptr_u *)&g_147bdc878 = (void *)&g_147bdc860;
    *(ptr_u *)&g_147bdc880 = (void *)sub_145cedf40;
    *(ptr_u *)&g_147bdc890 = (void *)sub_1458ea3b0;
    *(ptr_u *)&g_147bdc888 = (void *)&g_147bdc870;
    *(ptr_u *)&g_147bdc898 = (void *)&g_147bdc880;
    *(ptr_u *)&g_147bdc8a0 = (void *)sub_1458ea140;
    *(ptr_u *)&g_147bdc8b0 = (void *)sub_145cedf50;
    *(ptr_u *)&g_147bdc8a8 = (void *)&g_147bdc890;
    *(ptr_u *)&g_147bdc8b8 = (void *)&g_147bdc8a0;
    *(ptr_u *)&g_147bdc8c0 = (void *)sub_1459be4a0;
    *(ptr_u *)&g_147bdc8d0 = (void *)sub_1459be420;
    *(ptr_u *)&g_147bdc8c8 = (void *)&g_147bdc8b0;
    *(ptr_u *)&g_147bdc8d8 = (void *)&g_147bdc8c0;
    *(ptr_u *)&g_147bdc8e0 = (void *)sub_1459cca20;
    *(ptr_u *)&g_147bdc8f0 = (void *)sub_1459ccaf0;
    *(ptr_u *)&g_147bdc8e8 = (void *)&g_147bdc8d0;
    *(ptr_u *)&g_147bdc8f8 = (void *)&g_147bdc8e0;
    *(ptr_u *)&g_147bdc900 = (void *)sub_1459cca70;
    *(ptr_u *)&g_147bdc910 = (void *)sub_145b83a20;
    *(ptr_u *)&g_147bdc908 = (void *)&g_147bdc8f0;
    *(ptr_u *)&g_147bdc918 = (void *)&g_147bdc900;
    *(ptr_u *)&g_147bdc920 = (void *)sub_1459cc960;
    *(ptr_u *)&g_147bdc930 = (void *)sub_1459cc910;
    *(ptr_u *)&g_147bdc928 = (void *)&g_147bdc910;
    *(ptr_u *)&g_147bdc938 = (void *)&g_147bdc920;
    *(ptr_u *)&g_147bdc940 = (void *)sub_1459cc8a0;
    *(ptr_u *)&g_147bdc950 = (void *)sub_1459cc7d0;
    *(ptr_u *)&g_147bdc948 = (void *)&g_147bdc930;
    *(ptr_u *)&g_147bdc958 = (void *)&g_147bdc940;
    *(ptr_u *)&g_147bdc960 = (void *)sub_145b21e60;
    *(ptr_u *)&g_147bdc970 = (void *)sub_1458f7290;
    *(ptr_u *)&g_147bdc968 = (void *)&g_147bdc950;
    *(ptr_u *)&g_147bdc978 = (void *)&g_147bdc960;
    *(ptr_u *)&g_147bdc980 = (void *)sub_145cedfc0;
    *(ptr_u *)&g_147bdc990 = (void *)sub_1458f71c0;
    *(ptr_u *)&g_147bdc988 = (void *)&g_147bdc970;
    *(ptr_u *)&g_147bdc998 = (void *)&g_147bdc980;
    *(ptr_u *)&g_147bdc9a0 = (void *)sub_1458f70f0;
    *(ptr_u *)&g_147bdc9b0 = (void *)sub_1458f7050;
    *(ptr_u *)&g_147bdc9a8 = (void *)&g_147bdc990;
    *(ptr_u *)&g_147bdc9b8 = (void *)&g_147bdc9a0;
    *(ptr_u *)&g_147bdc9c0 = (void *)sub_145b21780;
    *(ptr_u *)&g_147bdc9d0 = (void *)sub_145ac7210;
    *(ptr_u *)&g_147bdc9c8 = (void *)&g_147bdc9b0;
    *(ptr_u *)&g_147bdc9d8 = (void *)&g_147bdc9c0;
    *(ptr_u *)&g_147bdc9e0 = (void *)sub_145cee030;
    *(ptr_u *)&g_147bdc9f0 = (void *)sub_145cee080;
    *(ptr_u *)&g_147bdc9e8 = (void *)&g_147bdc9d0;
    *(ptr_u *)&g_147bdc9f8 = (void *)&g_147bdc9e0;
    *(ptr_u *)&g_147bdca00 = (void *)sub_145b83910;
    *(ptr_u *)&g_147bdca10 = (void *)sub_145960830;
    *(ptr_u *)&g_147bdca08 = (void *)&g_147bdc9f0;
    *(ptr_u *)&g_147bdca18 = (void *)&g_147bdca00;
    *(ptr_u *)&g_147bdca20 = (void *)sub_1459674b0;
    *(ptr_u *)&g_147bdca30 = (void *)sub_145885b50;
    *(ptr_u *)&g_147bdca28 = (void *)&g_147bdca10;
    *(ptr_u *)&g_147bdca38 = (void *)&g_147bdca20;
    *(ptr_u *)&g_147bdca40 = (void *)sub_1458858d0;
    *(ptr_u *)&g_147bdca50 = (void *)sub_145cee0f0;
    *(ptr_u *)&g_147bdca48 = (void *)&g_147bdca30;
    *(ptr_u *)&g_147bdca58 = (void *)&g_147bdca40;
    *(ptr_u *)&g_147bdca60 = (void *)sub_145cee140;
    *(ptr_u *)&g_147bdca68 = (void *)&g_147bdca50;
    *(ptr_u *)&g_147bdca70 = (void *)sub_145cee190;
    *(ptr_u *)&g_147bdca78 = (void *)&g_147bdca60;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdca70;
    ((struct class_1463338a0 *)((struct class_1463338a0 *)&g_1490999a8))->ctor();
    atexit(sub_142b422a0);
    v2 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147bdca80 = (void *)sub_145cee1a0;
    *(ptr_u *)&g_147bdca90 = (void *)sub_145cee1b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147bdca90;
    *(ptr_u *)&g_147bdca98 = (void *)&g_147bdca80;
    *(uint64_u *)&g_147bdca88 = v2;
    return (uint64_t)&g_147bdca80;
}
