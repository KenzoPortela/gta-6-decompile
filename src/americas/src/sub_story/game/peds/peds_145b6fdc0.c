#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b6fdc0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/stats/stats_140b478b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/system/system_141abf4f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/system/system_1421495b0.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_14488cc20.h"
#include "americas/src/sub_story/game/audio/audio_144c234d0.h"
#include "americas/src/sub_story/game/audio/audio_144c23500.h"
#include "americas/src/sub_story/game/audio/audio_144c23530.h"
#include "americas/src/sub_story/game/audio/audio_144c235a0.h"
#include "americas/src/sub_story/game/peds/peds_144c236f0.h"
#include "americas/src/sub_story/game/audio/audio_144c23970.h"
#include "americas/src/sub_story/game/audio/audio_144c239a0.h"
#include "americas/src/sub_story/game/audio/audio_144c239d0.h"
#include "americas/src/sub_story/game/audio/audio_144c23a00.h"
#include "americas/src/sub_story/game/audio/audio_144c23a30.h"
#include "americas/src/sub_story/game/audio/audio_144c23a60.h"
#include "americas/src/sub_story/game/audio/audio_144c23bb0.h"
#include "americas/src/sub_story/game/audio/audio_144c23be0.h"
#include "americas/src/sub_story/game/audio/audio_144c23c10.h"
#include "americas/src/sub_story/game/audio/audio_144c23d50.h"
#include "americas/src/sub_story/game/audio/audio_144c23d80.h"
#include "americas/src/sub_story/game/audio/audio_144c23db0.h"
#include "americas/src/sub_story/game/audio/audio_144c23de0.h"
#include "americas/src/sub_story/game/audio/audio_144c31cb0.h"
#include "americas/src/sub_story/game/audio/audio_144c33060.h"
#include "americas/src/sub_story/game/audio/audio_144c3a1b0.h"
#include "americas/src/sub_story/game/audio/audio_144c3c9d0.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/audio/audio_144c65d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70cf0.h"
#include "americas/src/sub_story/game/animation/animation_144c778e0.h"
#include "americas/src/sub_story/game/physics/physics_144c7d470.h"
#include "americas/src/sub_story/game/animation/animation_144c86fc0.h"
#include "americas/src/sub_story/game/system/system_144c8b0e0.h"
#include "americas/src/sub_story/game/text/text_144c8ed90.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9dcc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145b723b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90830.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90880.h"
#include "americas/src/sub_story/game/renderer/renderer_145e908d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90920.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90970.h"
#include "americas/src/sub_story/game/renderer/renderer_145e909c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90e20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e90fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91000.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91050.h"
#include "americas/src/sub_story/game/renderer/renderer_145e910a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e910f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91140.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91190.h"
#include "americas/src/sub_story/game/renderer/renderer_145e911e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91230.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91280.h"
#include "americas/src/sub_story/game/renderer/renderer_145e912d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91320.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91370.h"
#include "americas/src/sub_story/game/renderer/renderer_145e913c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91410.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91460.h"
#include "americas/src/sub_story/game/renderer/renderer_145e914b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91500.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91550.h"
#include "americas/src/sub_story/game/renderer/renderer_145e915a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e915f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91640.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91690.h"
#include "americas/src/sub_story/game/renderer/renderer_145e916e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91730.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91780.h"
#include "americas/src/sub_story/game/renderer/renderer_145e917d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91820.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91870.h"
#include "americas/src/sub_story/game/renderer/renderer_145e918c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91910.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91960.h"
#include "americas/src/sub_story/game/renderer/renderer_145e919b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91b90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e91ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92040.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92090.h"
#include "americas/src/sub_story/game/renderer/renderer_145e920e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92130.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92180.h"
#include "americas/src/sub_story/game/renderer/renderer_145e921d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92220.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92270.h"
#include "americas/src/sub_story/game/renderer/renderer_145e922c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92310.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92360.h"
#include "americas/src/sub_story/game/renderer/renderer_145e923b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92400.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92450.h"
#include "americas/src/sub_story/game/renderer/renderer_145e924a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e924f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92540.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92590.h"
#include "americas/src/sub_story/game/renderer/renderer_145e925e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92630.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92680.h"
#include "americas/src/sub_story/game/renderer/renderer_145e926d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92720.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92770.h"
#include "americas/src/sub_story/game/renderer/renderer_145e927c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92810.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92860.h"
#include "americas/src/sub_story/game/renderer/renderer_145e928b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92900.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92950.h"
#include "americas/src/sub_story/game/renderer/renderer_145e929a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e929f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92d10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145e92fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e93030.h"
#include "americas/src/sub_story/game/renderer/renderer_145e93080.h"
#include "americas/src/sub_story/game/renderer/renderer_145e930d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e93120.h"
#include "americas/src/sub_story/game/renderer/renderer_145e93170.h"
#include "americas/src/sub_story/game/renderer/renderer_145e931c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e93210.h"
#include "americas/src/sub_story/game/renderer/renderer_145e93260.h"
#include "americas/src/sub_story/game/weapons/weapons_145e932b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93300.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93350.h"
#include "americas/src/sub_story/game/weapons/weapons_145e933a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e933f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93440.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93490.h"
#include "americas/src/sub_story/game/weapons/weapons_145e934e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93530.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93580.h"
#include "americas/src/sub_story/game/weapons/weapons_145e935d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93620.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93670.h"
#include "americas/src/sub_story/game/weapons/weapons_145e936c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93710.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93760.h"
#include "americas/src/sub_story/game/weapons/weapons_145e937b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93800.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93850.h"
#include "americas/src/sub_story/game/weapons/weapons_145e938a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e938f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93940.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93990.h"
#include "americas/src/sub_story/game/weapons/weapons_145e939e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93a30.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93a80.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93ad0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93b20.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93b70.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93bc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93c10.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93c60.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93d00.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93d50.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93da0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93df0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93e40.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93e90.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93f30.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93f80.h"
#include "americas/src/sub_story/game/weapons/weapons_145e93fd0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94020.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94070.h"
#include "americas/src/sub_story/game/weapons/weapons_145e940c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94110.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94160.h"
#include "americas/src/sub_story/game/weapons/weapons_145e941b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94200.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94250.h"
#include "americas/src/sub_story/game/weapons/weapons_145e942a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e942f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94340.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94390.h"
#include "americas/src/sub_story/game/weapons/weapons_145e943e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94430.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94480.h"
#include "americas/src/sub_story/game/weapons/weapons_145e944d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94520.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94570.h"
#include "americas/src/sub_story/game/weapons/weapons_145e945c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94610.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94660.h"
#include "americas/src/sub_story/game/weapons/weapons_145e946b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94700.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94750.h"
#include "americas/src/sub_story/game/weapons/weapons_145e947a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e947f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94840.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94890.h"
#include "americas/src/sub_story/game/weapons/weapons_145e948e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94930.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94980.h"
#include "americas/src/sub_story/game/weapons/weapons_145e949d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94a20.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94a70.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94b10.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94b60.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94bb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94c00.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94c50.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94d40.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94d90.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94de0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94e30.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94e80.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94f20.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94f70.h"
#include "americas/src/sub_story/game/weapons/weapons_145e94fc0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95010.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95060.h"
#include "americas/src/sub_story/game/weapons/weapons_145e950b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95100.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95150.h"
#include "americas/src/sub_story/game/weapons/weapons_145e951a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e951f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95240.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95290.h"
#include "americas/src/sub_story/game/weapons/weapons_145e952e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95330.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95380.h"
#include "americas/src/sub_story/game/weapons/weapons_145e953d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95420.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95470.h"
#include "americas/src/sub_story/game/weapons/weapons_145e954c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95510.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95560.h"
#include "americas/src/sub_story/game/weapons/weapons_145e955b0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95600.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95650.h"
#include "americas/src/sub_story/game/weapons/weapons_145e956a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e956f0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95740.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95790.h"
#include "americas/src/sub_story/game/weapons/weapons_145e957e0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95830.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95880.h"
#include "americas/src/sub_story/game/weapons/weapons_145e958d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95920.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95970.h"
#include "americas/src/sub_story/game/weapons/weapons_145e959c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95a10.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95a60.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95b00.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95b50.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95ba0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95bf0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95c40.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95c90.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95ce0.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95d30.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95d80.h"

