#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14594f0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/camera/camera_140137b10.h"
#include "americas/src/sub_story/game/camera/camera_140137b30.h"
#include "americas/src/sub_story/game/camera/camera_140137b50.h"
#include "americas/src/sub_story/game/camera/camera_140137b70.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14037c640.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_1406d28d0.h"
#include "americas/src/sub_story/game/control/control_140754f00.h"
#include "americas/src/sub_story/game/control/control_140754f20.h"
#include "americas/src/sub_story/game/control/control_140754f40.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140da0070.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"
#include "americas/src/sub_story/game/task/ai_1410bc550.h"
#include "americas/src/sub_story/game/streaming/streaming_1413a1b50.h"
#include "americas/src/sub_story/game/stats/stats_1413c4210.h"
#include "americas/src/sub_story/game/stats/stats_1413c4240.h"
#include "americas/src/sub_story/game/stats/stats_1413c4270.h"
#include "americas/src/sub_story/game/renderer/renderer_141522580.h"
#include "americas/src/sub_story/game/renderer/renderer_1415225b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141522830.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a62a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2ec0.h"
#include "americas/src/sub_story/game/network/network_1416e09b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/text/text_141895a70.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c750.h"
#include "americas/src/sub_story/game/frontend/frontend_141abe140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/audio/audio_141b9ffc0.h"
#include "americas/src/sub_story/game/audio/audio_141c751b0.h"
#include "americas/src/sub_story/game/physics/physics_141c751d0.h"
#include "americas/src/sub_story/game/system/system_141c751f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c75330.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/system/system_141c7beb0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/network/network_1421530b0.h"
#include "americas/src/sub_story/game/network/network_1421530e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb4f90.h"
#include "americas/src/sub_story/game/physics/physics_142bb6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142be2460.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/animation/animation_1431841b0.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/audio/audio_143efa900.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"
#include "americas/src/sub_story/game/audio/audio_1440aed70.h"
#include "americas/src/sub_story/game/scene/scene_1447a8a90.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/system/system_1447aac80.h"
#include "americas/src/sub_story/game/physics/physics_1447ab260.h"
#include "americas/src/sub_story/game/physics/physics_1447ab850.h"
#include "americas/src/sub_story/game/audio/audio_1447ac190.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_144808760.h"
#include "americas/src/sub_story/game/physics/physics_1448087f0.h"
#include "americas/src/sub_story/game/physics/physics_144808870.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/peds/peds_14480bc40.h"
#include "americas/src/sub_story/game/peds/peds_14480c050.h"
#include "americas/src/sub_story/game/physics/physics_14480c4d0.h"
#include "americas/src/sub_story/game/physics/physics_14480c770.h"
#include "americas/src/sub_story/game/physics/physics_14480d990.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/physics/physics_144814d00.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/audio/audio_14481b410.h"
#include "americas/src/sub_story/game/physics/physics_14481dbe0.h"
#include "americas/src/sub_story/game/task/ai_14481f100.h"
#include "americas/src/sub_story/game/physics/physics_1448207e0.h"
#include "americas/src/sub_story/game/task/ai_144821e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/physics/physics_1448a57b0.h"
#include "americas/src/sub_story/game/audio/audio_144cbe1d0.h"
#include "americas/src/sub_story/game/audio/audio_144cbe1f0.h"
#include "americas/src/sub_story/game/audio/audio_144cbe210.h"
#include "americas/src/sub_story/game/audio/audio_144cbe230.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf130.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf150.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf170.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf190.h"
#include "americas/src/sub_story/game/audio/audio_144cc20f0.h"
#include "americas/src/sub_story/game/audio/audio_144cc2110.h"
#include "americas/src/sub_story/game/audio/audio_144cc53a0.h"
#include "americas/src/sub_story/game/audio/audio_144cc53c0.h"
#include "americas/src/sub_story/game/audio/audio_144cc53e0.h"
#include "americas/src/sub_story/game/audio/audio_144cc5400.h"
#include "americas/src/sub_story/game/audio/audio_144cc7770.h"
#include "americas/src/sub_story/game/animation/animation_144cc7790.h"
#include "americas/src/sub_story/game/animation/animation_144cc77b0.h"
#include "americas/src/sub_story/game/animation/animation_144cc7c80.h"
#include "americas/src/sub_story/game/animation/animation_144cc7ca0.h"
#include "americas/src/sub_story/game/animation/animation_144cc7cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc7ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc7d00.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc7d20.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc9d80.h"
#include "americas/src/sub_story/game/frontend/frontend_144cc9da0.h"
#include "americas/src/sub_story/game/audio/audio_144cc9dc0.h"
#include "americas/src/sub_story/game/audio/audio_144cc9de0.h"
#include "americas/src/sub_story/game/audio/audio_144cc9e00.h"
#include "americas/src/sub_story/game/audio/audio_144ccef10.h"
#include "americas/src/sub_story/game/audio/audio_144ccef30.h"
#include "americas/src/sub_story/game/audio/audio_144ccef50.h"
#include "americas/src/sub_story/game/audio/audio_144ccef70.h"
#include "americas/src/sub_story/game/audio/audio_144cd4d10.h"
#include "americas/src/sub_story/game/script/script_144cd4d30.h"
#include "americas/src/sub_story/game/script/script_144cd4d50.h"
#include "americas/src/sub_story/game/control/control_144cde490.h"
#include "americas/src/sub_story/game/control/control_144cde4b0.h"
#include "americas/src/sub_story/game/control/control_144cde4d0.h"
#include "americas/src/sub_story/game/control/control_144ce33d0.h"
#include "americas/src/sub_story/game/control/control_144ce33f0.h"
#include "americas/src/sub_story/game/control/control_144ce3410.h"
#include "americas/src/sub_story/game/audio/audio_144ce3430.h"
#include "americas/src/sub_story/game/audio/audio_144ce3650.h"
#include "americas/src/sub_story/game/audio/audio_144ce7060.h"
#include "americas/src/sub_story/game/audio/audio_144ce7080.h"
#include "americas/src/sub_story/game/audio/audio_144ce70a0.h"
#include "americas/src/sub_story/game/audio/audio_144ce70c0.h"
#include "americas/src/sub_story/game/camera/camera_144ceb7b0.h"
#include "americas/src/sub_story/game/camera/camera_144ceb7e0.h"
#include "americas/src/sub_story/game/camera/camera_144ceb810.h"
#include "americas/src/sub_story/game/stats/stats_144cebbd0.h"
#include "americas/src/sub_story/game/stats/stats_144cebbf0.h"
#include "americas/src/sub_story/game/stats/stats_144cebc10.h"
#include "americas/src/sub_story/game/stats/stats_144cebc30.h"
#include "americas/src/sub_story/game/stats/stats_144cebc60.h"
#include "americas/src/sub_story/game/stats/stats_144cebcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cebce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cebd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144cebd20.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec270.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec290.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cec2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cf00b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cf00d0.h"
#include "americas/src/sub_story/game/audio/audio_144cf00f0.h"
#include "americas/src/sub_story/game/audio/audio_144cf0110.h"
#include "americas/src/sub_story/game/audio/audio_144cf0130.h"
#include "americas/src/sub_story/game/audio/audio_144cf35d0.h"
#include "americas/src/sub_story/game/audio/audio_144cf35f0.h"
#include "americas/src/sub_story/game/network/network_144cf3610.h"
#include "americas/src/sub_story/game/network/network_144cf3630.h"
#include "americas/src/sub_story/game/network/network_144cf3650.h"
#include "americas/src/sub_story/game/network/network_144cf61d0.h"
#include "americas/src/sub_story/game/network/network_144cf61f0.h"
#include "americas/src/sub_story/game/network/network_144cf6210.h"
#include "americas/src/sub_story/game/network/network_144cf6230.h"
#include "americas/src/sub_story/game/audio/audio_144cf64b0.h"
#include "americas/src/sub_story/game/audio/audio_144cf64d0.h"
#include "americas/src/sub_story/game/audio/audio_144cf64f0.h"
#include "americas/src/sub_story/game/audio/audio_144cf6510.h"
#include "americas/src/sub_story/game/audio/audio_144cf6530.h"
#include "americas/src/sub_story/game/audio/audio_144cfafa0.h"
#include "americas/src/sub_story/game/audio/audio_144cfafc0.h"
#include "americas/src/sub_story/game/audio/audio_144cfafe0.h"
#include "americas/src/sub_story/game/audio/audio_144cfb000.h"
#include "americas/src/sub_story/game/audio/audio_144cfb020.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe00.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe20.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe40.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe60.h"
#include "americas/src/sub_story/game/audio/audio_144cfbe80.h"
#include "americas/src/sub_story/game/physics/physics_144cfcaa0.h"
#include "americas/src/sub_story/game/physics/physics_144cfcac0.h"
#include "americas/src/sub_story/game/physics/physics_144cfcae0.h"
#include "americas/src/sub_story/game/physics/physics_144cfcb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/animation/animation_144f92420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/scene/scene_14537c440.h"
#include "americas/src/sub_story/game/animation/animation_1453aea30.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774700.h"
#include "americas/src/sub_story/game/peds/peds_1457b88c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458348f0.h"
#include "americas/src/sub_story/game/animation/animation_145934e90.h"
#include "americas/src/sub_story/game/task/ai_1459517f0.h"
#include "americas/src/sub_story/game/animation/animation_145952e50.h"
#include "americas/src/sub_story/game/task/ai_145952fc0.h"
#include "americas/src/sub_story/game/task/ai_1459533a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/physics/physics_145977050.h"
#include "americas/src/sub_story/game/renderer/renderer_145a306f0.h"
#include "americas/src/sub_story/game/animation/animation_145be8940.h"
#include "americas/src/sub_story/game/control/control_145e9c520.h"
#include "americas/src/sub_story/game/control/control_145e9c550.h"
#include "americas/src/sub_story/game/control/control_145e9c580.h"
#include "americas/src/sub_story/game/control/control_145e9c5b0.h"
#include "americas/src/sub_story/game/control/control_145e9c5e0.h"
#include "americas/src/sub_story/game/control/control_145e9c610.h"
#include "americas/src/sub_story/game/control/control_145e9c640.h"
#include "americas/src/sub_story/game/control/control_145e9c670.h"
#include "americas/src/sub_story/game/control/control_145e9c980.h"
#include "americas/src/sub_story/game/control/control_145e9c9b0.h"
#include "americas/src/sub_story/game/control/control_145e9cbc0.h"
#include "americas/src/sub_story/game/control/control_145e9cbf0.h"
#include "americas/src/sub_story/game/control/control_145e9cc20.h"
#include "americas/src/sub_story/game/control/control_145e9cc50.h"
#include "americas/src/sub_story/game/control/control_145e9cc80.h"
#include "americas/src/sub_story/game/control/control_145e9ccb0.h"
#include "americas/src/sub_story/game/control/control_145e9cce0.h"
#include "americas/src/sub_story/game/control/control_145e9cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9cd50.h"
#include "americas/src/sub_story/game/physics/physics_145e9cd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9cdb0.h"
#include "americas/src/sub_story/game/physics/physics_145e9cde0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9ce10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9ce40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9ce70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9ced0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cf00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cf30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cf60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cf90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cfc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9cff0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d0b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d0e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d110.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e9d140.h"
#include "americas/src/sub_story/game/peds/peds_145f3b530.h"
#include "americas/src/sub_story/game/peds/peds_145f3b550.h"
#include "americas/src/sub_story/game/peds/peds_145f3b570.h"

