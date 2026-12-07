#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c19620.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe610.h"
#include "americas/src/sub_story/game/text/text_141713bb0.h"
#include "americas/src/sub_story/game/task/ai_141736bd0.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_141ce5640.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a540.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2f50.h"
#include "americas/src/sub_story/game/vfx/vfx_141da2ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da3090.h"
#include "americas/src/sub_story/game/vfx/vfx_141da3130.h"
#include "americas/src/sub_story/game/scene/scene_141dabaf0.h"
#include "americas/src/sub_story/game/animation/animation_141db2630.h"
#include "americas/src/sub_story/game/audio/audio_141e77260.h"
#include "americas/src/sub_story/game/scene/scene_142c1d570.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145805430.h"
#include "americas/src/sub_story/game/system/system_145827370.h"
#include "americas/src/sub_story/game/system/system_1458273d0.h"
#include "americas/src/sub_story/game/text/text_14582d110.h"
#include "americas/src/sub_story/game/text/text_14582d180.h"
#include "americas/src/sub_story/game/physics/physics_14582de10.h"
#include "americas/src/sub_story/game/task/ai_14582df30.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fe20.h"
#include "americas/src/sub_story/game/control/control_145868cc0.h"
#include "americas/src/sub_story/game/control/control_145868d20.h"
#include "americas/src/sub_story/game/text/text_1458cb8c0.h"
#include "americas/src/sub_story/game/text/text_1458cb920.h"
#include "americas/src/sub_story/game/text/text_1458cb980.h"
#include "americas/src/sub_story/game/network/network_145916f00.h"
#include "americas/src/sub_story/game/network/network_145916f70.h"
#include "americas/src/sub_story/game/scene/scene_14591bb20.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"
#include "americas/src/sub_story/game/network/network_14593a730.h"
#include "americas/src/sub_story/game/renderer/renderer_14593d4a0.h"
#include "americas/src/sub_story/game/script/script_1459a3300.h"
#include "americas/src/sub_story/game/task/ai_1459be5c0.h"
#include "americas/src/sub_story/game/network/network_1459cdc90.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cfd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cff20.h"
#include "americas/src/sub_story/game/physics/physics_145a003f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17db0.h"
#include "americas/src/sub_story/game/scene/scene_145a39180.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a48260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50560.h"
#include "americas/src/sub_story/game/peds/peds_145a72e60.h"
#include "americas/src/sub_story/game/audio/audio_145a86b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145a98d70.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6190.h"
#include "americas/src/sub_story/game/peds/peds_145ab0a60.h"
#include "americas/src/sub_story/game/network/network_145ac46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac72e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac73b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7480.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7550.h"
#include "americas/src/sub_story/game/text/text_145afcb90.h"
#include "americas/src/sub_story/game/task/ai_145aff3a0.h"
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
#include "americas/src/sub_story/game/audio/audio_145b15c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf4ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf4fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5000.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5060.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf50c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf5130.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf51a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf5210.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf5270.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf52d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf5330.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf5390.h"
#include "americas/src/sub_story/game/frontend/frontend_145cf53f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5450.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5470.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5480.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf54c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf54d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5500.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5560.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf55c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5620.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5680.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf56e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5740.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf57a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5800.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5820.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5830.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5880.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5890.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf58b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5920.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5930.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5940.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5950.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf59b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf59c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf59e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf59f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5a90.h"
#include "americas/src/sub_story/game/text/text_145cf5ab0.h"
#include "americas/src/sub_story/game/text/text_145cf5b10.h"
#include "americas/src/sub_story/game/text/text_145cf5b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf5c90.h"
#include "americas/src/sub_story/game/peds/peds_145cf5ca0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5cc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5cd0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5d30.h"
#include "americas/src/sub_story/game/peds/peds_145cf5d40.h"
#include "americas/src/sub_story/game/peds/peds_145cf5da0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5db0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5dc0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5de0.h"
#include "americas/src/sub_story/game/peds/peds_145cf5e00.h"
#include "americas/src/sub_story/game/peds/peds_145cf5e30.h"
#include "americas/src/sub_story/game/peds/peds_145cf5e90.h"
#include "americas/src/sub_story/game/peds/peds_145cf5ea0.h"
#include "americas/src/sub_story/game/task/ai_145cf5eb0.h"
#include "americas/src/sub_story/game/task/ai_145cf5f10.h"
#include "americas/src/sub_story/game/peds/peds_145cf5f70.h"
#include "americas/src/sub_story/game/task/ai_145cf5f80.h"
#include "americas/src/sub_story/game/task/ai_145cf5fe0.h"
#include "americas/src/sub_story/game/task/ai_145cf6040.h"
#include "americas/src/sub_story/game/task/ai_145cf60a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6120.h"
#include "americas/src/sub_story/game/task/ai_145cf6130.h"
#include "americas/src/sub_story/game/peds/peds_145cf61a0.h"
#include "americas/src/sub_story/game/task/ai_145cf61b0.h"
#include "americas/src/sub_story/game/task/ai_145cf6210.h"
#include "americas/src/sub_story/game/peds/peds_145cf6270.h"
#include "americas/src/sub_story/game/peds/peds_145cf6290.h"
#include "americas/src/sub_story/game/peds/peds_145cf62a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf62b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6320.h"
#include "americas/src/sub_story/game/peds/peds_145cf6350.h"
#include "americas/src/sub_story/game/peds/peds_145cf6360.h"
#include "americas/src/sub_story/game/peds/peds_145cf6370.h"
#include "americas/src/sub_story/game/peds/peds_145cf63b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf63c0.h"
#include "americas/src/sub_story/game/peds/peds_145cf63f0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6400.h"
#include "americas/src/sub_story/game/peds/peds_145cf6440.h"
#include "americas/src/sub_story/game/peds/peds_145cf6450.h"
#include "americas/src/sub_story/game/peds/peds_145cf6560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cf65b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6640.h"
#include "americas/src/sub_story/game/peds/peds_145cf66a0.h"
#include "americas/src/sub_story/game/peds/peds_145cf66b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf66e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf66f0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6700.h"
#include "americas/src/sub_story/game/peds/peds_145cf6710.h"
#include "americas/src/sub_story/game/peds/peds_145cf6770.h"
#include "americas/src/sub_story/game/peds/peds_145cf6790.h"
#include "americas/src/sub_story/game/peds/peds_145cf67f0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6850.h"
#include "americas/src/sub_story/game/peds/peds_145cf68b0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6910.h"
#include "americas/src/sub_story/game/peds/peds_145cf6970.h"
#include "americas/src/sub_story/game/peds/peds_145cf69d0.h"
#include "americas/src/sub_story/game/peds/peds_145cf69e0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6a50.h"
#include "americas/src/sub_story/game/peds/peds_145cf6a60.h"
#include "americas/src/sub_story/game/peds/peds_145cf6a70.h"
#include "americas/src/sub_story/game/peds/peds_145cf6aa0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6ab0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6b50.h"
#include "americas/src/sub_story/game/peds/peds_145cf6bb0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6c10.h"
#include "americas/src/sub_story/game/peds/peds_145cf6c70.h"
#include "americas/src/sub_story/game/peds/peds_145cf6cd0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6d30.h"
#include "americas/src/sub_story/game/peds/peds_145cf6d90.h"
#include "americas/src/sub_story/game/peds/peds_145cf6df0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6e50.h"
#include "americas/src/sub_story/game/peds/peds_145cf6eb0.h"
#include "americas/src/sub_story/game/peds/peds_145cf6f10.h"
#include "americas/src/sub_story/game/peds/peds_145cf6f70.h"

