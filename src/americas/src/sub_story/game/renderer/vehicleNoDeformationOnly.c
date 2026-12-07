#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14076b2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/renderer/renderer_141992e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142053670.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"
#include "americas/src/sub_story/game/system/system_1424709c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3120.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a4a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aab30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145803ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88ac0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfe430.h"
#include "americas/src/sub_story/game/renderer/renderer_145c37ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c86fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac900.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf040.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb2e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb2e60.h"

void sub_14374f160(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v7, v9, v10, v11;
    uint8_t v3, v8;
    struct s_14128ba10_0 *v6;
    uint8_t local_1b8[75];
    uint8_t local_16d[37];
    uint8_t local_148[64];
    uint8_t local_108[22];
    uint8_t local_f2[234];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_108 = 0xbabebab0bda9b3b6;
    *(uint64_u *)&local_108[8] = 0xc7b9b7b3b9c37e88;
    *(uint64_u *)&local_108[13] = 0x5a8bce86c9c7b9b7;
    *(uint8_t *)&local_108[21] = 1;
    v2 = 0;
    v3 = 186;
    do {
        v4 = (uint64_t)local_1b8 + v2;
        *(uint8_t *)(v4 + 198) = *(uint8_t *)(v4 + 176) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_f2);
    if (*(uint8_t *)&local_108[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_1b8 + v5 + 219) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_140715730(local_148, 64);
    v6 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v6, local_108, 256, local_148, &g_14678d1bb, 0);
    sub_1419f4000(local_148, "_init", 64);
    sub_140938790(7, 0);
    *(uint64_u *)&local_1b8[58] = 0xd518160806020812;
    *(uint64_u *)&local_1b8[66] = 0xae0f102310d8da1d;
    *(uint64_u *)&local_1b8[48] = 0x90d09ff0cf80205;
    *(uint64_u *)&local_1b8[56] = 0x160806020812cdd7;
    *(uint8_t *)&local_1b8[74] = 1;
    v7 = 0;
    v8 = 107;
    do {
        v9 = (uint64_t)local_1b8 + v7;
        *(uint8_t *)(v9 + 75) = *(uint8_t *)(v9 + 48) + v8;
        v7 = v7 + 1;
        v8 = v8 - 1;
    } while (v7 != 26);
    v10 = sub_142499630(local_16d, local_148, 0);
    if (*(uint8_t *)&local_1b8[74] == 1) {
        v11 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_1b8 + v11 + 101) = 0;
            v11 = v11 + 1;
        } while (v11 != 0);
    }
    if ((uint8_t)v10 != 0) {
        sub_145eb2e50();
        sub_140704900(sub_140643cd0());
        return;
    }
    __trap("bp");
}

void sub_14374f2d0(void)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint8_t local_a8[59];
    uint8_t local_6d[37];
    uint8_t local_48[72];

    sub_140b5b6b0();
    sub_140715730(local_48, 64);
    *(ptr_u *)&g_148fcf918 = (void *)sub_140004380;
    *(uint64_u *)&local_a8[42] = 0xc30604f6f4f0f600;
    *(uint64_u *)&local_a8[50] = 0x9cfdfe11fec6c80b;
    *(uint64_u *)&local_a8[32] = 0xf7fbf7edfae6f0f3;
    *(uint64_u *)&local_a8[40] = 0x4f6f4f0f600bbc5;
    *(uint8_t *)&local_a8[58] = 1;
    v1 = 0;
    v2 = 125;
    do {
        v3 = (uint64_t)local_a8 + v1;
        *(uint8_t *)(v3 + 59) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 26);
    v4 = sub_142499630(local_6d, local_48, 1);
    if (*(uint8_t *)&local_a8[58] == 1) {
        v5 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_a8 + v5 + 85) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    if ((uint8_t)v4 != 0) {
        sub_145eb2e60();
        sub_145eb2e50();
        sub_140938790(4, 0);
        sub_140b5b6f0();
        return;
    }
    __trap("bp");
}