int8_t sub_14594f0a0(void)
{
    sub_14594f0c0(2);
    return 1;
}

void sub_14594f0c0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 32), 1)) {
        sub_14594f130();
        sub_14594f160();
        *(uint8_t *)&g_148007900 = 1;
    } else {
        if (a1 == 4) {
            sub_14594f120(); return;
        }
        if (a1 == 2) {
            sub_14594f1e0();
            sub_14594f250();
            sub_141c751f0();
            sub_14594f320();
            sub_14594f670();
            sub_141c751b0(); return;
        }
    }
    return;
}

uint64_t sub_14594f120(void)
{
    return sub_145953920(0);
}

void sub_14594f130(void)
{
    sub_14594f150();
    sub_141c751d0(__noarg, __noarg); return;
}

void sub_14594f150(void)
{
    sub_14594f1a0(); return;
}

void sub_14594f160(void)
{
    sub_14594f180();
    sub_14594f190(); return;
}

void sub_14594f180(void)
{
    sub_145953540(); return;
}

void sub_14594f190(void)
{
    sub_145955ac0(); return;
}

void sub_14594f1a0(void)
{
    sub_14594f210();
    sub_145953b00(((struct class_14633bc80 *)(sub_145a30760())));
    sub_14594f1c0(); return;
}

void sub_14594f1c0(void)
{
    sub_141c77200(((struct s_1400056a0_0 *)(sub_14537c440() + 304))); return;
}

void sub_14594f1e0(void)
{
    struct class_1461981b8 *v1;

    v1 = (struct class_1461981b8 *)sub_144f97130(8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461981b8_vtbl *)((void *)&g_1461981b8));
    }
    *(ptr_u *)&g_1480078f8 = v1;
    return;
}

void sub_14594f210(void)
{
    struct s_14594f210_32 *v1;

    v1 = (struct s_14594f210_32 *)sub_145a30760();
    v1->f0x82370_64 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 0x82360) = 0;
    sub_14594f2e0();
    sub_14594f4d0(((struct class_14633bc80 *)(v1))); return;
}

void sub_14594f250(void)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = 0;
    *(ptr_u *)&local_20[8] = (void *)sub_144e9b250;
    *(uint128_u *)&local_20[16] = 0;
    sub_145950550(((struct s_1400548c0_2 *)(local_20)));
    sub_14594f370();
    sub_14594f290(); return;
}

void sub_14594f290(void)
{
    sub_14594f2b0();
    sub_14594f2c0();
    sub_14594f2d0(); return;
}

void sub_14594f2b0(void)
{
    sub_145774700(&g_1480096e0); return;
}

void sub_14594f2c0(void)
{
    sub_145774700(&g_148009700); return;
}

void sub_14594f2d0(void)
{
    sub_145774700(&g_148009720); return;
}

void sub_14594f2e0(void)
{
    uint64_t v1;

    v1 = sub_145a30760();
    sub_144fefc30(((void *)(v1 + 0x823d0)));
    sub_144fefc30(((void *)(v1 + 0x823d4)));
    sub_144fefc30(((void *)(v1 + 0x823d8))); return;
}

