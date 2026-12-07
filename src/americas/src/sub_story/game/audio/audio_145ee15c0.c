#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee15c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dbd60.h"
#include "americas/src/sub_story/game/stats/stats_1418b4890.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/network/network_141a25fe0.h"
#include "americas/src/sub_story/game/network/network_141a8d6f0.h"
#include "americas/src/sub_story/game/audio/audio_141aad2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceef0.h"
#include "americas/src/sub_story/game/peds/peds_143653be0.h"
#include "americas/src/sub_story/game/audio/audio_143653c50.h"
#include "americas/src/sub_story/game/peds/peds_143653cc0.h"
#include "americas/src/sub_story/game/audio/audio_143653d30.h"
#include "americas/src/sub_story/game/peds/peds_143653da0.h"
#include "americas/src/sub_story/game/audio/audio_143653e10.h"
#include "americas/src/sub_story/game/audio/audio_143653e80.h"
#include "americas/src/sub_story/game/audio/audio_143653ef0.h"
#include "americas/src/sub_story/game/audio/audio_143653f60.h"
#include "americas/src/sub_story/game/audio/audio_143653fd0.h"
#include "americas/src/sub_story/game/audio/audio_143654040.h"
#include "americas/src/sub_story/game/audio/audio_1436540b0.h"
#include "americas/src/sub_story/game/audio/audio_143654120.h"
#include "americas/src/sub_story/game/audio/audio_143654190.h"
#include "americas/src/sub_story/game/audio/audio_143654200.h"
#include "americas/src/sub_story/game/text/text_143654270.h"
#include "americas/src/sub_story/game/text/text_1436542e0.h"
#include "americas/src/sub_story/game/text/text_143654350.h"
#include "americas/src/sub_story/game/peds/peds_1436543c0.h"
#include "americas/src/sub_story/game/peds/peds_143654430.h"
#include "americas/src/sub_story/game/peds/peds_1436544a0.h"
#include "americas/src/sub_story/game/peds/peds_143654510.h"
#include "americas/src/sub_story/game/peds/peds_143654580.h"
#include "americas/src/sub_story/game/peds/peds_1436545f0.h"
#include "americas/src/sub_story/game/peds/peds_143654660.h"
#include "americas/src/sub_story/game/audio/audio_1436546d0.h"
#include "americas/src/sub_story/game/peds/peds_143654740.h"
#include "americas/src/sub_story/game/audio/audio_1436547b0.h"
#include "americas/src/sub_story/game/audio/audio_143654820.h"
#include "americas/src/sub_story/game/audio/audio_143654890.h"
#include "americas/src/sub_story/game/audio/audio_143654900.h"
#include "americas/src/sub_story/game/audio/audio_143654970.h"
#include "americas/src/sub_story/game/peds/peds_1436549e0.h"
#include "americas/src/sub_story/game/peds/peds_143654a50.h"
#include "americas/src/sub_story/game/peds/peds_143654ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcf20.h"
#include "americas/src/sub_story/game/frontend/frontend_145808b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14581eeb0.h"
#include "americas/src/sub_story/game/audio/audio_145823540.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/control/control_145868f00.h"
#include "americas/src/sub_story/game/control/control_145868f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145890f40.h"
#include "americas/src/sub_story/game/frontend/frontend_145890fb0.h"
#include "americas/src/sub_story/game/network/network_14589ea40.h"
#include "americas/src/sub_story/game/network/network_14589eab0.h"
#include "americas/src/sub_story/game/task/ai_1458cfd00.h"
#include "americas/src/sub_story/game/text/text_1458d1090.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d1100.h"
#include "americas/src/sub_story/game/network/network_1458dd7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/network/network_14593a730.h"
#include "americas/src/sub_story/game/system/system_145979020.h"
#include "americas/src/sub_story/game/renderer/renderer_145979100.h"
#include "americas/src/sub_story/game/system/system_145979540.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13d70.h"
#include "americas/src/sub_story/game/peds/peds_145a72e60.h"
#include "americas/src/sub_story/game/peds/peds_145a757d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac9d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145affaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145affb80.h"
#include "americas/src/sub_story/game/renderer/renderer_145affc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145affd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145affe20.h"
#include "americas/src/sub_story/game/renderer/renderer_145afff00.h"
#include "americas/src/sub_story/game/renderer/renderer_145afffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b000c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b001a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00280.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05f50.h"
#include "americas/src/sub_story/game/physics/physics_145b152a0.h"
#include "americas/src/sub_story/game/audio/audio_145b15c20.h"
#include "americas/src/sub_story/game/system/system_145d6f990.h"
#include "americas/src/sub_story/game/system/system_145d6f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fa70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fc00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6fe50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ff10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ffd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70030.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70040.h"
#include "americas/src/sub_story/game/renderer/renderer_145d700a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70160.h"
#include "americas/src/sub_story/game/renderer/renderer_145d701c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70220.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70290.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70300.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70370.h"
#include "americas/src/sub_story/game/renderer/renderer_145d703d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70430.h"
#include "americas/src/sub_story/game/renderer/renderer_145d704a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70500.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70560.h"
#include "americas/src/sub_story/game/renderer/renderer_145d705c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70630.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70690.h"
#include "americas/src/sub_story/game/renderer/renderer_145d706f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70700.h"
#include "americas/src/sub_story/game/renderer/renderer_145d70770.h"