void sub_14374f390(void)
{
    uint64_t v1, v3, v6, v7;
    struct s_14374f390_32 *v2;
    uint16_t v4;
    void *v5;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = *(uint8_t *)&g_148fcf920 != 0 ? (uint64_t)0x1a400000 : 0x38400000;
    sub_145a88ac0(sub_141962d10(v1, 1), v1);
    sub_145a4d0d0();
    sub_145803ef0(local_68);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"unlit";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"ld";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"shadtexture_ld";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"trailmapSurface";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"trailmapDeformData";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"trailmapPropGrassFlatten";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"trailmapPropDeepSurfaceFlatten";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"wdcascade";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"fading_wdcascade";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"shadtexture_wdcascade";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"topdown_wdcascade";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"waterreflection";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"waterreflectionalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"waterreflectionalphacliptint";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"forwardmirror";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredmirror";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredmirroralphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredmirrordecal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredmirrordecalalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"cube";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleinteriordepthbounds";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deepsurface_pxm_uav";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deepsurface_uav";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deepsurface_grassflatten_uav";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deepsurface_prop_grassflatten_uav";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredpacked";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredcustom";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"windshieldwipermask";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaTransmissionLiquidMask";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaTransmission";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepass";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepass_vehicleglass_backface";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaTransmissionSpatter";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaTransmissionSpatter_vehicleglass_backface";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepassSpatter";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepassSpatter_vehicleglass_backface";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleglass_backface";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaVehicleLodGlass";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepass_vehicleLodGlass";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"FPWeaponRedDot";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"FPWeaponRedDotMotionBlurMask";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"puddledetect";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vxsvisibility";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"imposter";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"imposternodiscard";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"impostershadow";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferred";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredalphaclipaccumulation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferredalphacliptint";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"decal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaTransmissiondecal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaTransmissionSpatterdecal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepassdecal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"alphaPrepassSpatterdecal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferreduvspace";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"visibilityms";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"visibilitymsalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"visibilitydepth";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"visibilitydepthalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferred2gbuff";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"deferred2gbuff2pass";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"octaslod";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"octaslodwind";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"octaslodrez";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"octaslodwindrez";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehiclevariation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"propvehicle";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffOnly";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOnDetailMapsOff";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffDetailMapsOff";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffComplexDirtOffDetailMapsOff";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffComplexDirtOff";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleFarAway";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehiclevariationNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"propvehicleNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffOnlyNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOnDetailMapsOffNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffDetailMapsOffNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffComplexDirtOffDetailMapsOffNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleLiveryOffComplexDirtOffNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleFarAwayNoDeformation";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"vehicleNoDeformationOnly";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"reflectionparaboloid";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"entitymask";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"entitymask2";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"posonly";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"blurmask";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"glow";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    sub_145bcf040();
    local_70 = (uint64_t)"reflectiongbuffer";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"reflectiongbufferalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"reflectiongbufferdecal";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"reflectiongbufferdecalalphaclip";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"depthonly";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"portal_prepass_stencil_culling";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"resolve_portal_reflection";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"resolve_mirror_reprojection";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    local_70 = (uint64_t)"forwardstudio";
    sub_144dac8f0(local_68, &local_70, 64);
    sub_1419f4000(local_68, "_draw", 64);
    sub_1415f2230(local_68);
    sub_145cdf040();
    sub_14374f160();
    sub_145c37ee0();
    sub_145bfe430();
    v2 = (struct s_14374f390_32 *)sub_141adcc20("im", 0);
    v3 = sub_1408e8930(0x4fa5d763, 0);
    v4 = v2->f0xcf8_16;
    v5 = (void *)v2->f0xc80_64;
    v6 = sub_144f28cd0(v5, v4, 0xe5df1b0);
    v7 = sub_144f28cd0(v5, v4, 0xb15bfe22);
    *(ptr_u *)&g_148fdc4f8 = v2;
    *(uint8_t *)&g_148fdc500 = v7;
    *(uint8_t *)&g_148fdc501 = v6;
    *(uint16_u *)&g_148fdc502 = v3;
    *(uint16_u *)&g_148fcf922 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x6e8725e4, 0, 34);
    *(uint16_u *)&g_148fcf924 = (uint16_t)sub_1408e8930(0x48742c, 0);
    *(uint16_u *)&g_148fcf926 = (uint16_t)sub_1408e8930(0xe688861e, 0);
    *(uint16_u *)&g_148fcf928 = (uint16_t)sub_1408e8930(0x3d717c13, 0);
    *(uint16_u *)&g_148fcf92a = (uint16_t)sub_1408e8930(0xa96f368c, 0);
    *(uint16_u *)&g_148fcf92c = (uint16_t)sub_1408e8930(0x314b8c17, 0);
    ((void (*)(FD_ANYARGS))sub_145c86fa0)(23);
    return;
}