void sub_14594f320(void)
{
    struct class_14633c280 *v1;
    struct class_14633c280 *v2;

    v1 = (struct class_14633c280 *)sub_144f97130(248);
    if (v1 != NULL) {
        ((struct class_14633c280 *)(v1))->ctor();
    }
    v2 = ((struct class_14633c280 *)(*(ptr_u *)&g_149e482a0));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    *(ptr_u *)&g_149e482a0 = v1;
    return;
}

void sub_14594f370(void)
{
    uint32_t v1;

    *(ptr_u *)&g_14875f090 = (void *)sub_140a17410;
    sub_14594f3e0();
    sub_14594f420();
    sub_1459517f0();
    sub_14594f710();
    sub_14594f3f0(64, ((uint64_t)(&g_146401d40)), 1);
    sub_14594f550();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    if (v1 <= *(uint16_u *)&g_1492defa8) {
        return;
    }
    sub_14594f470(v1, *(uint16_u *)&g_1492defa0); return;
}

void sub_14594f3e0(void)
{
    sub_1415b2ec0(&g_14ab83ab0); return;
}

uint64_t sub_14594f3f0(uint16_t a1, uint64_t a2, uint16_t a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_149e45028;
    v2 = (uint64_t)v1 << 4;
    *(uint16_u *)(g_149e4503a + v2) = a1;
    *(uint64_u *)(g_149e45030 + v2) = a2;
    *(uint16_u *)(g_149e45038 + v2) = a3;
    *(uint32_u *)&g_149e45028 = v1 + 1;
    return v2;
}

uint64_t sub_14594f420(void)
{
    struct s_14594f420_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    return sub_14594f450((int64_t)(int32_t)sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x887f98ab, 1));
}

uint64_t sub_14594f450(uint64_t a1)
{
    return ((uint64_t)(sub_1417abae0(((struct s_141035750_0 *)(&g_14875f078)), 1616, a1, 16)));
}

void sub_14594f470(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1492def98;
    v2 = (void *)sub_144d9c140(8, (int64_t)a1 << 4);
    memcpy(v2, v1, (uint64_t)a2 << 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1492defa8 = a1;
    *(ptr_u *)&g_1492def98 = v2;
    return;
}

void sub_14594f4d0(struct class_14633bc80 *a1)
{
    uint8_t local_10[8];

    if (a1->f0x82360_64 == 0) {
        sub_1406d28d0(0x7ed04634, local_10, ((char *)((void *)a1)) + 0x823d0);
    }
    if (a1->f0x82368_64 == 0) {
        sub_1406d28d0(0x7c8d5441, local_10, ((char *)((void *)a1)) + 0x823d4);
    }
    if (a1->f0x82370_64 == 0) {
        sub_1406d28d0(0xd2df39d7, local_10, ((char *)((void *)a1)) + 0x823d8);
    }
    return;
}

void sub_14594f550(void)
{
    if (*(uint32_u *)&g_14abbd3a0 == 0) {
        sub_1403706f0(((struct s_140075a70_38 *)(&g_14abbd370)), 0x364d3bdb, 0xb1128f14, 4);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_14abbd370)), 0x364d3bdb, 0xb82b7426, 4);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_14abbd370)), 0x364d3bdb, 0xe01703cf, 4);
        sub_1403706f0(((struct s_140075a70_38 *)(&g_14abbd370)), 0x364d3bdb, 0x570e19f6, 4);
    }
    *(uint8_t *)&g_14abbd3e8 = 1;
    *(uint8_t *)&g_14abbd3e9 = 1;
    return;
}

struct class_14633c280 *class_14633c280::ctor()
{
    struct class_14633c280 *self = this;
    ((struct class_146187b70 *)((struct class_146187b70 *)self))->ctor_17();
    self->vt = ((struct class_14633c280_vtbl *)((void *)&g_14633c280));
    *(uint128_u *)(((char *)((void *)self)) + 184) = 0;
    self->f0xc8_64 = 0;
    sub_1458348f0(((struct s_14001b020_1 *)(((char *)((void *)self)) + 216)));
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xd8_64 = 0x100000001;
    self->f0xe0_32 = 3;
    self->f0xd0_64 = (uint64_t)&self->f0xd8_64;
    sub_141c75330(self);
    return self;
}

void sub_14594f670(void)
{
    struct s_14594f670_32 *v1, *v2;

    v1 = (struct s_14594f670_32 *)sub_144f97130(48);
    if (v1 == NULL) {
        v2 = ((struct s_141d41190_35 *)(*(ptr_u *)&g_148008c40));
        if (v2 == NULL) {
            return;
        }
        *(uint64_u *)&g_148008c40 = 0;
    } else {
        v1->f0x8_64 = 127;
        v1->f0x0_64 = 0xffffffff00000000;
        v1->f0x10_32 = 0;
        v1->f0x1c_32 = 1000;
        v2 = ((struct s_141d41190_35 *)(*(ptr_u *)&g_148008c40));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
        if (v2 == v1) {
            v2 = v1;
        } else {
            *(ptr_u *)&g_148008c40 = v1;
            if (v2 == NULL) {
                return;
            }
        }
    }
    sub_1431841b0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 32)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48); return;
}

void sub_14594f710(void)
{
    struct class_146402000 *v1;

    v1 = (struct class_146402000 *)sub_1459533a0();
    *(ptr_u *)&g_14875f6d0 = v1;
    ((struct class_146402000 *)(v1))->sub_14594f810();
    ((struct class_146402000 *)(v1))->sub_14594f870();
    ((struct class_146402000 *)(v1))->sub_14594f8d0();
    ((struct class_146402000 *)(v1))->sub_14594f950();
    ((struct class_146402000 *)(v1))->sub_14594f9d0();
    ((struct class_146402000 *)(v1))->sub_14594fa50();
    ((struct class_146402000 *)(v1))->sub_14594fad0();
    ((struct class_146402000 *)(v1))->sub_14594fb50();
    ((struct class_146402000 *)(v1))->sub_14594fbd0();
    ((struct class_146402000 *)(v1))->sub_14594fc50();
    ((struct class_146402000 *)(v1))->sub_14594fcd0();
    ((struct class_146402000 *)(v1))->sub_14594fd50();
    ((struct class_146402000 *)(v1))->sub_14594fdd0();
    ((struct class_146402000 *)(v1))->sub_14594fe50();
    ((struct class_146402000 *)(v1))->sub_14594fed0();
    ((struct class_146402000 *)(v1))->sub_14594ff50();
    ((struct class_146402000 *)(v1))->sub_14594ffd0();
    ((struct class_146402000 *)(v1))->sub_145950050();
    ((struct class_146402000 *)(v1))->sub_1459500d0();
    ((struct class_146402000 *)(v1))->sub_145950150();
    ((struct class_146402000 *)(v1))->sub_1459501d0();
    ((struct class_146402000 *)(v1))->sub_145950250();
    ((struct class_146402000 *)(v1))->sub_1459502d0();
    ((struct class_146402000 *)(v1))->sub_145950350();
    ((struct class_146402000 *)(v1))->sub_1459503d0();
    ((struct class_146402000 *)(v1))->sub_145950450();
    ((struct class_146402000 *)(v1))->sub_1459504d0();
    *(ptr_u *)&g_149fe6508 = v1;
    return;
}

