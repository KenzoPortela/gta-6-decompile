#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c74ad0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/text/text_1403dfdb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7b40.h"
#include "americas/src/sub_story/game/audio/audio_140637fe0.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406edc90.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6cf60.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"
#include "americas/src/sub_story/game/peds/peds_141306b00.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/audio/audio_141347640.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4590.h"
#include "americas/src/sub_story/game/physics/physics_141884420.h"
#include "americas/src/sub_story/game/text/text_141896cb0.h"
#include "americas/src/sub_story/game/text/text_141896dc0.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/scene/scene_1418f0500.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/network/network_141a26300.h"
#include "americas/src/sub_story/game/network/network_141a26380.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/renderer/renderer_141a6c890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6de0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/audio/audio_141b729b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/task/ai_141e269f0.h"
#include "americas/src/sub_story/game/system/system_141e84da0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb67f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/physics/physics_142112260.h"
#include "americas/src/sub_story/game/physics/physics_1421122c0.h"
#include "americas/src/sub_story/game/physics/physics_142112530.h"
#include "americas/src/sub_story/game/physics/physics_142112700.h"
#include "americas/src/sub_story/game/physics/physics_142112920.h"
#include "americas/src/sub_story/game/physics/physics_1421129a0.h"
#include "americas/src/sub_story/game/physics/physics_142112a10.h"
#include "americas/src/sub_story/game/physics/physics_142112d70.h"
#include "americas/src/sub_story/game/physics/physics_142112df0.h"
#include "americas/src/sub_story/game/physics/physics_142113420.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142113610.h"
#include "americas/src/sub_story/game/physics/physics_1421139e0.h"
#include "americas/src/sub_story/game/physics/physics_142113f80.h"
#include "americas/src/sub_story/game/physics/physics_1421143b0.h"
#include "americas/src/sub_story/game/physics/physics_142114a70.h"
#include "americas/src/sub_story/game/physics/physics_142114af0.h"
#include "americas/src/sub_story/game/physics/physics_142114c30.h"
#include "americas/src/sub_story/game/physics/physics_142115070.h"
#include "americas/src/sub_story/game/audio/audio_1421150d0.h"
#include "americas/src/sub_story/game/stats/stats_1421154c0.h"
#include "americas/src/sub_story/game/physics/physics_1421156c0.h"
#include "americas/src/sub_story/game/animation/animation_142b85ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/peds/peds_14479beb0.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/text/text_1447a5670.h"
#include "americas/src/sub_story/game/physics/physics_1447a5a40.h"
#include "americas/src/sub_story/game/physics/physics_1447a6140.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a6170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1447a6570.h"
#include "americas/src/sub_story/game/text/text_1447a75d0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/task/ai_1452f5cd0.h"
#include "americas/src/sub_story/game/audio/audio_1455832b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e0e00.h"
#include "americas/src/sub_story/game/network/network_145865a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd40c0.h"
#include "americas/src/sub_story/game/physics/physics_145e6e440.h"