uint64_t sub_143750cb0(struct s_145004200_0 *a1)
{
    sub_1450040d0();
    sub_145004200(a1);
    return sub_1450050d0(a1);
}

int8_t sub_143750ce0(void)
{
    sub_14593bd40();
    return 1;
}

void sub_143750cf0(void)
{
    struct s_143750cf0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_143750cf0_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_143750cf0_34 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;

    sub_143259fa0();
    sub_1425f3120();
    sub_1443a4a10();
    sub_1425e0a00();
    sub_1443a4300();
    sub_1443a4970();
    sub_144fefc30(&g_148fcf8cc);
    v1 = *(ptr_u *)&g_148fcf800;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_148fcf800 = 0;
    }
    v5 = *(ptr_u *)&g_148fcf808;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_148fcf808 = 0;
    }
    v9 = *(ptr_u *)&g_148fcf810;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_144faf600_0 *)v9->f0x0_64;
    if (v10 != NULL) {
        sub_144faf600(v10);
        v9->f0x0_64 = 0;
    }
    v11 = (struct s_144faf600_0 *)v9->f0x8_64;
    if (v11 != NULL) {
        sub_144faf600(v11);
        v9->f0x8_64 = 0;
    }
    v12 = (struct s_144faf600_0 *)v9->f0x10_64;
    if (v12 != NULL) {
        sub_144faf600(v12);
        v9->f0x10_64 = 0;
    }
    sub_142495980(v9);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
    *(uint64_u *)&g_148fcf810 = 0;
    return;
}

void sub_143750e70(uint32_t a1)
{
    if (a1 == 1) {
        sub_144fefc30(&g_148fcf8cc);
        *(uint32_u *)&g_146be9700 = 0x3fffff;
    }
    sub_144e3af50(&g_148fcf818);
    sub_144e3af50(&g_148fcf81c); return;
}

void sub_143750eb0(void *a1)
{
    void *v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)v1 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(uint64_u *)a1 = *(uint64_u *)(g_148fceea4 + ((uint32_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368) + (uint64_t)v2) * 9) << 5));
    return;
}

void sub_143750f50(void)
{
    uint16_t v1;
    uint64_t v2;
    struct s_143750f50_35 *v3;
    uint8_t v4;
    void *v5;
    uint32_t v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_146ba7c3a;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236e_16 != v1) {
        v3->f0x1236e_16 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v1) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = *(uint8_t *)(*(uint64_u *)v5 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
    }
    v6 = *(uint32_u *)(g_148fcf8e0 + ((uint64_t)(v4 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2));
    if (v3->f0x12368_32 != v6) {
        v3->f0x12368_32 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != v6) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}