void class_146402000::sub_14594f810()
{
    this->f0x8_64 = (uint64_t)sub_145e9cd50;
    this->f0x10_64 = (uint64_t)sub_145e9cd80;
    this->f0x18_64 = (uint64_t)sub_144ce31a0;
    this->f0x20_64 = (uint64_t)sub_144ce33d0;
    this->f0x28_64 = (uint64_t)sub_144ce33f0;
    this->f0x30_64 = (uint64_t)sub_144ce3410;
    this->f0x38_64 = (uint64_t)sub_144ce3430;
    this->f0x40_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594f870()
{
    this->f0x48_64 = (uint64_t)sub_145e9c520;
    this->f0x50_64 = (uint64_t)sub_145e9c550;
    this->f0x58_64 = (uint64_t)sub_141b9ffc0;
    this->f0x60_64 = (uint64_t)sub_144cbe1d0;
    this->f0x68_64 = (uint64_t)sub_144cbe1f0;
    this->f0x70_64 = (uint64_t)sub_144cbe210;
    this->f0x78_64 = (uint64_t)sub_144cbe230;
    this->f0x80_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594f8d0()
{
    this->f0x88_64 = (uint64_t)sub_145e9c5e0;
    this->f0x90_64 = (uint64_t)sub_145e9c610;
    this->f0x98_64 = (uint64_t)sub_140b240f0;
    this->f0xa0_64 = (uint64_t)sub_140137b70;
    this->f0xa8_64 = (uint64_t)sub_144cc20f0;
    this->f0xb0_64 = (uint64_t)sub_140137b30;
    this->f0xb8_64 = (uint64_t)sub_140754f20;
    this->f0xc0_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594f950()
{
    this->f0xc8_64 = (uint64_t)sub_145e9c640;
    this->f0xd0_64 = (uint64_t)sub_145e9c670;
    this->f0xd8_64 = (uint64_t)sub_144cc5170;
    this->f0xe0_64 = (uint64_t)sub_144cc53a0;
    this->f0xe8_64 = (uint64_t)sub_144cc53c0;
    this->f0xf0_64 = (uint64_t)sub_144cc53e0;
    this->f0xf8_64 = (uint64_t)sub_144cc5400;
    this->f0x100_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594f9d0()
{
    this->f0x108_64 = (uint64_t)sub_145e9cce0;
    this->f0x110_64 = (uint64_t)sub_145e9cd10;
    this->f0x118_64 = (uint64_t)sub_141a081a0;
    this->f0x120_64 = (uint64_t)sub_144cd4d10;
    this->f0x128_64 = (uint64_t)sub_144cd4d30;
    this->f0x130_64 = (uint64_t)sub_144cd4d50;
    this->f0x138_64 = (uint64_t)sub_140754f40;
    this->f0x140_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fa50()
{
    this->f0x148_64 = (uint64_t)sub_145e9c980;
    this->f0x150_64 = (uint64_t)sub_145e9c9b0;
    this->f0x158_64 = (uint64_t)sub_145977050;
    this->f0x160_64 = (uint64_t)sub_144cc7770;
    this->f0x168_64 = (uint64_t)sub_144cc7790;
    this->f0x170_64 = (uint64_t)sub_144cc77b0;
    this->f0x178_64 = (uint64_t)sub_145f3b530;
    this->f0x180_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fad0()
{
    this->f0x188_64 = (uint64_t)sub_145e9cbc0;
    this->f0x190_64 = (uint64_t)sub_145e9cbf0;
    this->f0x198_64 = (uint64_t)sub_145be8940;
    this->f0x1a0_64 = (uint64_t)sub_145f3b550;
    this->f0x1a8_64 = (uint64_t)sub_144cc7c80;
    this->f0x1b0_64 = (uint64_t)sub_145f3b570;
    this->f0x1b8_64 = (uint64_t)sub_144cc7ca0;
    this->f0x1c0_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fb50()
{
    this->f0x1c8_64 = (uint64_t)sub_1415225b0;
    this->f0x1d0_64 = (uint64_t)sub_1413c4240;
    this->f0x1d8_64 = (uint64_t)sub_141a8c750;
    this->f0x1e0_64 = (uint64_t)sub_144cc7cc0;
    this->f0x1e8_64 = (uint64_t)sub_144cc7ce0;
    this->f0x1f0_64 = (uint64_t)sub_144cc7d00;
    this->f0x1f8_64 = (uint64_t)sub_144cc7d20;
    this->f0x200_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fbd0()
{
    this->f0x208_64 = (uint64_t)sub_145e9cc20;
    this->f0x210_64 = (uint64_t)sub_145e9cc50;
    this->f0x218_64 = (uint64_t)sub_141abe140;
    this->f0x220_64 = (uint64_t)sub_144cc9d80;
    this->f0x228_64 = (uint64_t)sub_144cc9da0;
    this->f0x230_64 = (uint64_t)sub_144cc9dc0;
    this->f0x238_64 = (uint64_t)sub_144cc9de0;
    this->f0x240_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fc50()
{
    this->f0x248_64 = (uint64_t)sub_145e9cc80;
    this->f0x250_64 = (uint64_t)sub_145e9ccb0;
    this->f0x258_64 = (uint64_t)sub_144ccece0;
    this->f0x260_64 = (uint64_t)sub_144ccef10;
    this->f0x268_64 = (uint64_t)sub_144ccef30;
    this->f0x270_64 = (uint64_t)sub_144ccef50;
    this->f0x278_64 = (uint64_t)sub_144ccef70;
    this->f0x280_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fcd0()
{
    this->f0x288_64 = (uint64_t)sub_144ceb7b0;
    this->f0x290_64 = (uint64_t)sub_144ceb7e0;
    this->f0x298_64 = (uint64_t)sub_144ceb810;
    this->f0x2a0_64 = (uint64_t)sub_144cebbd0;
    this->f0x2a8_64 = (uint64_t)sub_144cebbf0;
    this->f0x2b0_64 = (uint64_t)sub_144cebc10;
    this->f0x2b8_64 = (uint64_t)sub_144cebc30;
    this->f0x2c0_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fd50()
{
    this->f0x2c8_64 = (uint64_t)sub_145e9c580;
    this->f0x2d0_64 = (uint64_t)sub_145e9c5b0;
    this->f0x2d8_64 = (uint64_t)sub_141b92530;
    this->f0x2e0_64 = (uint64_t)sub_144cbf130;
    this->f0x2e8_64 = (uint64_t)sub_144cbf150;
    this->f0x2f0_64 = (uint64_t)sub_144cbf170;
    this->f0x2f8_64 = (uint64_t)sub_144cbf190;
    this->f0x300_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fdd0()
{
    this->f0x308_64 = (uint64_t)sub_145e9d0b0;
    this->f0x310_64 = (uint64_t)sub_145e9d0e0;
    this->f0x318_64 = (uint64_t)sub_144cfbbd0;
    this->f0x320_64 = (uint64_t)sub_144cfbe00;
    this->f0x328_64 = (uint64_t)sub_144cfbe20;
    this->f0x330_64 = (uint64_t)sub_144cfbe40;
    this->f0x338_64 = (uint64_t)sub_144cfbe60;
    this->f0x340_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fe50()
{
    this->f0x348_64 = (uint64_t)sub_145e9cf90;
    this->f0x350_64 = (uint64_t)sub_145e9cfc0;
    this->f0x358_64 = (uint64_t)sub_141acf410;
    this->f0x360_64 = (uint64_t)sub_144cf7120;
    this->f0x368_64 = (uint64_t)sub_144cf7140;
    this->f0x370_64 = (uint64_t)sub_144cf7160;
    this->f0x378_64 = (uint64_t)sub_144cf7180;
    this->f0x380_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594fed0()
{
    this->f0x388_64 = (uint64_t)sub_145e9d050;
    this->f0x390_64 = (uint64_t)sub_145e9d080;
    this->f0x398_64 = (uint64_t)sub_144cfad70;
    this->f0x3a0_64 = (uint64_t)sub_144cfafa0;
    this->f0x3a8_64 = (uint64_t)sub_144cfafc0;
    this->f0x3b0_64 = (uint64_t)sub_144cfafe0;
    this->f0x3b8_64 = (uint64_t)sub_144cfb000;
    this->f0x3c0_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594ff50()
{
    this->f0x3c8_64 = (uint64_t)sub_144ce6dd0;
    this->f0x3d0_64 = (uint64_t)sub_144ce6e00;
    this->f0x3d8_64 = (uint64_t)sub_144ce6e30;
    this->f0x3e0_64 = (uint64_t)sub_144ce7060;
    this->f0x3e8_64 = (uint64_t)sub_144ce7080;
    this->f0x3f0_64 = (uint64_t)sub_144ce70a0;
    this->f0x3f8_64 = (uint64_t)sub_144ce70c0;
    this->f0x400_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_14594ffd0()
{
    this->f0x408_64 = (uint64_t)sub_145e9ce10;
    this->f0x410_64 = (uint64_t)sub_145e9ce40;
    this->f0x418_64 = (uint64_t)sub_144cefe80;
    this->f0x420_64 = (uint64_t)sub_144cf00b0;
    this->f0x428_64 = (uint64_t)sub_144cf00d0;
    this->f0x430_64 = (uint64_t)sub_144cf00f0;
    this->f0x438_64 = (uint64_t)sub_144cf0110;
    this->f0x440_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_145950050()
{
    this->f0x448_64 = (uint64_t)sub_145e9d110;
    this->f0x450_64 = (uint64_t)sub_145e9d140;
    this->f0x458_64 = (uint64_t)sub_144cfc870;
    this->f0x460_64 = (uint64_t)sub_144cfcaa0;
    this->f0x468_64 = (uint64_t)sub_144cfcac0;
    this->f0x470_64 = (uint64_t)sub_144cfcae0;
    this->f0x478_64 = (uint64_t)sub_144cfcb00;
    this->f0x480_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_1459500d0()
{
    this->f0x488_64 = (uint64_t)sub_141522830;
    this->f0x490_64 = (uint64_t)sub_1413c4270;
    this->f0x498_64 = (uint64_t)sub_1415a62a0;
    this->f0x4a0_64 = (uint64_t)sub_140137e60;
    this->f0x4a8_64 = (uint64_t)sub_144cde490;
    this->f0x4b0_64 = (uint64_t)sub_140137e40;
    this->f0x4b8_64 = (uint64_t)sub_144cde4b0;
    this->f0x4c0_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_145950150()
{
    this->f0x4c8_64 = (uint64_t)sub_145e9ced0;
    this->f0x4d0_64 = (uint64_t)sub_145e9cf00;
    this->f0x4d8_64 = (uint64_t)sub_141895a70;
    this->f0x4e0_64 = (uint64_t)sub_144cf64b0;
    this->f0x4e8_64 = (uint64_t)sub_144cf64d0;
    this->f0x4f0_64 = (uint64_t)sub_144cf64f0;
    this->f0x4f8_64 = (uint64_t)sub_144cf6510;
    this->f0x500_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_1459501d0()
{
    this->f0x508_64 = (uint64_t)sub_145e9cff0;
    this->f0x510_64 = (uint64_t)sub_145e9d020;
    this->f0x518_64 = (uint64_t)sub_141727220;
    this->f0x520_64 = (uint64_t)sub_144cf7390;
    this->f0x528_64 = (uint64_t)sub_144cf73b0;
    this->f0x530_64 = (uint64_t)sub_144cf73d0;
    this->f0x538_64 = (uint64_t)sub_144cf73f0;
    this->f0x540_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_145950250()
{
    this->f0x5c8_64 = (uint64_t)sub_144cf5f40;
    this->f0x5d0_64 = (uint64_t)sub_144cf5f70;
    this->f0x5d8_64 = (uint64_t)sub_144cf5fa0;
    this->f0x5e0_64 = (uint64_t)sub_144cf61d0;
    this->f0x5e8_64 = (uint64_t)sub_144cf61f0;
    this->f0x5f0_64 = (uint64_t)sub_144cf6210;
    this->f0x5f8_64 = (uint64_t)sub_144cf6230;
    this->f0x600_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_1459502d0()
{
    this->f0x608_64 = (uint64_t)sub_145e9cf30;
    this->f0x610_64 = (uint64_t)sub_145e9cf60;
    this->f0x618_64 = (uint64_t)sub_144cf6e40;
    this->f0x620_64 = (uint64_t)sub_144cf7070;
    this->f0x628_64 = (uint64_t)sub_144cf7090;
    this->f0x630_64 = (uint64_t)sub_144cf70b0;
    this->f0x638_64 = (uint64_t)sub_144cf70d0;
    this->f0x640_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_145950350()
{
    this->f0x648_64 = (uint64_t)sub_145e9ce70;
    this->f0x650_64 = (uint64_t)sub_145e9cea0;
    this->f0x658_64 = (uint64_t)sub_144cf33a0;
    this->f0x660_64 = (uint64_t)sub_144cf35d0;
    this->f0x668_64 = (uint64_t)sub_144cf35f0;
    this->f0x670_64 = (uint64_t)sub_144cf3610;
    this->f0x678_64 = (uint64_t)sub_144cf3630;
    this->f0x680_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_1459503d0()
{
    this->f0x6c8_64 = (uint64_t)sub_145e9cdb0;
    this->f0x6d0_64 = (uint64_t)sub_145e9cde0;
    this->f0x6d8_64 = (uint64_t)sub_141560b50;
    this->f0x6e0_64 = (uint64_t)sub_144cec270;
    this->f0x6e8_64 = (uint64_t)sub_144cec290;
    this->f0x6f0_64 = (uint64_t)sub_144cec2b0;
    this->f0x6f8_64 = (uint64_t)sub_144cec2d0;
    this->f0x700_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_145950450()
{
    this->f0x708_64 = (uint64_t)sub_141522580;
    this->f0x710_64 = (uint64_t)sub_1413c4210;
    this->f0x718_64 = (uint64_t)sub_140b21bb0;
    this->f0x720_64 = (uint64_t)sub_140137b50;
    this->f0x728_64 = (uint64_t)sub_144cebc60;
    this->f0x730_64 = (uint64_t)sub_140137b10;
    this->f0x738_64 = (uint64_t)sub_140754f00;
    this->f0x740_64 = (uint64_t)sub_140114cc0;
    return;
}

void class_146402000::sub_1459504d0()
{
    this->f0x748_64 = (uint64_t)sub_1421530b0;
    this->f0x750_64 = (uint64_t)sub_1421530e0;
    this->f0x758_64 = (uint64_t)sub_140b24c70;
    this->f0x760_64 = (uint64_t)sub_144cebcc0;
    this->f0x768_64 = (uint64_t)sub_144cebce0;
    this->f0x770_64 = (uint64_t)sub_144cebd00;
    this->f0x778_64 = (uint64_t)sub_144cebd20;
    this->f0x780_64 = (uint64_t)sub_140114cc0;
    return;
}

void sub_145950550(struct s_145950550_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_149e39c60;
    if (v1 != 0) {
        ((fn_t)v1)(&g_149e39c00);
    }
    v2 = a1->f0x0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)a1->f0x10_64)(&g_149e39c00, v2);
        *(uint64_u *)&g_149e39c50 = a1->f0x8_64;
        *(uint64_u *)&g_149e39c58 = a1->f0x10_64;
        *(uint64_u *)&g_149e39c60 = a1->f0x18_64;
    } else {
        v3 = a1->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_u *)&g_149e39c50 = 0;
        } else {
            *(uint64_u *)&g_149e39c00 = v3;
            *(ptr_u *)&g_149e39c50 = (void *)sub_144e9b230;
            *(ptr_u *)&g_149e39c58 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_149e39c60 = 0;
    }
    sub_145950710();
    sub_145950810();
    sub_145950ca0();
    sub_145950740();
    sub_145950680();
    sub_1459506e0();
    sub_145952e50();
    sub_145950660();
    sub_145950a30();
    sub_1459506a0();
    sub_145955370();
    sub_145951190(); return;
}

void sub_145950660(void)
{
    sub_145950670(); return;
}

void sub_145950670(void)
{
    sub_1459506c0(); return;
}

void sub_145950680(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149fe5f38 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149fe5f38 = 1;
    sub_145953d30(); return;
}

void sub_1459506a0(void)
{
    *(ptr_u *)&g_149e4eb38 = (void *)sub_1401379f0;
    *(ptr_u *)&g_149e4eb40 = (void *)sub_140018ce0;
    return;
}

void sub_1459506c0(void)
{
    *(ptr_u *)&g_149e50018 = (void *)sub_1401379f0;
    *(ptr_u *)&g_149e50020 = (void *)sub_140018ce0;
    return;
}

void sub_1459506e0(void)
{
    sub_1459508d0();
    sub_145950810();
    sub_145950960();
    sub_145950780();
    sub_145950b70(); return;
}

void sub_145950710(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4e820 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4e820 = 1;
    sub_1459508d0();
    sub_1459516c0(); return;
}

void sub_145950740(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ea80 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4ea80 = 1;
    sub_145950a30();
    sub_145950770(); return;
}

void sub_145950770(void)
{
    sub_145774700(&g_149e4ea88); return;
}

void sub_145950780(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4fe81 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4fe81 = 1;
    sub_145951430();
    sub_1459507c0();
    sub_145950800();
    sub_145950c50(); return;
}

void sub_1459507c0(void)
{
    sub_1459507d0(&g_149e4fe88); return;
}

void sub_1459507d0(void *a1)
{
    sub_1459507e0(a1); return;
}

void sub_1459507e0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (v1 <= 2) {
        *(ptr_u *)(*(uint64_u *)&g_149e4fe70 + ((uint64_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145950800(void)
{
    sub_1459507d0(&g_149e4fec8); return;
}

void sub_145950810(void)
{
    uint8_t v1;
    struct s_145950810_32 *v2, *v3;
    uint64_t v4;

    if (__builtin_expect(!!(*(uint8_t *)&g_1498fb041 != 0), 1)) {
        sub_1459508d0();
        sub_1459508f0(); return;
    }
    v1 = *(uint8_t *)&g_1498fb040;
    v2 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_1498fb030));
    *(uint8_t *)&g_1498fb041 = 1;
    if (v1 != 0) {
        v3 = v2;
    } else {
        v4 = *(uint8_t *)&g_1498fb038 == 0 ? (uint64_t)0 : 40;
        v3 = (struct s_145950810_32 *)sub_144d9c140(8, 40);
        memcpy(v3, v2, v4);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint8_t *)&g_1498fb040 = 1;
        *(ptr_u *)&g_1498fb030 = v3;
    }
    *(uint8_t *)&g_1498fb038 = 1;
    v3->f0x20_64 = 0;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_145950910();
    sub_145950950();
    sub_1459508d0();
    sub_1459508f0(); return;
}

void sub_1459508d0(void)
{
    if (*(uint8_t *)&g_1499a6da8 == 0) {
        *(uint8_t *)&g_1499a6da8 = 1;
        sub_145952fc0(); return;
    }
    return;
}

void sub_1459508f0(void)
{
    if (*(uint8_t *)&g_1499a7a30 == 0) {
        *(uint8_t *)&g_1499a7a30 = 1;
        sub_1459508d0(); return;
    }
    return;
}

void sub_145950910(void)
{
    sub_145950920(&g_1498fb050); return;
}

void sub_145950920(void *a1)
{
    sub_145950930(a1); return;
}

void sub_145950930(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 <= 4) {
        *(ptr_u *)(*(uint64_u *)&g_1498fb030 + ((uint64_t)(uint32_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145950950(void)
{
    sub_145950920(&g_1498fb070); return;
}

void sub_145950960(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4fa90 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4fa90 = 1;
    sub_145951310();
    sub_1459509b0();
    sub_1459509f0();
    sub_145950a00();
    sub_145950a10();
    sub_145950a20();
    sub_1459510d0(); return;
}

void sub_1459509b0(void)
{
    sub_1459509c0(&g_149e4fb90); return;
}

void sub_1459509c0(void *a1)
{
    sub_1459509d0(a1); return;
}

void sub_1459509d0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (v1 <= 5) {
        *(ptr_u *)(*(uint64_u *)&g_149e4fa98 + ((uint64_t)v1 << 3)) = a1;
    }
    return;
}

void sub_1459509f0(void)
{
    sub_1459509c0(&g_149e4fb20); return;
}

void sub_145950a00(void)
{
    sub_1459509c0(&g_149e4fab0); return;
}

void sub_145950a10(void)
{
    sub_1459509c0(&g_149e4fb58); return;
}

void sub_145950a20(void)
{
    sub_1459509c0(&g_149e4fae8); return;
}

void sub_145950a30(void)
{
    void *v1, *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e4eaa8 != 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4eab0;
    if (*(uint8_t *)&g_149e4eac0 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4eab8 == 0 ? (uint64_t)0 : 112;
        v2 = (void *)sub_144d9c140(8, 112);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4eac0 = 1;
        *(ptr_u *)&g_149e4eab0 = v2;
    }
    *(uint8_t *)&g_149e4eab8 = 1;
    *(v256_u *)(((char *)(v2)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_145950b00();
    sub_145950b10();
    sub_145950b20();
    sub_145950b30();
    sub_145950b40();
    sub_145950b50();
    sub_145950b60();
    *(uint8_t *)&g_149e4eaa8 = 1;
    return;
}

void sub_145950b00(void)
{
    sub_1457b88c0(&g_14abc3ab0); return;
}

void sub_145950b10(void)
{
    sub_1457b88c0(&g_149e4eb88); return;
}

void sub_145950b20(void)
{
    sub_1457b88c0(&g_149e4eb60); return;
}

void sub_145950b30(void)
{
    sub_1457b88c0(&g_14ab7f600); return;
}

void sub_145950b40(void)
{
    sub_1457b88c0(&g_14abc3ac0); return;
}

void sub_145950b50(void)
{
    sub_1457b88c0(&g_14a95df40); return;
}

void sub_145950b60(void)
{
    sub_1457b88c0(&g_14a95df30); return;
}

void sub_145950b70(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4fbd9 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4fbd9 = 1;
    sub_1459513a0();
    sub_145950bc0();
    sub_145950c00();
    sub_145950c10();
    sub_145950c20();
    sub_145950c30();
    sub_145950c40();
    sub_145951130(); return;
}

void sub_145950bc0(void)
{
    sub_145950bd0(&g_149e4fbe0); return;
}

void sub_145950bd0(void *a1)
{
    sub_145950be0(a1); return;
}

void sub_145950be0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (v1 <= 6) {
        *(ptr_u *)(*(uint64_u *)&g_149e4fbc8 + ((uint64_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145950c00(void)
{
    sub_145950bd0(&g_149e4fc20); return;
}

void sub_145950c10(void)
{
    sub_145950bd0(&g_149e4fde8); return;
}

void sub_145950c20(void)
{
    sub_145950bd0(&g_149e4fd68); return;
}

void sub_145950c30(void)
{
    sub_145950bd0(&g_149e4fda8); return;
}

void sub_145950c40(void)
{
    sub_145950bd0(&g_149e4fc60); return;
}

void sub_145950c50(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_145950c50_32 *v4;

    if (*(uint8_t *)&g_149e4fe78 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4fe70;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 3;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4fe78 != 0) * 3;
            v1 = *(ptr_u *)&g_149e4fe70;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_145950ca0(void)
{
    if (*(uint8_t *)&g_149e4f5d9 == 0) {
        sub_1459511f0();
        sub_145950cf0();
        sub_145950d30();
        sub_1459515f0();
        sub_145950e80();
        *(uint8_t *)&g_149e4f5d9 = 1;
    }
    sub_1459508d0();
    sub_1459508f0();
    sub_145950810();
    sub_145950d40();
    sub_145950f70();
    sub_145950dd0(); return;
}

void sub_145950cf0(void)
{
    sub_145950d00(&g_149e4f6a0); return;
}

void sub_145950d00(void *a1)
{
    sub_145950d10(a1); return;
}

void sub_145950d10(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 <= 2) {
        *(ptr_u *)(*(uint64_u *)&g_149e4f5c8 + ((uint64_t)(uint32_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145950d30(void)
{
    sub_145950d00(&g_149e4f5f8); return;
}

void sub_145950d40(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4f6e9 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4f6e9 = 1;
    sub_145951280();
    sub_145950d80();
    sub_145950dc0();
    sub_145950ed0(); return;
}

void sub_145950d80(void)
{
    sub_145950d90(&g_149e4f6f0); return;
}

void sub_145950d90(void *a1)
{
    sub_145950da0(a1); return;
}

void sub_145950da0(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 <= 2) {
        *(ptr_u *)(*(uint64_u *)&g_149e4f6d8 + ((uint64_t)(uint32_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145950dc0(void)
{
    sub_145950d90(&g_149e4f728); return;
}

void sub_145950dd0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4f949 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4f949 = 1;
    sub_1459514c0();
    sub_145950e10();
    sub_145950e50();
    sub_145950e60();
    sub_145950e70();
    sub_145950f20(); return;
}

void sub_145950e10(void)
{
    sub_145950e20(&g_149e4f950); return;
}

void sub_145950e20(void *a1)
{
    sub_145950e30(a1); return;
}

void sub_145950e30(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 <= 4) {
        *(ptr_u *)(*(uint64_u *)&g_149e4f938 + ((uint64_t)(uint32_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145950e50(void)
{
    sub_145950e20(&g_149e4f988); return;
}

void sub_145950e60(void)
{
    sub_145950e20(&g_149e4f9c0); return;
}

void sub_145950e70(void)
{
    sub_145950e20(&g_149e4f9f8); return;
}

void sub_145950e80(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_145950e80_32 *v4;

    if (*(uint8_t *)&g_149e4f5d0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f5c8;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 3;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f5d0 != 0) * 3;
            v1 = *(ptr_u *)&g_149e4f5c8;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_145950ed0(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_145950ed0_32 *v4;

    if (*(uint8_t *)&g_149e4f6e0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f6d8;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 3;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f6e0 != 0) * 3;
            v1 = *(ptr_u *)&g_149e4f6d8;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_145950f20(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_145950f20_32 *v4;

    if (*(uint8_t *)&g_149e4f940 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f938;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 5;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f940 != 0) * 5;
            v1 = *(ptr_u *)&g_149e4f938;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_145950f70(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4f771 != 0), 0)) {
        return;
    }
    *(uint8_t *)&g_149e4f771 = 1;
    sub_145951550();
    sub_145950fd0();
    sub_145951010();
    sub_145951020();
    sub_145951030();
    sub_145951040();
    sub_145951050();
    sub_145951060();
    sub_145951070();
    sub_145951080(); return;
}

void sub_145950fd0(void)
{
    sub_145950fe0(&g_149e4f778); return;
}

void sub_145950fe0(void *a1)
{
    sub_145950ff0(a1); return;
}

void sub_145950ff0(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 <= 8) {
        *(ptr_u *)(*(uint64_u *)&g_149e4f760 + ((uint64_t)(uint32_t)v1 << 3)) = a1;
    }
    return;
}

void sub_145951010(void)
{
    sub_145950fe0(&g_149e4f7b0); return;
}

void sub_145951020(void)
{
    sub_145950fe0(&g_149e4f7e8); return;
}

void sub_145951030(void)
{
    sub_145950fe0(&g_149e4f820); return;
}

void sub_145951040(void)
{
    sub_145950fe0(&g_149e4f858); return;
}

void sub_145951050(void)
{
    sub_145950fe0(&g_149e4f890); return;
}

void sub_145951060(void)
{
    sub_145950fe0(&g_149e4f8c8); return;
}

void sub_145951070(void)
{
    sub_145950fe0(&g_149e4f900); return;
}

void sub_145951080(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_145951080_32 *v4;

    if (*(uint8_t *)&g_149e4f768 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f760;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 9;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f768 != 0) * 9;
            v1 = *(ptr_u *)&g_149e4f760;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_1459510d0(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_1459510d0_32 *v4;

    if (*(uint8_t *)&g_149e4faa0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4fa98;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 6;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = *(uint8_t *)&g_149e4faa0 != 0 ? (uint32_t)6 : 0;
            v1 = *(ptr_u *)&g_149e4fa98;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_145951130(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_145951130_32 *v4;

    if (*(uint8_t *)&g_149e4fbd0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4fbc8;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 7;
    do {
        v4 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3))));
        if (v4 != NULL) {
            ((fn_t)v4->f0x20_64)(v3);
            v3 = *(uint8_t *)&g_149e4fbd0 != 0 ? (uint32_t)7 : 0;
            v1 = *(ptr_u *)&g_149e4fbc8;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_145951190(void)
{
    struct s_141c7beb0_0 *v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_147c181f8 != 0), 0)) {
        return;
    }
    v1 = (struct s_141c7beb0_0 *)sub_144f97130(184);
    *(ptr_u *)&g_147c181f8 = v1;
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 152) = v256(0, 0, 0, 0);
    sub_141c7beb0(v1); return;
}

void sub_1459511f0(void)
{
    struct s_1459511f0_32 *v1, *v2;
    uint64_t v3;

    v1 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149e4f5c8));
    if (*(uint8_t *)&g_149e4f5d8 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4f5d0 == 0 ? (uint64_t)0 : 24;
        v2 = (struct s_1459511f0_32 *)sub_144d9c140(8, 24);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4f5d8 = 1;
        *(ptr_u *)&g_149e4f5c8 = v2;
    }
    *(uint8_t *)&g_149e4f5d0 = 1;
    v2->f0x10_64 = 0;
    *(uint128_u *)v2 = 0;
    return;
}

void sub_145951280(void)
{
    struct s_145951280_32 *v1, *v2;
    uint64_t v3;

    v1 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149e4f6d8));
    if (*(uint8_t *)&g_149e4f6e8 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4f6e0 == 0 ? (uint64_t)0 : 24;
        v2 = (struct s_145951280_32 *)sub_144d9c140(8, 24);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4f6e8 = 1;
        *(ptr_u *)&g_149e4f6d8 = v2;
    }
    *(uint8_t *)&g_149e4f6e0 = 1;
    v2->f0x10_64 = 0;
    *(uint128_u *)v2 = 0;
    return;
}

void sub_145951310(void)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e4fa98;
    if (*(uint8_t *)&g_149e4faa8 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4faa0 == 0 ? (uint64_t)0 : 48;
        v2 = (void *)sub_144d9c140(8, 48);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4faa8 = 1;
        *(ptr_u *)&g_149e4fa98 = v2;
    }
    *(uint8_t *)&g_149e4faa0 = 1;
    *(v256_u *)(((char *)(v2)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    return;
}

void sub_1459513a0(void)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e4fbc8;
    if (*(uint8_t *)&g_149e4fbd8 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4fbd0 == 0 ? (uint64_t)0 : 56;
        v2 = (void *)sub_144d9c140(8, 56);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4fbd8 = 1;
        *(ptr_u *)&g_149e4fbc8 = v2;
    }
    *(uint8_t *)&g_149e4fbd0 = 1;
    *(v256_u *)(((char *)(v2)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    return;
}

void sub_145951430(void)
{
    struct s_145951430_32 *v1, *v2;
    uint64_t v3;

    v1 = ((struct s_140001830_35 *)(*(ptr_u *)&g_149e4fe70));
    if (*(uint8_t *)&g_149e4fe80 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4fe78 == 0 ? (uint64_t)0 : 24;
        v2 = (struct s_145951430_32 *)sub_144d9c140(8, 24);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4fe80 = 1;
        *(ptr_u *)&g_149e4fe70 = v2;
    }
    *(uint8_t *)&g_149e4fe78 = 1;
    v2->f0x10_64 = 0;
    *(uint128_u *)v2 = 0;
    return;
}

void sub_1459514c0(void)
{
    struct s_1459514c0_32 *v1, *v2;
    uint64_t v3;

    v1 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_149e4f938));
    if (*(uint8_t *)&g_149e4f948 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4f940 == 0 ? (uint64_t)0 : 40;
        v2 = (struct s_1459514c0_32 *)sub_144d9c140(8, 40);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4f948 = 1;
        *(ptr_u *)&g_149e4f938 = v2;
    }
    *(uint8_t *)&g_149e4f940 = 1;
    v2->f0x20_64 = 0;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    return;
}

void sub_145951550(void)
{
    struct s_145951550_32 *v1, *v2;
    uint64_t v3;

    v1 = ((struct s_14000b810_32 *)(*(ptr_u *)&g_149e4f760));
    if (*(uint8_t *)&g_149e4f770 != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)&g_149e4f768 == 0 ? (uint64_t)0 : 72;
        v2 = (struct s_145951550_32 *)sub_144d9c140(8, 72);
        memcpy(v2, v1, v3);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint8_t *)&g_149e4f770 = 1;
        *(ptr_u *)&g_149e4f760 = v2;
    }
    *(uint8_t *)&g_149e4f768 = 1;
    v2->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    return;
}

void sub_1459515f0(void)
{
    uint64_t v1, v2, v3, v6;
    struct class_1465a3000 *v4;
    uint32_t v5;
    int64_t v7;
    void *v8, *v9;

    if (*(uint8_t *)&g_149e4f5d9 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4ff30 == 1), 0)) {
        v1 = *(uint64_u *)&g_149e4ff20;
        v2 = (v1 + 7) & 0xfffffffffffffff8;
        v3 = v2 - v1;
        if (__builtin_expect(!!(v2 + 48 > *(uint64_u *)&g_149e4ff28), 1)) {
            __trap("bp");
        }
        v4 = (struct class_1465a3000 *)(v2 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v5 = *(uint32_u *)&g_149e4ff10;
        v6 = v3 + 48;
        if (v5 != *(uint32_u *)&g_149e4ff14) {
            v7 = v5;
        } else {
            sub_142449060(v5 + 16, v5);
            v7 = *(uint32_u *)&g_149e4ff10;
        }
        v8 = *(ptr_u *)&g_149e4ff08;
        *(uint32_u *)&g_149e4ff10 = v7 + 1;
        v9 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
        *(ptr_u *)v9 = v4;
        *(uint64_u *)(((char *)(v9)) + 8) = v6;
        *(uint8_t *)(((char *)(v9)) + 16) = 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v6;
    } else {
        v4 = (struct class_1465a3000 *)sub_144d9c140(8, 48);
    }
    if (v4 != NULL) {
        ((struct class_1465a3000 *)(v4))->ctor_2();
    }
    *(ptr_u *)&g_149e4f5f0 = v4;
    return;
}

void sub_1459516c0(void)
{
    uint16_t v1, v4;
    void *v2, *v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e4e878 != 0), 0)) {
        return;
    }
    v1 = *(uint16_u *)&g_149e4e890;
    v2 = *(ptr_u *)&g_149e4e880;
    *(uint8_t *)&g_149e4e878 = 1;
    if (v1 > 15) {
        v3 = v2;
    } else {
        v4 = *(uint16_u *)&g_149e4e888;
        v3 = (void *)sub_144d9c140(8, 128);
        memcpy(v3, v2, (uint32_t)v4 << 3);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint16_u *)&g_149e4e890 = 16;
        *(ptr_u *)&g_149e4e880 = v3;
    }
    *(uint16_u *)&g_149e4e888 = 16;
    *(v256_u *)(((char *)(v3)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v3)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v3)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    sub_145951790();
    sub_1459517a0();
    sub_1459517b0();
    sub_1459517c0();
    sub_1459517d0();
    sub_1459517e0(); return;
}

void sub_145951790(void)
{
    sub_145774700(&g_149e4e898); return;
}

void sub_1459517a0(void)
{
    sub_145774700(&g_149e4e8b8); return;
}

void sub_1459517b0(void)
{
    sub_145774700(&g_149e4e8d8); return;
}

void sub_1459517c0(void)
{
    sub_145774700(&g_149e4e8f8); return;
}

void sub_1459517d0(void)
{
    sub_145774700(&g_149e4e918); return;
}

void sub_1459517e0(void)
{
    sub_145774700(&g_149e4e938); return;
}