int32_t sub_145b6fdc0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab56628 = (void *)sub_145e90830;
    *(ptr_u *)&g_14ab56638 = (void *)sub_145e90880;
    *(ptr_u *)&g_14ab56648 = (void *)sub_145e908d0;
    *(ptr_u *)&g_14ab56640 = (void *)&g_14ab56628;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab56648;
    *(uint64_u *)&g_14ab56630 = v1;
    *(ptr_u *)&g_14ab56650 = (void *)&g_14ab56638;
    *(uint64_u *)&g_14aaeb6a8 = 127;
    *(uint64_u *)&g_14aaeb6a0 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab56670 = (void *)sub_145e90970;
    *(ptr_u *)&g_14ab56690 = (void *)sub_145e90a10;
    *(uint32_u *)&g_14aaeb6b0 = 0;
    *(uint32_u *)&g_14aaeb6bc = 1000;
    v2 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab56658 = (void *)sub_145e90920;
    *(ptr_u *)&g_14ab56680 = (void *)sub_145e909c0;
    *(ptr_u *)&g_14ab566a0 = (void *)sub_145e90a60;
    *(ptr_u *)&g_14ab56678 = (void *)&g_14ab56658;
    *(ptr_u *)&g_14ab56d78 = (void *)sub_145e90ab0;
    *(ptr_u *)&g_14ab56da0 = (void *)sub_145e90b50;
    *(ptr_u *)&g_14ab56698 = (void *)&g_14ab56680;
    *(ptr_u *)&g_14ab56d90 = (void *)sub_145e90b00;
    *(ptr_u *)&g_14ab56db0 = (void *)sub_145e90ba0;
    *(ptr_u *)&g_14ab56d80 = (void *)&g_14ab566a0;
    *(ptr_u *)&g_14ab56dc0 = (void *)sub_145e90bf0;
    *(ptr_u *)&g_14ab56de0 = (void *)sub_145e90c90;
    *(uint64_u *)&g_14ab56660 = v2;
    *(ptr_u *)&g_14ab56da8 = (void *)&g_14ab56d90;
    *(ptr_u *)&g_14ab56dd0 = (void *)sub_145e90c40;
    *(ptr_u *)&g_14ab56df0 = (void *)sub_145e90ce0;
    *(ptr_u *)&g_14ab56688 = (void *)&g_14ab56670;
    *(ptr_u *)&g_14ab56dc8 = (void *)&g_14ab56db0;
    *(ptr_u *)&g_14ab56e00 = (void *)sub_145e90d30;
    *(ptr_u *)&g_14ab56e20 = (void *)sub_145e90dd0;
    *(ptr_u *)&g_14ab566a8 = (void *)&g_14ab56690;
    *(ptr_u *)&g_14ab56de8 = (void *)&g_14ab56dd0;
    *(ptr_u *)&g_14ab56e10 = (void *)sub_145e90d80;
    *(ptr_u *)&g_14ab56ec0 = (void *)sub_145e90e20;
    *(ptr_u *)&g_14ab56d98 = (void *)&g_14ab56d78;
    *(ptr_u *)&g_14ab56e08 = (void *)&g_14ab56df0;
    *(ptr_u *)&g_14ab56ed0 = (void *)sub_145e90e70;
    *(ptr_u *)&g_14ab56f08 = (void *)sub_145e90f10;
    *(ptr_u *)&g_14ab56db8 = (void *)&g_14ab56da0;
    *(ptr_u *)&g_14ab56e28 = (void *)&g_14ab56e10;
    *(ptr_u *)&g_14ab56ee0 = (void *)sub_145e90ec0;
    *(ptr_u *)&g_14ab56dd8 = (void *)&g_14ab56dc0;
    *(ptr_u *)&g_14ab56ed8 = (void *)&g_14ab56ec0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab56f08;
    *(ptr_u *)&g_14ab56df8 = (void *)&g_14ab56de0;
    *(ptr_u *)&g_14ab56f10 = (void *)&g_14ab56ee0;
    *(ptr_u *)&g_14ab56e18 = (void *)&g_14ab56e00;
    *(ptr_u *)&g_14ab56ec8 = (void *)&g_14ab56e20;
    *(ptr_u *)&g_14ab56ee8 = (void *)&g_14ab56ed0;
    *(uint64_u *)&g_14aaeb6d0 = 127;
    *(uint64_u *)&g_14aaeb6c8 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab5ce00 = (void *)sub_145e90fb0;
    *(ptr_u *)&g_14ab5ce28 = (void *)sub_145e91050;
    *(uint32_u *)&g_14aaeb6d8 = 0;
    *(uint32_u *)&g_14aaeb6e4 = 1000;
    v3 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab5cde8 = (void *)sub_145e90f60;
    *(ptr_u *)&g_14ab5ce18 = (void *)sub_145e91000;
    *(ptr_u *)&g_14ab5ce38 = (void *)sub_145e910a0;
    *(ptr_u *)&g_14ab5ce08 = (void *)&g_14ab5cde8;
    *(ptr_u *)&g_14ab5ce48 = (void *)sub_145e910f0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab5ce58;
    *(ptr_u *)&g_14ab5ce30 = (void *)&g_14ab5ce18;
    *(ptr_u *)&g_14ab5ce58 = (void *)sub_145e91140;
    *(ptr_u *)&g_14ab5ce50 = (void *)&g_14ab5ce38;
    *(uint64_u *)&g_14ab5cdf0 = v3;
    *(ptr_u *)&g_14ab5ce20 = (void *)&g_14ab5ce00;
    *(ptr_u *)&g_14ab5ce40 = (void *)&g_14ab5ce28;
    *(ptr_u *)&g_14ab5ce60 = (void *)&g_14ab5ce48;
    *(uint64_u *)&g_14aaf3f50 = 127;
    *(uint64_u *)&g_14aaf3f48 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab5cfe8 = (void *)sub_145e911e0;
    *(ptr_u *)&g_14ab5d030 = (void *)sub_145e91230;
    *(uint32_u *)&g_14aaf3f58 = 0;
    *(uint32_u *)&g_14aaf3f64 = 1000;
    v4 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab5cfd8 = (void *)sub_145e91190;
    *(ptr_u *)&g_14ab5d040 = (void *)sub_145e91280;
    *(ptr_u *)&g_14ab5d050 = (void *)sub_145e912d0;
    *(ptr_u *)&g_14ab5cff0 = (void *)&g_14ab5cfd8;
    *(ptr_u *)&g_14ab5d060 = (void *)sub_145e91320;
    *(ptr_u *)&g_14ab5d070 = (void *)sub_145e91370;
    *(ptr_u *)&g_14ab5d048 = (void *)&g_14ab5d030;
    *(ptr_u *)&g_14ab5d080 = (void *)sub_145e913c0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab5d080;
    *(ptr_u *)&g_14ab5d068 = (void *)&g_14ab5d050;
    *(uint64_u *)&g_14ab5cfe0 = v4;
    *(ptr_u *)&g_14ab5d088 = (void *)&g_14ab5d070;
    *(ptr_u *)&g_14ab5d038 = (void *)&g_14ab5cfe8;
    *(ptr_u *)&g_14ab5d058 = (void *)&g_14ab5d040;
    *(ptr_u *)&g_14ab5d078 = (void *)&g_14ab5d060;
    *(uint64_u *)&g_14aaf3fc0 = 127;
    *(uint64_u *)&g_14aaf3fb8 = 0xffffffff00000000;
    *(uint32_u *)&g_14aaf3fc8 = 0;
    *(uint32_u *)&g_14aaf3fd4 = 1000;
    v5 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab5d098 = (void *)sub_145e91410;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab5d098;
    *(uint64_u *)&g_14ab5d0a0 = v5;
    *(uint64_u *)&g_14aaf3fe8 = 127;
    *(uint64_u *)&g_14aaf3fe0 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab5d0b8 = (void *)sub_145e914b0;
    *(ptr_u *)&g_14ab5d0c8 = (void *)sub_145e91500;
    *(uint32_u *)&g_14aaf3ff0 = 0;
    *(uint32_u *)&g_14aaf3ffc = 1000;
    v6 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab5d0a8 = (void *)sub_145e91460;
    *(ptr_u *)&g_14ab5d0e8 = (void *)sub_145e915a0;
    *(ptr_u *)&g_14ab5d0d8 = (void *)sub_145e91550;
    *(ptr_u *)&g_14ab5d0c0 = (void *)&g_14ab5d0a8;
    *(ptr_u *)&g_14ab5d0f8 = (void *)sub_145e915f0;
    *(ptr_u *)&g_14ab5d108 = (void *)sub_145e91640;
    *(ptr_u *)&g_14ab5d0e0 = (void *)&g_14ab5d0c8;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab5d108;
    *(ptr_u *)&g_14ab5d100 = (void *)&g_14ab5d0e8;
    *(uint64_u *)&g_14ab5d0b0 = v6;
    *(ptr_u *)&g_14ab5d0d0 = (void *)&g_14ab5d0b8;
    *(ptr_u *)&g_14ab5d0f0 = (void *)&g_14ab5d0d8;
    *(ptr_u *)&g_14ab5d110 = (void *)&g_14ab5d0f8;
    *(uint64_u *)&g_14aaf4078 = 127;
    *(uint64_u *)&g_14aaf4070 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab5d130 = (void *)sub_145e916e0;
    *(ptr_u *)&g_14ab5d150 = (void *)sub_145e91780;
    *(uint32_u *)&g_14aaf4080 = 0;
    *(uint32_u *)&g_14aaf408c = 1000;
    *(uint128_u *)&g_14ab3cbd8 = 0;
    v7 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab5d118 = (void *)sub_145e91690;
    *(ptr_u *)&g_14ab5d140 = (void *)sub_145e91730;
    *(ptr_u *)&g_14ab5d160 = (void *)sub_145e917d0;
    *(ptr_u *)&g_14ab5d138 = (void *)&g_14ab5d118;
    *(ptr_u *)&g_14ab5d170 = (void *)sub_145e91820;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab5d170;
    *(ptr_u *)&g_14ab5d158 = (void *)&g_14ab5d140;
    *(ptr_u *)&g_14ab5d178 = (void *)&g_14ab5d160;
    *(uint64_u *)&g_14ab5d120 = v7;
    *(ptr_u *)&g_14ab5d148 = (void *)&g_14ab5d130;
    *(ptr_u *)&g_14ab5d168 = (void *)&g_14ab5d150;
    atexit(sub_144c234d0);
    v8 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab6c868 = (void *)sub_145e91870;
    *(ptr_u *)&g_14ab6c878 = (void *)sub_145e918c0;
    *(ptr_u *)&g_14ab6c888 = (void *)sub_145e91910;
    *(ptr_u *)&g_14ab6c880 = (void *)&g_14ab6c868;
    *(ptr_u *)&g_14ab6c8b0 = (void *)sub_145e919b0;
    *(ptr_u *)&g_14ab6c8a0 = (void *)sub_145e91960;
    *(ptr_u *)&g_14ab6c8a8 = (void *)&g_14ab6c888;
    *(ptr_u *)&g_14ab6c8c0 = (void *)sub_145e91a00;
    *(ptr_u *)&g_14ab6c8d0 = (void *)sub_145e91a50;
    *(uint64_u *)&g_14ab6c870 = v8;
    *(ptr_u *)&g_14ab6c8c8 = (void *)&g_14ab6c8b0;
    *(ptr_u *)&g_14ab6c8f0 = (void *)sub_145e91af0;
    *(ptr_u *)&g_14ab6c8e0 = (void *)sub_145e91aa0;
    *(ptr_u *)&g_14ab6c890 = (void *)&g_14ab6c878;
    *(ptr_u *)&g_14ab6c8e8 = (void *)&g_14ab6c8d0;
    *(ptr_u *)&g_14ab6c908 = (void *)sub_145e91b40;
    *(ptr_u *)&g_14ab6c918 = (void *)sub_145e91b90;
    *(ptr_u *)&g_14ab6c8b8 = (void *)&g_14ab6c8a0;
    *(ptr_u *)&g_14ab6c910 = (void *)&g_14ab6c8f0;
    *(ptr_u *)&g_14ab6c938 = (void *)sub_145e91c30;
    *(ptr_u *)&g_14ab6c928 = (void *)sub_145e91be0;
    *(ptr_u *)&g_14ab6c8d8 = (void *)&g_14ab6c8c0;
    *(ptr_u *)&g_14ab6c930 = (void *)&g_14ab6c918;
    *(ptr_u *)&g_14ab6c970 = (void *)sub_145e91c80;
    *(ptr_u *)&g_14ab6c980 = (void *)sub_145e91cd0;
    *(ptr_u *)&g_14ab6c8f8 = (void *)&g_14ab6c8e0;
    *(ptr_u *)&g_14ab6c978 = (void *)&g_14ab6c938;
    *(ptr_u *)&g_14ab6c9a0 = (void *)sub_145e91d70;
    *(ptr_u *)&g_14ab6c990 = (void *)sub_145e91d20;
    *(ptr_u *)&g_14ab6c920 = (void *)&g_14ab6c908;
    *(ptr_u *)&g_14ab6c998 = (void *)&g_14ab6c980;
    *(ptr_u *)&g_14ab6c9b8 = (void *)sub_145e91dc0;
    *(ptr_u *)&g_14ab6c9e0 = (void *)sub_145e91e10;
    *(ptr_u *)&g_14ab6c940 = (void *)&g_14ab6c928;
    *(ptr_u *)&g_14ab6c9c0 = (void *)&g_14ab6c9a0;
    *(ptr_u *)&g_14ab6ca00 = (void *)sub_145e91eb0;
    *(ptr_u *)&g_14ab6c9f0 = (void *)sub_145e91e60;
    *(ptr_u *)&g_14ab6c988 = (void *)&g_14ab6c970;
    *(ptr_u *)&g_14ab6c9f8 = (void *)&g_14ab6c9e0;
    *(ptr_u *)&g_14ab6ca10 = (void *)sub_145e91f00;
    *(ptr_u *)&g_14ab6ca20 = (void *)sub_145e91f50;
    *(ptr_u *)&g_14ab6c9a8 = (void *)&g_14ab6c990;
    *(ptr_u *)&g_14ab6ca18 = (void *)&g_14ab6ca00;
    *(ptr_u *)&g_14ab6ca40 = (void *)sub_145e91ff0;
    *(ptr_u *)&g_14ab6ca30 = (void *)sub_145e91fa0;
    *(ptr_u *)&g_14ab6c9e8 = (void *)&g_14ab6c9b8;
    *(ptr_u *)&g_14ab6ca38 = (void *)&g_14ab6ca20;
    *(ptr_u *)&g_14ab6ca50 = (void *)sub_145e92040;
    *(ptr_u *)&g_14ab6ca60 = (void *)sub_145e92090;
    *(ptr_u *)&g_14ab6ca08 = (void *)&g_14ab6c9f0;
    *(ptr_u *)&g_14ab6ca58 = (void *)&g_14ab6ca40;
    *(ptr_u *)&g_14ab6ca80 = (void *)sub_145e92130;
    *(ptr_u *)&g_14ab6ca70 = (void *)sub_145e920e0;
    *(ptr_u *)&g_14ab6ca28 = (void *)&g_14ab6ca10;
    *(ptr_u *)&g_14ab6ca78 = (void *)&g_14ab6ca60;
    *(ptr_u *)&g_14ab6ca90 = (void *)sub_145e92180;
    *(ptr_u *)&g_14ab6caa0 = (void *)sub_145e921d0;
    *(ptr_u *)&g_14ab6ca48 = (void *)&g_14ab6ca30;
    *(ptr_u *)&g_14ab6ca98 = (void *)&g_14ab6ca80;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab6caa0;
    *(ptr_u *)&g_14ab6ca68 = (void *)&g_14ab6ca50;
    *(ptr_u *)&g_14ab6ca88 = (void *)&g_14ab6ca70;
    *(ptr_u *)&g_14ab6caa8 = (void *)&g_14ab6ca90;
    *(uint64_u *)&g_14ab3cda0 = 127;
    *(uint64_u *)&g_14ab3cd98 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab6cac0 = (void *)sub_145e92270;
    *(ptr_u *)&g_14ab6cae8 = (void *)sub_145e92310;
    *(uint32_u *)&g_14ab3cda8 = 0;
    *(uint32_u *)&g_14ab3cdb4 = 1000;
    v9 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab6cab0 = (void *)sub_145e92220;
    *(ptr_u *)&g_14ab6cad0 = (void *)sub_145e922c0;
    *(ptr_u *)&g_14ab6caf8 = (void *)sub_145e92360;
    *(ptr_u *)&g_14ab6cac8 = (void *)&g_14ab6cab0;
    *(ptr_u *)&g_14ab6cb08 = (void *)sub_145e923b0;
    *(ptr_u *)&g_14ab6cb28 = (void *)sub_145e92450;
    *(ptr_u *)&g_14ab6caf0 = (void *)&g_14ab6cad0;
    *(ptr_u *)&g_14ab6cb18 = (void *)sub_145e92400;
    *(ptr_u *)&g_14ab6cb38 = (void *)sub_145e924a0;
    *(ptr_u *)&g_14ab6cb10 = (void *)&g_14ab6caf8;
    *(ptr_u *)&g_14ab6cb48 = (void *)sub_145e924f0;
    *(ptr_u *)&g_14ab6cb68 = (void *)sub_145e92590;
    *(uint64_u *)&g_14ab6cab8 = v9;
    *(ptr_u *)&g_14ab6cb30 = (void *)&g_14ab6cb18;
    *(ptr_u *)&g_14ab6cb58 = (void *)sub_145e92540;
    *(ptr_u *)&g_14ab6cb78 = (void *)sub_145e925e0;
    *(ptr_u *)&g_14ab6cad8 = (void *)&g_14ab6cac0;
    *(ptr_u *)&g_14ab6cb50 = (void *)&g_14ab6cb38;
    *(ptr_u *)&g_14ab6cb88 = (void *)sub_145e92630;
    *(ptr_u *)&g_14ab6cba8 = (void *)sub_145e926d0;
    *(ptr_u *)&g_14ab6cb00 = (void *)&g_14ab6cae8;
    *(ptr_u *)&g_14ab6cb70 = (void *)&g_14ab6cb58;
    *(ptr_u *)&g_14ab6cb98 = (void *)sub_145e92680;
    *(ptr_u *)&g_14ab6cbb8 = (void *)sub_145e92720;
    *(ptr_u *)&g_14ab6cb20 = (void *)&g_14ab6cb08;
    *(ptr_u *)&g_14ab6cb90 = (void *)&g_14ab6cb78;
    *(ptr_u *)&g_14ab6cbc8 = (void *)sub_145e92770;
    *(ptr_u *)&g_14ab6cbf0 = (void *)sub_145e92810;
    *(ptr_u *)&g_14ab6cb40 = (void *)&g_14ab6cb28;
    *(ptr_u *)&g_14ab6cbb0 = (void *)&g_14ab6cb98;
    *(ptr_u *)&g_14ab6cbe0 = (void *)sub_145e927c0;
    *(ptr_u *)&g_14ab6cc00 = (void *)sub_145e92860;
    *(ptr_u *)&g_14ab6cb60 = (void *)&g_14ab6cb48;
    *(ptr_u *)&g_14ab6cbd0 = (void *)&g_14ab6cbb8;
    *(ptr_u *)&g_14ab6cc18 = (void *)sub_145e928b0;
    *(ptr_u *)&g_14ab6cc38 = (void *)sub_145e92950;
    *(ptr_u *)&g_14ab6cb80 = (void *)&g_14ab6cb68;
    *(ptr_u *)&g_14ab6cbf8 = (void *)&g_14ab6cbe0;
    *(ptr_u *)&g_14ab6cc28 = (void *)sub_145e92900;
    *(ptr_u *)&g_14ab6cc48 = (void *)sub_145e929a0;
    *(ptr_u *)&g_14ab6cba0 = (void *)&g_14ab6cb88;
    *(ptr_u *)&g_14ab6cc20 = (void *)&g_14ab6cc00;
    *(ptr_u *)&g_14ab6cc58 = (void *)sub_145e929f0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab6cc70;
    *(ptr_u *)&g_14ab6cbc0 = (void *)&g_14ab6cba8;
    *(ptr_u *)&g_14ab6cc40 = (void *)&g_14ab6cc28;
    *(ptr_u *)&g_14ab6cc70 = (void *)sub_145e92a40;
    *(ptr_u *)&g_14ab6cbe8 = (void *)&g_14ab6cbc8;
    *(ptr_u *)&g_14ab6cc60 = (void *)&g_14ab6cc48;
    *(ptr_u *)&g_14ab6cc08 = (void *)&g_14ab6cbf0;
    *(ptr_u *)&g_14ab6cc30 = (void *)&g_14ab6cc18;
    *(ptr_u *)&g_14ab6cc50 = (void *)&g_14ab6cc38;
    *(ptr_u *)&g_14ab6cc78 = (void *)&g_14ab6cc58;
    *(uint64_u *)&g_14ab3cde0 = 127;
    *(uint64_u *)&g_14ab3cdd8 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab72e20 = (void *)sub_145e92b30;
    *(ptr_u *)&g_14ab72e10 = (void *)sub_145e92ae0;
    *(uint32_u *)&g_14ab3cde8 = 0;
    *(uint32_u *)&g_14ab3cdf4 = 1000;
    v10 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab72df8 = (void *)sub_145e92a90;
    *(ptr_u *)&g_14ab72e30 = (void *)sub_145e92b80;
    *(ptr_u *)&g_14ab72e40 = (void *)sub_145e92bd0;
    *(ptr_u *)&g_14ab72e18 = (void *)&g_14ab72df8;
    *(ptr_u *)&g_14ab72e60 = (void *)sub_145e92c70;
    *(ptr_u *)&g_14ab72e50 = (void *)sub_145e92c20;
    *(ptr_u *)&g_14ab72e38 = (void *)&g_14ab72e20;
    *(ptr_u *)&g_14ab72e70 = (void *)sub_145e92cc0;
    *(ptr_u *)&g_14ab72e80 = (void *)sub_145e92d10;
    *(ptr_u *)&g_14ab72e58 = (void *)&g_14ab72e40;
    *(ptr_u *)&g_14ab72ea0 = (void *)sub_145e92db0;
    *(ptr_u *)&g_14ab72e90 = (void *)sub_145e92d60;
    *(uint64_u *)&g_14ab72e00 = v10;
    *(ptr_u *)&g_14ab72e78 = (void *)&g_14ab72e60;
    *(ptr_u *)&g_14ab72f98 = (void *)sub_145e92e00;
    *(ptr_u *)&g_14ab72fb0 = (void *)sub_145e92e50;
    *(ptr_u *)&g_14ab72e28 = (void *)&g_14ab72e10;
    *(ptr_u *)&g_14ab72e98 = (void *)&g_14ab72e80;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab72fb0;
    *(ptr_u *)&g_14ab72e48 = (void *)&g_14ab72e30;
    *(ptr_u *)&g_14ab72fa0 = (void *)&g_14ab72ea0;
    *(ptr_u *)&g_14ab72e68 = (void *)&g_14ab72e50;
    *(ptr_u *)&g_14ab72e88 = (void *)&g_14ab72e70;
    *(ptr_u *)&g_14ab72ea8 = (void *)&g_14ab72e90;
    *(ptr_u *)&g_14ab72fb8 = (void *)&g_14ab72f98;
    *(uint64_u *)&g_14ab41f30 = 127;
    *(uint64_u *)&g_14ab41f28 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab72fd0 = (void *)sub_145e92ef0;
    *(ptr_u *)&g_14ab72ff0 = (void *)sub_145e92f90;
    *(uint32_u *)&g_14ab41f38 = 0;
    *(uint32_u *)&g_14ab41f44 = 1000;
    *(uint128_u *)&g_14ab41fa0 = 0;
    v11 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab72fc0 = (void *)sub_145e92ea0;
    *(ptr_u *)&g_14ab72fe0 = (void *)sub_145e92f40;
    *(ptr_u *)&g_14ab73000 = (void *)sub_145e92fe0;
    *(ptr_u *)&g_14ab72fd8 = (void *)&g_14ab72fc0;
    *(ptr_u *)&g_14ab73010 = (void *)sub_145e93030;
    *(ptr_u *)&g_14ab73030 = (void *)sub_145e930d0;
    *(ptr_u *)&g_14ab72ff8 = (void *)&g_14ab72fe0;
    *(ptr_u *)&g_14ab73020 = (void *)sub_145e93080;
    *(ptr_u *)&g_14ab73040 = (void *)sub_145e93120;
    *(ptr_u *)&g_14ab73018 = (void *)&g_14ab73000;
    *(ptr_u *)&g_14ab73050 = (void *)sub_145e93170;
    *(ptr_u *)&g_14ab73070 = (void *)sub_145e93210;
    *(uint64_u *)&g_14ab72fc8 = v11;
    *(ptr_u *)&g_14ab73038 = (void *)&g_14ab73020;
    *(ptr_u *)&g_14ab73060 = (void *)sub_145e931c0;
    *(ptr_u *)&g_14ab73080 = (void *)sub_145e93260;
    *(ptr_u *)&g_14ab72fe8 = (void *)&g_14ab72fd0;
    *(ptr_u *)&g_14ab73058 = (void *)&g_14ab73040;
    *(ptr_u *)&g_14ab73098 = (void *)sub_145e932b0;
    *(ptr_u *)&g_14ab73008 = (void *)&g_14ab72ff0;
    *(ptr_u *)&g_14ab73078 = (void *)&g_14ab73060;
    *(ptr_u *)&g_14ab730a8 = (void *)sub_145e93300;
    *(ptr_u *)&g_14ab73028 = (void *)&g_14ab73010;
    *(ptr_u *)&g_14ab730a0 = (void *)&g_14ab73080;
    *(ptr_u *)&g_14ab73048 = (void *)&g_14ab73030;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab730a8;
    *(ptr_u *)&g_14ab73068 = (void *)&g_14ab73050;
    *(ptr_u *)&g_14ab73088 = (void *)&g_14ab73070;
    *(ptr_u *)&g_14ab730b0 = (void *)&g_14ab73098;
    atexit(sub_144c23500);
    *(uint64_u *)&g_14ab41fb8 = 127;
    *(uint64_u *)&g_14ab41fb0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab41fc0 = 0;
    *(uint32_u *)&g_14ab41fd0 = 0;
    *(uint64_u *)&g_14ab41fd8 = 0;
    *(uint32_u *)&g_14ab41fe0 = 0;
    *(uint64_u *)&g_14ab41fe8 = 0;
    *(uint32_u *)&g_14ab41ff0 = 0;
    *(uint64_u *)&g_14ab41ff8 = 0;
    *(uint32_u *)&g_14ab42000 = 0;
    *(uint64_u *)&g_14ab42008 = 0;
    *(uint32_u *)&g_14ab42010 = 0;
    *(uint64_u *)&g_14ab42018 = 0;
    *(uint32_u *)&g_14ab42020 = 0;
    *(uint64_u *)&g_14ab42028 = 0;
    *(uint32_u *)&g_14ab42030 = 0;
    *(uint64_u *)&g_14ab42038 = 0;
    *(uint32_u *)&g_14ab42040 = 0;
    *(uint64_u *)&g_14ab42048 = 0;
    *(uint32_u *)&g_14ab42050 = 0;
    *(uint64_u *)&g_14ab42058 = 0;
    *(uint32_u *)&g_14ab42060 = 0;
    *(uint64_u *)&g_14ab42068 = 0;
    *(uint32_u *)&g_14ab42070 = 0;
    *(uint64_u *)&g_14ab42078 = 0;
    *(uint32_u *)&g_14ab42080 = 0;
    *(uint64_u *)&g_14ab42088 = 0;
    *(uint32_u *)&g_14ab42090 = 0;
    *(uint64_u *)&g_14ab42098 = 0;
    *(uint32_u *)&g_14ab420a0 = 0;
    *(uint64_u *)&g_14ab420a8 = 0;
    *(uint32_u *)&g_14ab420b0 = 0;
    *(uint64_u *)&g_14ab420b8 = 0;
    *(uint32_u *)&g_14ab420c0 = 0;
    *(uint32_u *)&g_14ab41fcc = 1000;
    *(uint64_u *)&g_14ab420c8 = 0;
    atexit(sub_144c23530);
    *(uint32_u *)&g_14ab420d0 = 0;
    *(uint128_u *)&g_14ab420d8 = 0;
    *(uint32_u *)&g_14ab420e8 = 0;
    *(uint128_t *)&g_14ab420f0 = 0;
    *(uint32_u *)&g_14ab42100 = 0;
    *(uint128_u *)&g_14ab42108 = 0;
    *(uint32_u *)&g_14ab42118 = 0;
    *(uint128_t *)&g_14ab42120 = 0;
    *(uint32_u *)&g_14ab42130 = 0;
    *(uint128_u *)&g_14ab42138 = 0;
    *(uint32_u *)&g_14ab42148 = 0;
    *(uint128_t *)&g_14ab42150 = 0;
    *(uint32_u *)&g_14ab42160 = 0;
    *(uint32_u *)&g_14ab42178 = 0;
    *(uint128_u *)&g_14ab42168 = 0;
    *(uint128_t *)&g_14ab42180 = 0;
    atexit(sub_144c235a0);
    *(uint32_u *)&g_14ab42190 = 0;
    sub_145b723b0(&g_14ab42198);
    *(uint32_u *)&g_14ab42318 = 0;
    sub_145b723b0(&g_14ab42320);
    *(uint32_u *)&g_14ab424a0 = 0;
    sub_145b723b0(&g_14ab424a8);
    *(uint32_u *)&g_14ab42628 = 0;
    sub_145b723b0(&g_14ab42630);
    *(uint32_u *)&g_14ab427b0 = 0;
    sub_145b723b0(&g_14ab427b8);
    *(uint32_u *)&g_14ab42938 = 0;
    sub_145b723b0(&g_14ab42940);
    *(uint32_u *)&g_14ab42ac0 = 0;
    sub_145b723b0(&g_14ab42ac8);
    *(uint32_u *)&g_14ab42c48 = 0;
    sub_145b723b0(&g_14ab42c50);
    atexit(sub_144c236f0);
    v12 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_14ab43048 = 0;
    *(ptr_u *)&g_14ab730c0 = (void *)sub_145e93350;
    *(ptr_u *)&g_14ab730d0 = (void *)sub_145e933a0;
    *(ptr_u *)&g_14ab730f0 = (void *)sub_145e93440;
    *(ptr_u *)&g_14ab730d8 = (void *)&g_14ab730c0;
    *(ptr_u *)&g_14ab730e0 = (void *)sub_145e933f0;
    *(ptr_u *)&g_14ab73100 = (void *)sub_145e93490;
    *(ptr_u *)&g_14ab730f8 = (void *)&g_14ab730e0;
    *(ptr_u *)&g_14ab73110 = (void *)sub_145e934e0;
    *(uint64_u *)&g_14ab730c8 = v12;
    *(ptr_u *)&g_14ab73118 = (void *)&g_14ab73100;
    *(ptr_u *)&g_14ab73128 = (void *)sub_145e93530;
    *(ptr_u *)&g_14ab730e8 = (void *)&g_14ab730d0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab73128;
    *(ptr_u *)&g_14ab73108 = (void *)&g_14ab730f0;
    *(ptr_u *)&g_14ab73130 = (void *)&g_14ab73110;
    atexit(sub_144c23970);
    v13 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab73158 = (void *)sub_145e93580;
    *(ptr_u *)&g_14ab73178 = (void *)sub_145e93620;
    *(ptr_u *)&g_14ab73168 = (void *)sub_145e935d0;
    *(ptr_u *)&g_14ab73170 = (void *)&g_14ab73158;
    *(ptr_u *)&g_14ab731b8 = (void *)sub_145e93670;
    *(ptr_u *)&g_14ab731c8 = (void *)sub_145e936c0;
    *(ptr_u *)&g_14ab731c0 = (void *)&g_14ab73178;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab731c8;
    *(uint64_u *)&g_14ab73160 = v13;
    *(ptr_u *)&g_14ab73180 = (void *)&g_14ab73168;
    *(ptr_u *)&g_14ab731d0 = (void *)&g_14ab731b8;
    *(uint64_u *)&g_14ab433e0 = 127;
    *(uint64_u *)&g_14ab433d8 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab731f8 = (void *)sub_145e93760;
    *(ptr_u *)&g_14ab73218 = (void *)sub_145e93800;
    *(uint32_u *)&g_14ab433e8 = 0;
    *(uint32_u *)&g_14ab433f4 = 1000;
    *(uint128_u *)&g_14ab43b60 = 0;
    v14 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab731e8 = (void *)sub_145e93710;
    *(ptr_u *)&g_14ab73208 = (void *)sub_145e937b0;
    *(ptr_u *)&g_14ab73230 = (void *)sub_145e93850;
    *(ptr_u *)&g_14ab73200 = (void *)&g_14ab731e8;
    *(ptr_u *)&g_14ab73a20 = (void *)sub_145e938a0;
    *(ptr_u *)&g_14ab73220 = (void *)&g_14ab73208;
    *(ptr_u *)&g_14ab73ab8 = (void *)sub_145e938f0;
    *(ptr_u *)&g_14ab73a28 = (void *)&g_14ab73230;
    *(uint64_u *)&g_14ab731f0 = v14;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab73ab8;
    *(ptr_u *)&g_14ab73210 = (void *)&g_14ab731f8;
    *(ptr_u *)&g_14ab73238 = (void *)&g_14ab73218;
    *(ptr_u *)&g_14ab73ac0 = (void *)&g_14ab73a20;
    atexit(sub_144c239a0);
    v15 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_14ab43ba0 = 0;
    *(ptr_u *)&g_14ab73ac8 = (void *)sub_145e93940;
    *(ptr_u *)&g_14ab73ad8 = (void *)sub_145e93990;
    *(ptr_u *)&g_14ab73b00 = (void *)sub_145e93a30;
    *(ptr_u *)&g_14ab73ae0 = (void *)&g_14ab73ac8;
    *(ptr_u *)&g_14ab73af0 = (void *)sub_145e939e0;
    *(ptr_u *)&g_14ab73b10 = (void *)sub_145e93a80;
    *(ptr_u *)&g_14ab73b08 = (void *)&g_14ab73af0;
    *(ptr_u *)&g_14ab73b20 = (void *)sub_145e93ad0;
    *(ptr_u *)&g_14ab73b40 = (void *)sub_145e93b70;
    *(uint64_u *)&g_14ab73ad0 = v15;
    *(ptr_u *)&g_14ab73b28 = (void *)&g_14ab73b10;
    *(ptr_u *)&g_14ab73b30 = (void *)sub_145e93b20;
    *(ptr_u *)&g_14ab73b50 = (void *)sub_145e93bc0;
    *(ptr_u *)&g_14ab73af8 = (void *)&g_14ab73ad8;
    *(ptr_u *)&g_14ab73b48 = (void *)&g_14ab73b30;
    *(ptr_u *)&g_14ab73b60 = (void *)sub_145e93c10;
    *(ptr_u *)&g_14ab73bc8 = (void *)sub_145e93cb0;
    *(ptr_u *)&g_14ab73b18 = (void *)&g_14ab73b00;
    *(ptr_u *)&g_14ab73b68 = (void *)&g_14ab73b50;
    *(ptr_u *)&g_14ab73bb8 = (void *)sub_145e93c60;
    *(ptr_u *)&g_14ab73b38 = (void *)&g_14ab73b20;
    *(ptr_u *)&g_14ab73bd0 = (void *)&g_14ab73bb8;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab73bc8;
    *(ptr_u *)&g_14ab73b58 = (void *)&g_14ab73b40;
    *(ptr_u *)&g_14ab73bc0 = (void *)&g_14ab73b60;
    atexit(sub_144c239d0);
    v16 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_14ab43bc0 = 0;
    *(ptr_u *)&g_14ab73bd8 = (void *)sub_145e93d00;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab73bd8;
    *(uint64_u *)&g_14ab73be0 = v16;
    atexit(sub_144c23a00);
    v17 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_14ab440b0 = 0;
    *(ptr_u *)&g_14ab73be8 = (void *)sub_145e93d50;
    *(ptr_u *)&g_14ab73bf8 = (void *)sub_145e93da0;
    *(ptr_u *)&g_14ab75f50 = (void *)sub_145e93e40;
    *(ptr_u *)&g_14ab73c00 = (void *)&g_14ab73be8;
    *(ptr_u *)&g_14ab75f40 = (void *)sub_145e93df0;
    *(ptr_u *)&g_14ab75f60 = (void *)sub_145e93e90;
    *(ptr_u *)&g_14ab75f58 = (void *)&g_14ab75f40;
    *(ptr_u *)&g_14ab75f70 = (void *)sub_145e93ee0;
    *(uint64_u *)&g_14ab73bf0 = v17;
    *(ptr_u *)&g_14ab75f78 = (void *)&g_14ab75f60;
    *(ptr_u *)&g_14ab75fa0 = (void *)sub_145e93f30;
    *(ptr_u *)&g_14ab75f48 = (void *)&g_14ab73bf8;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab75fa0;
    *(ptr_u *)&g_14ab75f68 = (void *)&g_14ab75f50;
    *(ptr_u *)&g_14ab75fa8 = (void *)&g_14ab75f70;
    atexit(sub_144c23a30);
    v18 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab760a8 = (void *)sub_145e93f80;
    *(ptr_u *)&g_14ab760d0 = (void *)sub_145e94020;
    *(ptr_u *)&g_14ab760b8 = (void *)sub_145e93fd0;
    *(ptr_u *)&g_14ab760c0 = (void *)&g_14ab760a8;
    *(ptr_u *)&g_14ab760e0 = (void *)sub_145e94070;
    *(ptr_u *)&g_14ab760f0 = (void *)sub_145e940c0;
    *(ptr_u *)&g_14ab760e8 = (void *)&g_14ab760d0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab760f0;
    *(uint64_u *)&g_14ab760b0 = v18;
    *(ptr_u *)&g_14ab760d8 = (void *)&g_14ab760b8;
    *(ptr_u *)&g_14ab760f8 = (void *)&g_14ab760e0;
    *(uint64_u *)&g_14ab44110 = 127;
    *(uint64_u *)&g_14ab44108 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab44118 = 0;
    *(uint32_u *)&g_14ab44134 = 0;
    *(uint32_u *)&g_14ab44124 = 1000;
    *(ptr_u *)&g_14ab44140 = (void *)&g_14ab44150;
    *(uint32_u *)&g_14ab44130 = 1;
    *(uint64_u *)&g_14ab44150 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_14ab44150 + 8) = 0x8080808080808080;
    atexit(sub_144c23a60);
    v19 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_14ab44288 = 0;
    *(ptr_u *)&g_14ab76780 = (void *)sub_145e94110;
    *(ptr_u *)&g_14ab76790 = (void *)sub_145e94160;
    *(ptr_u *)&g_14ab767d0 = (void *)sub_145e94200;
    *(ptr_u *)&g_14ab76798 = (void *)&g_14ab76780;
    *(ptr_u *)&g_14ab767c0 = (void *)sub_145e941b0;
    *(ptr_u *)&g_14ab767e0 = (void *)sub_145e94250;
    *(ptr_u *)&g_14ab767d8 = (void *)&g_14ab767c0;
    *(ptr_u *)&g_14ab77710 = (void *)sub_145e942a0;
    *(ptr_u *)&g_14ab77730 = (void *)sub_145e94340;
    *(uint64_u *)&g_14ab76788 = v19;
    *(ptr_u *)&g_14ab77718 = (void *)&g_14ab767e0;
    *(ptr_u *)&g_14ab77720 = (void *)sub_145e942f0;
    *(ptr_u *)&g_14ab77740 = (void *)sub_145e94390;
    *(ptr_u *)&g_14ab767c8 = (void *)&g_14ab76790;
    *(ptr_u *)&g_14ab77738 = (void *)&g_14ab77720;
    *(ptr_u *)&g_14ab77750 = (void *)sub_145e943e0;
    *(ptr_u *)&g_14ab77770 = (void *)sub_145e94480;
    *(ptr_u *)&g_14ab767e8 = (void *)&g_14ab767d0;
    *(ptr_u *)&g_14ab77758 = (void *)&g_14ab77740;
    *(ptr_u *)&g_14ab77760 = (void *)sub_145e94430;
    *(ptr_u *)&g_14ab77780 = (void *)sub_145e944d0;
    *(ptr_u *)&g_14ab77728 = (void *)&g_14ab77710;
    *(ptr_u *)&g_14ab77778 = (void *)&g_14ab77760;
    *(ptr_u *)&g_14ab77790 = (void *)sub_145e94520;
    *(ptr_u *)&g_14ab777b0 = (void *)sub_145e945c0;
    *(ptr_u *)&g_14ab77748 = (void *)&g_14ab77730;
    *(ptr_u *)&g_14ab77798 = (void *)&g_14ab77780;
    *(ptr_u *)&g_14ab777a0 = (void *)sub_145e94570;
    *(ptr_u *)&g_14ab777c0 = (void *)sub_145e94610;
    *(ptr_u *)&g_14ab77768 = (void *)&g_14ab77750;
    *(ptr_u *)&g_14ab777b8 = (void *)&g_14ab777a0;
    *(ptr_u *)&g_14ab777d0 = (void *)sub_145e94660;
    *(ptr_u *)&g_14ab777f0 = (void *)sub_145e94700;
    *(ptr_u *)&g_14ab77788 = (void *)&g_14ab77770;
    *(ptr_u *)&g_14ab777d8 = (void *)&g_14ab777c0;
    *(ptr_u *)&g_14ab777e0 = (void *)sub_145e946b0;
    *(ptr_u *)&g_14ab77800 = (void *)sub_145e94750;
    *(ptr_u *)&g_14ab777a8 = (void *)&g_14ab77790;
    *(ptr_u *)&g_14ab777f8 = (void *)&g_14ab777e0;
    *(ptr_u *)&g_14ab77810 = (void *)sub_145e947a0;
    *(ptr_u *)&g_14ab77830 = (void *)sub_145e94840;
    *(ptr_u *)&g_14ab777c8 = (void *)&g_14ab777b0;
    *(ptr_u *)&g_14ab77818 = (void *)&g_14ab77800;
    *(ptr_u *)&g_14ab77820 = (void *)sub_145e947f0;
    *(ptr_u *)&g_14ab77840 = (void *)sub_145e94890;
    *(ptr_u *)&g_14ab777e8 = (void *)&g_14ab777d0;
    *(ptr_u *)&g_14ab77838 = (void *)&g_14ab77820;
    *(ptr_u *)&g_14ab77850 = (void *)sub_145e948e0;
    *(ptr_u *)&g_14ab77870 = (void *)sub_145e94980;
    *(ptr_u *)&g_14ab77808 = (void *)&g_14ab777f0;
    *(ptr_u *)&g_14ab77858 = (void *)&g_14ab77840;
    *(ptr_u *)&g_14ab77860 = (void *)sub_145e94930;
    *(ptr_u *)&g_14ab77880 = (void *)sub_145e949d0;
    *(ptr_u *)&g_14ab77828 = (void *)&g_14ab77810;
    *(ptr_u *)&g_14ab77878 = (void *)&g_14ab77860;
    *(ptr_u *)&g_14ab77890 = (void *)sub_145e94a20;
    *(ptr_u *)&g_14ab778b8 = (void *)sub_145e94ac0;
    *(ptr_u *)&g_14ab77848 = (void *)&g_14ab77830;
    *(ptr_u *)&g_14ab77898 = (void *)&g_14ab77880;
    *(ptr_u *)&g_14ab778a0 = (void *)sub_145e94a70;
    *(ptr_u *)&g_14ab7ea50 = (void *)sub_145e94b10;
    *(ptr_u *)&g_14ab77868 = (void *)&g_14ab77850;
    *(ptr_u *)&g_14ab778c0 = (void *)&g_14ab778a0;
    *(ptr_u *)&g_14ab7ea60 = (void *)sub_145e94b60;
    *(ptr_u *)&g_14ab7ea80 = (void *)sub_145e94c00;
    *(ptr_u *)&g_14ab77888 = (void *)&g_14ab77870;
    *(ptr_u *)&g_14ab7ea68 = (void *)&g_14ab7ea50;
    *(ptr_u *)&g_14ab7ea70 = (void *)sub_145e94bb0;
    *(ptr_u *)&g_14ab7ea90 = (void *)sub_145e94c50;
    *(ptr_u *)&g_14ab778a8 = (void *)&g_14ab77890;
    *(ptr_u *)&g_14ab7ea88 = (void *)&g_14ab7ea70;
    *(ptr_u *)&g_14ab7eaa0 = (void *)sub_145e94ca0;
    *(ptr_u *)&g_14ab7ec30 = (void *)sub_145e94d40;
    *(ptr_u *)&g_14ab7ea58 = (void *)&g_14ab778b8;
    *(ptr_u *)&g_14ab7eaa8 = (void *)&g_14ab7ea90;
    *(ptr_u *)&g_14ab7ec20 = (void *)sub_145e94cf0;
    *(ptr_u *)&g_14ab7ea78 = (void *)&g_14ab7ea60;
    *(ptr_u *)&g_14ab7ec38 = (void *)&g_14ab7ec20;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ec30;
    *(ptr_u *)&g_14ab7ea98 = (void *)&g_14ab7ea80;
    *(ptr_u *)&g_14ab7ec28 = (void *)&g_14ab7eaa0;
    atexit(sub_144c23bb0);
    v20 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7ec40 = (void *)sub_145e94d90;
    *(ptr_u *)&g_14ab7ec50 = (void *)sub_145e94de0;
    *(ptr_u *)&g_14ab7ec60 = (void *)sub_145e94e30;
    *(ptr_u *)&g_14ab7ec58 = (void *)&g_14ab7ec40;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ec60;
    *(uint64_u *)&g_14ab7ec48 = v20;
    *(ptr_u *)&g_14ab7ec68 = (void *)&g_14ab7ec50;
    *(uint64_u *)&g_14ab442a8 = 127;
    *(uint64_u *)&g_14ab442a0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab442b0 = 0;
    *(uint32_u *)&g_14ab442bc = 1000;
    v21 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7ec70 = (void *)sub_145e94e80;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ec70;
    *(uint64_u *)&g_14ab7ec78 = v21;
    *(uint64_u *)&g_14ab44358 = 127;
    *(uint64_u *)&g_14ab44350 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab44360 = 0;
    *(uint32_u *)&g_14ab4436c = 1000;
    *(uint128_u *)&g_14ab44370 = 0;
    atexit(sub_144c23be0);
    v22 = *(uint64_u *)&g_14abba398;
    *(uint8_t *)&g_14ab45df8 = 0;
    *(uint8_t *)&g_14ab45df9 = 0;
    *(uint32_u *)&g_14ab45dfc = 0x3f800000;
    *(ptr_u *)&g_14ab7eca8 = (void *)sub_145e94ed0;
    *(ptr_u *)&g_14ab7ecb8 = (void *)sub_145e94f20;
    *(ptr_u *)&g_14ab7ecd8 = (void *)sub_145e94fc0;
    *(ptr_u *)&g_14ab7ecc0 = (void *)&g_14ab7eca8;
    *(ptr_u *)&g_14ab7ecc8 = (void *)sub_145e94f70;
    *(ptr_u *)&g_14ab7ece8 = (void *)sub_145e95010;
    *(ptr_u *)&g_14ab7ece0 = (void *)&g_14ab7ecc8;
    *(ptr_u *)&g_14ab7ecf8 = (void *)sub_145e95060;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ecf8;
    *(uint64_u *)&g_14ab7ecb0 = v22;
    *(ptr_u *)&g_14ab7ed00 = (void *)&g_14ab7ece8;
    *(ptr_u *)&g_14ab7ecd0 = (void *)&g_14ab7ecb8;
    *(ptr_u *)&g_14ab7ecf0 = (void *)&g_14ab7ecd8;
    sub_1406c3bc0(&g_14ab45e00);
    sub_1406c3bc0(&g_14ab45e08);
    sub_1406c3bc0(&g_14ab45e10);
    sub_1406c3bc0(&g_14ab45e18);
    sub_1406c3bd0(&g_14ab45e20);
    *(uint64_u *)&g_14ab45e48 = 127;
    *(uint64_u *)&g_14ab45e40 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab45e50 = 0;
    *(uint32_u *)&g_14ab45e5c = 1000;
    v23 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7ed08 = (void *)sub_145e950b0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ed08;
    *(uint64_u *)&g_14ab7ed10 = v23;
    *(uint64_u *)&g_14ab46578 = 127;
    *(uint64_u *)&g_14ab46570 = 0xffffffff00000000;
    *(ptr_u *)&g_14ab7ed38 = (void *)sub_145e95150;
    *(ptr_u *)&g_14ab7ed48 = (void *)sub_145e951a0;
    *(uint32_u *)&g_14ab46580 = 0;
    *(uint32_u *)&g_14ab4658c = 1000;
    *(uint32_u *)&g_14ab4e6f8 = 0;
    v24 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7ed28 = (void *)sub_145e95100;
    *(ptr_u *)&g_14ab7ed58 = (void *)sub_145e951f0;
    *(ptr_u *)&g_14ab7ed68 = (void *)sub_145e95240;
    *(ptr_u *)&g_14ab7ed40 = (void *)&g_14ab7ed28;
    *(ptr_u *)&g_14ab7ed78 = (void *)sub_145e95290;
    *(ptr_u *)&g_14ab7ed88 = (void *)sub_145e952e0;
    *(ptr_u *)&g_14ab7ed60 = (void *)&g_14ab7ed48;
    *(ptr_u *)&g_14ab7ed98 = (void *)sub_145e95330;
    *(ptr_u *)&g_14ab7eda8 = (void *)sub_145e95380;
    *(ptr_u *)&g_14ab7ed80 = (void *)&g_14ab7ed68;
    *(ptr_u *)&g_14ab7edb8 = (void *)sub_145e953d0;
    *(ptr_u *)&g_14ab7edc8 = (void *)sub_145e95420;
    *(uint64_u *)&g_14ab7ed30 = v24;
    *(ptr_u *)&g_14ab7eda0 = (void *)&g_14ab7ed88;
    *(ptr_u *)&g_14ab7edd8 = (void *)sub_145e95470;
    *(ptr_u *)&g_14ab7ede8 = (void *)sub_145e954c0;
    *(ptr_u *)&g_14ab7ed50 = (void *)&g_14ab7ed38;
    *(ptr_u *)&g_14ab7edc0 = (void *)&g_14ab7eda8;
    *(ptr_u *)&g_14ab7edf8 = (void *)sub_145e95510;
    *(ptr_u *)&g_14ab7ee08 = (void *)sub_145e95560;
    *(ptr_u *)&g_14ab7ed70 = (void *)&g_14ab7ed58;
    *(ptr_u *)&g_14ab7ede0 = (void *)&g_14ab7edc8;
    *(ptr_u *)&g_14ab7ee18 = (void *)sub_145e955b0;
    *(ptr_u *)&g_14ab7ee28 = (void *)sub_145e95600;
    *(ptr_u *)&g_14ab7ed90 = (void *)&g_14ab7ed78;
    *(ptr_u *)&g_14ab7ee00 = (void *)&g_14ab7ede8;
    *(ptr_u *)&g_14ab7ee38 = (void *)sub_145e95650;
    *(ptr_u *)&g_14ab7ee50 = (void *)sub_145e956a0;
    *(ptr_u *)&g_14ab7edb0 = (void *)&g_14ab7ed98;
    *(ptr_u *)&g_14ab7ee20 = (void *)&g_14ab7ee08;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ee50;
    *(ptr_u *)&g_14ab7edd0 = (void *)&g_14ab7edb8;
    *(ptr_u *)&g_14ab7ee40 = (void *)&g_14ab7ee28;
    *(ptr_u *)&g_14ab7edf0 = (void *)&g_14ab7edd8;
    *(ptr_u *)&g_14ab7ee10 = (void *)&g_14ab7edf8;
    *(ptr_u *)&g_14ab7ee30 = (void *)&g_14ab7ee18;
    *(ptr_u *)&g_14ab7ee58 = (void *)&g_14ab7ee38;
    *(uint64_u *)&g_14ab4e700 = 127;
    *(uint64_u *)&g_14ab4e708 = 127;
    *(uint128_u *)&g_14ab4e710 = 0;
    atexit(sub_144c23c10);
    *(uint64_u *)&g_14ab4e728 = 127;
    *(uint64_u *)&g_14ab4e720 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab4e730 = 0;
    *(uint32_u *)&g_14ab4e73c = 1000;
    *(uint64_u *)&g_14ab4e748 = 127;
    *(uint64_u *)&g_14ab4e740 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab4e750 = 0;
    *(uint32_u *)&g_14ab4e75c = 1000;
    *(uint64_u *)&g_14ab4e768 = 127;
    *(uint64_u *)&g_14ab4e760 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab4e770 = 0;
    *(uint32_u *)&g_14ab4e77c = 1000;
    *(uint64_u *)&g_14ab4e788 = 127;
    *(uint64_u *)&g_14ab4e780 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab4e790 = 0;
    *(uint32_u *)&g_14ab4e79c = 1000;
    *(uint128_u *)&g_14ab4e7a8 = 0;
    v25 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7ee60 = (void *)sub_145e956f0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ee60;
    *(uint64_u *)&g_14ab7ee68 = v25;
    atexit(sub_144c23d50);
    v26 = *(uint64_u *)&g_14abba398;
    *(uint128_u *)&g_14ab563f8 = 0;
    *(ptr_u *)&g_14ab7ee70 = (void *)sub_145e95740;
    *(ptr_u *)&g_14ab7ee80 = (void *)sub_145e95790;
    *(ptr_u *)&g_14ab7eea0 = (void *)sub_145e95830;
    *(ptr_u *)&g_14ab7ee88 = (void *)&g_14ab7ee70;
    *(ptr_u *)&g_14ab7ee90 = (void *)sub_145e957e0;
    *(ptr_u *)&g_14ab7eeb0 = (void *)sub_145e95880;
    *(ptr_u *)&g_14ab7eea8 = (void *)&g_14ab7ee90;
    *(ptr_u *)&g_14ab7eec0 = (void *)sub_145e958d0;
    *(ptr_u *)&g_14ab7eee0 = (void *)sub_145e95970;
    *(uint64_u *)&g_14ab7ee78 = v26;
    *(ptr_u *)&g_14ab7eec8 = (void *)&g_14ab7eeb0;
    *(ptr_u *)&g_14ab7eed0 = (void *)sub_145e95920;
    *(ptr_u *)&g_14ab7eef0 = (void *)sub_145e959c0;
    *(ptr_u *)&g_14ab7ee98 = (void *)&g_14ab7ee80;
    *(ptr_u *)&g_14ab7eee8 = (void *)&g_14ab7eed0;
    *(ptr_u *)&g_14ab7ef00 = (void *)sub_145e95a10;
    *(ptr_u *)&g_14ab7ef28 = (void *)sub_145e95ab0;
    *(ptr_u *)&g_14ab7eeb8 = (void *)&g_14ab7eea0;
    *(ptr_u *)&g_14ab7ef08 = (void *)&g_14ab7eef0;
    *(ptr_u *)&g_14ab7ef18 = (void *)sub_145e95a60;
    *(ptr_u *)&g_14ab7eed8 = (void *)&g_14ab7eec0;
    *(ptr_u *)&g_14ab7ef30 = (void *)&g_14ab7ef18;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7ef28;
    *(ptr_u *)&g_14ab7eef8 = (void *)&g_14ab7eee0;
    *(ptr_u *)&g_14ab7ef20 = (void *)&g_14ab7ef00;
    atexit(sub_144c23d80);
    v27 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7ef40 = (void *)sub_145e95b00;
    *(ptr_u *)&g_14ab7f580 = (void *)sub_145e95b50;
    *(ptr_u *)&g_14ab7f5a0 = (void *)sub_145e95bf0;
    *(ptr_u *)&g_14ab7f588 = (void *)&g_14ab7ef40;
    *(ptr_u *)&g_14ab7f590 = (void *)sub_145e95ba0;
    *(ptr_u *)&g_14ab7f5b0 = (void *)sub_145e95c40;
    *(ptr_u *)&g_14ab7f5a8 = (void *)&g_14ab7f590;
    *(ptr_u *)&g_14ab7f5c0 = (void *)sub_145e95c90;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7f5c0;
    *(uint64_u *)&g_14ab7ef48 = v27;
    *(ptr_u *)&g_14ab7f5c8 = (void *)&g_14ab7f5b0;
    *(ptr_u *)&g_14ab7f598 = (void *)&g_14ab7f580;
    *(ptr_u *)&g_14ab7f5b8 = (void *)&g_14ab7f5a0;
    *(uint64_u *)&g_14ab56440 = 127;
    *(uint64_u *)&g_14ab56438 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab56448 = 0;
    *(uint32_u *)&g_14ab56454 = 1000;
    *(ptr_u *)&g_14ab7f5e0 = (void *)sub_145e95d30;
    *(uint128_u *)&g_14ab56460 = 0;
    v28 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7f5d0 = (void *)sub_145e95ce0;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7f5e0;
    *(ptr_u *)&g_14ab7f5e8 = (void *)&g_14ab7f5d0;
    *(uint64_u *)&g_14ab7f5d8 = v28;
    atexit(sub_144c23db0);
    *(uint128_u *)&g_14ab56478 = 0;
    v29 = *(uint64_u *)&g_14abba398;
    *(ptr_u *)&g_14ab7f5f0 = (void *)sub_145e95d80;
    *(ptr_u *)&g_14abba398 = (void *)&g_14ab7f5f0;
    *(uint64_u *)&g_14ab7f5f8 = v29;
    return atexit(sub_144c23de0);
}