void sub_1437510c0(uint8_t a1)
{
    void *v1;
    uint64_t v2, v5, v10, v21, v27, v28, v34, v36, v37, v38, v43, v47, v51, v56, v60, v61, v64, v65, v66,
        v67, v68;
    uint8_t v3, v6, v8, v12, v13, v20, v22, v24, v25, v29, v31, v32, v35, v40, v41, v50, v52, v53, v55,
        v57, v62, v63, v69;
    uint32_t v4, v7, v70;
    struct s_1437510c0_34 *v9;
    struct s_1437510c0_45 *v11;
    struct s_1437510c0_46 *v14;
    struct s_1437510c0_39 *v15, *v44;
    struct s_1437510c0_47 *v16;
    struct s_1437510c0_48 *v17;
    struct s_1437510c0_42 *v18, *v48;
    struct s_1437510c0_49 *v19;
    struct s_1437510c0_51 *v23;
    struct s_1437510c0_52 *v26;
    struct s_1437510c0_53 *v30;
    struct s_1437510c0_54 *v33;
    struct s_1437510c0_37 *v39;
    struct s_1437510c0_38 *v42;
    struct s_1437510c0_40 *v45;
    struct s_1437510c0_41 *v46;
    struct s_1437510c0_43 *v49;
    struct s_1437510c0_57 *v54;
    struct s_1437510c0_58 *v58;
    struct s_1437510c0_61 *v59;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = a1;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v6 = *(uint8_t *)v5;
    v7 = v3 + (uint32_t)v6;
    if (*(uint32_u *)(g_148fca530 + ((v7 << 6) + ((uint64_t)v7 << 2))) == v4) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v8 = v6;
    } else {
        sub_1455db994();
        v8 = *(uint8_t *)v5;
    }
    if ((v8 & 1) == 0) {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v10 = 16;
        do {
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v14->f0x8_8;
            }
            v15 = (struct s_1437510c0_39 *)v9->f0x12a8_64;
            if (v15 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = (struct s_1437510c0_39 *)v9->f0x12a8_64;
                    v13 = v16->f0x8_8;
                }
                v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v17->f0x8_8;
            }
            v18 = (struct s_1437510c0_42 *)v9->f0x1108_64;
            if (v18 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = (struct s_1437510c0_42 *)v9->f0x1108_64;
                    v13 = v19->f0x8_8;
                }
                v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
            }
            v20 = *(uint8_t *)v5;
            if (v20 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v21 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v22 = *(uint8_t *)v2;
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v24 = v23->f0x8_8;
                if (v24 != 0) {
                    v25 = v24;
                } else {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v26->f0x8_8;
                }
                v27 = v22 + (uint32_t)*(uint8_t *)v5;
                v28 = (v27 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 2;
                if (v25 == 0) {
                    sub_1455db994();
                    v29 = *(uint8_t *)v2;
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v31 = v30->f0x8_8;
                    if (v31 != 0) {
                        v32 = v31;
                    } else {
                        sub_1455db994();
                        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v32 = v33->f0x8_8;
                    }
                } else {
                    v29 = *(uint8_t *)v2;
                    v32 = 1;
                }
                v34 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
                if (v32 == 0) {
                    sub_1455db994();
                    v35 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v35 = *(uint8_t *)v2;
                }
                v21 = ((uint64_t)(v35 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v36 = (uint64_t)(v20 + (uint32_t)*(uint8_t *)v2) << 2;
                v37 = v36 + (uint64_t)g_148fcf880;
                *(uint32_u *)v37 = *(uint32_u *)v37 | 2;
                v38 = v36 + (uint64_t)g_148fcf898;
                *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                v21 = v36 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v21 = *(uint8_t *)v21 | 2;
            *(uint32_u *)(g_148fca520 + v10) = v4;
            v10 = v10 + 68;
        } while (v10 != 424);
    } else {
        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = v39->f0x8_8;
        if (v40 != 0) {
            v41 = v40;
        } else {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v42->f0x8_8;
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            if (v41 == 0) {
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = *(ptr_u *)v43;
                v41 = v45->f0x8_8;
            }
            v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
        }
        if (v41 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v46->f0x8_8;
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v48 = *(ptr_u *)v47;
        if (v48 != NULL) {
            if (v41 == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(ptr_u *)v47;
                v41 = v49->f0x8_8;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (v41 == 0) {
            sub_1455db994();
        }
        v50 = *(uint8_t *)v5;
        if (v50 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v51 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v52 = *(uint8_t *)v2;
            v53 = v52;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = *(uint8_t *)v5;
                v56 = ((uint64_t)(v52 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 2;
                if (v54->f0x8_8 == 0) {
                    sub_1455db994();
                    v57 = *(uint8_t *)v2;
                    v53 = v57;
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v58->f0x8_8 == 0) {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = v57 + (uint32_t)*(uint8_t *)v5;
                        v61 = (v60 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | 2;
                        if (v59->f0x8_8 != 0) {
                            v53 = *(uint8_t *)v2;
                            goto L_b65;
                        }
                        sub_1455db994();
                        v53 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b65;
                        sub_1455db994();
                        goto L_b65;
                    }
                    v62 = *(uint8_t *)v5;
                } else {
                    v53 = *(uint8_t *)v2;
                    v62 = v55;
                }
            } else {
                v63 = *(uint8_t *)v5;
                v64 = ((uint64_t)(v52 + (uint32_t)v63) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 2;
                v62 = v63;
            }
            v65 = ((uint64_t)(v62 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v65 = *(uint8_t *)v65 | 2;
        L_b65:
            v51 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v5) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v66 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)v2) << 2;
            v67 = v66 + (uint64_t)g_148fcf880;
            *(uint32_u *)v67 = *(uint32_u *)v67 | 2;
            v68 = v66 + (uint64_t)g_148fcf898;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 2;
            v51 = v66 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v51 = *(uint8_t *)v51 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v69 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v69 = *(uint8_t *)v2;
        }
        v70 = v69 + (uint32_t)*(uint8_t *)v5;
        *(uint32_u *)(g_148fca530 + ((v70 << 6) + ((uint64_t)v70 << 2))) = v4;
    }
    return;
}

void sub_1437517b0(uint32_t a1)
{
    uint64_t v1, v3, v14, v20, v21, v27, v29, v30, v31, v36, v40, v44, v45, v51, v55, v58, v59, v60, v61,
        v62;
    struct s_1437517b0_34 *v2;
    struct s_1437517b0_43 *v4;
    uint8_t v5, v6, v13, v15, v17, v18, v22, v24, v25, v28, v33, v34, v43, v47, v48, v50, v52, v56, v57,
        v64;
    struct s_1437517b0_44 *v7;
    struct s_1437517b0_37 *v8, *v37;
    struct s_1437517b0_45 *v9;
    struct s_1437517b0_46 *v10;
    struct s_1437517b0_40 *v11, *v41;
    struct s_1437517b0_47 *v12;
    struct s_1437517b0_49 *v16;
    struct s_1437517b0_50 *v19;
    struct s_1437517b0_51 *v23;
    struct s_1437517b0_52 *v26;
    struct s_1437517b0_35 *v32;
    struct s_1437517b0_36 *v35;
    struct s_1437517b0_38 *v38;
    struct s_1437517b0_39 *v39;
    struct s_1437517b0_41 *v42;
    void *v46, *v63;
    struct s_1437517b0_55 *v49;
    struct s_1437517b0_56 *v53;
    struct s_1437517b0_59 *v54;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 108;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_1437517b0_37 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1437517b0_37 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_1437517b0_40 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1437517b0_40 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v14 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = v2->f0x1294_8;
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v17 = v16->f0x8_8;
                if (v17 != 0) {
                    v18 = v17;
                } else {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v19->f0x8_8;
                }
                v20 = v15 + (uint32_t)*(uint8_t *)v1;
                v21 = (v20 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 1;
                if (v18 == 0) {
                    sub_1455db994();
                    v22 = v2->f0x1294_8;
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = v23->f0x8_8;
                    if (v24 != 0) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v22 = v2->f0x1294_8;
                    v25 = 1;
                }
                v27 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 1;
                if (v25 == 0) {
                    sub_1455db994();
                    v28 = v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v28 = v2->f0x1294_8;
                }
                v14 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v29 = (uint64_t)(v13 + (uint32_t)v2->f0x1294_8) << 2;
                v30 = v29 + (uint64_t)g_148fcf880;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 1;
                v31 = v29 + (uint64_t)g_148fcf898;
                *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
                v14 = v29 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 876);
    } else {
        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v32->f0x8_8;
        if (v33 != 0) {
            v34 = v33;
        } else {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v35->f0x8_8;
        }
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v34 = v38->f0x8_8;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v39->f0x8_8;
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = *(ptr_u *)v40;
                v34 = v42->f0x8_8;
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v43 = *(uint8_t *)v1;
        if (v43 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v44 = (uint64_t)&g_148fcf8c4;
            v45 = 0x10000000000;
        } else {
            v46 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = *(uint64_u *)v46 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v47 = *(uint8_t *)v45;
                v48 = v47;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = *(uint8_t *)v1;
                    v51 = ((uint64_t)(v47 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | 1;
                    if (v49->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)v45;
                        v48 = v52;
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v53->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v55 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                            if (v54->f0x8_8 != 0) {
                                v48 = *(uint8_t *)v45;
                                goto L_b60;
                            }
                            sub_1455db994();
                            v48 = *(uint8_t *)v45;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b60;
                            sub_1455db994();
                            goto L_b60;
                        }
                        v56 = *(uint8_t *)v1;
                    } else {
                        v48 = *(uint8_t *)v45;
                        v56 = v50;
                    }
                } else {
                    v57 = *(uint8_t *)v1;
                    v58 = ((uint64_t)(v47 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v58 = *(uint32_u *)v58 | 1;
                    v56 = v57;
                }
                v59 = ((uint64_t)(v56 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 1;
            L_b60:
                v44 = ((uint64_t)(v48 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v60 = (uint64_t)(v43 + (uint32_t)*(uint8_t *)v45) << 2;
                v61 = v60 + (uint64_t)g_148fcf880;
                *(uint32_u *)v61 = *(uint32_u *)v61 | 1;
                v62 = v60 + (uint64_t)g_148fcf898;
                *(uint8_t *)v62 = *(uint8_t *)v62 | 1;
                v44 = v60 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v44 = *(uint8_t *)v44 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = (void *)*(uint64_t __seg_gs *)0x58;
            v64 = *(uint8_t *)(*(uint64_u *)v63 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v64 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca28c + ((v64 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
    }
    return;
}

void sub_143751e30(void)
{
    int64_t v1;
    uint8_t local_238[48];
    uint8_t local_208[256];
    uint8_t local_108[256];

    sub_143751e70(local_238, local_108, local_208);
    ((__regs_t (*)(FD_ANYARGS))sub_140938790)(2, local_238,   &v1);
    if (v1 > -1) {
        return;
    }
    __trap("bp");
}

void sub_143751e70(struct s_143751e70_0 *a1, void *a2, void *a3)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v7;
    uint8_t v3;
    struct s_14128ba10_0 *v6;
    uint8_t local_258[48];
    uint8_t local_228[22];
    uint8_t local_212[234];
    uint8_t local_128[256];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_228 = 0xd4d8d4cad7c3cdd0;
    *(uint64_u *)&local_228[8] = 0xe1d3d1cdd3dd98a2;
    *(uint64_u *)&local_228[13] = 0x74a5e8a0e3e1d3d1;
    *(uint8_t *)&local_228[21] = 1;
    v2 = 0;
    v3 = 160;
    do {
        v4 = (uint64_t)local_258 + v2;
        *(uint8_t *)(v4 + 70) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_212);
    if (*(uint8_t *)&local_228[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_258 + v5 + 91) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_140715730(local_228, 256);
    v6 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v6, a2, 256, local_228, &g_14678d1bb, 0);
    sub_140704900(sub_140643cd0());
    *(uint8_t *)a3 = 0;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)"0x65F41EDD";
    a1->f0x18_64 = (uint64_t)&g_14983d530;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    sub_141992e20("final", local_128, 256);
    v7 = sub_143751fc0(local_128);
    *(uint8_t *)&g_148fcf920 = 1;
    sub_1424995c0();
    a1->f0x28_64 = v7;
    if (v7 == 0) {
        a1->f0x28_64 = sub_143751fc0(local_228);
    }
    return;
}

uint64_t sub_143751fc0(uint64_t a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v2;
    uint8_t local_268[32];
    uint8_t local_248[16];
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[27];
    uint8_t local_20d[229];
    uint64_t local_128;

    local_238 = a1;
    *(uint64_u *)&local_228[10] = 0xa8ebe9dbd9d5dbe5;
    *(uint64_u *)&local_228[18] = 0x81e2e3f6e3abadf0;
    *(uint64_u *)local_228 = 0xdce0dcd2dfcbd5d8;
    *(uint64_u *)&local_228[8] = 0xe9dbd9d5dbe5a0aa;
    *(uint8_t *)&local_228[26] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_268 + v1;
        *(uint8_t *)(v3 + 91) = *(uint8_t *)(v3 + 64) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 26);
    v4 = strlen(local_20d);
    sub_1401bd1f0(local_248, local_20d, (uint32_t)v4);
    if (*(uint8_t *)&local_228[26] == 1) {
        v5 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_268 + v5 + 117) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    v6 = *(uint64_u *)local_248;
    local_128 = *(int8_t *)&local_248[15] < 0 ? (uint64_t)local_248 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6);
    sub_144dac8f0(local_228, &local_128, 256);
    sub_1419f4000(local_228, &g_146789896, 256);
    sub_145352540(local_228, &local_238, 256);
    sub_1455aab30(local_228);
    v7 = *(uint64_u *)local_248;
    local_230 = *(int8_t *)&local_248[15] < 0 ? (uint64_t)local_248 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7);
    sub_144dac8f0(&local_128, &local_230, 256);
    sub_1419f4000(&local_128, &g_146789896, 256);
    sub_145352540(&local_128, &local_238, 256);
    sub_1419f4000(&local_128, ".fxdb", 256);
    v8 = sub_145cac900(local_228);
    v9 = ((sub_145cac900(&local_128) + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
    v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
    v11 = (v10 ^ (v10 >> 47)) * 0x9ddfea08eb382d69;
    sub_1403c9020(local_248);
    return v11;
}