int32_t sub_145c74ad0(void)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149e482b8 = (void *)sub_145e6e440;
    *(ptr_u *)&g_149e482c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e482d0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e482d8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e482e0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e482e8 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e482f0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e482f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48300 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48308 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48310 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48318 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48320 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48328 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48330 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48338 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48340 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48348 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48350 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48358 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48360 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48368 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48370 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48378 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48380 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48388 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48390 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48398 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483a0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483b0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e483b8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483c0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483d0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e483d8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483e8 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e483f0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48400 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48408 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48410 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48418 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48420 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48428 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48430 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48438 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48440 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48448 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48450 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48458 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48460 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48468 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48470 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48478 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48480 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48488 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48490 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48498 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e484a0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e484a8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e484b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e484b8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484c0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484c8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484d0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484d8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484e0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484e8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484f0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e484f8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48500 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48508 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48510 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48518 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48520 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48528 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48530 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48538 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48540 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48548 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48550 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48558 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48560 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48568 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48570 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48578 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48588 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48590 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48598 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485a0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485a8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e485b0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e485b8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485c0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485d0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485d8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485e0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485e8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e485f0 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e485f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48600 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48608 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48610 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48618 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48620 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48628 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48630 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48638 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48640 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48648 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48650 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48658 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48660 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48668 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48670 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48678 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48680 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48688 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48690 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48698 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486a0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486a8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486b8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486c0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486d0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486d8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486e0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486e8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486f0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e486f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149feff30 = (void *)&g_149e49818;
    *(ptr_u *)&g_149feff38 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48700 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48708 = (void *)&g_149e49818;
    *(ptr_u *)&g_149feff40 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48710 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48718 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48720 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48728 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48730 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48738 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48740 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48748 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48750 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48788 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48790 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48798 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e487a0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487a8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487b8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487c0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487d0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487d8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487e0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487e8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e487f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48800 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48808 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48810 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48818 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48820 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48828 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48830 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48838 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48840 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48848 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48870 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48878 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48880 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48888 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48890 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48768 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48758 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48760 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48898 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e488a0 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e488a8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e488b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488b8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488c0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488d0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488d8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488e0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488e8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488f0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e488f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48900 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48908 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48910 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48918 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48920 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48928 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48938 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48940 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48948 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48950 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48958 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48960 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48968 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48970 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48978 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48770 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48980 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48988 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48990 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48998 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e489a0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e489a8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e489b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e489b8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e489c0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e489c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e489d0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e489d8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e489e0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e489f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_14abce390 = (void *)&g_149e482b8;
    *(ptr_u *)&g_149e48580 = (void *)&g_149e49890;
    *(uint64_u *)&g_149e482c0 = v1;
    *(ptr_u *)local_28 = &local_38;
    *(ptr_u *)&local_28[8] = local_28;
    local_38 = u128(0x2ca7455015f74ca4, 0x3734a143b30fab06);
    sub_141eb67f0(&g_149e48a00, local_28);
    atexit(sub_144795490);
    *(ptr_u *)&g_149e48a10 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a18 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a20 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e483a8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48778 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e482a8 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48a30 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a38 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a40 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a48 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a50 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48780 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a58 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a60 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a68 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48a70 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a78 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a80 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a88 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a90 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48a98 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48aa0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48ab0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48ab8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48ac0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48ac8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48ad8 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48ae0 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48ae8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48af0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48af8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48b00 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b08 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b10 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b18 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48b20 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b28 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b38 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48b40 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48b48 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b30 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b50 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48b58 = (void *)&g_149e49868;
    *(uint128_u *)&g_149e48b60 = 0;
    sub_1418d8b20(&g_149e48b60, 4);
    *(uint128_u *)*(uint64_u *)&g_149e48b68 = u128(0x1225e53e6b75455d, 0x8e791578d8386279);
    *(uint32_u *)&g_149e48b64 = 4;
    atexit(sub_1447954d0);
    *(ptr_u *)&g_149e48b70 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48b78 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48b80 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b88 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b90 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48b98 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48ba8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bb0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bb8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bc0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bc8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bd0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48be0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48be8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e483e0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bf0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48bd8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48bf8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48c00 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48c08 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48c10 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48c18 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48c20 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e48c28 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e48c30 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e482b0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e48c38 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49500 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49680 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49688 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49690 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49698 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e496a0 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e496a8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e496b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e496b8 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e496c0 = (void *)&g_149e49840;
    *(ptr_u *)&g_149e496c8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e496d0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e496d8 = (void *)&g_149e49868;
    sub_141ebc110();
    v2 = atexit(sub_144795510);
    *(ptr_u *)&g_149e496f8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49700 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49710 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49738 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49740 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49748 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49750 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49758 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49760 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49768 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49770 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e49778 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49780 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49788 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49790 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e49798 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e497a0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e497a8 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e497b0 = (void *)&g_149e49818;
    *(ptr_u *)&g_149e497b8 = (void *)&g_149e49868;
    *(ptr_u *)&g_149e497c0 = (void *)&g_149e49868;
    return v2;
}