uint64_t sub_142c19620(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    *(uint32_u *)&g_149aa1b90 = 0;
    *(uint128_u *)&g_149aa1b80 = 0;
    atexit(sub_142c1d570);
    ((struct class_146340a00 *)((struct class_146340a00 *)&g_149e40640))->ctor();
    atexit(sub_142c1d5b0);
    ((struct class_146341ae0 *)((struct class_146341ae0 *)&g_149dc61d0))->ctor();
    atexit(sub_142c1d5c0);
    ((struct class_146342060 *)((struct class_146342060 *)&g_147c23508))->ctor();
    atexit(sub_142c1d5d0);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c23520 = (void *)sub_145a86b80;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c23520;
    *(uint64_u *)&g_147c23528 = v1;
    ((struct class_146342f60 *)((struct class_146342f60 *)&g_1485680f8))->ctor();
    atexit(sub_142c1d5e0);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint128_u *)&g_149fefaf8 = 0;
    *(uint64_u *)&g_147c23538 = 0;
    *(ptr_u *)&g_147c23540 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23558 = (void *)sub_14582d110;
    *(ptr_u *)&g_147c23578 = (void *)sub_145cf4f40;
    *(uint64_u *)&g_147c235c0 = 0;
    *(uint64_u *)&g_147c235d0 = 0;
    *(uint64_u *)&g_147c236b8 = 0;
    *(uint64_u *)&g_147c236d8 = 0;
    *(uint64_u *)&g_147c236e8 = 0;
    *(uint64_u *)&g_147c23708 = 0;
    *(uint64_u *)&g_147c23718 = 0;
    *(uint64_u *)&g_147c23728 = 0;
    *(uint64_u *)&g_147c23738 = 0;
    *(uint64_u *)&g_147c236c8 = 0;
    *(uint64_u *)&g_147c236f8 = 0;
    *(uint64_u *)&g_147c23748 = 0;
    *(uint64_u *)&g_147c23758 = 0;
    *(uint64_u *)&g_147c23768 = 0;
    *(uint64_u *)&g_147c23778 = 0;
    *(uint64_u *)&g_147c23788 = 0;
    *(uint64_u *)&g_147c23798 = 0;
    *(ptr_u *)&g_147c236d0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23700 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23750 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23760 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23770 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23780 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23790 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c237a0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23548 = (void *)sub_14582d190;
    *(ptr_u *)&g_147c23568 = (void *)sub_145cf4ee0;
    *(ptr_u *)&g_147c23588 = (void *)sub_145cf4fa0;
    *(ptr_u *)&g_147c23560 = (void *)&g_147c23548;
    *(ptr_u *)&g_147c23598 = (void *)sub_145cf5000;
    *(ptr_u *)&g_147c235c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c235d8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23580 = (void *)&g_147c23568;
    *(ptr_u *)&g_147c235a8 = (void *)sub_145cf5060;
    *(ptr_u *)&g_147c235f8 = (void *)sub_145cf50c0;
    *(uint64_u *)&g_147c23550 = v2;
    *(ptr_u *)&g_147c235a0 = (void *)&g_147c23588;
    *(uint64_u *)&g_147c235e8 = 0x1419fd470;
    *(ptr_u *)&g_147c23608 = (void *)sub_145805430;
    *(ptr_u *)&g_147c23570 = (void *)&g_147c23558;
    *(ptr_u *)&g_147c235f0 = (void *)&g_147c235a8;
    *(ptr_u *)&g_147c23618 = (void *)sub_145cf5130;
    *(ptr_u *)&g_147c23638 = (void *)sub_145cf5210;
    *(ptr_u *)&g_147c23590 = (void *)&g_147c23578;
    *(ptr_u *)&g_147c23610 = (void *)&g_147c235f8;
    *(ptr_u *)&g_147c23628 = (void *)sub_145cf51a0;
    *(ptr_u *)&g_147c23648 = (void *)sub_145cf5270;
    *(ptr_u *)&g_147c235b0 = (void *)&g_147c23598;
    *(ptr_u *)&g_147c23630 = (void *)&g_147c23618;
    *(ptr_u *)&g_147c23658 = (void *)sub_145cf52d0;
    *(ptr_u *)&g_147c23678 = (void *)sub_145cf5390;
    *(ptr_u *)&g_147c23600 = (void *)&g_147c235e8;
    *(ptr_u *)&g_147c23650 = (void *)&g_147c23638;
    *(ptr_u *)&g_147c23668 = (void *)sub_145cf5330;
    *(ptr_u *)&g_147c23688 = (void *)sub_145cf53f0;
    *(ptr_u *)&g_147c23620 = (void *)&g_147c23608;
    *(ptr_u *)&g_147c23670 = (void *)&g_147c23658;
    *(ptr_u *)&g_147c23698 = (void *)sub_145cf5450;
    *(ptr_u *)&g_147c23640 = (void *)&g_147c23628;
    *(ptr_u *)&g_147c236e0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23690 = (void *)&g_147c23678;
    *(ptr_u *)&g_147c23660 = (void *)&g_147c23648;
    *(ptr_u *)&g_147c23710 = (void *)sub_140004380;
    *(ptr_u *)&g_147c236a8 = (void *)sub_145cf5460;
    *(ptr_u *)&g_147c236b0 = (void *)&g_147c23698;
    *(ptr_u *)&g_147c23680 = (void *)&g_147c23668;
    *(ptr_u *)&g_147c23730 = (void *)sub_140004380;
    *(ptr_u *)&g_147c236c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c237a8 = (void *)sub_1459a3480;
    *(ptr_u *)&g_147c236a0 = (void *)&g_147c23688;
    *(ptr_u *)&g_147c237b0 = (void *)&g_147c236a8;
    *(ptr_u *)&g_147c236f0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c237b8 = (void *)sub_1459a3540;
    *(ptr_u *)&g_147c237c0 = (void *)&g_147c237a8;
    *(ptr_u *)&g_147c23720 = (void *)sub_140004380;
    *(ptr_u *)&g_147c237e8 = (void *)sub_1459a3300;
    *(ptr_u *)&g_147c23740 = (void *)sub_140004380;
    *(ptr_u *)&g_147c237f8 = (void *)sub_145cf5470;
    *(ptr_u *)&g_147c237c8 = (void *)sub_1459a33e0;
    *(ptr_u *)&g_147c237d0 = (void *)&g_147c237b8;
    *(ptr_u *)&g_147c23828 = (void *)sub_145a482e0;
    *(ptr_u *)&g_147c237d8 = (void *)sub_1459a35a0;
    *(ptr_u *)&g_147c237e0 = (void *)&g_147c237c8;
    *(ptr_u *)&g_147c237f0 = (void *)&g_147c237d8;
    *(ptr_u *)&g_147c23838 = (void *)sub_145a48260;
    *(ptr_u *)&g_147c23808 = (void *)sub_145a483c0;
    *(ptr_u *)&g_147c23800 = (void *)&g_147c237e8;
    *(ptr_u *)&g_147c23810 = (void *)&g_147c237f8;
    *(ptr_u *)&g_147c23868 = (void *)sub_1459cfd90;
    *(ptr_u *)&g_147c23818 = (void *)sub_145a48350;
    *(ptr_u *)&g_147c23820 = (void *)&g_147c23808;
    *(ptr_u *)&g_147c23830 = (void *)&g_147c23818;
    *(ptr_u *)&g_147c23848 = (void *)sub_145a47c70;
    *(ptr_u *)&g_147c23840 = (void *)&g_147c23828;
    *(ptr_u *)&g_147c23850 = (void *)&g_147c23838;
    *(ptr_u *)&g_147c23858 = (void *)sub_145ab0a60;
    *(ptr_u *)&g_147c23860 = (void *)&g_147c23848;
    *(ptr_u *)&g_147c23870 = (void *)&g_147c23858;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c23868;
    atexit(sub_142c1d640);
    *(uint64_u *)&g_147c238a0 = 0;
    *(uint64_u *)&g_147c23890 = 0;
    *(uint64_u *)&g_147c23880 = 0;
    *(uint64_u *)&g_147c238b0 = 0;
    *(uint64_u *)&g_147c23a20 = 0;
    *(uint16_u *)&g_147c23a28 = 0;
    *(uint16_u *)&g_147c23a30 = 0;
    *(uint8_t *)&g_147c23a18 = 1;
    *(ptr_u *)&g_147c238a8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23898 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23888 = (void *)sub_140004380;
    *(ptr_u *)&g_147c238d8 = (void *)sub_1459cff30;
    *(ptr_u *)&g_147c238c8 = (void *)sub_1459cfe50;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c238b8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c238e0 = (void *)&g_147c238c8;
    *(ptr_u *)&g_147c238e8 = (void *)sub_1459cfec0;
    *(ptr_u *)&g_147c238f8 = (void *)sub_145a47d30;
    *(ptr_u *)&g_147c23900 = (void *)&g_147c238e8;
    *(ptr_u *)&g_147c23918 = (void *)sub_145a86c70;
    *(ptr_u *)&g_147c23908 = (void *)sub_145a47db0;
    *(ptr_u *)&g_147c23920 = (void *)&g_147c23908;
    *(ptr_u *)&g_147c23928 = (void *)sub_145a86c00;
    *(ptr_u *)&g_147c23938 = (void *)sub_145ab0b20;
    *(ptr_u *)&g_147c23940 = (void *)&g_147c23928;
    *(ptr_u *)&g_147c23958 = (void *)sub_145cf5490;
    *(uint64_u *)&g_147c238d0 = v3;
    *(ptr_u *)&g_147c23948 = (void *)sub_145cf5480;
    *(ptr_u *)&g_147c23960 = (void *)&g_147c23948;
    *(ptr_u *)&g_147c23968 = (void *)sub_145cf54a0;
    *(ptr_u *)&g_147c238f0 = (void *)&g_147c238d8;
    *(ptr_u *)&g_147c23978 = (void *)sub_145cf54b0;
    *(ptr_u *)&g_147c23980 = (void *)&g_147c23968;
    *(ptr_u *)&g_147c23998 = (void *)sub_145ab0b90;
    *(ptr_u *)&g_147c23910 = (void *)&g_147c238f8;
    *(ptr_u *)&g_147c23988 = (void *)sub_145cf54c0;
    *(ptr_u *)&g_147c239a0 = (void *)&g_147c23988;
    *(ptr_u *)&g_147c239a8 = (void *)sub_145cf54d0;
    *(ptr_u *)&g_147c23930 = (void *)&g_147c23918;
    *(ptr_u *)&g_147c239b8 = (void *)sub_145cf54e0;
    *(ptr_u *)&g_147c239c0 = (void *)&g_147c239a8;
    *(ptr_u *)&g_147c239d8 = (void *)sub_1459a34f0;
    *(ptr_u *)&g_147c23950 = (void *)&g_147c23938;
    *(ptr_u *)&g_147c239c8 = (void *)sub_145cf54f0;
    *(ptr_u *)&g_147c239e0 = (void *)&g_147c239c8;
    *(ptr_u *)&g_147c239e8 = (void *)sub_145cf5500;
    *(ptr_u *)&g_147c23970 = (void *)&g_147c23958;
    *(ptr_u *)&g_147c239f8 = (void *)sub_145cf5560;
    *(ptr_u *)&g_147c23a00 = (void *)&g_147c239e8;
    *(ptr_u *)&g_147c23990 = (void *)&g_147c23978;
    *(ptr_u *)&g_147c23a08 = (void *)sub_145cf55c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c23a08;
    *(ptr_u *)&g_147c239b0 = (void *)&g_147c23998;
    *(ptr_u *)&g_147c239d0 = (void *)&g_147c239b8;
    *(ptr_u *)&g_147c239f0 = (void *)&g_147c239d8;
    *(ptr_u *)&g_147c23a10 = (void *)&g_147c239f8;
    atexit(sub_142c1d6a0);
    *(uint64_u *)&g_147c23a88 = 0;
    *(uint64_u *)&g_147c23a78 = 0;
    *(uint64_u *)&g_147c23a98 = 0;
    *(uint64_u *)&g_147c23a68 = 0;
    *(ptr_u *)&g_147c23a90 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23a80 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23a70 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23ab8 = (void *)sub_14582fe30;
    *(ptr_u *)&g_147c23aa8 = (void *)sub_14582fe90;
    v4 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c23aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23ac0 = (void *)&g_147c23aa8;
    *(ptr_u *)&g_147c23ae8 = (void *)sub_145cf5680;
    *(ptr_u *)&g_147c23ac8 = (void *)sub_14582fdc0;
    *(ptr_u *)&g_147c23af8 = (void *)sub_145cf56e0;
    *(ptr_u *)&g_147c23ad8 = (void *)sub_145cf5620;
    *(ptr_u *)&g_147c23ae0 = (void *)&g_147c23ac8;
    *(ptr_u *)&g_147c23b28 = (void *)sub_145a98d70;
    *(ptr_u *)&g_147c23b08 = (void *)sub_145cf5740;
    *(ptr_u *)&g_147c23b00 = (void *)&g_147c23ae8;
    *(ptr_u *)&g_147c23b38 = (void *)sub_145a98e90;
    *(uint64_u *)&g_147c23ab0 = v4;
    *(ptr_u *)&g_147c23b18 = (void *)sub_145a98de0;
    *(ptr_u *)&g_147c23b20 = (void *)&g_147c23b08;
    *(ptr_u *)&g_147c23b68 = (void *)sub_1459cdc90;
    *(ptr_u *)&g_147c23ad0 = (void *)&g_147c23ab8;
    *(ptr_u *)&g_147c23b48 = (void *)sub_145a98e20;
    *(ptr_u *)&g_147c23b40 = (void *)&g_147c23b28;
    *(ptr_u *)&g_147c23b78 = (void *)sub_1459cddd0;
    *(ptr_u *)&g_147c23af0 = (void *)&g_147c23ad8;
    *(ptr_u *)&g_147c23b58 = (void *)sub_1459cdd00;
    *(ptr_u *)&g_147c23b60 = (void *)&g_147c23b48;
    *(ptr_u *)&g_147c23ba8 = (void *)sub_145a50690;
    *(ptr_u *)&g_147c23b10 = (void *)&g_147c23af8;
    *(ptr_u *)&g_147c23b88 = (void *)sub_1459cdd60;
    *(ptr_u *)&g_147c23b80 = (void *)&g_147c23b68;
    *(ptr_u *)&g_147c23bb8 = (void *)sub_145a50620;
    *(ptr_u *)&g_147c23b30 = (void *)&g_147c23b18;
    *(ptr_u *)&g_147c23b98 = (void *)sub_145cf57a0;
    *(ptr_u *)&g_147c23ba0 = (void *)&g_147c23b88;
    *(ptr_u *)&g_147c23be8 = (void *)sub_145a50560;
    *(ptr_u *)&g_147c23b50 = (void *)&g_147c23b38;
    *(ptr_u *)&g_147c23bc8 = (void *)sub_145a506f0;
    *(ptr_u *)&g_147c23bc0 = (void *)&g_147c23ba8;
    *(ptr_u *)&g_147c23b70 = (void *)&g_147c23b58;
    *(ptr_u *)&g_147c23bd8 = (void *)sub_145a50750;
    *(ptr_u *)&g_147c23be0 = (void *)&g_147c23bc8;
    *(ptr_u *)&g_147c23b90 = (void *)&g_147c23b78;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c23be8;
    *(ptr_u *)&g_147c23bb0 = (void *)&g_147c23b98;
    *(ptr_u *)&g_147c23bd0 = (void *)&g_147c23bb8;
    *(ptr_u *)&g_147c23bf0 = (void *)&g_147c23bd8;
    ((struct class_146344580 *)((struct class_146344580 *)&g_147c23bf8))->ctor();
    atexit(sub_142c1d6c0);
    ((struct class_146344b00 *)((struct class_146344b00 *)&g_147c23c60))->ctor();
    atexit(sub_142c1d6d0);
    v5 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c23c78 = (void *)sub_145ac4750;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c23c78;
    *(uint64_u *)&g_147c23c80 = v5;
    ((struct class_146344f90 *)((struct class_146344f90 *)&g_149aa29d0))->ctor();
    atexit(sub_142c1d6e0);
    v6 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_147c23cb8 = 0;
    *(uint64_u *)&g_147c23c88 = 0;
    *(uint64_u *)&g_147c23c98 = 0;
    *(uint64_u *)&g_147c23ca8 = 0;
    *(uint64_u *)&g_147c23cc8 = 0;
    *(uint64_u *)&g_147c23cd8 = 0;
    *(uint64_u *)&g_147c23ce8 = 0;
    *(uint64_u *)&g_147c23cf8 = 0;
    *(uint64_u *)&g_147c23d08 = 0;
    *(uint64_u *)&g_147c23d18 = 0;
    *(uint64_u *)&g_147c23d28 = 0;
    *(uint64_u *)&g_147c23d38 = 0;
    *(uint64_u *)&g_147c23d48 = 0;
    *(uint64_u *)&g_147c23d58 = 0;
    *(uint64_u *)&g_147c23d68 = 0;
    *(uint64_u *)&g_147c23d78 = 0;
    *(uint64_u *)&g_147c23d88 = 0;
    *(uint64_u *)&g_147c23d98 = 0;
    *(uint64_u *)&g_147c23da8 = 0;
    *(uint64_u *)&g_147c23db8 = 0;
    *(uint64_u *)&g_147c23dc8 = 0;
    *(uint64_u *)&g_147c23dd8 = 0;
    *(uint64_u *)&g_147c23de8 = 0;
    *(uint64_u *)&g_147c23df8 = 0;
    *(uint64_u *)&g_147c23e08 = 0;
    *(uint64_u *)&g_147c23e18 = 0;
    *(uint64_u *)&g_147c23e28 = 0;
    *(uint64_u *)&g_147c23e38 = 0;
    *(uint64_u *)&g_147c23e48 = 0;
    *(uint64_u *)&g_147c23e58 = 0;
    *(ptr_u *)&g_147c23c90 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23ca0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23cb0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23cd0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23ce0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23cf0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23d00 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23d10 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23d20 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23d30 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23d40 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23d50 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23d60 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23d70 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23d80 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23d90 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23da0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23db0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23dc0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23dd0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23de0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23df0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23e00 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23e10 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23e20 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23e30 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23e40 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23e50 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c23e60 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c23cc0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c23e78 = (void *)sub_145cf5800;
    *(ptr_u *)&g_147c23e98 = (void *)sub_145cf5820;
    *(ptr_u *)&g_147c23e68 = (void *)sub_14591bd50;
    *(ptr_u *)&g_147c23e88 = (void *)sub_145cf5810;
    *(ptr_u *)&g_147c23ea8 = (void *)sub_14591bfd0;
    *(ptr_u *)&g_147c23e80 = (void *)&g_147c23e68;
    *(ptr_u *)&g_147c23eb8 = (void *)sub_145cf5830;
    *(ptr_u *)&g_147c23ed8 = (void *)sub_14591bd70;
    *(uint64_u *)&g_147c23e70 = v6;
    *(ptr_u *)&g_147c23ea0 = (void *)&g_147c23e88;
    *(ptr_u *)&g_147c23ec8 = (void *)sub_14591bce0;
    *(ptr_u *)&g_147c23ee8 = (void *)sub_14591c0f0;
    *(ptr_u *)&g_147c23e90 = (void *)&g_147c23e78;
    *(ptr_u *)&g_147c23ec0 = (void *)&g_147c23ea8;
    *(ptr_u *)&g_147c23ef8 = (void *)sub_145cf5880;
    *(ptr_u *)&g_147c23f18 = (void *)sub_145cf5890;
    *(ptr_u *)&g_147c23eb0 = (void *)&g_147c23e98;
    *(ptr_u *)&g_147c23ee0 = (void *)&g_147c23ec8;
    *(ptr_u *)&g_147c23f08 = (void *)sub_14591bdd0;
    *(ptr_u *)&g_147c23f28 = (void *)sub_145cf58a0;
    *(ptr_u *)&g_147c23ed0 = (void *)&g_147c23eb8;
    *(ptr_u *)&g_147c23f00 = (void *)&g_147c23ee8;
    *(ptr_u *)&g_147c23f38 = (void *)sub_14591bf50;
    *(ptr_u *)&g_147c23f58 = (void *)sub_145cf5920;
    *(ptr_u *)&g_147c23ef0 = (void *)&g_147c23ed8;
    *(ptr_u *)&g_147c23f20 = (void *)&g_147c23f08;
    *(ptr_u *)&g_147c23f48 = (void *)sub_145cf58b0;
    *(ptr_u *)&g_147c23f68 = (void *)sub_14591be30;
    *(ptr_u *)&g_147c23f10 = (void *)&g_147c23ef8;
    *(ptr_u *)&g_147c23f40 = (void *)&g_147c23f28;
    *(ptr_u *)&g_147c23f78 = (void *)sub_145cf5930;
    *(ptr_u *)&g_147c23f98 = (void *)sub_14591c020;
    *(ptr_u *)&g_147c23f30 = (void *)&g_147c23f18;
    *(ptr_u *)&g_147c23f60 = (void *)&g_147c23f48;
    *(ptr_u *)&g_147c23f88 = (void *)sub_14591c0a0;
    *(ptr_u *)&g_147c23fa8 = (void *)sub_14591be90;
    *(ptr_u *)&g_147c23f50 = (void *)&g_147c23f38;
    *(ptr_u *)&g_147c23f80 = (void *)&g_147c23f68;
    *(ptr_u *)&g_147c23fb8 = (void *)sub_14591bef0;
    *(ptr_u *)&g_147c23fd8 = (void *)sub_145a00630;
    *(ptr_u *)&g_147c23f70 = (void *)&g_147c23f58;
    *(ptr_u *)&g_147c23fa0 = (void *)&g_147c23f88;
    *(ptr_u *)&g_147c23fc8 = (void *)sub_14591bb20;
    *(ptr_u *)&g_147c23fe8 = (void *)sub_145a009a0;
    *(ptr_u *)&g_147c23f90 = (void *)&g_147c23f78;
    *(ptr_u *)&g_147c23fc0 = (void *)&g_147c23fa8;
    *(ptr_u *)&g_147c23ff8 = (void *)sub_145a00680;
    *(ptr_u *)&g_147c24018 = (void *)sub_145a00720;
    *(ptr_u *)&g_147c23fb0 = (void *)&g_147c23f98;
    *(ptr_u *)&g_147c23fe0 = (void *)&g_147c23fc8;
    *(ptr_u *)&g_147c24008 = (void *)sub_145a006d0;
    *(ptr_u *)&g_147c24028 = (void *)sub_145a00770;
    *(ptr_u *)&g_147c23fd0 = (void *)&g_147c23fb8;
    *(ptr_u *)&g_147c24000 = (void *)&g_147c23fe8;
    *(ptr_u *)&g_147c24038 = (void *)sub_145a007c0;
    *(ptr_u *)&g_147c24058 = (void *)sub_145a00810;
    *(ptr_u *)&g_147c23ff0 = (void *)&g_147c23fd8;
    *(ptr_u *)&g_147c24020 = (void *)&g_147c24008;
    *(ptr_u *)&g_147c24048 = (void *)sub_145a00a00;
    *(ptr_u *)&g_147c24068 = (void *)sub_145a00860;
    *(ptr_u *)&g_147c24010 = (void *)&g_147c23ff8;
    *(ptr_u *)&g_147c24040 = (void *)&g_147c24028;
    *(ptr_u *)&g_147c24078 = (void *)sub_145a008b0;
    *(ptr_u *)&g_147c24098 = (void *)sub_145a00950;
    *(ptr_u *)&g_147c24030 = (void *)&g_147c24018;
    *(ptr_u *)&g_147c24060 = (void *)&g_147c24048;
    *(ptr_u *)&g_147c24088 = (void *)sub_145a00900;
    *(ptr_u *)&g_147c240a8 = (void *)sub_145a00470;
    *(ptr_u *)&g_147c24050 = (void *)&g_147c24038;
    *(ptr_u *)&g_147c24080 = (void *)&g_147c24068;
    *(ptr_u *)&g_147c240b8 = (void *)sub_145cf5940;
    *(ptr_u *)&g_147c240d8 = (void *)sub_145cf5960;
    *(ptr_u *)&g_147c24070 = (void *)&g_147c24058;
    *(ptr_u *)&g_147c240a0 = (void *)&g_147c24088;
    *(ptr_u *)&g_147c240c8 = (void *)sub_145cf5950;
    *(ptr_u *)&g_147c240e8 = (void *)sub_145cf5970;
    *(ptr_u *)&g_147c24090 = (void *)&g_147c24078;
    *(ptr_u *)&g_147c240c0 = (void *)&g_147c240a8;
    *(ptr_u *)&g_147c240f8 = (void *)sub_145cf5980;
    *(ptr_u *)&g_147c24118 = (void *)sub_145cf59a0;
    *(ptr_u *)&g_147c240b0 = (void *)&g_147c24098;
    *(ptr_u *)&g_147c240e0 = (void *)&g_147c240c8;
    *(ptr_u *)&g_147c24108 = (void *)sub_145cf5990;
    *(ptr_u *)&g_147c240d0 = (void *)&g_147c240b8;
    *(ptr_u *)&g_147c24100 = (void *)&g_147c240e8;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c24118;
    *(ptr_u *)&g_147c240f0 = (void *)&g_147c240d8;
    *(ptr_u *)&g_147c24120 = (void *)&g_147c24108;
    *(ptr_u *)&g_147c24110 = (void *)&g_147c240f8;
    ((struct class_146345ed0 *)((struct class_146345ed0 *)&g_149aa2798))->ctor();
    atexit(sub_142c1d6f0);
    *(uint64_u *)&g_147c24198 = 0;
    *(uint64_u *)&g_147c241b8 = 0;
    *(uint64_u *)&g_147c24128 = 0;
    *(uint64_u *)&g_147c241a8 = 0;
    *(uint64_u *)&g_147c24148 = 0;
    *(uint64_u *)&g_147c24158 = 0;
    *(uint64_u *)&g_147c24228 = 0;
    *(uint64_u *)&g_147c24238 = 0;
    *(uint64_u *)&g_147c24208 = 0;
    *(uint64_u *)&g_147c24248 = 0;
    *(uint64_u *)&g_147c24168 = 0;
    *(uint64_u *)&g_147c25038 = 0;
    *(uint64_u *)&g_147c25088 = 0;
    *(uint64_u *)&g_147c250b8 = 0;
    *(uint64_u *)&g_147c250d8 = 0;
    *(uint64_u *)&g_147c250f0 = 0;
    *(uint64_u *)&g_147c25100 = 0;
    *(uint64_u *)&g_147c25110 = 0;
    *(uint64_u *)&g_147c25120 = 0;
    *(uint64_u *)&g_147c25130 = 0;
    *(uint64_u *)&g_147c25148 = 0;
    *(uint64_u *)&g_147c25180 = 0;
    *(uint64_u *)&g_147c25168 = 0;
    *(uint64_u *)&g_147c251c0 = 0;
    *(uint64_u *)&g_147c251e0 = 0;
    *(uint64_u *)&g_147c251f0 = 0;
    *(uint64_u *)&g_147c25220 = 0;
    *(uint64_u *)&g_147c25210 = 0;
    *(uint64_u *)&g_147c25c40 = 0;
    *(uint64_u *)&g_147c25c50 = 0;
    *(uint64_u *)&g_147c25c60 = 0;
    *(uint64_u *)&g_147c25c70 = 0;
    *(uint64_u *)&g_147c25c80 = 0;
    *(uint64_u *)&g_147c25c90 = 0;
    *(uint64_u *)&g_147c25ca0 = 0;
    *(uint64_u *)&g_147c25cb0 = 0;
    *(uint64_u *)&g_147c25cc0 = 0;
    *(uint64_u *)&g_147c25cd0 = 0;
    *(uint64_u *)&g_147c25ce0 = 0;
    *(uint64_u *)&g_147c25cf0 = 0;
    *(uint64_u *)&g_147c25d00 = 0;
    *(uint64_u *)&g_147c25d10 = 0;
    *(uint64_u *)&g_147c25d20 = 0;
    *(uint64_u *)&g_147c25d30 = 0;
    *(uint64_u *)&g_147c25c28 = 0;
    *(uint64_u *)&g_147c25e98 = 0;
    *(uint64_u *)&g_147c25ec0 = 0;
    *(uint64_u *)&g_147c25eb0 = 0;
    *(uint64_u *)&g_147c25ee0 = 0;
    *(uint64_u *)&g_147c25ed0 = 0;
    *(uint64_u *)&g_147c251a8 = 0;
    *(uint64_u *)&g_147c24138 = 0;
    *(uint64_u *)&g_147c24178 = 0;
    *(uint64_u *)&g_147c24188 = 0;
    *(uint64_u *)&g_147c241c8 = 0;
    *(uint64_u *)&g_147c241d8 = 0;
    *(uint64_u *)&g_147c241e8 = 0;
    *(uint64_u *)&g_147c241f8 = 0;
    *(uint64_u *)&g_147c24218 = 0;
    *(uint64_u *)&g_147c24260 = 0;
    *(uint64_u *)&g_147c24270 = 0;
    *(uint64_u *)&g_147c24280 = 0;
    *(uint64_u *)&g_147c24290 = 0;
    *(uint64_u *)&g_147c242a0 = 0;
    *(uint64_u *)&g_147c242b0 = 0;
    *(uint64_u *)&g_147c242c0 = 0;
    *(uint64_u *)&g_147c242d0 = 0;
    *(uint64_u *)&g_147c242e0 = 0;
    *(uint64_u *)&g_147c242f0 = 0;
    *(uint64_u *)&g_147c24300 = 0;
    *(uint64_u *)&g_147c24310 = 0;
    *(uint64_u *)&g_147c24320 = 0;
    *(uint64_u *)&g_147c24330 = 0;
    *(uint64_u *)&g_147c24340 = 0;
    *(uint64_u *)&g_147c24350 = 0;
    *(uint64_u *)&g_147c24360 = 0;
    *(uint64_u *)&g_147c24370 = 0;
    *(uint64_u *)&g_147c24380 = 0;
    *(uint64_u *)&g_147c24390 = 0;
    *(uint64_u *)&g_147c243a0 = 0;
    *(uint64_u *)&g_147c243b0 = 0;
    *(uint64_u *)&g_147c243c0 = 0;
    *(uint64_u *)&g_147c243d0 = 0;
    *(uint64_u *)&g_147c243e0 = 0;
    *(uint64_u *)&g_147c243f0 = 0;
    *(uint64_u *)&g_147c24400 = 0;
    *(uint64_u *)&g_147c24410 = 0;
    *(uint64_u *)&g_147c24420 = 0;
    *(uint64_u *)&g_147c24430 = 0;
    *(uint64_u *)&g_147c24440 = 0;
    *(uint64_u *)&g_147c24450 = 0;
    *(uint64_u *)&g_147c24460 = 0;
    *(uint64_u *)&g_147c24470 = 0;
    *(uint64_u *)&g_147c24480 = 0;
    *(uint64_u *)&g_147c24490 = 0;
    *(uint64_u *)&g_147c244a0 = 0;
    *(uint64_u *)&g_147c244b0 = 0;
    *(uint64_u *)&g_147c244c0 = 0;
    *(uint64_u *)&g_147c244d0 = 0;
    *(uint64_u *)&g_147c244e0 = 0;
    *(uint64_u *)&g_147c244f0 = 0;
    *(uint64_u *)&g_147c24500 = 0;
    *(uint64_u *)&g_147c24510 = 0;
    *(uint64_u *)&g_147c24520 = 0;
    *(uint64_u *)&g_147c24530 = 0;
    *(uint64_u *)&g_147c24540 = 0;
    *(uint64_u *)&g_147c24550 = 0;
    *(uint64_u *)&g_147c24560 = 0;
    *(uint64_u *)&g_147c24570 = 0;
    *(uint64_u *)&g_147c24580 = 0;
    *(uint64_u *)&g_147c24590 = 0;
    *(uint64_u *)&g_147c245a0 = 0;
    *(uint64_u *)&g_147c245b0 = 0;
    *(uint64_u *)&g_147c245c0 = 0;
    *(uint64_u *)&g_147c24d78 = 0;
    *(uint64_u *)&g_147c24d88 = 0;
    *(uint64_u *)&g_147c24d98 = 0;
    *(uint64_u *)&g_147c24da8 = 0;
    *(uint64_u *)&g_147c24db8 = 0;
    *(uint64_u *)&g_147c24dc8 = 0;
    *(uint64_u *)&g_147c24dd8 = 0;
    *(uint64_u *)&g_147c24de8 = 0;
    *(uint64_u *)&g_147c24df8 = 0;
    *(uint64_u *)&g_147c24e08 = 0;
    *(uint64_u *)&g_147c24e18 = 0;
    *(uint64_u *)&g_147c24e28 = 0;
    *(uint64_u *)&g_147c24e38 = 0;
    *(uint64_u *)&g_147c24e48 = 0;
    *(uint64_u *)&g_147c24e58 = 0;
    *(uint64_u *)&g_147c24e68 = 0;
    *(uint64_u *)&g_147c24e78 = 0;
    *(uint64_u *)&g_147c24e88 = 0;
    *(uint64_u *)&g_147c24e98 = 0;
    *(uint64_u *)&g_147c24ea8 = 0;
    *(uint64_u *)&g_147c24eb8 = 0;
    *(uint64_u *)&g_147c24ec8 = 0;
    *(uint64_u *)&g_147c24ed8 = 0;
    *(uint64_u *)&g_147c24ee8 = 0;
    *(uint64_u *)&g_147c24ef8 = 0;
    *(uint64_u *)&g_147c24f08 = 0;
    *(uint64_u *)&g_147c24f18 = 0;
    *(uint64_u *)&g_147c24f28 = 0;
    *(uint64_u *)&g_147c24f38 = 0;
    *(uint64_u *)&g_147c24f48 = 0;
    *(uint64_u *)&g_147c24f58 = 0;
    *(uint64_u *)&g_147c24f68 = 0;
    *(uint64_u *)&g_147c24f78 = 0;
    *(uint64_u *)&g_147c24f88 = 0;
    *(uint64_u *)&g_147c24f98 = 0;
    *(uint64_u *)&g_147c24fa8 = 0;
    *(uint64_u *)&g_147c24fb8 = 0;
    *(uint64_u *)&g_147c24fc8 = 0;
    *(uint64_u *)&g_147c24fd8 = 0;
    *(uint64_u *)&g_147c24fe8 = 0;
    *(uint64_u *)&g_147c24ff8 = 0;
    *(uint64_u *)&g_147c25008 = 0;
    *(uint64_u *)&g_147c25018 = 0;
    *(uint64_u *)&g_147c25028 = 0;
    *(uint64_u *)&g_147c25068 = 0;
    *(uint64_u *)&g_147c25078 = 0;
    *(uint64_u *)&g_147c25158 = 0;
    *(uint64_u *)&g_147c25198 = 0;
    *(ptr_u *)&g_147c24140 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24180 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24190 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c241d0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c241e0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c241f0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24200 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24220 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24268 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24278 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24288 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24298 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c242a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c242b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c242c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c242d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c242e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c242f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24308 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24318 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24328 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24338 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24348 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24358 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24368 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24378 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24388 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24398 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c243a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c243b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c243c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c243d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c243e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c243f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24408 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24418 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24428 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24438 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24448 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24458 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24468 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24478 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24488 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24498 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c244a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c244b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c244c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c244d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c244e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c244f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24508 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24518 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24528 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24538 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24548 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24558 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24568 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24578 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24588 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24598 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c245a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c245b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c245c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24d80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24d90 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24da0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24db0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24dc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24dd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24de0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24df0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24e00 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24e10 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24e20 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24e30 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24e40 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24e50 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24e60 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24e70 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24e80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24e90 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24ea0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24eb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24ec0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24ed0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24ee0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24ef0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24f00 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24f10 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24f20 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24f30 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24f40 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24f50 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24f60 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24f70 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24f80 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24f90 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24fa0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24fb0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24fc0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24fd0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c24fe0 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c24ff0 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c25000 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c25010 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c25020 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c25030 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c25070 = (void *)sub_144083f70;
    *(ptr_u *)&g_147c25080 = (void *)sub_144083f30;
    *(ptr_u *)&g_147c241a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24130 = (void *)sub_140004380;
    *(ptr_u *)&g_147c241b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24170 = (void *)sub_140004380;
    *(ptr_u *)&g_147c251b0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25160 = (void *)sub_140004380;
    *(ptr_u *)&g_147c251a0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c241c0 = (void *)sub_140004380;
    v7 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_147c24150 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24160 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24230 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24240 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24210 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24250 = (void *)sub_140004380;
    *(ptr_u *)&g_147c245e0 = (void *)sub_145cf59b0;
    *(ptr_u *)&g_147c245d0 = (void *)sub_145928200;
    *(ptr_u *)&g_147c245f0 = (void *)sub_145927a70;
    *(ptr_u *)&g_147c245f8 = (void *)&g_147c245e0;
    *(ptr_u *)&g_147c24620 = (void *)sub_1459277b0;
    *(ptr_u *)&g_147c245e8 = (void *)&g_147c245d0;
    *(uint64_u *)&g_147c245d8 = v7;
    *(ptr_u *)&g_147c24630 = (void *)sub_145cf59d0;
    *(ptr_u *)&g_147c24600 = (void *)sub_145cf59c0;
    *(ptr_u *)&g_147c24660 = (void *)sub_145927b40;
    *(ptr_u *)&g_147c24608 = (void *)&g_147c245f0;
    *(ptr_u *)&g_147c24610 = (void *)sub_1459279f0;
    *(ptr_u *)&g_147c24670 = (void *)sub_145927ac0;
    *(ptr_u *)&g_147c24628 = (void *)&g_147c24610;
    *(ptr_u *)&g_147c24618 = (void *)&g_147c24600;
    *(ptr_u *)&g_147c24640 = (void *)sub_145927810;
    *(ptr_u *)&g_147c246a0 = (void *)sub_145927f90;
    *(ptr_u *)&g_147c24648 = (void *)&g_147c24630;
    *(ptr_u *)&g_147c24638 = (void *)&g_147c24620;
    *(ptr_u *)&g_147c24650 = (void *)sub_145cf59e0;
    *(ptr_u *)&g_147c246b0 = (void *)sub_145927ef0;
    *(ptr_u *)&g_147c24668 = (void *)&g_147c24650;
    *(ptr_u *)&g_147c24658 = (void *)&g_147c24640;
    *(ptr_u *)&g_147c24680 = (void *)sub_145cf59f0;
    *(ptr_u *)&g_147c246e0 = (void *)sub_145cf5a10;
    *(ptr_u *)&g_147c24688 = (void *)&g_147c24670;
    *(ptr_u *)&g_147c24678 = (void *)&g_147c24660;
    *(ptr_u *)&g_147c24690 = (void *)sub_145927730;
    *(ptr_u *)&g_147c246f0 = (void *)sub_145cf5a20;
    *(ptr_u *)&g_147c246a8 = (void *)&g_147c24690;
    *(ptr_u *)&g_147c24698 = (void *)&g_147c24680;
    *(ptr_u *)&g_147c246c0 = (void *)sub_145927870;
    *(ptr_u *)&g_147c24720 = (void *)sub_145cf5a40;
    *(ptr_u *)&g_147c246c8 = (void *)&g_147c246b0;
    *(ptr_u *)&g_147c246b8 = (void *)&g_147c246a0;
    *(ptr_u *)&g_147c246d0 = (void *)sub_145cf5a00;
    *(ptr_u *)&g_147c24730 = (void *)sub_145cf5a50;
    *(ptr_u *)&g_147c246e8 = (void *)&g_147c246d0;
    *(ptr_u *)&g_147c246d8 = (void *)&g_147c246c0;
    *(ptr_u *)&g_147c24700 = (void *)sub_145927ff0;
    *(ptr_u *)&g_147c24760 = (void *)sub_145cf5a70;
    *(ptr_u *)&g_147c24708 = (void *)&g_147c246f0;
    *(ptr_u *)&g_147c246f8 = (void *)&g_147c246e0;
    *(ptr_u *)&g_147c24710 = (void *)sub_145cf5a30;
    *(ptr_u *)&g_147c24770 = (void *)sub_145928080;
    *(ptr_u *)&g_147c24728 = (void *)&g_147c24710;
    *(ptr_u *)&g_147c24718 = (void *)&g_147c24700;
    *(ptr_u *)&g_147c24740 = (void *)sub_1459278d0;
    *(ptr_u *)&g_147c247a0 = (void *)sub_1458cba10;
    *(ptr_u *)&g_147c24748 = (void *)&g_147c24730;
    *(ptr_u *)&g_147c24738 = (void *)&g_147c24720;
    *(ptr_u *)&g_147c24750 = (void *)sub_145cf5a60;
    *(ptr_u *)&g_147c247b0 = (void *)sub_1458cba60;
    *(ptr_u *)&g_147c24768 = (void *)&g_147c24750;
    *(ptr_u *)&g_147c24758 = (void *)&g_147c24740;
    *(ptr_u *)&g_147c24780 = (void *)sub_145cf5a80;
    *(ptr_u *)&g_147c247e0 = (void *)sub_1458cb990;
    *(ptr_u *)&g_147c24788 = (void *)&g_147c24770;
    *(ptr_u *)&g_147c24778 = (void *)&g_147c24760;
    *(ptr_u *)&g_147c24790 = (void *)sub_145927630;
    *(ptr_u *)&g_147c247f0 = (void *)sub_1458cb930;
    *(ptr_u *)&g_147c247a8 = (void *)&g_147c24790;
    *(ptr_u *)&g_147c24798 = (void *)&g_147c24780;
    *(ptr_u *)&g_147c247c0 = (void *)sub_145cf5a90;
    *(ptr_u *)&g_147c24820 = (void *)sub_145afcc10;
    *(ptr_u *)&g_147c247c8 = (void *)&g_147c247b0;
    *(ptr_u *)&g_147c247b8 = (void *)&g_147c247a0;
    *(ptr_u *)&g_147c247d0 = (void *)sub_145cf5aa0;
    *(ptr_u *)&g_147c24830 = (void *)sub_145afcb90;
    *(ptr_u *)&g_147c247e8 = (void *)&g_147c247d0;
    *(ptr_u *)&g_147c247d8 = (void *)&g_147c247c0;
    *(ptr_u *)&g_147c24800 = (void *)sub_1458cb8c0;
    *(ptr_u *)&g_147c24860 = (void *)sub_145927b90;
    *(ptr_u *)&g_147c24808 = (void *)&g_147c247f0;
    *(ptr_u *)&g_147c247f8 = (void *)&g_147c247e0;
    *(ptr_u *)&g_147c24810 = (void *)sub_145cf5ab0;
    *(ptr_u *)&g_147c24870 = (void *)sub_14591c220;
    *(ptr_u *)&g_147c24828 = (void *)&g_147c24810;
    *(ptr_u *)&g_147c24818 = (void *)&g_147c24800;
    *(ptr_u *)&g_147c24840 = (void *)sub_145cf5b10;
    *(ptr_u *)&g_147c248a0 = (void *)sub_145927930;
    *(ptr_u *)&g_147c24848 = (void *)&g_147c24830;
    *(ptr_u *)&g_147c24838 = (void *)&g_147c24820;
    *(ptr_u *)&g_147c24850 = (void *)sub_145cf5b70;
    *(ptr_u *)&g_147c248b0 = (void *)sub_145cf5be0;
    *(ptr_u *)&g_147c24868 = (void *)&g_147c24850;
    *(ptr_u *)&g_147c24858 = (void *)&g_147c24840;
    *(ptr_u *)&g_147c24880 = (void *)sub_14591c190;
    *(ptr_u *)&g_147c248e0 = (void *)sub_145cf5bf0;
    *(ptr_u *)&g_147c24888 = (void *)&g_147c24870;
    *(ptr_u *)&g_147c24878 = (void *)&g_147c24860;
    *(ptr_u *)&g_147c24890 = (void *)sub_145cf5bd0;
    *(ptr_u *)&g_147c248f0 = (void *)sub_145927dd0;
    *(ptr_u *)&g_147c248a8 = (void *)&g_147c24890;
    *(ptr_u *)&g_147c24898 = (void *)&g_147c24880;
    *(ptr_u *)&g_147c248c0 = (void *)sub_145927c80;
    *(ptr_u *)&g_147c24920 = (void *)sub_145927ea0;
    *(ptr_u *)&g_147c248c8 = (void *)&g_147c248b0;
    *(ptr_u *)&g_147c248b8 = (void *)&g_147c248a0;
    *(ptr_u *)&g_147c248d0 = (void *)sub_145927c00;
    *(ptr_u *)&g_147c24930 = (void *)sub_145927e20;
    *(ptr_u *)&g_147c248e8 = (void *)&g_147c248d0;
    *(ptr_u *)&g_147c248d8 = (void *)&g_147c248c0;
    *(ptr_u *)&g_147c24900 = (void *)sub_145927d50;
    *(ptr_u *)&g_147c24960 = (void *)sub_145cf5c10;
    *(ptr_u *)&g_147c24908 = (void *)&g_147c248f0;
    *(ptr_u *)&g_147c248f8 = (void *)&g_147c248e0;
    *(ptr_u *)&g_147c24910 = (void *)sub_145927cd0;
    *(ptr_u *)&g_147c24970 = (void *)sub_145cf5c20;
    *(ptr_u *)&g_147c24928 = (void *)&g_147c24910;
    *(ptr_u *)&g_147c24918 = (void *)&g_147c24900;
    *(ptr_u *)&g_147c24940 = (void *)sub_145cf5c00;
    *(ptr_u *)&g_147c249a0 = (void *)sub_145927990;
    *(ptr_u *)&g_147c24948 = (void *)&g_147c24930;
    *(ptr_u *)&g_147c24938 = (void *)&g_147c24920;
    *(ptr_u *)&g_147c24950 = (void *)sub_145928320;
    *(ptr_u *)&g_147c249b0 = (void *)sub_145cf5c40;
    *(ptr_u *)&g_147c24968 = (void *)&g_147c24950;
    *(ptr_u *)&g_147c24958 = (void *)&g_147c24940;
    *(ptr_u *)&g_147c24980 = (void *)sub_145cf5c30;
    *(ptr_u *)&g_147c249e0 = (void *)sub_145927680;
    *(ptr_u *)&g_147c24988 = (void *)&g_147c24970;
    *(ptr_u *)&g_147c24978 = (void *)&g_147c24960;
    *(ptr_u *)&g_147c24990 = (void *)sub_145928140;
    *(ptr_u *)&g_147c249f0 = (void *)sub_145927220;
    *(ptr_u *)&g_147c249a8 = (void *)&g_147c24990;
    *(ptr_u *)&g_147c24998 = (void *)&g_147c24980;
    *(ptr_u *)&g_147c249c0 = (void *)sub_145cf5c50;
    *(ptr_u *)&g_147c24a20 = (void *)sub_145a394b0;
    *(ptr_u *)&g_147c249c8 = (void *)&g_147c249b0;
    *(ptr_u *)&g_147c249b8 = (void *)&g_147c249a0;
    *(ptr_u *)&g_147c249d0 = (void *)sub_145cf5c60;
    *(ptr_u *)&g_147c24a30 = (void *)sub_145a39300;
    *(ptr_u *)&g_147c249e8 = (void *)&g_147c249d0;
    *(ptr_u *)&g_147c249d8 = (void *)&g_147c249c0;
    *(ptr_u *)&g_147c24a00 = (void *)sub_145a393f0;
    *(ptr_u *)&g_147c24a60 = (void *)sub_145a39200;
    *(ptr_u *)&g_147c24a08 = (void *)&g_147c249f0;
    *(ptr_u *)&g_147c249f8 = (void *)&g_147c249e0;
    *(ptr_u *)&g_147c24a10 = (void *)sub_145a39450;
    *(ptr_u *)&g_147c24a70 = (void *)sub_141713bc0;
    *(ptr_u *)&g_147c24a28 = (void *)&g_147c24a10;
    *(ptr_u *)&g_147c24a18 = (void *)&g_147c24a00;
    *(ptr_u *)&g_147c24a40 = (void *)sub_145a39350;
    *(ptr_u *)&g_147c24aa0 = (void *)sub_145cf5c90;
    *(ptr_u *)&g_147c24a48 = (void *)&g_147c24a30;
    *(ptr_u *)&g_147c24a38 = (void *)&g_147c24a20;
    *(ptr_u *)&g_147c24a50 = (void *)sub_145a393a0;
    *(ptr_u *)&g_147c24ab0 = (void *)sub_145cf5ca0;
    *(ptr_u *)&g_147c24a68 = (void *)&g_147c24a50;
    *(ptr_u *)&g_147c24a58 = (void *)&g_147c24a40;
    *(ptr_u *)&g_147c24a80 = (void *)sub_145cf5c70;
    *(ptr_u *)&g_147c24ae0 = (void *)sub_145cf5cc0;
    *(ptr_u *)&g_147c24a88 = (void *)&g_147c24a70;
    *(ptr_u *)&g_147c24a78 = (void *)&g_147c24a60;
    *(ptr_u *)&g_147c24a90 = (void *)sub_145cf5c80;
    *(ptr_u *)&g_147c24af0 = (void *)sub_145cf5cd0;
    *(ptr_u *)&g_147c24aa8 = (void *)&g_147c24a90;
    *(ptr_u *)&g_147c24a98 = (void *)&g_147c24a80;
    *(ptr_u *)&g_147c24ac0 = (void *)sub_145cf5cb0;
    *(ptr_u *)&g_147c24b20 = (void *)sub_145cf5da0;
    *(ptr_u *)&g_147c24ac8 = (void *)&g_147c24ab0;
    *(ptr_u *)&g_147c24ab8 = (void *)&g_147c24aa0;
    *(ptr_u *)&g_147c24ad0 = (void *)sub_145928120;
    *(ptr_u *)&g_147c24b30 = (void *)sub_145aff420;
    *(ptr_u *)&g_147c24ae8 = (void *)&g_147c24ad0;
    *(ptr_u *)&g_147c24ad8 = (void *)&g_147c24ac0;
    *(ptr_u *)&g_147c24b00 = (void *)sub_145cf5d30;
    *(ptr_u *)&g_147c24b60 = (void *)sub_145cf5dc0;
    *(ptr_u *)&g_147c24b08 = (void *)&g_147c24af0;
    *(ptr_u *)&g_147c24af8 = (void *)&g_147c24ae0;
    *(ptr_u *)&g_147c24b10 = (void *)sub_145cf5d40;
    *(ptr_u *)&g_147c24b70 = (void *)sub_145cf5dd0;
    *(ptr_u *)&g_147c24b28 = (void *)&g_147c24b10;
    *(ptr_u *)&g_147c24b18 = (void *)&g_147c24b00;
    *(ptr_u *)&g_147c24b40 = (void *)sub_145cf5db0;
    *(ptr_u *)&g_147c24ba0 = (void *)sub_145cf5e00;
    *(ptr_u *)&g_147c24b48 = (void *)&g_147c24b30;
    *(ptr_u *)&g_147c24b38 = (void *)&g_147c24b20;
    *(ptr_u *)&g_147c24b50 = (void *)sub_1459be640;
    *(ptr_u *)&g_147c24bb0 = (void *)sub_145cf5e10;
    *(ptr_u *)&g_147c24b68 = (void *)&g_147c24b50;
    *(ptr_u *)&g_147c24b58 = (void *)&g_147c24b40;
    *(ptr_u *)&g_147c24b80 = (void *)sub_145cf5de0;
    *(ptr_u *)&g_147c24be8 = (void *)sub_145928270;
    *(ptr_u *)&g_147c24b88 = (void *)&g_147c24b70;
    *(ptr_u *)&g_147c24b78 = (void *)&g_147c24b60;
    *(ptr_u *)&g_147c24b90 = (void *)sub_145cf5df0;
    *(ptr_u *)&g_147c24bf8 = (void *)sub_145cf5e30;
    *(ptr_u *)&g_147c24ba8 = (void *)&g_147c24b90;
    *(ptr_u *)&g_147c24b98 = (void *)&g_147c24b80;
    *(ptr_u *)&g_147c24bc0 = (void *)sub_145cf5e20;
    *(ptr_u *)&g_147c24c28 = (void *)sub_145cf5ea0;
    *(ptr_u *)&g_147c24bc8 = (void *)&g_147c24bb0;
    *(ptr_u *)&g_147c24bb8 = (void *)&g_147c24ba0;
    *(ptr_u *)&g_147c24bd8 = (void *)sub_1459282d0;
    *(ptr_u *)&g_147c24c38 = (void *)sub_145cf5eb0;
    *(ptr_u *)&g_147c24bf0 = (void *)&g_147c24bd8;
    *(ptr_u *)&g_147c24be0 = (void *)&g_147c24bc0;
    *(ptr_u *)&g_147c24c08 = (void *)sub_145cf5e90;
    *(ptr_u *)&g_147c24c68 = (void *)sub_145cf5f80;
    *(ptr_u *)&g_147c24c10 = (void *)&g_147c24bf8;
    *(ptr_u *)&g_147c24c00 = (void *)&g_147c24be8;
    *(ptr_u *)&g_147c24c18 = (void *)sub_14582df30;
    *(ptr_u *)&g_147c24c78 = (void *)sub_145cf5fe0;
    *(ptr_u *)&g_147c24c30 = (void *)&g_147c24c18;
    *(ptr_u *)&g_147c24c20 = (void *)&g_147c24c08;
    *(ptr_u *)&g_147c24c48 = (void *)sub_145cf5f10;
    *(ptr_u *)&g_147c24ca8 = (void *)sub_145cf6120;
    *(ptr_u *)&g_147c24c50 = (void *)&g_147c24c38;
    *(ptr_u *)&g_147c24c40 = (void *)&g_147c24c28;
    *(ptr_u *)&g_147c24c58 = (void *)sub_145cf5f70;
    *(ptr_u *)&g_147c24cb8 = (void *)sub_145aff3a0;
    *(ptr_u *)&g_147c24c70 = (void *)&g_147c24c58;
    *(ptr_u *)&g_147c24c60 = (void *)&g_147c24c48;
    *(ptr_u *)&g_147c24c88 = (void *)sub_145cf6040;
    *(ptr_u *)&g_147c24ce8 = (void *)sub_145cf61a0;
    *(ptr_u *)&g_147c24c90 = (void *)&g_147c24c78;
    *(ptr_u *)&g_147c24c80 = (void *)&g_147c24c68;
    *(ptr_u *)&g_147c24c98 = (void *)sub_145cf60a0;
    *(ptr_u *)&g_147c24cf8 = (void *)sub_145cf61b0;
    *(ptr_u *)&g_147c24cb0 = (void *)&g_147c24c98;
    *(ptr_u *)&g_147c24ca0 = (void *)&g_147c24c88;
    *(ptr_u *)&g_147c24cc8 = (void *)sub_1459be5c0;
    *(ptr_u *)&g_147c25040 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24cd0 = (void *)&g_147c24cb8;
    *(ptr_u *)&g_147c24cc0 = (void *)&g_147c24ca8;
    *(ptr_u *)&g_147c24cd8 = (void *)sub_145cf6130;
    *(ptr_u *)&g_147c25058 = (void *)sub_145aa6190;
    *(ptr_u *)&g_147c24cf0 = (void *)&g_147c24cd8;
    *(ptr_u *)&g_147c24ce0 = (void *)&g_147c24cc8;
    *(ptr_u *)&g_147c24d08 = (void *)sub_145cf6210;
    *(ptr_u *)&g_147c25090 = (void *)sub_140004380;
    *(ptr_u *)&g_147c24d10 = (void *)&g_147c24cf8;
    *(ptr_u *)&g_147c24d00 = (void *)&g_147c24ce8;
    *(ptr_u *)&g_147c24d68 = (void *)sub_1417b1ca0;
    *(ptr_u *)&g_147c250e0 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c24d68;
    *(ptr_u *)&g_147c24d70 = (void *)&g_147c24d08;
    *(ptr_u *)&g_147c25048 = (void *)sub_14593d4a0;
    *(ptr_u *)&g_147c25108 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25050 = (void *)&g_147c24d68;
    *(ptr_u *)&g_147c25060 = (void *)&g_147c25048;
    *(ptr_u *)&g_147c250c0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25128 = (void *)sub_140004380;
    *(ptr_u *)&g_147c250f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25150 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25118 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25170 = (void *)sub_140004380;
    *(ptr_u *)&g_147c251c8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25138 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25218 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25188 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25238 = (void *)sub_145cf6270;
    *(ptr_u *)&g_147c25240 = (void *)&g_147c25058;
    *(ptr_u *)&g_147c251e8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c251f8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25268 = (void *)sub_145cf62a0;
    *(ptr_u *)&g_147c25228 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25278 = (void *)sub_145cf62b0;
    *(ptr_u *)&g_147c25248 = (void *)sub_145cf6280;
    *(ptr_u *)&g_147c252a8 = (void *)sub_145cf62e0;
    *(ptr_u *)&g_147c25250 = (void *)&g_147c25238;
    *(ptr_u *)&g_147c25258 = (void *)sub_145cf6290;
    *(ptr_u *)&g_147c25260 = (void *)&g_147c25248;
    *(ptr_u *)&g_147c252b8 = (void *)sub_145cf62f0;
    *(ptr_u *)&g_147c25270 = (void *)&g_147c25258;
    *(ptr_u *)&g_147c25288 = (void *)sub_145cf62c0;
    *(ptr_u *)&g_147c25280 = (void *)&g_147c25268;
    *(ptr_u *)&g_147c252e8 = (void *)sub_145cf6320;
    *(ptr_u *)&g_147c25290 = (void *)&g_147c25278;
    *(ptr_u *)&g_147c25298 = (void *)sub_145cf62d0;
    *(ptr_u *)&g_147c252a0 = (void *)&g_147c25288;
    *(ptr_u *)&g_147c252f8 = (void *)sub_145cf6330;
    *(ptr_u *)&g_147c252b0 = (void *)&g_147c25298;
    *(ptr_u *)&g_147c252c8 = (void *)sub_145cf6300;
    *(ptr_u *)&g_147c252c0 = (void *)&g_147c252a8;
    *(ptr_u *)&g_147c25328 = (void *)sub_145cf6360;
    *(ptr_u *)&g_147c252d0 = (void *)&g_147c252b8;
    *(ptr_u *)&g_147c252d8 = (void *)sub_145cf6310;
    *(ptr_u *)&g_147c252e0 = (void *)&g_147c252c8;
    *(ptr_u *)&g_147c25338 = (void *)sub_145cf6370;
    *(ptr_u *)&g_147c252f0 = (void *)&g_147c252d8;
    *(ptr_u *)&g_147c25308 = (void *)sub_145cf6340;
    *(ptr_u *)&g_147c25300 = (void *)&g_147c252e8;
    *(ptr_u *)&g_147c25368 = (void *)sub_145cf63a0;
    *(ptr_u *)&g_147c25310 = (void *)&g_147c252f8;
    *(ptr_u *)&g_147c25318 = (void *)sub_145cf6350;
    *(ptr_u *)&g_147c25320 = (void *)&g_147c25308;
    *(ptr_u *)&g_147c25378 = (void *)sub_145cf63b0;
    *(ptr_u *)&g_147c25330 = (void *)&g_147c25318;
    *(ptr_u *)&g_147c25348 = (void *)sub_145cf6380;
    *(ptr_u *)&g_147c25340 = (void *)&g_147c25328;
    *(ptr_u *)&g_147c253a8 = (void *)sub_14593a8c0;
    *(ptr_u *)&g_147c25350 = (void *)&g_147c25338;
    *(ptr_u *)&g_147c25358 = (void *)sub_145cf6390;
    *(ptr_u *)&g_147c25360 = (void *)&g_147c25348;
    *(ptr_u *)&g_147c253b8 = (void *)sub_14593a830;
    *(ptr_u *)&g_147c25370 = (void *)&g_147c25358;
    *(ptr_u *)&g_147c25388 = (void *)sub_145cf63c0;
    *(ptr_u *)&g_147c25380 = (void *)&g_147c25368;
    *(ptr_u *)&g_147c253e8 = (void *)sub_145a72f50;
    *(ptr_u *)&g_147c25390 = (void *)&g_147c25378;
    *(ptr_u *)&g_147c25398 = (void *)sub_145cf63d0;
    *(ptr_u *)&g_147c253a0 = (void *)&g_147c25388;
    *(ptr_u *)&g_147c253f8 = (void *)sub_145a72ee0;
    *(ptr_u *)&g_147c253b0 = (void *)&g_147c25398;
    *(ptr_u *)&g_147c253c8 = (void *)sub_14593a7b0;
    *(ptr_u *)&g_147c253c0 = (void *)&g_147c253a8;
    *(ptr_u *)&g_147c25428 = (void *)sub_145cf6410;
    *(ptr_u *)&g_147c253d0 = (void *)&g_147c253b8;
    *(ptr_u *)&g_147c253d8 = (void *)sub_145cf63e0;
    *(ptr_u *)&g_147c253e0 = (void *)&g_147c253c8;
    *(ptr_u *)&g_147c25438 = (void *)sub_145cf6420;
    *(ptr_u *)&g_147c253f0 = (void *)&g_147c253d8;
    *(ptr_u *)&g_147c25408 = (void *)sub_145cf63f0;
    *(ptr_u *)&g_147c25400 = (void *)&g_147c253e8;
    *(ptr_u *)&g_147c25468 = (void *)sub_145cf6450;
    *(ptr_u *)&g_147c25410 = (void *)&g_147c253f8;
    *(ptr_u *)&g_147c25418 = (void *)sub_145cf6400;
    *(ptr_u *)&g_147c25420 = (void *)&g_147c25408;
    *(ptr_u *)&g_147c25478 = (void *)sub_145cf6460;
    *(ptr_u *)&g_147c25430 = (void *)&g_147c25418;
    *(ptr_u *)&g_147c25448 = (void *)sub_145cf6430;
    *(ptr_u *)&g_147c25440 = (void *)&g_147c25428;
    *(ptr_u *)&g_147c254a8 = (void *)sub_145cf6490;
    *(ptr_u *)&g_147c25450 = (void *)&g_147c25438;
    *(ptr_u *)&g_147c25458 = (void *)sub_145cf6440;
    *(ptr_u *)&g_147c25460 = (void *)&g_147c25448;
    *(ptr_u *)&g_147c254b8 = (void *)sub_145cf64a0;
    *(ptr_u *)&g_147c25470 = (void *)&g_147c25458;
    *(ptr_u *)&g_147c25488 = (void *)sub_145cf6470;
    *(ptr_u *)&g_147c25480 = (void *)&g_147c25468;
    *(ptr_u *)&g_147c254e8 = (void *)sub_145cf64d0;
    *(ptr_u *)&g_147c25490 = (void *)&g_147c25478;
    *(ptr_u *)&g_147c25498 = (void *)sub_145cf6480;
    *(ptr_u *)&g_147c254a0 = (void *)&g_147c25488;
    *(ptr_u *)&g_147c254f8 = (void *)sub_145cf64e0;
    *(ptr_u *)&g_147c254b0 = (void *)&g_147c25498;
    *(ptr_u *)&g_147c254c8 = (void *)sub_145cf64b0;
    *(ptr_u *)&g_147c254c0 = (void *)&g_147c254a8;
    *(ptr_u *)&g_147c25528 = (void *)sub_145cf6510;
    *(ptr_u *)&g_147c254d0 = (void *)&g_147c254b8;
    *(ptr_u *)&g_147c254d8 = (void *)sub_145cf64c0;
    *(ptr_u *)&g_147c254e0 = (void *)&g_147c254c8;
    *(ptr_u *)&g_147c25538 = (void *)sub_145cf6520;
    *(ptr_u *)&g_147c254f0 = (void *)&g_147c254d8;
    *(ptr_u *)&g_147c25508 = (void *)sub_145cf64f0;
    *(ptr_u *)&g_147c25500 = (void *)&g_147c254e8;
    *(ptr_u *)&g_147c25568 = (void *)sub_145cf6550;
    *(ptr_u *)&g_147c25510 = (void *)&g_147c254f8;
    *(ptr_u *)&g_147c25518 = (void *)sub_145cf6500;
    *(ptr_u *)&g_147c25520 = (void *)&g_147c25508;
    *(ptr_u *)&g_147c25578 = (void *)sub_145cf6560;
    *(ptr_u *)&g_147c25530 = (void *)&g_147c25518;
    *(ptr_u *)&g_147c25548 = (void *)sub_145cf6530;
    *(ptr_u *)&g_147c25540 = (void *)&g_147c25528;
    *(ptr_u *)&g_147c255a8 = (void *)sub_14593ed80;
    *(ptr_u *)&g_147c25550 = (void *)&g_147c25538;
    *(ptr_u *)&g_147c25558 = (void *)sub_145cf6540;
    *(ptr_u *)&g_147c25560 = (void *)&g_147c25548;
    *(ptr_u *)&g_147c255b8 = (void *)sub_145868d30;
    *(ptr_u *)&g_147c25570 = (void *)&g_147c25558;
    *(ptr_u *)&g_147c25588 = (void *)sub_14593dd50;
    *(ptr_u *)&g_147c25580 = (void *)&g_147c25568;
    *(ptr_u *)&g_147c255e8 = (void *)sub_145cf6640;
    *(ptr_u *)&g_147c25590 = (void *)&g_147c25578;
    *(ptr_u *)&g_147c25598 = (void *)sub_14593dcd0;
    *(ptr_u *)&g_147c255a0 = (void *)&g_147c25588;
    *(ptr_u *)&g_147c255f8 = (void *)sub_14593eea0;
    *(ptr_u *)&g_147c255b0 = (void *)&g_147c25598;
    *(ptr_u *)&g_147c255c8 = (void *)sub_145868cc0;
    *(ptr_u *)&g_147c255c0 = (void *)&g_147c255a8;
    *(ptr_u *)&g_147c25628 = (void *)sub_14593d7f0;
    *(ptr_u *)&g_147c255d0 = (void *)&g_147c255b8;
    *(ptr_u *)&g_147c255d8 = (void *)sub_145cf65b0;
    *(ptr_u *)&g_147c255e0 = (void *)&g_147c255c8;
    *(ptr_u *)&g_147c25638 = (void *)sub_145cf66a0;
    *(ptr_u *)&g_147c255f0 = (void *)&g_147c255d8;
    *(ptr_u *)&g_147c25608 = (void *)sub_14593ee20;
    *(ptr_u *)&g_147c25600 = (void *)&g_147c255e8;
    *(ptr_u *)&g_147c25668 = (void *)sub_145cf66c0;
    *(ptr_u *)&g_147c25610 = (void *)&g_147c255f8;
    *(ptr_u *)&g_147c25618 = (void *)sub_14593edd0;
    *(ptr_u *)&g_147c25620 = (void *)&g_147c25608;
    *(ptr_u *)&g_147c25678 = (void *)sub_145cf66d0;
    *(ptr_u *)&g_147c25630 = (void *)&g_147c25618;
    *(ptr_u *)&g_147c25648 = (void *)sub_14593d840;
    *(ptr_u *)&g_147c25640 = (void *)&g_147c25628;
    *(ptr_u *)&g_147c256a8 = (void *)sub_1416fe620;
    *(ptr_u *)&g_147c25650 = (void *)&g_147c25638;
    *(ptr_u *)&g_147c25658 = (void *)sub_145cf66b0;
    *(ptr_u *)&g_147c25660 = (void *)&g_147c25648;
    *(ptr_u *)&g_147c256b8 = (void *)sub_14593e410;
    *(ptr_u *)&g_147c25670 = (void *)&g_147c25658;
    *(ptr_u *)&g_147c25688 = (void *)sub_145cf66e0;
    *(ptr_u *)&g_147c25680 = (void *)&g_147c25668;
    *(ptr_u *)&g_147c256e8 = (void *)sub_14593ddb0;
    *(ptr_u *)&g_147c25690 = (void *)&g_147c25678;
    *(ptr_u *)&g_147c25698 = (void *)sub_14593d760;
    *(ptr_u *)&g_147c256a0 = (void *)&g_147c25688;
    *(ptr_u *)&g_147c256f8 = (void *)sub_14593e470;
    *(ptr_u *)&g_147c256b0 = (void *)&g_147c25698;
    *(ptr_u *)&g_147c256c8 = (void *)sub_14593ecc0;
    *(ptr_u *)&g_147c256c0 = (void *)&g_147c256a8;
    *(ptr_u *)&g_147c25728 = (void *)sub_14593d9a0;
    *(ptr_u *)&g_147c256d0 = (void *)&g_147c256b8;
    *(ptr_u *)&g_147c256d8 = (void *)sub_14593e650;
    *(ptr_u *)&g_147c256e0 = (void *)&g_147c256c8;
    *(ptr_u *)&g_147c25738 = (void *)sub_14593d9f0;
    *(ptr_u *)&g_147c256f0 = (void *)&g_147c256d8;
    *(ptr_u *)&g_147c25708 = (void *)sub_14593de30;
    *(ptr_u *)&g_147c25700 = (void *)&g_147c256e8;
    *(ptr_u *)&g_147c25768 = (void *)sub_145cf66f0;
    *(ptr_u *)&g_147c25710 = (void *)&g_147c256f8;
    *(ptr_u *)&g_147c25718 = (void *)sub_14593e6b0;
    *(ptr_u *)&g_147c25720 = (void *)&g_147c25708;
    *(ptr_u *)&g_147c25778 = (void *)sub_145cf6700;
    *(ptr_u *)&g_147c25730 = (void *)&g_147c25718;
    *(ptr_u *)&g_147c25748 = (void *)sub_14593da40;
    *(ptr_u *)&g_147c25740 = (void *)&g_147c25728;
    *(ptr_u *)&g_147c257a8 = (void *)sub_14593d890;
    *(ptr_u *)&g_147c25750 = (void *)&g_147c25738;
    *(ptr_u *)&g_147c25758 = (void *)sub_14593efb0;
    *(ptr_u *)&g_147c25760 = (void *)&g_147c25748;
    *(ptr_u *)&g_147c257b8 = (void *)sub_14593e1f0;
    *(ptr_u *)&g_147c25770 = (void *)&g_147c25758;
    *(ptr_u *)&g_147c25788 = (void *)sub_14593d900;
    *(ptr_u *)&g_147c25780 = (void *)&g_147c25768;
    *(ptr_u *)&g_147c257e8 = (void *)sub_14593e1a0;
    *(ptr_u *)&g_147c25790 = (void *)&g_147c25778;
    *(ptr_u *)&g_147c25798 = (void *)sub_14593e590;
    *(ptr_u *)&g_147c257a0 = (void *)&g_147c25788;
    *(ptr_u *)&g_147c257f8 = (void *)sub_14593e100;
    *(ptr_u *)&g_147c257b0 = (void *)&g_147c25798;
    *(ptr_u *)&g_147c257c8 = (void *)sub_14593da90;
    *(ptr_u *)&g_147c257c0 = (void *)&g_147c257a8;
    *(ptr_u *)&g_147c25828 = (void *)sub_14593eb70;
    *(ptr_u *)&g_147c257d0 = (void *)&g_147c257b8;
    *(ptr_u *)&g_147c257d8 = (void *)sub_145cf6710;
    *(ptr_u *)&g_147c257e0 = (void *)&g_147c257c8;
    *(ptr_u *)&g_147c25838 = (void *)sub_14593db50;
    *(ptr_u *)&g_147c257f0 = (void *)&g_147c257d8;
    *(ptr_u *)&g_147c25808 = (void *)sub_145affa40;
    *(ptr_u *)&g_147c25800 = (void *)&g_147c257e8;
    *(ptr_u *)&g_147c25868 = (void *)sub_14593df50;
    *(ptr_u *)&g_147c25810 = (void *)&g_147c257f8;
    *(ptr_u *)&g_147c25818 = (void *)sub_14593daf0;
    *(ptr_u *)&g_147c25820 = (void *)&g_147c25808;
    *(ptr_u *)&g_147c25878 = (void *)sub_14593ded0;
    *(ptr_u *)&g_147c25830 = (void *)&g_147c25818;
    *(ptr_u *)&g_147c25848 = (void *)sub_14593ebd0;
    *(ptr_u *)&g_147c25840 = (void *)&g_147c25828;
    *(ptr_u *)&g_147c258a8 = (void *)sub_145cf6770;
    *(ptr_u *)&g_147c25850 = (void *)&g_147c25838;
    *(ptr_u *)&g_147c25858 = (void *)sub_14593eac0;
    *(ptr_u *)&g_147c25860 = (void *)&g_147c25848;
    *(ptr_u *)&g_147c258b8 = (void *)sub_145cf6780;
    *(ptr_u *)&g_147c25870 = (void *)&g_147c25858;
    *(ptr_u *)&g_147c25888 = (void *)sub_145b15cb0;
    *(ptr_u *)&g_147c25880 = (void *)&g_147c25868;
    *(ptr_u *)&g_147c258e8 = (void *)sub_14593e9d0;
    *(ptr_u *)&g_147c25890 = (void *)&g_147c25878;
    *(ptr_u *)&g_147c25898 = (void *)sub_14593f1a0;
    *(ptr_u *)&g_147c258a0 = (void *)&g_147c25888;
    *(ptr_u *)&g_147c258f8 = (void *)sub_14593ea20;
    *(ptr_u *)&g_147c258b0 = (void *)&g_147c25898;
    *(ptr_u *)&g_147c258c8 = (void *)sub_14593f1f0;
    *(ptr_u *)&g_147c258c0 = (void *)&g_147c258a8;
    *(ptr_u *)&g_147c25928 = (void *)sub_145cf6790;
    *(ptr_u *)&g_147c258d0 = (void *)&g_147c258b8;
    *(ptr_u *)&g_147c258d8 = (void *)sub_14593f150;
    *(ptr_u *)&g_147c258e0 = (void *)&g_147c258c8;
    *(ptr_u *)&g_147c25938 = (void *)sub_145cf67f0;
    *(ptr_u *)&g_147c258f0 = (void *)&g_147c258d8;
    *(ptr_u *)&g_147c25908 = (void *)sub_1458273e0;
    *(ptr_u *)&g_147c25900 = (void *)&g_147c258e8;
    *(ptr_u *)&g_147c25968 = (void *)sub_145cf6910;
    *(ptr_u *)&g_147c25910 = (void *)&g_147c258f8;
    *(ptr_u *)&g_147c25918 = (void *)sub_145827370;
    *(ptr_u *)&g_147c25920 = (void *)&g_147c25908;
    *(ptr_u *)&g_147c25978 = (void *)sub_145cf6970;
    *(ptr_u *)&g_147c25930 = (void *)&g_147c25918;
    *(ptr_u *)&g_147c25948 = (void *)sub_145cf6850;
    *(ptr_u *)&g_147c25940 = (void *)&g_147c25928;
    *(ptr_u *)&g_147c259a8 = (void *)sub_14593f050;
    *(ptr_u *)&g_147c25950 = (void *)&g_147c25938;
    *(ptr_u *)&g_147c25958 = (void *)sub_145cf68b0;
    *(ptr_u *)&g_147c25960 = (void *)&g_147c25948;
    *(ptr_u *)&g_147c259b8 = (void *)sub_145cf69d0;
    *(ptr_u *)&g_147c25970 = (void *)&g_147c25958;
    *(ptr_u *)&g_147c25988 = (void *)sub_14593f240;
    *(ptr_u *)&g_147c25980 = (void *)&g_147c25968;
    *(ptr_u *)&g_147c259e8 = (void *)sub_14593e030;
    *(ptr_u *)&g_147c25990 = (void *)&g_147c25978;
    *(ptr_u *)&g_147c25998 = (void *)sub_14593f290;
    *(ptr_u *)&g_147c259a0 = (void *)&g_147c25988;
    *(ptr_u *)&g_147c259f8 = (void *)sub_14593dfb0;
    *(ptr_u *)&g_147c259b0 = (void *)&g_147c25998;
    *(ptr_u *)&g_147c259c8 = (void *)sub_14593f000;
    *(ptr_u *)&g_147c259c0 = (void *)&g_147c259a8;
    *(ptr_u *)&g_147c25a28 = (void *)sub_14593e2f0;
    *(ptr_u *)&g_147c259d0 = (void *)&g_147c259b8;
    *(ptr_u *)&g_147c259d8 = (void *)sub_14593eef0;
    *(ptr_u *)&g_147c259e0 = (void *)&g_147c259c8;
    *(ptr_u *)&g_147c25a38 = (void *)sub_14593e4d0;
    *(ptr_u *)&g_147c259f0 = (void *)&g_147c259d8;
    *(ptr_u *)&g_147c25a08 = (void *)sub_14593e5f0;
    *(ptr_u *)&g_147c25a00 = (void *)&g_147c259e8;
    *(ptr_u *)&g_147c25a68 = (void *)sub_145cf69e0;
    *(ptr_u *)&g_147c25a10 = (void *)&g_147c259f8;
    *(ptr_u *)&g_147c25a18 = (void *)sub_14593e380;
    *(ptr_u *)&g_147c25a20 = (void *)&g_147c25a08;
    *(ptr_u *)&g_147c25a78 = (void *)sub_145cf6a50;
    *(ptr_u *)&g_147c25a30 = (void *)&g_147c25a18;
    *(ptr_u *)&g_147c25a48 = (void *)sub_145916f80;
    *(ptr_u *)&g_147c25a40 = (void *)&g_147c25a28;
    *(ptr_u *)&g_147c25aa8 = (void *)sub_145affb20;
    *(ptr_u *)&g_147c25a50 = (void *)&g_147c25a38;
    *(ptr_u *)&g_147c25a58 = (void *)sub_145916f00;
    *(ptr_u *)&g_147c25a60 = (void *)&g_147c25a48;
    *(ptr_u *)&g_147c25ab8 = (void *)sub_14593dc20;
    *(ptr_u *)&g_147c25a70 = (void *)&g_147c25a58;
    *(ptr_u *)&g_147c25a88 = (void *)sub_14593e7a0;
    *(ptr_u *)&g_147c25a80 = (void *)&g_147c25a68;
    *(ptr_u *)&g_147c25ae8 = (void *)sub_14593e710;
    *(ptr_u *)&g_147c25a90 = (void *)&g_147c25a78;
    *(ptr_u *)&g_147c25a98 = (void *)sub_14593e250;
    *(ptr_u *)&g_147c25aa0 = (void *)&g_147c25a88;
    *(ptr_u *)&g_147c25af8 = (void *)sub_145affea0;
    *(ptr_u *)&g_147c25ab0 = (void *)&g_147c25a98;
    *(ptr_u *)&g_147c25ac8 = (void *)sub_14593dbb0;
    *(ptr_u *)&g_147c25ac0 = (void *)&g_147c25aa8;
    *(ptr_u *)&g_147c25b28 = (void *)sub_14593dc70;
    *(ptr_u *)&g_147c25ad0 = (void *)&g_147c25ab8;
    *(ptr_u *)&g_147c25ad8 = (void *)sub_145affc00;
    *(ptr_u *)&g_147c25ae0 = (void *)&g_147c25ac8;
    *(ptr_u *)&g_147c25b38 = (void *)sub_145affdc0;
    *(ptr_u *)&g_147c25af0 = (void *)&g_147c25ad8;
    *(ptr_u *)&g_147c25b08 = (void *)sub_14593e090;
    *(ptr_u *)&g_147c25b00 = (void *)&g_147c25ae8;
    *(ptr_u *)&g_147c25b68 = (void *)sub_145b00220;
    *(ptr_u *)&g_147c25b10 = (void *)&g_147c25af8;
    *(ptr_u *)&g_147c25b18 = (void *)sub_145affce0;
    *(ptr_u *)&g_147c25b20 = (void *)&g_147c25b08;
    *(ptr_u *)&g_147c25b78 = (void *)sub_14593ec30;
    *(ptr_u *)&g_147c25b30 = (void *)&g_147c25b18;
    *(ptr_u *)&g_147c25b48 = (void *)sub_14593e810;
    *(ptr_u *)&g_147c25b40 = (void *)&g_147c25b28;
    *(ptr_u *)&g_147c25ba8 = (void *)sub_14593ea70;
    *(ptr_u *)&g_147c25b50 = (void *)&g_147c25b38;
    *(ptr_u *)&g_147c25b58 = (void *)sub_145b00140;
    *(ptr_u *)&g_147c25b60 = (void *)&g_147c25b48;
    *(ptr_u *)&g_147c25bb8 = (void *)sub_14593e920;
    *(ptr_u *)&g_147c25b70 = (void *)&g_147c25b58;
    *(ptr_u *)&g_147c25b88 = (void *)sub_145afff80;
    *(ptr_u *)&g_147c25b80 = (void *)&g_147c25b68;
    *(ptr_u *)&g_147c25be8 = (void *)sub_145cf6a70;
    *(ptr_u *)&g_147c25b90 = (void *)&g_147c25b78;
    *(ptr_u *)&g_147c25b98 = (void *)sub_145cf6a60;
    *(ptr_u *)&g_147c25ba0 = (void *)&g_147c25b88;
    *(ptr_u *)&g_147c25bf8 = (void *)sub_145cf6a80;
    *(ptr_u *)&g_147c25bb0 = (void *)&g_147c25b98;
    *(ptr_u *)&g_147c25bc8 = (void *)sub_14593e890;
    *(ptr_u *)&g_147c25bc0 = (void *)&g_147c25ba8;
    *(ptr_u *)&g_147c25bd0 = (void *)&g_147c25bb8;
    *(ptr_u *)&g_147c25bd8 = (void *)sub_145b00060;
    *(ptr_u *)&g_147c25be0 = (void *)&g_147c25bc8;
    *(ptr_u *)&g_147c25bf0 = (void *)&g_147c25bd8;
    *(ptr_u *)&g_147c25c00 = (void *)&g_147c25be8;
    *(ptr_u *)&g_147c25c08 = (void *)sub_145cf6a90;
    *(ptr_u *)&g_147c25c10 = (void *)&g_147c25bf8;
    *(ptr_u *)&g_147c25c18 = (void *)sub_145cf6aa0;
    *(ptr_u *)&g_147c25c20 = (void *)&g_147c25c08;
    *(ptr_u *)&g_147c25c30 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25c48 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25c58 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25c68 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25c78 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25c88 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25c98 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25ca8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25cb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25cc8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25cd8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25ce8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25cf8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25d08 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25d18 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25d28 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25d38 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25d40 = (void *)sub_145cf6ab0;
    *(ptr_u *)&g_147c25d48 = (void *)&g_147c25c18;
    *(ptr_u *)&g_147c25d50 = (void *)sub_145cf6ac0;
    *(ptr_u *)&g_147c25d70 = (void *)sub_145cf6ae0;
    *(ptr_u *)&g_147c25d58 = (void *)&g_147c25d40;
    *(ptr_u *)&g_147c25d60 = (void *)sub_145cf6ad0;
    *(ptr_u *)&g_147c25d80 = (void *)sub_145cf6af0;
    *(ptr_u *)&g_147c25d78 = (void *)&g_147c25d60;
    *(ptr_u *)&g_147c25d68 = (void *)&g_147c25d50;
    *(ptr_u *)&g_147c25d90 = (void *)sub_145cf6b00;
    *(ptr_u *)&g_147c25db0 = (void *)sub_145cf6b20;
    *(ptr_u *)&g_147c25d98 = (void *)&g_147c25d80;
    *(ptr_u *)&g_147c25d88 = (void *)&g_147c25d70;
    *(ptr_u *)&g_147c25da0 = (void *)sub_145cf6b10;
    *(ptr_u *)&g_147c25dc0 = (void *)sub_145cf6b30;
    *(ptr_u *)&g_147c25db8 = (void *)&g_147c25da0;
    *(ptr_u *)&g_147c25da8 = (void *)&g_147c25d90;
    *(ptr_u *)&g_147c25dd0 = (void *)sub_145cf6b40;
    *(ptr_u *)&g_147c25df0 = (void *)sub_14582ded0;
    *(ptr_u *)&g_147c25dd8 = (void *)&g_147c25dc0;
    *(ptr_u *)&g_147c25dc8 = (void *)&g_147c25db0;
    *(ptr_u *)&g_147c25de0 = (void *)sub_14582de20;
    *(ptr_u *)&g_147c25e00 = (void *)sub_145cf6b50;
    *(ptr_u *)&g_147c25df8 = (void *)&g_147c25de0;
    *(ptr_u *)&g_147c25de8 = (void *)&g_147c25dd0;
    *(ptr_u *)&g_147c25e10 = (void *)sub_145cf6bb0;
    *(ptr_u *)&g_147c25e30 = (void *)sub_145cf6c10;
    *(ptr_u *)&g_147c25e18 = (void *)&g_147c25e00;
    *(ptr_u *)&g_147c25e08 = (void *)&g_147c25df0;
    *(ptr_u *)&g_147c25e20 = (void *)sub_145a18230;
    *(ptr_u *)&g_147c25e40 = (void *)sub_145cf6c70;
    *(ptr_u *)&g_147c25e38 = (void *)&g_147c25e20;
    *(ptr_u *)&g_147c25e28 = (void *)&g_147c25e10;
    *(ptr_u *)&g_147c25e50 = (void *)sub_145cf6cd0;
    *(ptr_u *)&g_147c25e70 = (void *)sub_145cf6d90;
    *(ptr_u *)&g_147c25e58 = (void *)&g_147c25e40;
    *(ptr_u *)&g_147c25e48 = (void *)&g_147c25e30;
    *(ptr_u *)&g_147c25e60 = (void *)sub_145cf6d30;
    *(ptr_u *)&g_147c25e80 = (void *)sub_145aa6200;
    *(ptr_u *)&g_147c25e78 = (void *)&g_147c25e60;
    *(ptr_u *)&g_147c25e68 = (void *)&g_147c25e50;
    *(ptr_u *)&g_147c25ea0 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25eb8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25e88 = (void *)&g_147c25e70;
    *(ptr_u *)&g_147c25ec8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25ed8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25ee8 = (void *)sub_140004380;
    *(ptr_u *)&g_147c25ef0 = (void *)sub_145cf6df0;
    *(ptr_u *)&g_147c25ef8 = (void *)&g_147c25e80;
    *(ptr_u *)&g_147c25f00 = (void *)sub_145cf6e00;
    *(ptr_u *)&g_147c25f20 = (void *)sub_145cf6e20;
    *(ptr_u *)&g_147c25f08 = (void *)&g_147c25ef0;
    *(ptr_u *)&g_147c25f10 = (void *)sub_145cf6e10;
    *(ptr_u *)&g_147c25f18 = (void *)&g_147c25f00;
    *(ptr_u *)&g_147c25f30 = (void *)sub_145cf6e30;
    *(ptr_u *)&g_147c25f28 = (void *)&g_147c25f10;
    *(ptr_u *)&g_147c25f40 = (void *)sub_145cf6e40;
    *(ptr_u *)&g_147c25f38 = (void *)&g_147c25f20;
    *(ptr_u *)&g_147c25f60 = (void *)sub_145cf6e50;
    *(ptr_u *)&g_147c25f48 = (void *)&g_147c25f30;
    *(ptr_u *)&g_147c25f50 = (void *)sub_14593deb0;
    *(ptr_u *)&g_147c25f58 = (void *)&g_147c25f40;
    *(ptr_u *)&g_147c25f70 = (void *)sub_145cf6eb0;
    *(ptr_u *)&g_147c25f68 = (void *)&g_147c25f50;
    *(ptr_u *)&g_147c25f80 = (void *)sub_145cf6f10;
    *(ptr_u *)&g_147c25f78 = (void *)&g_147c25f60;
    *(ptr_u *)&g_147c25fa0 = (void *)sub_14593f2e0;
    *(ptr_u *)&g_147c25f88 = (void *)&g_147c25f70;
    *(ptr_u *)&g_147c25f90 = (void *)sub_145cf6f70;
    *(ptr_u *)&g_147c25f98 = (void *)&g_147c25f80;
    *(ptr_u *)&g_147c25fb0 = (void *)sub_14593f390;
    *(ptr_u *)&g_147c25fa8 = (void *)&g_147c25f90;
    *(ptr_u *)&g_147c25fc0 = (void *)sub_145ac7360;
    *(ptr_u *)&g_147c25fb8 = (void *)&g_147c25fa0;
    *(ptr_u *)&g_147c25fe0 = (void *)sub_145ac7430;
    *(ptr_u *)&g_147c25fc8 = (void *)&g_147c25fb0;
    *(ptr_u *)&g_147c25fd0 = (void *)sub_145ac72e0;
    *(ptr_u *)&g_147c25fd8 = (void *)&g_147c25fc0;
    *(ptr_u *)&g_147c25ff0 = (void *)sub_145ac73b0;
    *(ptr_u *)&g_147c25fe8 = (void *)&g_147c25fd0;
    *(ptr_u *)&g_147c26000 = (void *)sub_145ac7500;
    *(ptr_u *)&g_147c25ff8 = (void *)&g_147c25fe0;
    *(ptr_u *)&g_147c26008 = (void *)&g_147c25ff0;
    *(ptr_u *)&g_147c26030 = (void *)sub_145ac7550;
    *(ptr_u *)&g_147c26010 = (void *)sub_145ac7480;
    *(ptr_u *)&g_147c26018 = (void *)&g_147c26000;
    *(ptr_u *)&g_147c26020 = (void *)sub_145ac75d0;
    *(ptr_u *)&g_147c26028 = (void *)&g_147c26010;
    *(ptr_u *)&g_147c26038 = (void *)&g_147c26020;
    *(ptr_u *)&g_14abce390 = (void *)&g_147c26030;
    return (uint64_t)&g_147c25ff0;
}