uint64_t sub_145ee15c0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_148efc4f8 = 127;
    *(uint64_u *)&g_148efc4f0 = 0xffffffff00000000;
    *(uint32_u *)&g_148efc500 = 0;
    *(uint32_u *)&g_148efc50c = 1000;
    *(ptr_u *)&g_148efc620 = (void *)sub_14589eac0;
    *(ptr_u *)&g_148efc540 = (void *)sub_145b01e40;
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efc530 = (void *)sub_145b01ec0;
    *(ptr_u *)&g_148efc558 = (void *)sub_1458ec4d0;
    *(uint64_u *)&g_148efc5b0 = 0;
    *(ptr_u *)&g_148efc650 = (void *)sub_14582c780;
    *(ptr_u *)&g_148efc5b8 = (void *)sub_140004380;
    *(uint64_u *)&g_148efc710 = 0;
    *(uint64_u *)&g_148efc720 = 0;
    *(uint64_u *)&g_148efc730 = 0;
    *(uint64_u *)&g_148efc740 = 0;
    *(uint64_u *)&g_148efc750 = 0;
    *(uint64_u *)&g_148efcad0 = 0;
    *(uint64_u *)&g_148efcd40 = 0;
    *(uint64_u *)&g_148efcda0 = 0;
    *(uint64_u *)&g_148efcdb0 = 0;
    *(uint64_u *)&g_148efcdd0 = 0;
    *(uint64_u *)&g_148efcde0 = 0;
    *(uint64_u *)&g_148efcdf0 = 0;
    *(uint64_u *)&g_148efce00 = 0;
    *(uint64_u *)&g_148efce10 = 0;
    *(uint64_u *)&g_148efce20 = 0;
    *(uint64_u *)&g_148efc510 = 0;
    *(ptr_u *)&g_148efc518 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc568 = (void *)sub_1458dd8d0;
    *(uint64_u *)&g_148efc590 = 0;
    *(uint64_u *)&g_148efc5c0 = 0;
    *(uint64_u *)&g_148efc5e0 = 0;
    *(uint64_u *)&g_148efc600 = 0;
    *(uint64_u *)&g_148efc688 = 0;
    *(uint64_u *)&g_148efca80 = 0;
    *(uint64_u *)&g_148efcaa0 = 0;
    *(uint64_u *)&g_148efd1a0 = 0;
    *(uint64_u *)&g_148efd1c8 = 0;
    *(uint64_u *)&g_148efd1e8 = 0;
    *(uint64_u *)&g_148efd208 = 0;
    *(uint64_u *)&g_148efd228 = 0;
    *(uint64_u *)&g_148efc5a0 = 0;
    *(uint64_u *)&g_148efc5d0 = 0;
    *(uint64_u *)&g_148efc5f0 = 0;
    *(uint64_u *)&g_148efc610 = 0;
    *(uint64_u *)&g_148efc698 = 0;
    *(uint64_u *)&g_148efca90 = 0;
    *(uint64_u *)&g_148efcab0 = 0;
    *(uint64_u *)&g_148efd1b0 = 0;
    *(uint64_u *)&g_148efd1d8 = 0;
    *(uint64_u *)&g_148efd1f8 = 0;
    *(uint64_u *)&g_148efd218 = 0;
    *(uint64_u *)&g_148efd238 = 0;
    *(uint64_u *)&g_148efd308 = 0;
    *(uint64_u *)&g_148efd318 = 0;
    *(uint64_u *)&g_148efd328 = 0;
    *(uint64_u *)&g_148efd338 = 0;
    *(uint64_u *)&g_148efd348 = 0;
    *(uint64_u *)&g_148efd358 = 0;
    *(uint64_u *)&g_148efd458 = 0;
    *(uint64_u *)&g_148efd468 = 0;
    *(uint64_u *)&g_148efd478 = 0;
    *(uint64_u *)&g_148efd488 = 0;
    *(uint64_u *)&g_148efd4b8 = 0;
    *(uint64_u *)&g_148efd4c8 = 0;
    *(uint64_u *)&g_148efd4d8 = 0;
    *(uint64_u *)&g_148efd4e8 = 0;
    *(uint64_u *)&g_148efd4f8 = 0;
    *(uint64_u *)&g_148efd508 = 0;
    *(uint64_u *)&g_148efd598 = 0;
    *(uint64_u *)&g_148efd5a8 = 0;
    *(uint64_u *)&g_148efd5b8 = 0;
    *(uint64_u *)&g_148efd5c8 = 0;
    *(uint64_u *)&g_148efc700 = 0;
    *(uint64_u *)&g_148efcd90 = 0;
    *(uint64_u *)&g_148efce30 = 0;
    *(uint64_u *)&g_148efd368 = 0;
    *(uint64_u *)&g_148efd378 = 0;
    *(uint64_u *)&g_148efd388 = 0;
    *(uint64_u *)&g_148efd398 = 0;
    *(uint64_u *)&g_148efd3a8 = 0;
    *(uint64_u *)&g_148efd3b8 = 0;
    *(uint64_u *)&g_148efd3c8 = 0;
    *(uint64_u *)&g_148efd3d8 = 0;
    *(uint64_u *)&g_148efd3e8 = 0;
    *(uint64_u *)&g_148efd3f8 = 0;
    *(uint64_u *)&g_148efd408 = 0;
    *(uint64_u *)&g_148efd418 = 0;
    *(uint64_u *)&g_148efd428 = 0;
    *(uint64_u *)&g_148efd438 = 0;
    *(uint64_u *)&g_148efd448 = 0;
    *(uint64_u *)&g_148efd498 = 0;
    *(uint64_u *)&g_148efd4a8 = 0;
    *(uint64_u *)&g_148efd518 = 0;
    *(uint64_u *)&g_148efd528 = 0;
    *(uint64_u *)&g_148efd538 = 0;
    *(uint64_u *)&g_148efd548 = 0;
    *(uint64_u *)&g_148efd558 = 0;
    *(uint64_u *)&g_148efd568 = 0;
    *(uint64_u *)&g_148efd578 = 0;
    *(uint64_u *)&g_148efd588 = 0;
    *(uint64_u *)&g_148efd770 = 0;
    *(ptr_u *)&g_148efc628 = (void *)&g_148efc578;
    *(ptr_u *)&g_148efc630 = (void *)sub_145b15330;
    *(ptr_u *)&g_148efc660 = (void *)sub_14589ea40;
    *(ptr_u *)&g_148efc520 = (void *)sub_145d6f990;
    *(ptr_u *)&g_148efc578 = (void *)sub_145d6f9a0;
    *(ptr_u *)&g_148efd780 = (void *)sub_143656e70;
    *(ptr_u *)&g_148efc640 = (void *)sub_145b152a0;
    *(ptr_u *)&g_148efc648 = (void *)&g_148efc630;
    *(ptr_u *)&g_148efc6b8 = (void *)sub_145868f00;
    *(ptr_u *)&g_148efc5a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc5d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc5f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc618 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc6a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efca98 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efcab8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efd1b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efd1e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efd200 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efd220 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efd240 = (void *)sub_144083f30;
    *(ptr_u *)&g_148efc538 = (void *)&g_148efc520;
    *(ptr_u *)&g_148efc668 = (void *)&g_148efc650;
    *(ptr_u *)&g_148efc670 = (void *)sub_145d6f9b0;
    *(ptr_u *)&g_148efc6c8 = (void *)sub_145d6fa10;
    *(uint64_u *)&g_148efc528 = v1;
    *(ptr_u *)&g_148efd258 = (void *)sub_145808ba0;
    *(ptr_u *)&g_148efc560 = (void *)&g_148efc540;
    *(ptr_u *)&g_148efc6a8 = (void *)sub_145868f70;
    *(ptr_u *)&g_148efc6b0 = (void *)&g_148efc670;
    *(ptr_u *)&g_148efc548 = (void *)&g_148efc530;
    *(ptr_u *)&g_148efc580 = (void *)&g_148efc568;
    *(ptr_u *)&g_148efc6d0 = (void *)&g_148efc6b8;
    *(ptr_u *)&g_148efc6d8 = (void *)sub_145d6fa70;
    *(ptr_u *)&g_148efc570 = (void *)&g_148efc558;
    *(ptr_u *)&g_148efc638 = (void *)&g_148efc620;
    *(ptr_u *)&g_148efc6e8 = (void *)sub_1458cfec0;
    *(ptr_u *)&g_148efc6f0 = (void *)&g_148efc6d8;
    *(ptr_u *)&g_148efc598 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc5c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc5e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc608 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc690 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efca88 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efcaa8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efd1a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efd1d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efd1f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efd210 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efd230 = (void *)sub_144083f70;
    *(ptr_u *)&g_148efc658 = (void *)&g_148efc640;
    *(ptr_u *)&g_148efc718 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd248 = (void *)sub_145d706f0;
    *(ptr_u *)&g_148efc678 = (void *)&g_148efc660;
    *(ptr_u *)&g_148efc728 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd260 = (void *)&g_148efd248;
    *(ptr_u *)&g_148efc6c0 = (void *)&g_148efc6a8;
    *(ptr_u *)&g_148efc738 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd268 = (void *)sub_141a25ff0;
    *(ptr_u *)&g_148efd270 = (void *)&g_148efd258;
    *(ptr_u *)&g_148efc6e0 = (void *)&g_148efc6c8;
    *(ptr_u *)&g_148efc748 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd278 = (void *)sub_145890fc0;
    *(ptr_u *)&g_148efd280 = (void *)&g_148efd268;
    *(ptr_u *)&g_148efc708 = (void *)sub_140004380;
    *(ptr_u *)&g_148efcd98 = (void *)sub_140004380;
    *(ptr_u *)&g_148efce38 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd778 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc758 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd288 = (void *)sub_145890f40;
    *(ptr_u *)&g_148efd790 = (void *)sub_143656f30;
    *(ptr_u *)&g_148efd290 = (void *)&g_148efd278;
    *(ptr_u *)&g_148efd798 = (void *)&g_148efd780;
    *(ptr_u *)&g_148efc768 = (void *)&g_148efc6e8;
    *(ptr_u *)&g_148efc760 = (void *)sub_1415dbd70;
    *(ptr_u *)&g_148efd298 = (void *)sub_145d70700;
    *(ptr_u *)&g_148efd2a0 = (void *)&g_148efd288;
    *(ptr_u *)&g_148efd7a0 = (void *)sub_143656ff0;
    *(ptr_u *)&g_148efc770 = (void *)sub_1457dcf30;
    *(ptr_u *)&g_148efd7a8 = (void *)&g_148efd790;
    *(ptr_u *)&g_148efc778 = (void *)&g_148efc760;
    *(ptr_u *)&g_148efd2a8 = (void *)sub_145b002f0;
    *(ptr_u *)&g_148efd2b0 = (void *)&g_148efd298;
    *(ptr_u *)&g_148efd7b0 = (void *)sub_1436570b0;
    *(ptr_u *)&g_148efd7b8 = (void *)&g_148efd7a0;
    *(ptr_u *)&g_148efc780 = (void *)sub_145d6fad0;
    *(ptr_u *)&g_148efc788 = (void *)&g_148efc770;
    *(ptr_u *)&g_148efd2b8 = (void *)sub_145d70770;
    *(ptr_u *)&g_148efd2c0 = (void *)&g_148efd2a8;
    *(ptr_u *)&g_148efd7c0 = (void *)sub_143657170;
    *(ptr_u *)&g_148efd7c8 = (void *)&g_148efd7b0;
    *(ptr_u *)&g_148efc790 = (void *)sub_145979110;
    *(ptr_u *)&g_148efc798 = (void *)&g_148efc780;
    *(ptr_u *)&g_148efd2c8 = (void *)sub_145979020;
    *(ptr_u *)&g_148efd7d0 = (void *)sub_143657230;
    *(ptr_u *)&g_148efd2d0 = (void *)&g_148efd2b8;
    *(ptr_u *)&g_148efd7d8 = (void *)&g_148efd7c0;
    *(ptr_u *)&g_148efc7a0 = (void *)sub_1459790a0;
    *(ptr_u *)&g_148efc7a8 = (void *)&g_148efc790;
    *(ptr_u *)&g_148efd2d8 = (void *)sub_145b00280;
    *(ptr_u *)&g_148efd2e0 = (void *)&g_148efd2c8;
    *(ptr_u *)&g_148efd7e0 = (void *)sub_1436572f0;
    *(ptr_u *)&g_148efd7e8 = (void *)&g_148efd7d0;
    *(ptr_u *)&g_148efc7b0 = (void *)sub_145b05ee0;
    *(ptr_u *)&g_148efd2e8 = (void *)sub_1436559a0;
    *(ptr_u *)&g_148efc7b8 = (void *)&g_148efc7a0;
    *(ptr_u *)&g_148efd2f0 = (void *)&g_148efd2d8;
    *(ptr_u *)&g_148efd7f0 = (void *)sub_1436573b0;
    *(ptr_u *)&g_148efd7f8 = (void *)&g_148efd7e0;
    *(ptr_u *)&g_148efc7c0 = (void *)sub_145b05e70;
    *(ptr_u *)&g_148efc7c8 = (void *)&g_148efc7b0;
    *(ptr_u *)&g_148efd310 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd320 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd2f8 = (void *)sub_143655a10;
    *(ptr_u *)&g_148efd800 = (void *)sub_143657470;
    *(ptr_u *)&g_148efd808 = (void *)&g_148efd7f0;
    *(ptr_u *)&g_148efc7d0 = (void *)sub_145d6fb50;
    *(ptr_u *)&g_148efc7d8 = (void *)&g_148efc7c0;
    *(ptr_u *)&g_148efd330 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd340 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efd2f8;
    *(ptr_u *)&g_148efd810 = (void *)sub_143657530;
    *(ptr_u *)&g_148efd818 = (void *)&g_148efd800;
    *(ptr_u *)&g_148efc7e0 = (void *)sub_145d6fbb0;
    *(ptr_u *)&g_148efc7e8 = (void *)&g_148efc7d0;
    *(ptr_u *)&g_148efd350 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd360 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd460 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd470 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd480 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd490 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd4c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd4d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd820 = (void *)sub_1436575f0;
    *(ptr_u *)&g_148efd828 = (void *)&g_148efd810;
    *(ptr_u *)&g_148efc7f0 = (void *)sub_145b05fc0;
    *(ptr_u *)&g_148efc7f8 = (void *)&g_148efc7e0;
    *(ptr_u *)&g_148efd4e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd4f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc800 = (void *)sub_145b05f50;
    *(ptr_u *)&g_148efc808 = (void *)&g_148efc7f0;
    *(ptr_u *)&g_148efd500 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd510 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc810 = (void *)sub_145d6fc00;
    *(ptr_u *)&g_148efc818 = (void *)&g_148efc800;
    *(ptr_u *)&g_148efd5a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd5b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc820 = (void *)sub_145d6fc60;
    *(ptr_u *)&g_148efc828 = (void *)&g_148efc810;
    *(ptr_u *)&g_148efd5c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd5d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efc830 = (void *)sub_145d6fcc0;
    *(ptr_u *)&g_148efc838 = (void *)&g_148efc820;
    *(ptr_u *)&g_148efd5d8 = (void *)sub_143655a70;
    *(ptr_u *)&g_148efd5e0 = (void *)&g_148efd2f8;
    *(ptr_u *)&g_148efc840 = (void *)sub_145ac9d90;
    *(ptr_u *)&g_148efc848 = (void *)&g_148efc830;
    *(ptr_u *)&g_148efd5e8 = (void *)sub_143655b50;
    *(ptr_u *)&g_148efd5f0 = (void *)&g_148efd5d8;
    *(ptr_u *)&g_148efc850 = (void *)sub_145ac9d10;
    *(ptr_u *)&g_148efc858 = (void *)&g_148efc840;
    *(ptr_u *)&g_148efd5f8 = (void *)sub_143655c30;
    *(ptr_u *)&g_148efd600 = (void *)&g_148efd5e8;
    *(ptr_u *)&g_148efc860 = (void *)sub_145d6fd20;
    *(ptr_u *)&g_148efc868 = (void *)&g_148efc850;
    *(ptr_u *)&g_148efd608 = (void *)sub_143655d10;
    *(ptr_u *)&g_148efd610 = (void *)&g_148efd5f8;
    *(ptr_u *)&g_148efc870 = (void *)sub_145aff9c0;
    *(ptr_u *)&g_148efc878 = (void *)&g_148efc860;
    *(ptr_u *)&g_148efd618 = (void *)sub_143655df0;
    *(ptr_u *)&g_148efd620 = (void *)&g_148efd608;
    *(ptr_u *)&g_148efc880 = (void *)sub_145affaa0;
    *(ptr_u *)&g_148efc888 = (void *)&g_148efc870;
    *(ptr_u *)&g_148efd628 = (void *)sub_143655ed0;
    *(ptr_u *)&g_148efd630 = (void *)&g_148efd618;
    *(ptr_u *)&g_148efc890 = (void *)sub_145affb80;
    *(ptr_u *)&g_148efc898 = (void *)&g_148efc880;
    *(ptr_u *)&g_148efd638 = (void *)sub_143655fb0;
    *(ptr_u *)&g_148efd640 = (void *)&g_148efd628;
    *(ptr_u *)&g_148efc8a0 = (void *)sub_145affc60;
    *(ptr_u *)&g_148efc8a8 = (void *)&g_148efc890;
    *(ptr_u *)&g_148efd648 = (void *)sub_143656090;
    *(ptr_u *)&g_148efd650 = (void *)&g_148efd638;
    *(ptr_u *)&g_148efc8b0 = (void *)sub_145affd40;
    *(ptr_u *)&g_148efc8b8 = (void *)&g_148efc8a0;
    *(ptr_u *)&g_148efd658 = (void *)sub_143656170;
    *(ptr_u *)&g_148efd660 = (void *)&g_148efd648;
    *(ptr_u *)&g_148efc8c0 = (void *)sub_145affe20;
    *(ptr_u *)&g_148efc8c8 = (void *)&g_148efc8b0;
    *(ptr_u *)&g_148efd668 = (void *)sub_143656250;
    *(ptr_u *)&g_148efd670 = (void *)&g_148efd658;
    *(ptr_u *)&g_148efc8d0 = (void *)sub_145afff00;
    *(ptr_u *)&g_148efc8d8 = (void *)&g_148efc8c0;
    *(ptr_u *)&g_148efd678 = (void *)sub_143656330;
    *(ptr_u *)&g_148efd680 = (void *)&g_148efd668;
    *(ptr_u *)&g_148efc8e0 = (void *)sub_145afffe0;
    *(ptr_u *)&g_148efc8e8 = (void *)&g_148efc8d0;
    *(ptr_u *)&g_148efd688 = (void *)sub_143656410;
    *(ptr_u *)&g_148efd690 = (void *)&g_148efd678;
    *(ptr_u *)&g_148efc8f0 = (void *)sub_145b15c20;
    *(ptr_u *)&g_148efc8f8 = (void *)&g_148efc8e0;
    *(ptr_u *)&g_148efd698 = (void *)sub_1436564f0;
    *(ptr_u *)&g_148efd6a0 = (void *)&g_148efd688;
    *(ptr_u *)&g_148efc900 = (void *)sub_145b000c0;
    *(ptr_u *)&g_148efc908 = (void *)&g_148efc8f0;
    *(ptr_u *)&g_148efd6a8 = (void *)sub_1436565d0;
    *(ptr_u *)&g_148efd6b0 = (void *)&g_148efd698;
    *(ptr_u *)&g_148efc910 = (void *)sub_145b001a0;
    *(ptr_u *)&g_148efc918 = (void *)&g_148efc900;
    *(ptr_u *)&g_148efd6b8 = (void *)sub_1436566b0;
    *(ptr_u *)&g_148efd6c0 = (void *)&g_148efd6a8;
    *(ptr_u *)&g_148efc920 = (void *)sub_145d6fd80;
    *(ptr_u *)&g_148efc928 = (void *)&g_148efc910;
    *(ptr_u *)&g_148efd6c8 = (void *)sub_143656790;
    *(ptr_u *)&g_148efd6d0 = (void *)&g_148efd6b8;
    *(ptr_u *)&g_148efc930 = (void *)sub_145d6fdf0;
    *(ptr_u *)&g_148efc938 = (void *)&g_148efc920;
    *(ptr_u *)&g_148efd6d8 = (void *)sub_143656870;
    *(ptr_u *)&g_148efd6e0 = (void *)&g_148efd6c8;
    *(ptr_u *)&g_148efc940 = (void *)sub_145d6fe50;
    *(ptr_u *)&g_148efc948 = (void *)&g_148efc930;
    *(ptr_u *)&g_148efd6e8 = (void *)sub_143656950;
    *(ptr_u *)&g_148efd6f0 = (void *)&g_148efd6d8;
    *(ptr_u *)&g_148efc950 = (void *)sub_14593a730;
    *(ptr_u *)&g_148efc958 = (void *)&g_148efc940;
    *(ptr_u *)&g_148efd6f8 = (void *)sub_143656a30;
    *(ptr_u *)&g_148efd700 = (void *)&g_148efd6e8;
    *(ptr_u *)&g_148efc960 = (void *)sub_145a72e60;
    *(ptr_u *)&g_148efc968 = (void *)&g_148efc950;
    *(ptr_u *)&g_148efd708 = (void *)sub_143656b10;
    *(ptr_u *)&g_148efd710 = (void *)&g_148efd6f8;
    *(ptr_u *)&g_148efc970 = (void *)sub_145d6feb0;
    *(ptr_u *)&g_148efc978 = (void *)&g_148efc960;
    *(ptr_u *)&g_148efd718 = (void *)sub_143656bf0;
    *(ptr_u *)&g_148efd720 = (void *)&g_148efd708;
    *(ptr_u *)&g_148efc980 = (void *)sub_145d6ff10;
    *(ptr_u *)&g_148efc988 = (void *)&g_148efc970;
    *(ptr_u *)&g_148efd728 = (void *)sub_143656cd0;
    *(ptr_u *)&g_148efd730 = (void *)&g_148efd718;
    *(ptr_u *)&g_148efc990 = (void *)sub_145d6ff70;
    *(ptr_u *)&g_148efc998 = (void *)&g_148efc980;
    *(ptr_u *)&g_148efd740 = (void *)sub_141acef00;
    *(ptr_u *)&g_148efd748 = (void *)&g_148efd728;
    *(ptr_u *)&g_148efc9a0 = (void *)sub_145d6ffd0;
    *(ptr_u *)&g_148efc9a8 = (void *)&g_148efc990;
    *(ptr_u *)&g_148efd750 = (void *)sub_141a8d700;
    *(ptr_u *)&g_148efd758 = (void *)&g_148efd740;
    *(ptr_u *)&g_148efc9b0 = (void *)sub_145d70030;
    *(ptr_u *)&g_148efc9b8 = (void *)&g_148efc9a0;
    *(ptr_u *)&g_148efd760 = (void *)sub_143656db0;
    *(ptr_u *)&g_148efd768 = (void *)&g_148efd750;
    *(ptr_u *)&g_148efc9c0 = (void *)sub_145d70040;
    *(ptr_u *)&g_148efc9c8 = (void *)&g_148efc9b0;
    *(ptr_u *)&g_148efd830 = (void *)sub_1436576b0;
    *(ptr_u *)&g_148efd838 = (void *)&g_148efd820;
    *(ptr_u *)&g_148efd788 = (void *)&g_148efd760;
    *(ptr_u *)&g_148efc9d0 = (void *)sub_145d700a0;
    *(ptr_u *)&g_148efc9d8 = (void *)&g_148efc9c0;
    *(ptr_u *)&g_148efd840 = (void *)sub_143657770;
    *(ptr_u *)&g_148efd848 = (void *)&g_148efd830;
    *(ptr_u *)&g_148efc9e0 = (void *)sub_145d70100;
    *(ptr_u *)&g_148efc9e8 = (void *)&g_148efc9d0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148efd840;
    *(ptr_u *)&g_148efc9f0 = (void *)sub_145d70160;
    *(ptr_u *)&g_148efc9f8 = (void *)&g_148efc9e0;
    *(ptr_u *)&g_148efca00 = (void *)sub_145d701c0;
    *(ptr_u *)&g_148efca08 = (void *)&g_148efc9f0;
    *(ptr_u *)&g_148efca10 = (void *)sub_1458d1110;
    *(ptr_u *)&g_148efca18 = (void *)&g_148efca00;
    *(ptr_u *)&g_148efca20 = (void *)sub_1458d1090;
    *(ptr_u *)&g_148efca28 = (void *)&g_148efca10;
    *(ptr_u *)&g_148efca30 = (void *)sub_145d70220;
    *(ptr_u *)&g_148efca38 = (void *)&g_148efca20;
    *(ptr_u *)&g_148efca40 = (void *)sub_145d70290;
    *(ptr_u *)&g_148efca48 = (void *)&g_148efca30;
    *(ptr_u *)&g_148efca50 = (void *)sub_145d70300;
    *(ptr_u *)&g_148efca58 = (void *)&g_148efca40;
    *(ptr_u *)&g_148efca60 = (void *)sub_145d70370;
    *(ptr_u *)&g_148efca68 = (void *)&g_148efca50;
    *(ptr_u *)&g_148efca70 = (void *)sub_145d703d0;
    *(ptr_u *)&g_148efca78 = (void *)&g_148efca60;
    *(ptr_u *)&g_148efcac0 = (void *)sub_14581eeb0;
    *(ptr_u *)&g_148efcac8 = (void *)&g_148efca70;
    *(ptr_u *)&g_148efcad8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efcae0 = (void *)sub_143653be0;
    *(ptr_u *)&g_148efcae8 = (void *)&g_148efcac0;
    *(ptr_u *)&g_148efcaf0 = (void *)sub_143653c50;
    *(ptr_u *)&g_148efcaf8 = (void *)&g_148efcae0;
    *(ptr_u *)&g_148efcb00 = (void *)sub_143653cc0;
    *(ptr_u *)&g_148efcb08 = (void *)&g_148efcaf0;
    *(ptr_u *)&g_148efcb10 = (void *)sub_143653d30;
    *(ptr_u *)&g_148efcb18 = (void *)&g_148efcb00;
    *(ptr_u *)&g_148efcb20 = (void *)sub_143653da0;
    *(ptr_u *)&g_148efcb28 = (void *)&g_148efcb10;
    *(ptr_u *)&g_148efcb30 = (void *)sub_143653e10;
    *(ptr_u *)&g_148efcb38 = (void *)&g_148efcb20;
    *(ptr_u *)&g_148efcb40 = (void *)sub_143653e80;
    *(ptr_u *)&g_148efcb48 = (void *)&g_148efcb30;
    *(ptr_u *)&g_148efcb50 = (void *)sub_143653ef0;
    *(ptr_u *)&g_148efcb58 = (void *)&g_148efcb40;
    *(ptr_u *)&g_148efcb60 = (void *)sub_143653f60;
    *(ptr_u *)&g_148efcb68 = (void *)&g_148efcb50;
    *(ptr_u *)&g_148efcb70 = (void *)sub_143653fd0;
    *(ptr_u *)&g_148efcb78 = (void *)&g_148efcb60;
    *(ptr_u *)&g_148efcb80 = (void *)sub_143654040;
    *(ptr_u *)&g_148efcb88 = (void *)&g_148efcb70;
    *(ptr_u *)&g_148efcb90 = (void *)sub_1436540b0;
    *(ptr_u *)&g_148efcb98 = (void *)&g_148efcb80;
    *(ptr_u *)&g_148efcba0 = (void *)sub_143654120;
    *(ptr_u *)&g_148efcba8 = (void *)&g_148efcb90;
    *(ptr_u *)&g_148efcbb0 = (void *)sub_143654190;
    *(ptr_u *)&g_148efcbb8 = (void *)&g_148efcba0;
    *(ptr_u *)&g_148efcbc0 = (void *)sub_143654200;
    *(ptr_u *)&g_148efcbc8 = (void *)&g_148efcbb0;
    *(ptr_u *)&g_148efcbd0 = (void *)sub_143654270;
    *(ptr_u *)&g_148efcbd8 = (void *)&g_148efcbc0;
    *(ptr_u *)&g_148efcbe0 = (void *)sub_1436542e0;
    *(ptr_u *)&g_148efcbe8 = (void *)&g_148efcbd0;
    *(ptr_u *)&g_148efcbf0 = (void *)sub_143654350;
    *(ptr_u *)&g_148efcbf8 = (void *)&g_148efcbe0;
    *(ptr_u *)&g_148efcc00 = (void *)sub_1436543c0;
    *(ptr_u *)&g_148efcc08 = (void *)&g_148efcbf0;
    *(ptr_u *)&g_148efcc10 = (void *)sub_143654430;
    *(ptr_u *)&g_148efcc18 = (void *)&g_148efcc00;
    *(ptr_u *)&g_148efcc20 = (void *)sub_1436544a0;
    *(ptr_u *)&g_148efcc28 = (void *)&g_148efcc10;
    *(ptr_u *)&g_148efcc30 = (void *)sub_143654510;
    *(ptr_u *)&g_148efcc38 = (void *)&g_148efcc20;
    *(ptr_u *)&g_148efcc40 = (void *)sub_143654580;
    *(ptr_u *)&g_148efcc48 = (void *)&g_148efcc30;
    *(ptr_u *)&g_148efcc50 = (void *)sub_1436545f0;
    *(ptr_u *)&g_148efcc58 = (void *)&g_148efcc40;
    *(ptr_u *)&g_148efcc60 = (void *)sub_143654660;
    *(ptr_u *)&g_148efcc68 = (void *)&g_148efcc50;
    *(ptr_u *)&g_148efcc70 = (void *)sub_1436546d0;
    *(ptr_u *)&g_148efcc78 = (void *)&g_148efcc60;
    *(ptr_u *)&g_148efcc80 = (void *)sub_143654740;
    *(ptr_u *)&g_148efcc88 = (void *)&g_148efcc70;
    *(ptr_u *)&g_148efcc90 = (void *)sub_1436547b0;
    *(ptr_u *)&g_148efcc98 = (void *)&g_148efcc80;
    *(ptr_u *)&g_148efcca0 = (void *)sub_143654820;
    *(ptr_u *)&g_148efcca8 = (void *)&g_148efcc90;
    *(ptr_u *)&g_148efccb0 = (void *)sub_143654890;
    *(ptr_u *)&g_148efccb8 = (void *)&g_148efcca0;
    *(ptr_u *)&g_148efccc0 = (void *)sub_143654900;
    *(ptr_u *)&g_148efccc8 = (void *)&g_148efccb0;
    *(ptr_u *)&g_148efccd0 = (void *)sub_143654970;
    *(ptr_u *)&g_148efccd8 = (void *)&g_148efccc0;
    *(ptr_u *)&g_148efcce0 = (void *)sub_1436549e0;
    *(ptr_u *)&g_148efcce8 = (void *)&g_148efccd0;
    *(ptr_u *)&g_148efccf0 = (void *)sub_143654a50;
    *(ptr_u *)&g_148efccf8 = (void *)&g_148efcce0;
    *(ptr_u *)&g_148efcd00 = (void *)sub_143654ac0;
    *(ptr_u *)&g_148efcd08 = (void *)&g_148efccf0;
    *(ptr_u *)&g_148efcd10 = (void *)sub_143654b30;
    *(ptr_u *)&g_148efcd18 = (void *)&g_148efcd00;
    *(ptr_u *)&g_148efcd20 = (void *)sub_143654ba0;
    *(ptr_u *)&g_148efcd28 = (void *)&g_148efcd10;
    *(ptr_u *)&g_148efcd30 = (void *)sub_143654c10;
    *(ptr_u *)&g_148efcd38 = (void *)&g_148efcd20;
    *(ptr_u *)&g_148efcd48 = (void *)sub_140004380;
    *(ptr_u *)&g_148efcd58 = (void *)sub_145823550;
    *(ptr_u *)&g_148efcd60 = (void *)&g_148efcd30;
    *(ptr_u *)&g_148efcd68 = (void *)sub_141aad2c0;
    *(ptr_u *)&g_148efcd70 = (void *)&g_148efcd58;
    *(ptr_u *)&g_148efcda8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efcd78 = (void *)sub_1418b48a0;
    *(ptr_u *)&g_148efcd80 = (void *)&g_148efcd68;
    *(ptr_u *)&g_148efcdb8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd180 = (void *)sub_1436558e0;
    *(ptr_u *)&g_148efcdd8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efcde8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd250 = (void *)&g_148efd190;
    *(ptr_u *)&g_148efcdf8 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd370 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd380 = (void *)sub_140004380;
    *(ptr_u *)&g_148efce08 = (void *)sub_140004380;
    *(ptr_u *)&g_148efce18 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd3b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efce28 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd420 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd430 = (void *)sub_140004380;
    *(ptr_u *)&g_148efce40 = (void *)sub_1412ff100;
    *(ptr_u *)&g_148efce48 = (void *)&g_148efcd78;
    *(ptr_u *)&g_148efd440 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd450 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd520 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd530 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd540 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd550 = (void *)sub_140004380;
    *(ptr_u *)&g_148efce50 = (void *)sub_145a758b0;
    *(ptr_u *)&g_148efce58 = (void *)&g_148efce40;
    *(ptr_u *)&g_148efce60 = (void *)sub_145a75860;
    *(ptr_u *)&g_148efce68 = (void *)&g_148efce50;
    *(ptr_u *)&g_148efce70 = (void *)sub_145a757d0;
    *(ptr_u *)&g_148efce78 = (void *)&g_148efce60;
    *(ptr_u *)&g_148efce80 = (void *)sub_1458cfe60;
    *(ptr_u *)&g_148efce88 = (void *)&g_148efce70;
    *(ptr_u *)&g_148efce90 = (void *)sub_145d70430;
    *(ptr_u *)&g_148efce98 = (void *)&g_148efce80;
    *(ptr_u *)&g_148efcea0 = (void *)sub_145d704a0;
    *(ptr_u *)&g_148efcea8 = (void *)&g_148efce90;
    *(ptr_u *)&g_148efceb0 = (void *)sub_145d70500;
    *(ptr_u *)&g_148efceb8 = (void *)&g_148efcea0;
    *(ptr_u *)&g_148efcec0 = (void *)sub_145d70560;
    *(ptr_u *)&g_148efcec8 = (void *)&g_148efceb0;
    *(ptr_u *)&g_148efced0 = (void *)sub_1458cfdb0;
    *(ptr_u *)&g_148efced8 = (void *)&g_148efcec0;
    *(ptr_u *)&g_148efcee0 = (void *)sub_145d705c0;
    *(ptr_u *)&g_148efcee8 = (void *)&g_148efced0;
    *(ptr_u *)&g_148efcef0 = (void *)sub_1459796b0;
    *(ptr_u *)&g_148efcef8 = (void *)&g_148efcee0;
    *(ptr_u *)&g_148efcf00 = (void *)sub_145979630;
    *(ptr_u *)&g_148efcf08 = (void *)&g_148efcef0;
    *(ptr_u *)&g_148efcf10 = (void *)sub_1459795b0;
    *(ptr_u *)&g_148efcf18 = (void *)&g_148efcf00;
    *(ptr_u *)&g_148efcf20 = (void *)sub_145d70630;
    *(ptr_u *)&g_148efcf28 = (void *)&g_148efcf10;
    *(ptr_u *)&g_148efcf30 = (void *)sub_145a13e90;
    *(ptr_u *)&g_148efcf38 = (void *)&g_148efcf20;
    *(ptr_u *)&g_148efcf40 = (void *)sub_145a13e10;
    *(ptr_u *)&g_148efcf48 = (void *)&g_148efcf30;
    *(ptr_u *)&g_148efcf50 = (void *)sub_145a13d70;
    *(ptr_u *)&g_148efcf58 = (void *)&g_148efcf40;
    *(ptr_u *)&g_148efcf60 = (void *)sub_145d70690;
    *(ptr_u *)&g_148efcf68 = (void *)&g_148efcf50;
    *(ptr_u *)&g_148efcf70 = (void *)sub_143654c80;
    *(ptr_u *)&g_148efcf78 = (void *)&g_148efcf60;
    *(ptr_u *)&g_148efcf80 = (void *)sub_143654ce0;
    *(ptr_u *)&g_148efcf88 = (void *)&g_148efcf70;
    *(ptr_u *)&g_148efcf90 = (void *)sub_143654d40;
    *(ptr_u *)&g_148efcf98 = (void *)&g_148efcf80;
    *(ptr_u *)&g_148efcfa0 = (void *)sub_143654da0;
    *(ptr_u *)&g_148efcfa8 = (void *)&g_148efcf90;
    *(ptr_u *)&g_148efcfb0 = (void *)sub_143654e00;
    *(ptr_u *)&g_148efcfb8 = (void *)&g_148efcfa0;
    *(ptr_u *)&g_148efcfc0 = (void *)sub_143654e60;
    *(ptr_u *)&g_148efcfc8 = (void *)&g_148efcfb0;
    *(ptr_u *)&g_148efcfd0 = (void *)sub_143654ec0;
    *(ptr_u *)&g_148efcfd8 = (void *)&g_148efcfc0;
    *(ptr_u *)&g_148efcfe0 = (void *)sub_143654f20;
    *(ptr_u *)&g_148efcfe8 = (void *)&g_148efcfd0;
    *(ptr_u *)&g_148efcff0 = (void *)sub_143654f80;
    *(ptr_u *)&g_148efcff8 = (void *)&g_148efcfe0;
    *(ptr_u *)&g_148efd000 = (void *)sub_143654fe0;
    *(ptr_u *)&g_148efd008 = (void *)&g_148efcff0;
    *(ptr_u *)&g_148efd010 = (void *)sub_143655040;
    *(ptr_u *)&g_148efd018 = (void *)&g_148efd000;
    *(ptr_u *)&g_148efd020 = (void *)sub_1436550a0;
    *(ptr_u *)&g_148efd028 = (void *)&g_148efd010;
    *(ptr_u *)&g_148efd030 = (void *)sub_143655100;
    *(ptr_u *)&g_148efd038 = (void *)&g_148efd020;
    *(ptr_u *)&g_148efd040 = (void *)sub_143655160;
    *(ptr_u *)&g_148efd048 = (void *)&g_148efd030;
    *(ptr_u *)&g_148efd050 = (void *)sub_1436551c0;
    *(ptr_u *)&g_148efd058 = (void *)&g_148efd040;
    *(ptr_u *)&g_148efd060 = (void *)sub_143655220;
    *(ptr_u *)&g_148efd068 = (void *)&g_148efd050;
    *(ptr_u *)&g_148efd070 = (void *)sub_143655280;
    *(ptr_u *)&g_148efd078 = (void *)&g_148efd060;
    *(ptr_u *)&g_148efd080 = (void *)sub_1436552e0;
    *(ptr_u *)&g_148efd088 = (void *)&g_148efd070;
    *(ptr_u *)&g_148efd090 = (void *)sub_143655340;
    *(ptr_u *)&g_148efd098 = (void *)&g_148efd080;
    *(ptr_u *)&g_148efd0a0 = (void *)sub_1436553a0;
    *(ptr_u *)&g_148efd0a8 = (void *)&g_148efd090;
    *(ptr_u *)&g_148efd0b0 = (void *)sub_143655400;
    *(ptr_u *)&g_148efd0b8 = (void *)&g_148efd0a0;
    *(ptr_u *)&g_148efd0c0 = (void *)sub_143655460;
    *(ptr_u *)&g_148efd0c8 = (void *)&g_148efd0b0;
    *(ptr_u *)&g_148efd0d0 = (void *)sub_1436554c0;
    *(ptr_u *)&g_148efd0d8 = (void *)&g_148efd0c0;
    *(ptr_u *)&g_148efd0e0 = (void *)sub_143655520;
    *(ptr_u *)&g_148efd0e8 = (void *)&g_148efd0d0;
    *(ptr_u *)&g_148efd0f0 = (void *)sub_143655580;
    *(ptr_u *)&g_148efd0f8 = (void *)&g_148efd0e0;
    *(ptr_u *)&g_148efd100 = (void *)sub_1436555e0;
    *(ptr_u *)&g_148efd108 = (void *)&g_148efd0f0;
    *(ptr_u *)&g_148efd110 = (void *)sub_143655640;
    *(ptr_u *)&g_148efd118 = (void *)&g_148efd100;
    *(ptr_u *)&g_148efd120 = (void *)sub_1436556a0;
    *(ptr_u *)&g_148efd128 = (void *)&g_148efd110;
    *(ptr_u *)&g_148efd130 = (void *)sub_143655700;
    *(ptr_u *)&g_148efd138 = (void *)&g_148efd120;
    *(ptr_u *)&g_148efd140 = (void *)sub_143655760;
    *(ptr_u *)&g_148efd148 = (void *)&g_148efd130;
    *(ptr_u *)&g_148efd150 = (void *)sub_1436557c0;
    *(ptr_u *)&g_148efd158 = (void *)&g_148efd140;
    *(ptr_u *)&g_148efd160 = (void *)sub_143655820;
    *(ptr_u *)&g_148efd168 = (void *)&g_148efd150;
    *(ptr_u *)&g_148efd170 = (void *)sub_143655880;
    *(ptr_u *)&g_148efd178 = (void *)&g_148efd160;
    *(ptr_u *)&g_148efd188 = (void *)&g_148efd170;
    *(ptr_u *)&g_148efd190 = (void *)sub_143655940;
    *(ptr_u *)&g_148efd198 = (void *)&g_148efd180;
    *(ptr_u *)&g_148efd300 = (void *)&g_148efd2e8;
    *(ptr_u *)&g_148efd3e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd3f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd560 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd570 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd390 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd3a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd3c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd3d0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd400 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd410 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd4a0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd4b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd580 = (void *)sub_140004380;
    *(ptr_u *)&g_148efd590 = (void *)sub_140004380;
    return (uint64_t)&g_148efd840;
}
