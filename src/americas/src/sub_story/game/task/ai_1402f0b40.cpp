#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a650.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_140073420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/network/network_14019bcc0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/task/ai_1402ecbd0.h"
#include "americas/src/sub_story/game/task/ai_1402eccc0.h"
#include "americas/src/sub_story/game/task/ai_1402ed0c0.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_140379820.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_1406ee0b0.h"
#include "americas/src/sub_story/game/scene/scene_1406ee160.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/audio/audio_14076d330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14076e890.h"
#include "americas/src/sub_story/game/network/network_14082bfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8dc90.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/scene/scene_140f9cb00.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/peds/peds_141b41100.h"
#include "americas/src/sub_story/game/peds/peds_141b41310.h"
#include "americas/src/sub_story/game/peds/peds_141bae830.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/system/system_141d12f20.h"
#include "americas/src/sub_story/game/scene/scene_142134a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/camera/camera_142e48bc0.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143d4ae70.h"
#include "americas/src/sub_story/game/task/ai_143d4b120.h"
#include "americas/src/sub_story/game/renderer/renderer_143d4b480.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_14513b310.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/camera/camera_14515d750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7a00.h"
#include "americas/src/sub_story/game/peds/peds_1451b7bf0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c04d0.h"
#include "americas/src/sub_story/game/peds/peds_1451c08a0.h"
#include "americas/src/sub_story/game/peds/peds_1451c0ce0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1c70.h"
#include "americas/src/sub_story/game/peds/peds_1451c2520.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"
#include "americas/src/sub_story/game/peds/peds_1451c25f0.h"
#include "americas/src/sub_story/game/peds/peds_1451c2660.h"
#include "americas/src/sub_story/game/peds/peds_1451c26e0.h"
#include "americas/src/sub_story/game/peds/peds_1451c2760.h"
#include "americas/src/sub_story/game/peds/peds_1451c2830.h"
#include "americas/src/sub_story/game/peds/peds_1451c2900.h"
#include "americas/src/sub_story/game/network/network_1451c2a40.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/peds/peds_14526b440.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/renderer/renderer_14529efc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453bbb40.h"
#include "americas/src/sub_story/game/task/ai_1453bbbc0.h"
#include "americas/src/sub_story/game/task/ai_1453bbd10.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/text/text_145403690.h"
#include "americas/src/sub_story/game/renderer/renderer_14545ba30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b7170.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"
#include "americas/src/sub_story/game/system/system_1454ded80.h"
#include "americas/src/sub_story/game/peds/peds_145544980.h"
#include "americas/src/sub_story/game/peds/peds_1455b7050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b10a0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1180.h"
#include "americas/src/sub_story/game/peds/peds_1456b11c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1740.h"
#include "americas/src/sub_story/game/peds/peds_1456b18f0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc20.h"

int32_t class_1466be710::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1402f0b40_32 *v1;
    uint32_t v2;

    v1 = (struct s_1402f0b40_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
        sub_144ecf9b0();
        v2 = 1;
    } else {
        if ((int32_t)a2 >= 0) {
            if (__builtin_expect(!!(a2 == 2), 1)) {
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_1402f0ce0(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    if (a3 != 2) {
                        return 0;
                    }
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                sub_1402fae70(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a2 > 6), 1)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_1402f51c0(this, v1);
                    return 0;
                }
                break;
            case 1:
                if (a3 == 1) {
                    sub_1402f9700(this, v1);
                    return 0;
                }
                if (a3 == 0) {
                    sub_1402fa5b0(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1402f8180(this, v1);
                return 0;
            case 2:
                return 1;
            case 3:
                if (a3 == 1) {
                    sub_1402fb370(this, v1);
                    return 0;
                }
                if (a3 == 0) {
                    sub_1402fb270(this);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1402fb1c0(this, v1);
                return 0;
            case 4:
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    return sub_1456b1180(this);
                }
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1456b13e0(this, v1);
                return 0;
            case 5:
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    sub_1449aa180(this->f0x338_16, v1->f0x9c_32);
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449a9e10(this, v1);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_1449a9b10(this, v1);
                return 0;
            case 6:
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1449aa880(this, v1->f0x9c_32);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 0)) {
                    return 0;
                }
                sub_1449aa230(this, v1);
                return 0;
            default:
                __unreachable();
            }
        }
        if (__builtin_expect(!!((a3 & 0xfffffffd) == 0), 0)) {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_1402f0ce0(struct class_1466be710 *a1, struct s_1402f0ce0_1 *a2)
{
    struct s_1402f0ce0_32 *v1;
    struct s_1402f0ce0_33 *v2;
    struct s_1402f0ce0_34 *v3;
    struct s_1402f0ce0_36 *v4, *v10;
    struct s_1402f0ce0_37 *v5;
    void *v6;
    uint64_t v7, v8, v12, v14, v16, v23, v29, v32, v34;
    float v9, v11, v15, v18;
    uint8_t v13, v19, v20;
    struct s_1402f0ce0_38 *v17;
    int32_t v21;
    uint128_t v22, v25, v26, v30, v31, v33;
    uint32_t v24, v28;
    bool v27;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1402f0ce0_32 *)sub_1402f28e0(((struct class_1463ca1c0 *)(a1)), a2);
    v2 = (struct s_1402f0ce0_33 *)sub_144fe39f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1402f0ce0_34 *)sub_144ebf7f0(((struct class_146628a10 *)(v2->f0x90_64)));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((v3->f0xd0_32 & 0x7ff) == 574) {
                sub_144ecf9b0();
                return;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1402f34d0(a1, a2) != 0), 0)) {
        sub_144ecf9b0();
        return;
    }
    local_fc = a1->f0x1d4_32;
    sub_1402f12b0(a1, a2, &local_fc);
    sub_1402f1390(((struct s_1449afa90_0 *)(a1->f0x270_64)), a2);
    v4 = (struct s_1402f0ce0_36 *)a1->f0x258_64;
    v5 = (struct s_1402f0ce0_37 *)sub_1451aef30(v4->f0x130_32, v4->f0x1c8_64);
    if (v5 == NULL) {
        if ((int8_t)a1->f0x334_8 > -1) {
            v6 = ((char *)((void *)a1)) + 820;
            sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v4)) + 304)), ((struct class_1463cd390 *)(a1->f0x268_64)));
        } else {
            v6 = ((char *)((void *)a1)) + 820;
        }
    } else {
        v5->f0x40_32 = local_fc;
        if ((int8_t)a1->f0x334_8 < 0) {
            VCALL(v5, 5)(v5, a1->f0x268_64);
            v6 = ((char *)((void *)a1)) + 820;
        } else {
            v6 = ((char *)((void *)a1)) + 820;
            sub_1451b9cb0(((struct s_14000af30_32 *)(((char *)((void *)v4)) + 304)), ((struct class_1463cd390 *)(a1->f0x268_64)));
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1402f2cc0(a1, a2) != 0), 0)) {
        v7 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        sub_144ecf9b0();
        return;
    }
    sub_1402f3050(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_1402f14b0(a1, a2->f0x9c_32) != 0), 0)) {
        v8 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
        sub_144ecf9b0();
        return;
    }
    VCALL(a2, 138)(a2, &local_88, (a1->f0x140_32 >> 10) & 1);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_e8);
    local_98 = local_88;
    sub_1402f3a80(a1, a2, &local_98, &local_e8, ((uint64_t)(&local_fc)), 1);
    v9 = as_f32(local_fc);
    v10 = (struct s_1402f0ce0_36 *)a1->f0x258_64;
    v10->f0x10b0_f32 = v9;
    v10->f0x10b8_8 = 1;
    sub_1451c1c70(a1, a2, &local_fc);
    if (__builtin_expect(!!(a2->f0xfa_8 == 8), 0)) {
        v11 = as_f32(local_fc);
    } else {
        v12 = sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
        v11 = as_f32(local_fc);
        if ((uint8_t)v12 == 0) goto L_b11;
    }
    if (__builtin_expect(!!(1.0f > v11), 0)) {
        local_fc = 0;
        v11 = 0.0f;
    }
L_b11:
    v13 = a1->f0x140_8;
    v14 = sub_1402f1250(((char *)((void *)a1)) + 632, a2, &local_fc, v13 >> 7, v13 & 1, ((uint64_t)(((char *)((void *)a1)) + 816)), !f32_lessgreater(v9, v11) & !f32_unordered(v9, v11));
    v15 = as_f32(local_fc);
    a1->f0x2f4_f32 = v15;
    a1->f0x2f8_f32 = v15;
    if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v16 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
        sub_144ecf9b0();
        return;
    }
    a1->f0x335_8 = a1->f0x335_8 & 0xfd;
    v17 = (struct s_1402f0ce0_38 *)a1->f0x268_64;
    v18 = v17->f0x1604_f32;
    v19 = *(uint8_t *)(a1->f0x270_64 + 678);
    if ((a1->f0x338_8 & 1) != 0) {
        v20 = 0;
    } else if ((uint8_t)sub_1453f8e20(a1->f0x318_64) == 0) {
        v20 = (40.0f > v18) & *(uint8_t *)(a1->f0x260_64 + 2528);
    } else {
        v20 = 0;
    }
    v21 = v17->f0x15f0_32;
    if (__builtin_expect(!!(v21 < 1), 1)) {
        v22 = 0;
    } else {
        v22 = *(uint128_t *)(((char *)((void *)v17)) + (uint64_t)(uint32_t)(v21 - 1) * 160 + 48);
        if ((((v19 & 0x40) == 0) & (v20 ^ 1)) == 0) {
            v23 = sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92));
            v24 = a1->f0x140_32;
            if (__builtin_expect(!!((v24 >> 25) & 1), 0)) {
                local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_d8, &local_f8);
            } else {
                VCALL(a2, 138)(a2, &local_f8, (v24 >> 10) & 1);
                v17 = (struct s_1402f0ce0_38 *)a1->f0x268_64;
            }
            v25 = v_fsub32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 5904));
            v26 = v_fmul32x4(v25, v25);
            v27 = 1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = ((uint32_t)v27 << 12) | (*(uint32_u *)v6 & 0xffffefff);
            *(uint32_u *)v6 = v28;
            if ((((uint8_t)v23 ^ 1) | !(1e-6f > v18)) == 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v29 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v29);
                sub_144ecf9b0();
                return;
            }
            if (v27) {
                *(uint32_u *)v6 = v28 | 0x200;
            }
            if (v1 != NULL) {
                if (v1->f0x1a0_8 == 0) {
                    v1->f0x1a0_8 = 1;
                }
                local_a8 = v22;
                sub_1402f1240(v1, &local_a8);
            }
            v30 = v_fsub32x4(v22, local_f8);
            v31 = v_fmul32x4(v30, v30);
            if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                v32 = 4;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v32);
                sub_144ecf9b0();
                return;
            }
            v15 = as_f32(local_fc);
        }
    }
    v33 = local_e8;
    local_b8 = v22;
    local_c8 = v33;
    if ((uint8_t)sub_1402f2600(a1, a2, ((struct s_1402f2600_2 *)(v1)), &local_c8, f32_max_x86(0.0f, v15), v20, ((uint64_t)(&local_b8))) == 0) {
        sub_1402f20e0(a1, a2, local_fc);
        sub_144ecf9b0();
        return;
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    v34 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v34);
    sub_144ecf9b0();
    return;
}

void sub_1402f1240(void *a1, void *a2)
{
    sub_1451b9ca0(((char *)(a1)) + 368, a2); return;
}

int32_t sub_1402f1250(void *a1, struct s_1402f1250_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1;

    v1 = sub_1451bece0(a2, a3, a4, a5, a6, a7, ((uint64_t)(a1)));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_1402f12b0(struct class_1466be710 *a1, struct s_1402f12b0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4;
    struct s_1402f12b0_32 *v3;

    v1 = a1->f0x334_32;
    if (__builtin_expect(!!(!((v1 >> 16) & 1)), 1)) {
        return;
    }
    v2 = a1->f0x140_32;
    if ((v1 >> 17) & 1) {
        if ((uint8_t)sub_1449afb70(a1, a2, (v2 >> 10) & 1) == 0) {
            a1->f0x141_8 = a1->f0x141_8 ^ 4;
            a1->f0x336_8 = a1->f0x336_8 & 0xfc;
            v3 = (struct s_1402f12b0_32 *)sub_144e24670(a2->f0x9c_32);
            if (v3 != NULL) {
                v4 = v3->f0x18_32;
                if (((uint8_t)v4 & 0x20) == 0) {
                    v3->f0x18_32 = v4 | 0x20;
                    if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                        ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 69); return;
                    }
                }
            }
        } else {
            *(uint32_u *)a3 = 0x40a00000;
        }
    } else if ((uint8_t)sub_1456b18f0(a2, (v2 >> 10) & 1) != 0) {
        a1->f0x141_8 = a1->f0x141_8 ^ 4;
        a1->f0x336_8 = a1->f0x336_8 | 2;
    } else {
        a1->f0x336_8 = a1->f0x336_8 & 0xfe;
    }
    return;
}

void sub_1402f1390(struct s_1449afa90_0 *a1, struct s_1402f1390_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_1402f1390_32 *v2;
    struct s_1402f1390_33 *v3;
    struct s_1402f1390_34 *v4;
    int32_t v5, v6;
    uint128_t v7, v9;
    struct class_1462b03e0 *v8;
    uint32_t local_fc;
    uint8_t local_f8[20];
    uint8_t local_d8[180];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1402f1390_32 *)sub_144eb3780(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v2->f0x41_8 == 0) {
        return;
    }
    v3 = (struct s_1402f1390_33 *)sub_144e24670(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1402f1390_34 *)v3->f0x700_64;
    if ((int32_t)v4->f0x15f0_32 >= 1) {
        if (v4->f0x1640_32 == 0) {
            local_fc = 0;
            if ((uint8_t)sub_1449afa90(a1, v1, &local_fc) != 0) {
                v6 = v4->f0x15f0_32 - 1;
                v5 = local_fc;
                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v4, insert128(xmm0, as_u32((float)(v5 < v6 ? v5 : v6)), 0, 32), 0,   &v7);
                *(uint128_t *)local_f8 = 0;
                *(uint32_u *)&local_f8[16] = v7;
                sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(local_f8)), 2);
                v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
                v9 = *(uint128_t *)local_f8;
                *(ptr_u *)local_d8 = (void *)&g_1466c7710;
                *(uint32_u *)&local_d8[176] = *(uint32_u *)&local_f8[16];
                *(uint128_u *)&local_d8[160] = v9;
                *(uint32_u *)&local_d8[16] = 663;
                v8->vt->vf1(v8, local_d8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
            }
        }
    }
    return;
}

int32_t sub_1402f14b0(struct class_1466be710 *a1, uint32_t a2)
{
    struct s_1402f14b0_32 *v1;
    struct s_1402f14b0_33 *v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v12, v14;
    struct s_1402f14b0_34 *v7;
    struct s_1449afa20_2 *v11;
    uint32_t v13;
    uint8_t local_138[296];

    v1 = (struct s_1402f14b0_32 *)sub_144eb3640(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((~v1->f0x3e90_32 & 0x1ffff) == 0) {
        return 0;
    }
    v2 = (struct s_1402f14b0_33 *)v1->f0x3d10_64;
    if (v2 == NULL || v2->f0xd8_32 != 5) {
        return 0;
    }
    v3 = a1->f0x68_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (int64_t)v3 + 1;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
        if (v6 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v6;
            v5 = v5 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if (v5 == 0) {
        return 0;
    }
    for (;;) {
        v7 = ((struct s_1402f14b0_34 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 24)));
        if ((v7->f0xd0_32 & 0x7ff) == 515) break;
        v8 = v7->f0x68_32;
        v5 = v5 - 1;
        if (v8 < 1) goto continue_b19;
        v9 = (int64_t)v8 + 1;
        do {
            v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
            if (v10 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v10;
                v5 = v5 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
    continue_b19:
        if (v5 == 0) {
            return 0;
        }
    }
    v11 = (struct s_1449afa20_2 *)((uint64_t (*)(FD_ANYARGS))sub_140383930)(v2->f0x28_32, 255);
    v12 = sub_1449afa20(((struct s_140001440_32 *)(v7->f0x10_64)), v7->f0x288_32, v11);
    v13 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v12 != 0) {
        return v13;
    }
    v14 = sub_144dc06d0(v1->f0x3e20_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v14 > *(uint32_u *)&g_14a024604) {
        return v13;
    }
    return 0;
}

int32_t sub_1402f15d0(struct s_1451ba2a0_0 *a1)
{
    return sub_1451ba2a0(a1);
}

int8_t sub_1402f15e0(struct s_1402f15e0_0 *a1)
{
    return sub_1451b9f80(((struct s_14000e2a0_36 *)(sub_144e24670(a1->f0x9c_32) + 1488)), 0, 0, a1);
}

void sub_1402f1610(struct s_1402f1610_0 *a1)
{
    uint32_t v1;
    struct class_1466cd530 *v2;

    if ((a1->f0x6_8 & 4) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1402f1660(a1);
    if (!((v1 >> 18) & 1)) {
        v2 = (struct class_1466cd530 *)a1->f0xa0_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x2_8 = a1->f0x2_8 | 4;
    return;
}

void sub_1402f1660(struct s_1402f1660_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xa0_64 == 0), 0)) {
        a1->f0xa0_64 = ((uint64_t)(sub_1402f52a0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

int8_t sub_1402f1690(struct s_1402f1690_0 *a1)
{
    void *v1;
    struct s_140376fc0_0 *v2;
    uint64_t v3, v8;
    int32_t v4, v6, v9;
    uint32_t v5;
    struct s_14513b330_1 *v7;

    if (__builtin_expect(!!((uint8_t)(a1->f0xfa_8 - 9) < 3), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1402f23c0(a1) == 0), 0)) {
        return 0;
    }
    v1 = (void *)sub_144eb3750(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140376fc0_0 *)sub_1454b91b0(v1, 4);
        if (v2 != NULL) {
            v3 = sub_140376fc0(v2, v1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    v4 = *(uint32_u *)&g_14a1e8304;
    if (__builtin_expect(!!(v4 <= 0), 1)) {
        return 0;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = (struct s_14513b330_1 *)sub_14513b310(v5);
        if (v7 == NULL) goto continue_b9;
        v8 = sub_14513b330(a1, v7);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        v6 = *(uint32_u *)&g_14a1e8304;
    continue_b9:
        v9 = v5 + 1;
        v5 = v9;
    } while ((int32_t)v5 < v6);
    return 0;
}

void class_1466cd530::vf3()
{
    struct s_1402f1740_32 *v1;
    struct s_1402f1740_33 *v2;

    sub_144dc22c0(this);
    v1 = (struct s_1402f1740_32 *)this->f0x8_64;
    this->f0x48_64 = sub_144e24670(v1->f0x9c_32) + 96;
    this->f0x70_32 = (uint32_t)sub_145255c10(v1->f0xf8_16, 0.0f, 5.0f);
    v2 = (struct s_1402f1740_33 *)sub_144dc4490(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x3ded_8 = v2->f0x3ded_8 | 0x10;
    }
    sub_1402f17b0(((struct s_14000af30_32 *)(this->f0x10_64))); return;
}

void sub_1402f17b0(struct s_1402f17b0_0 *a1)
{
    uint32_t v1;
    struct class_1466cd800 *v2;

    if ((a1->f0x7_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1402f1800(a1);
    if (!((v1 >> 25) & 1)) {
        v2 = (struct class_1466cd800 *)a1->f0xd8_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x3_8 = a1->f0x3_8 | 2;
    return;
}

void sub_1402f1800(struct s_1402f1800_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xd8_64 == 0), 0)) {
        a1->f0xd8_64 = ((uint64_t)(sub_1402f5260(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

uint64_t class_1466cd800::vf3()
{
    struct s_1402f1830_32 *v1;
    uint64_t v2;

    v1 = (struct s_1402f1830_32 *)this->f0x8_64;
    this->f0x48_f32 = as_f32((uint32_t)sub_145255c10(v1->f0xf8_16, -0.1f, 0.1f)) + 0.5f;
    v2 = sub_144e24670(v1->f0x9c_32);
    this->f0x40_64 = v2;
    return v2;
}

void sub_1402f1880(struct s_1402f1880_0 *a1)
{
    uint8_t v1;
    struct class_1466cd380 *v2;

    if ((a1->f0x4_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402f18d0(a1);
    if ((v1 & 0x20) == 0) {
        v2 = (struct class_1466cd380 *)a1->f0x38_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 0x20;
    return;
}

void sub_1402f18d0(struct s_1402f18d0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x38_64 == 0), 0)) {
        a1->f0x38_64 = ((uint64_t)(sub_1402fb330(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

int8_t sub_1402f1900(struct s_1402f1900_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3;
    uint32_t v4, v8, v10;
    struct s_1402f1900_32 *v5;
    struct s_1402f1900_33 *v6;
    struct s_1402f1900_34 *v7;
    struct s_1402f1900_35 *v9;
    float v11;
    bool v12;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_144e40a00(v1, &local_28);
        v2 = local_28;
        v3 = v_fmul32x4(v2, v2);
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.25f), 1)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1402f1f10(a1) == 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1402f1900_32 *)sub_144eb35a0(a1->f0x30_8, v4);
    if (v5->f0xec_16 != 0xffff) {
        if (__builtin_expect(!!(3.4028235e38f > v5->f0x17c_f32 && v5->f0x198_8 == 2), 0)) {
            if (__builtin_expect(!!(v5->f0x15c_32 == 2), 0)) {
                return 1;
            }
        }
    }
    v6 = (struct s_1402f1900_33 *)sub_144e24670(v4);
    v7 = (struct s_1402f1900_34 *)sub_144f584d0(v6->f0x130_32, v6->f0x1c8_64);
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x30_8 != 1) {
        return 0;
    }
    v8 = v7->f0x50_32;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
    if ((~v10 & v9->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000) || v9->f0x0_64 == 0) {
        return 0;
    }
    v11 = v7->f0x38_f32;
    v12 = f32_unordered(v11, 0.0f);
    if (f32_lessgreater(v11, 0.0f) || v12) {
        return 0;
    }
    return 1;
}

int32_t sub_1402f1a40(struct s_1402f1a40_0 *a1)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v17, v21;
    struct s_1402f1a40_32 *v5;
    struct s_1402f1a40_34 *v6;
    struct s_1402f1a40_33 *v7;
    struct s_1402f1a40_47 *v8;
    struct s_1402f1a40_35 *v9;
    struct s_1402f1a40_36 *v10;
    struct s_1402f1a40_40 *v11;
    struct s_144f02e30_0 *v12;
    struct s_1402f1a40_42 *v13;
    void *v14;
    struct s_1402f1a40_43 *v15;
    struct s_1402f1a40_44 *v16;
    struct s_1402f1a40_45 *v18;
    struct s_1402f1a40_46 *v19;
    struct s_1402f1a40_41 *v20;
    struct s_1402f1a40_37 *v22;
    struct s_1402f1a40_38 *v23;
    struct s_1402f1a40_39 *v24;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_28);
    sub_144f93c60(&local_38);
    v1 = v_fsub32x4(local_28, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 10000.0f || (uint8_t)(a1->f0xfa_8 - 9) < 3), 1)) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144eb36c0(v4, 0) != 0) {
        return 0;
    }
    v5 = (struct s_1402f1a40_32 *)sub_144eb3750(v4);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_1402f1a40_33 *)sub_144da6540(v5->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = (struct s_1402f1a40_47 *)v7->f0x10a0_64;
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                if ((v8->f0x27f5_8 & 7) != 0) {
                    return 1;
                }
                v6 = (struct s_1402f1a40_34 *)1;
            }
        } else {
            v6 = NULL;
        }
    }
    v9 = (struct s_1402f1a40_35 *)sub_144fe39f0(v4);
    if (v9 != NULL) {
        v10 = (struct s_1402f1a40_36 *)sub_145403690(v9->f0x8_64, ((struct class_146628a10 *)(v9->f0x78_64)));
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            if ((int8_t)v10->f0x140_8 > -1) {
                if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v4) == 0) {
                    v11 = (struct s_1402f1a40_40 *)sub_144eb3750(v4);
                    if (v11 != NULL) {
                        v12 = (struct s_144f02e30_0 *)sub_144f02de0(v11->f0x9c_32);
                        if (__builtin_expect(!!(v12 != NULL), 0)) {
                            v13 = (struct s_1402f1a40_42 *)sub_144f02e30(v12, 0);
                            if (v13 != NULL) {
                                v14 = (void *)v13->f0x1250_64;
                                if (v14 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 28))(v14, 0.0)   != 0) {
                                        v15 = (struct s_1402f1a40_43 *)sub_144f3a220(v13->f0xe80_32);
                                        if (v15 != NULL) {
                                            v16 = (struct s_1402f1a40_44 *)sub_144dd7540(v15->f0x9c_32);
                                            if (v16 != NULL) {
                                                v6 = (struct s_1402f1a40_34 *)v16->f0x898_64;
                                                if (((v6 == NULL) | ((v16->f0x10_8 & 0x20) == 0)) == 0) {
                                                    v17 = v6->f0x9c_32;
                                                    v18 = (struct s_1402f1a40_45 *)sub_144fe39f0(v17);
                                                    if (v18 != NULL) {
                                                        v19 = (struct s_1402f1a40_46 *)sub_145403690(v18->f0x8_64, ((struct class_146628a10 *)(v18->f0x78_64)));
                                                        if (v19 != NULL) {
                                                            if ((int8_t)v19->f0x140_8 < 0) goto L_b10;
                                                            if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v6->f0x20_64)), v17) != 0) goto L_b10;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v20 = (struct s_1402f1a40_41 *)sub_144eb3780(a1->f0x9c_32);
                    if (v20 == NULL || (v20->f0x15_8 & 0x10) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
L_b10:
    v21 = a1->f0x9c_32;
    v22 = (struct s_1402f1a40_37 *)sub_144e24670(v21);
    if (v22 != NULL) {
        v23 = (struct s_1402f1a40_38 *)sub_144f58130((uint8_t)v22->f0x130_32, v22->f0x160_64);
        if (__builtin_expect(!!(v23 != NULL && v23->f0x33_8 != 0), 0)) {
            return 0;
        }
    }
    v24 = (struct s_1402f1a40_39 *)sub_144eb3640(v21);
    if (v24 == NULL) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    }
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v24->f0x3de0_32 - 9 < 0xfffffffe);
}

void sub_1402f1ca0(struct s_1402f1ca0_0 *a1, struct s_1402f1ca0_1 *a2)
{
    uint32_t v1, v2, v3, v7, v14, v19, v20, v24;
    uint64_t v4;
    void *v5, *v6, *v8, *v9, *v11, *v13, *v15, *v17, *v21, *v25;
    float v10, v12;
    int16_t v16;
    int32_t v18, v22, v23;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x47c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a2->f0x160c_32;
    v3 = a2->f0x15f8_32;
    v4 = 0;
    for (;;) {
        v5 = (void *)(a1->f0x110_64 + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v4 + 1152) * 216);
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 212) != 0), 0)) {
            v6 = ((char *)(v5)) + 210;
            if (__builtin_expect(!!(*(uint8_t *)v6 == 0), 1)) {
                v7 = *(uint32_u *)(((char *)(v5)) + 12);
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    v8 = ((char *)(v5)) + 8;
                    if (v7 != *(uint32_u *)v8) {
                        v9 = *(ptr_u *)(((char *)(v5)) + 16);
                        v10 = *(float_u *)(((char *)(v9)) + ((uint64_t)(v7 - 1) << 4));
                        if (v10 == 0.0f) {
                            v11 = ((char *)(v5)) + 6;
                            if ((int32_t)a2->f0x15f4_32 <= *(int16_u *)v11) {
                                if (v7 != 1) {
                                    v12 = *(float_u *)(((char *)(v9)) + ((uint64_t)(v7 - 2) << 4));
                                    if (v12 == 0.0f) goto L_b11;
                                }
                                *(uint32_u *)sub_145544980(((struct s_140003fc0_0 *)(v8))) = 0;
                                *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
                            }
                        }
                    }
                }
            }
        L_b11:
            if (*(uint32_u *)(((char *)(v5)) + 204) != v2) {
                v13 = ((char *)(v5)) + 4;
                v14 = *(uint32_u *)v13 - v3;
                *(uint16_u *)v13 = v14;
                v15 = ((char *)(v5)) + 6;
                v16 = *(uint16_u *)v15 - v3;
                *(uint16_u *)v15 = v16;
                if ((int32_t)a2->f0x15fc_32 < v16) {
                    sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v5)));
                    *(uint16_u *)(((char *)(v5)) + 213) = 0;
                } else {
                    if ((int16_t)v14 < 0) {
                        v17 = ((char *)(v5)) + 12;
                        v18 = *(uint32_u *)v17;
                        if (v18 == 0) {
                            v19 = 0;
                            v20 = v14;
                        } else {
                            v21 = *(ptr_u *)(((char *)(v5)) + 16);
                            local_60 = (uint64_t)v5;
                            v22 = -(int32_t)(int16_t)v14;
                            v23 = v18 < v22 ? v18 : v22;
                            local_68 = v23;
                            memmove(v21, ((char *)(v21)) + ((int64_t)v23 << 4), ((uint32_t)v18 - (uint64_t)v23) << 4);
                            v24 = *(uint32_u *)v17 - v23;
                            *(uint32_u *)v17 = v24;
                            v19 = v24;
                            v20 = *(uint16_u *)v13;
                        }
                        *(uint16_u *)v13 = v20 + (v18 - v19);
                    }
                    if (__builtin_expect(!!(*(uint8_t *)v6 == 0), 0)) {
                        if (*(int16_u *)v15 < 1) {
                            sub_140379820(((struct s_140379820_0 *)(v5)));
                        } else if ((int16_t)v14 <= -1) {
                            v25 = *(ptr_u *)(((char *)(v5)) + 184);
                            if (v25 != NULL) {
                                VCALL(v25, 15)(v25, v5, a2);
                            }
                        }
                    }
                }
            }
        } else {
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v5)));
        }
        v4 = v4 + 1;
        if (v1 == v4) break;
    }
    return;
}

void sub_1402f1ec0(struct s_1402f1ec0_0 *a1)
{
    void *v1;

    if (a1->f0xd2_8 == 0) {
        a1->f0xd2_8 = 1;
        v1 = (void *)a1->f0xb8_64;
        if (v1 != NULL) {
            VCALL(v1, 13)(v1, a1); return;
        }
    }
    return;
}

void class_1466cd890::sub_1402f1ef0()
{
    sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_1402f1f00(struct s_1402f1f00_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

int8_t sub_1402f1f10(struct s_1402f1f10_0 *a1)
{
    uint32_t v1;
    struct s_1402f1f10_33 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1402f1fd0(v1) != 0 || (uint8_t)(a1->f0xfa_8 - 9) < 3 || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(a1->f0x20_64 + 92)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc1de0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ec4150(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1402f1f10_33 *)sub_144f855e0(v1);
    if (v2 != NULL && v2->f0x1e0_8 == 22) {
        return 0;
    }
    if ((uint8_t)sub_1402f2030(a1) == 0) {
        return 0;
    }
    v3 = sub_144e24670(v1);
    if (v3 != 0 && (*(uint8_t *)(v3 + 17) & 0x40) == 0 && (*(uint8_t *)(v3 + 20) & 8) == 0 && *(int8_t *)(v3 + 304) >= 0) {
        v4 = ((uint64_t)(sub_144e4f2a0(v1)));
        return v4 == 0;
    }
    return 0;
}

int8_t sub_1402f1fd0(uint32_t a1)
{
    struct s_1402f1fd0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1402f1fd0_33 *v4;

    v1 = (struct s_1402f1fd0_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = 1;
            if ((*(uint8_t *)(v2 + 81) & 8) != 0) {
                return v3;
            }
            if ((*(uint8_t *)(v2 + 221) & 8) != 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_1402f1fd0_33 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0;
    }
    return v4->f0x15_8 & 1;
}

int8_t sub_1402f2030(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f93c60(&local_28);
    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(local_38, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 10000.0f);
}

uint64_t sub_1402f20a0(struct s_1402f20a0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402f1f00)(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)))));
    }
    return   v1;
}

void sub_1402f20e0(struct class_1466be710 *a1, struct s_1402f20e0_1 *a2, float a3)
{
    struct s_1402f20e0_32 *v1;
    uint32_t v2, v3, v8, v9, v20, v23;
    struct s_1402f20e0_36 *v4;
    uint8_t v5, v11;
    struct s_1451bf2c0_0 *v6;
    struct s_1402f20e0_37 *v7;
    uint64_t v10, v12, v19;
    bool v13;
    struct s_1402f20e0_33 *v14;
    struct s_144e40a00_0 *v15;
    uint128_t v16, v17, v21, v22;
    struct s_1402f20e0_34 *v18;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_144ec4150(a2->f0x9c_32) != 0), 0)) {
        return;
    }
    a1->f0x335_8 = a1->f0x335_8 | 4;
    v1 = (struct s_1402f20e0_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_and32((uint64_t)&v1->f0x14_32, 0xfffffffe);
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v3 != 2), 0)) {
        if (v3 != 3) {
            return;
        }
        v4 = (struct s_1402f20e0_36 *)sub_144eb35a0(a2->f0x30_8, a2->f0x9c_32);
        v5 = v4->f0x198_8;
        if (v5 == 4) {
            return;
        }
        if (sub_144f4a7f0(v4->f0xec_32) == 0) {
            return;
        }
        if (__builtin_expect(!!(v5 < 2 && (v4->f0x19a_8 & 2) == 0), 0)) {
            v6 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(v4->f0xec_32);
            if ((uint8_t)sub_1451bf2c0(v6, 0, 0) == 0) {
                return;
            }
        }
        v7 = (struct s_1402f20e0_37 *)sub_144da0df0(a2->f0x9c_32);
        v8 = atomic_or32((uint64_t)&v7->f0x14_32, 16);
        sub_1451ba470(v7);
        a1->f0x334_8 = a1->f0x334_8 | 8;
        a1->f0x241_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        a1->f0x240_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v9 = a2->f0x9c_32;
    v10 = ((uint64_t)(sub_144eb3550(v9)));
    if (v10 == 0) {
        v11 = (v1->f0x28_32 & 6) == 4;
    } else {
        v12 = sub_144dd09e0(((void *)(v10 + 128)), 4);
        v13 = f32_unordered(a3, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(a3, 0.0f)), 0)) {
            v11 = (v1->f0x28_32 & 6) == 4;
        } else if (v13) {
            v11 = (v1->f0x28_32 & 6) == 4;
        } else if ((uint8_t)v12 != 0) {
            v11 = 1;
        } else {
            v11 = (v1->f0x28_32 & 6) == 4;
        }
    }
    v14 = (struct s_1402f20e0_33 *)sub_144eb3640(v9);
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        if (sub_144dd0bd0(v14->f0x3e04_32) != 0) {
            v15 = (struct s_144e40a00_0 *)sub_1450bb780(v9);
            if (v15 != NULL) {
                sub_144e40a00(v15, &local_58);
                v16 = local_58;
                v17 = v_fmul32x4(v16, v16);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.25f) {
                    v11 = 0;
                }
            }
        }
    }
    v18 = (struct s_1402f20e0_34 *)a1->f0x258_64;
    v19 = ((uint64_t)(sub_1402f23b0((uint16_t)v18->f0x130_32, v18->f0x1b0_64)));
    if (__builtin_expect(!!(v19 == 0 || *(uint8_t *)(v19 + 1193) != 1), 1)) {
        if (v11 == 0) {
            return;
        }
    } else if (((*(int32_u *)(a1->f0x268_64 + 5620) < *(int8_t *)(v19 + 1194)) & v11) == 0) {
        return;
    }
    sub_1451ba470(v1);
    sub_144fe3470(&local_58, a2, 0);
    if (a1->f0x278_32 == 0) {
        v20 = atomic_or32((uint64_t)&v1->f0x14_32, 16);
    } else {
        v21 = local_58;
        v22 = v_fmul32x4(v21, v21);
        if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
            if (a1->f0xd4_f32 > 0.5f) {
                v23 = atomic_or32((uint64_t)&v1->f0x14_32, 16);
            }
        }
    }
    a1->f0x334_8 = a1->f0x334_8 | 0x10;
    a1->f0x241_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    a1->f0x240_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

void *sub_1402f23b0(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 14) & 1 ? a2 : 0);
}

int32_t sub_1402f23c0(struct s_1402f23c0_0 *a1)
{
    uint32_t v1;
    struct s_1402f23c0_32 *v2;
    bool v3;
    struct s_1402f23c0_33 *v4;
    struct s_1402f23c0_34 *v5;
    struct s_1402f23c0_36 *v6;
    struct s_1402f23c0_37 *v7;
    struct s_1402f23c0_38 *v8;
    uint8_t v9;
    struct s_144ef62d0_0 *v10;
    uint64_t v11;
    struct s_1402f23c0_39 *v12;
    struct s_1402f23c0_40 *v13;
    struct s_1402f23c0_41 *v14;
    struct s_1402f23c0_42 *v15;
    struct s_1402f23c0_43 *v16;
    uint128_t v17, v18;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402f23c0_32 *)sub_144eb3750(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_144e238f0(v2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1402f23c0_33 *)a1->f0x20_64;
    if ((v4 != NULL && (v4->f0x415_8 & 4) != 0) || (a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v5 = (struct s_1402f23c0_34 *)sub_144e9dbe0(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_1451ba590(v5->f0x60_8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb35f0(v1) != 0) {
        return 0;
    }
    if (!v3) {
        if ((*(uint8_t *)(sub_144dd7540(v2->f0x9c_32) + 17) & 4) != 0) {
            return 0;
        }
    }
    v6 = (struct s_1402f23c0_36 *)sub_144eb3780(v1);
    if (v6 != NULL && v6->f0x41_8 != 0) {
        return 0;
    }
    v7 = (struct s_1402f23c0_37 *)sub_144e24670(v1);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x10_32 & 0x20001) != 0) {
        return 0;
    }
    v8 = (struct s_1402f23c0_38 *)sub_144ef6310(v1);
    if (v8 != NULL && (v8->f0x10_8 & 5) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v7->f0x5d0_16, v7->f0x5d8_16) == 0) {
        return 0;
    }
    v9 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v4)), v1);
    if ((v3 | v9) == 0) {
        v10 = (struct s_144ef62d0_0 *)sub_144e59150(v2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v10, 0) != 0) {
            return 0;
        }
        v11 = 0;
    } else {
        if (v9 != 0) {
            return 0;
        }
        if (v3) {
            v11 = v1;
            goto L_b23;
        }
        v11 = v1;
    }
    v12 = (struct s_1402f23c0_39 *)sub_144da10f0(v2->f0x9c_32);
    if (v12 != NULL) {
        if (sub_145203960(((void *)(v12->f0x650_64)), ((void *)(v12->f0x660_64)), 129, 1) != 0) {
            return 0;
        }
    }
L_b23:
    v13 = (struct s_1402f23c0_40 *)sub_144fe39f0(a1->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1402f23c0_41 *)sub_1451a56d0(((struct class_146628a10 *)(v13->f0x78_64)));
        if (v14 != NULL && (v14->f0xd0_32 & 0x7ff) == 520) {
            return 0;
        }
    }
    v15 = (struct s_1402f23c0_42 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
    v16 = (struct s_1402f23c0_43 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)));
    if (__builtin_expect(!!((v15 != NULL && (v15->f0x30_8 & 0x40) != 0) || (v16 != NULL && (v16->f0x30_8 & 0x40) != 0)), 0)) {
        sub_144fe3470(&local_48, a1, 0);
        v17 = local_48;
        v18 = v_fmul32x4(v17, v17);
        if (1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
            return 0;
        }
        v11 = 0;
    }
    return (v11 & 0xffffffffffffff00) | 1;
}

int8_t sub_1402f2600(struct class_1466be710 *a1, struct s_1402f2600_1 *a2, struct s_1402f2600_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    float v1, v15, v17, v19;
    uint32_t v2, v5, v8, v24, v25;
    void *v3, *v20;
    uint8_t v4, v7, v23;
    struct s_1402f2600_32 *v6;
    bool v9;
    uint128_t v10, v11, v12, v13, v14, v16, v18, v21;
    struct s_1402f2600_33 *v22;
    uint8_t local_108[8];
    uint8_t local_f8[60];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v2 = a1->f0x140_32;
        v3 = (void *)a7;
        v4 = a6;
        v5 = v2 & 0x400;
        v6 = (struct s_1402f2600_32 *)sub_144e24640(a2->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0;
        } else {
            v8 = v6->f0x78c_32;
            v7 = (uint8_t)(v8 >> 17) & 1;
        }
        *(uint32_u *)&local_f8[52] = 0x3f800000;
        *(uint8_t *)&local_f8[49] = 0;
        v9 = v5 != 0;
        *(float_u *)&local_f8[16] = v1;
        *(uint128_t *)local_f8 = *(uint128_t *)a4;
        *(uint8_t *)&local_f8[20] = (uint8_t)(v5 >> 10);
        *(uint8_t *)&local_f8[21] = v7;
        *(uint8_t *)&local_f8[22] = (uint8_t)(v2 >> 13) & 1;
        *(uint8_t *)&local_f8[23] = (uint8_t)(v2 >> 25) & 1;
        *(uint8_t *)&local_f8[48] = v4;
        *(uint128_t *)&local_f8[32] = *(uint128_t *)v3;
        *(uint32_u *)&local_f8[56] = 1;
        VCALL(a2, 137)(a2, &local_b8, v9);
        VCALL(a2, 142)(a2, local_108, v9);
        v10 = local_b8;
        v11 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, v10)) & 3) == 0) {
            v12 = *(uint32_u *)&local_108[4];
            v13 = *(uint32_u *)local_108;
        } else {
            v13 = v_fsub32x4(v11, v10);
            v12 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        }
        v14 = atan2f(v12, v13);
        v15 = as_f32((uint32_t)v14) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)) & 0x40c90fdb);
        v16 = insert128(v14, as_u32(v15), 0, 32);
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v18 = fmodf(v17 + v15, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v20 = ((char *)((void *)a1)) + 640;
        v21 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
        *(uint32_u *)&local_f8[28] = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v15), v16, v21), v21);
        sub_1408ed810(((struct s_1408ed810_0 *)(v20)), ((struct s_1408ed810_1 *)(local_f8)));
        sub_1408ed1c0(((struct s_1408ed1c0_0 *)(v20)), ((struct s_1408ed1c0_1 *)(local_f8)));
        v22 = (struct s_1402f2600_33 *)a1->f0x258_64;
        v22->f0x10b4_f32 = f32_max_x86(0.0f, v1);
        v22->f0x10b9_8 = 1;
        v23 = *(uint8_t *)&local_f8[58];
    } else {
        local_a8 = *(uint128_t *)a4;
        sub_1452fe170(a3, &local_a8);
        sub_1453e5ef0(a3, f32_max_x86(0.0f, v1));
        v24 = a1->f0x140_32 & 0x400;
        v25 = a3->f0x140_32;
        if ((uint8_t)(v24 >> 10) != (uint8_t)((v25 >> 10) & 1)) {
            a3->f0x140_32 = (v25 & 0xfffffbff) | v24;
        }
        a1->f0x2b0_8 = 0;
        v23 = a3->f0x230_8;
    }
    return v23;
}

void *sub_1402f28e0(struct s_1402f28e0_0 *a1, struct s_1402f28e0_1 *a2)
{
    struct s_1402f28e0_0 *v1, *v4, *v5;
    struct s_1402f28e0_32 *v2;
    struct s_1402fdd20_0 *v3;
    uint8_t v6;
    uint64_t v7, v8;
    uint32_t v9, v10;
    bool v11;
    uint8_t local_178[305];

    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1402f28e0_0 *)a1->f0x20_64;
    }
    a1->f0x370_8 = 0;
    v2 = (struct s_1402f28e0_32 *)a1->f0x258_64;
    v3 = (struct s_1402fdd20_0 *)sub_1402f2c80(v2->f0x130_32, v2->f0x1f8_64);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v1 == NULL ? a1 : v1;
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
        *(ptr_u *)local_178 = (void *)&g_146714218;
        *(uint32_u *)&local_178[64] = v4->f0x140_32;
        *(uint128_t *)&local_178[48] = 0;
        *(uint128_u *)&local_178[72] = 0;
        *(uint32_u *)&local_178[88] = 0;
        *(uint8_t *)&local_178[100] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)v4)) + 384);
        *(uint128_t *)&local_178[144] = 0;
        *(uint8_t *)&local_178[160] = v4->f0x1a0_8;
        *(uint128_u *)&local_178[168] = 0;
        *(uint8_t *)&local_178[184] = v4->f0x1b8_8;
        *(uint32_u *)&local_178[208] = 0;
        *(uint128_t *)&local_178[192] = 0;
        *(uint32_u *)&local_178[212] = v4->f0x1d4_32;
        *(uint32_u *)&local_178[216] = 0;
        *(uint8_t *)&local_178[220] = 0;
        *(uint128_t *)&local_178[224] = 0;
        *(uint32_u *)&local_178[240] = v4->f0x1f0_32;
        *(uint32_u *)&local_178[244] = v4->f0x1f4_32;
        *(uint128_t *)&local_178[256] = 0;
        *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)v4)) + 528);
        *(uint128_t *)&local_178[288] = 0;
        *(uint8_t *)&local_178[304] = v4->f0x230_8;
        *(uint64_u *)&local_178[92] = 0;
        v5 = (struct s_1402f28e0_0 *)sub_1402fbf30(v3, ((struct s_140fdecc0_1 *)(local_178)), v1);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            a1->f0x370_8 = 1;
            if (v5 != v1) {
                sub_14020d670(a1, v5, 0);
                v1 = v5;
            }
        }
        v6 = a1->f0x370_8;
    } else {
        v6 = 0;
    }
    v7 = sub_1402f2ca0(v1);
    v8 = sub_1451bf410(a1, a2);
    v9 = a1->f0x334_32;
    v10 = (uint8_t)v8 == 0 ? (v9 & 0xffff9fff) | 0x2000 : v9 | 0x6000;
    a1->f0x334_32 = v10;
    if ((v10 >> 12) & 1) {
        return (void *)v1;
    }
    if (((uint8_t)v8 | a1->f0x370_8) == 0) {
        v11 = a2->f0xfa_8 == 1;
        a1->f0x334_32 = v11 ? v10 & 0xffffe7ff : v10 | 0x800;
        if (__builtin_expect(!!(!v11), 1)) {
            if (v1 != NULL) {
                a1->f0xca_8 = a1->f0xca_8 | 4;
            }
            return NULL;
        }
    } else {
        a1->f0x334_32 = v10 & 0xffffe7ff;
    }
    if ((((uint8_t)v7 | v6) & 1) != 0) {
        return (void *)v1;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint32_u *)&local_178[64] = a1->f0x140_32;
    *(uint128_t *)&local_178[48] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[88] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    *(uint64_u *)&local_178[92] = 0;
    v1 = (struct s_1402f28e0_0 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 0);
    if (v1 != NULL) {
        if ((*(uint32_u *)(((char *)((void *)v1)) + 208) & 0x7ff) == 515) {
            *(uint8_t *)(((char *)((void *)v1)) + 662) = *(uint8_t *)(((char *)((void *)v1)) + 662) | 0x80;
        }
        sub_14020d670(a1, v1, 0);
    }
    return (void *)v1;
}

uint64_t sub_1402f2c80(uint32_t a1, uint64_t a2)
{
    return ((uint64_t)(sub_1402f2c90(a1, a2)));
}

void *sub_1402f2c90(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 23) & 1 ? a2 : 0);
}

uint64_t sub_1402f2ca0(struct s_1402f2ca0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((int32_t)(a1->f0xd0_32 << 21) >> 21) - 510;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < 6);
}

int8_t sub_1402f2cc0(struct class_1466be710 *a1, struct s_1402f2cc0_1 *a2)
{
    struct s_1402f2cc0_32 *v1;
    struct s_1402f2cc0_37 *v2, *v16, *v19;
    struct s_1402f2cc0_33 *v3;
    uint64_t v4, v18, v20, v21;
    uint8_t v5;
    struct s_143d4ae70_0 *v6;
    struct s_1402f2cc0_39 *v7;
    struct s_1402f2cc0_34 *v8, *v15;
    struct s_1402f2cc0_35 *v9;
    uint32_t v10, v14;
    struct s_1402f2cc0_36 *v11;
    struct s_1402f2cc0_40 *v12;
    struct s_1402f2cc0_41 *v13;
    struct s_1402f2cc0_38 *v17;
    uint128_t v22, v23;
    float v24, v25;
    uint128_t local_48;

    v1 = (struct s_1402f2cc0_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1402f2cc0_37 *)v1->f0x110_64;
        if (v2 != NULL && v2->f0x5f_8 != 0) goto L_b7;
    }
    v3 = (struct s_1402f2cc0_33 *)a1->f0x270_64;
    v4 = sub_1451c2520(a1, 0, 0);
    if (__builtin_expect(!!((uint32_t)v4 != -1), 0)) {
        v5 = *(uint8_t *)(a1->f0x270_64 + 678);
        if ((v5 & 4) == 0 && (v5 & 1) == 0 && (int32_t)v4 < (int16_t)v3->f0x1e8_16) {
            if (sub_144eb7050(((char *)((void *)v3)) + 208, (uint32_t)v4) != 0) {
                if ((uint8_t)sub_143d4b480(a2) != 0) {
                    v6 = (struct s_143d4ae70_0 *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
                    if (v6 != NULL) {
                        v7 = (struct s_1402f2cc0_39 *)sub_143d4ae70(v6);
                        if (v7 == NULL) {
                            return 0;
                        }
                        v7->f0x74_32 = 0x1ffff;
                        v7->f0x70_16 = 0;
                        return sub_143d4b120(v6, ((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
                    }
                    v1 = NULL;
                }
            }
        }
    }
    v8 = (struct s_1402f2cc0_34 *)a1->f0x258_64;
    v9 = (struct s_1402f2cc0_35 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v8)) + 96)), 18);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((int32_t)v8->f0x10_32 >= 0) {
            v10 = v9->f0x9c_32;
            v11 = (struct s_1402f2cc0_36 *)sub_144eb34d0(v10);
            if ((uint8_t)sub_144e24610(v10, 31) != 0 && (v11 == NULL || (v11->f0x10_8 & 2) == 0)) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143d4b480)(a2, 31)   != 0) {
                    v6 = (struct s_143d4ae70_0 *)sub_141bae830(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2);
                    if (v6 == NULL) {
                        return 0;
                    }
                    v12 = (struct s_1402f2cc0_40 *)sub_143d4ae70(v6);
                    if (v12 == NULL) {
                        return 0;
                    }
                    v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                    v12->f0x74_32 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    v12->f0x70_16 = 257;
                    return sub_143d4b120(v6, ((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
                }
            }
        }
    }
L_b7:
    v15 = (struct s_1402f2cc0_34 *)a1->f0x258_64;
    if ((int8_t)v15->f0x130_8 < 0) {
        if (v1 == NULL) {
            return 0;
        }
        v16 = (struct s_1402f2cc0_37 *)v1->f0x110_64;
        if (v16 == NULL) {
            return 0;
        }
        if (v16->f0x5f_8 != 1) {
            return 0;
        }
        v17 = (struct s_1402f2cc0_38 *)v16->f0x50_64;
        if (v17 == NULL || ((uint32_t)v17->f0x100_16 & 0x140) != 0) {
            return 0;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 5,   &v18);
        return (v18 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v19 = (struct s_1402f2cc0_37 *)v1->f0x110_64;
    if (__builtin_expect(!!(v19 != NULL && v19->f0x5f_8 != 0), 1)) {
        v20 = sub_143d4b120(v1, ((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
        v21 = (v20 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v20 == 0) {
            return 0;
        }
        return v21;
    }
    if ((v1->f0x10_8 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144fe3470)(&local_48, a2, 0,   &v15);
        v22 = local_48;
        v23 = v_fmul32x4(v22, v22);
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        if (7.5f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)))) {
            v15 = (struct s_1402f2cc0_34 *)sub_143d4b480(a2);
            if ((uint8_t)(uint64_t)v15 != 0) {
                v15 = (struct s_1402f2cc0_34 *)sub_1402f8f40(a2->f0x9c_32);
                if ((uint8_t)(uint64_t)v15 == 0) {
                    if (v19 == NULL) {
                        v19 = (struct s_1402f2cc0_37 *)sub_143d4ae70(v1);
                        if (v19 == NULL) {
                            return 0;
                        }
                    }
                    v19->f0x74_32 = 0x1ffff;
                    v19->f0x70_16 = 256;
                    v19->f0x72_8 = 1;
                    v21 = sub_143d4b120(v1, ((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
                    return v21;
                }
            }
        }
    }
    if (v19 == NULL) {
        return 0;
    }
    if (v19->f0x50_64 != 0) {
        return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_1402f3050(struct class_1466be710 *a1, struct s_1402f3050_1 *a2)
{
    uint32_t v1, v11, v45;
    struct s_1402f3050_32 *v2;
    struct s_144ebf7f0_0 *v3;
    uint128_t v4, v5, v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    struct s_1402f3050_33 *v7;
    struct s_1402f3050_34 *v8;
    int32_t v9;
    void *v10;
    struct s_1402f3050_35 *v12;
    struct s_1402f3050_36 *v13;
    struct s_1402f3050_37 *v44;
    uint8_t local_134[9];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1402f3050_32 *)sub_144fe39f0(v1);
    v3 = (struct s_144ebf7f0_0 *)v2->f0x90_64;
    if ((uint8_t)sub_1450c9980(v3, 563) != 0) {
        return;
    }
    if ((uint8_t)sub_1450c9980(v3, 571) != 0) {
        return;
    }
    if ((uint8_t)sub_144f2a400(v1, a2->f0xe8_32) != 0) {
        return;
    }
    sub_144fe3470(&local_118, a2, 0);
    v4 = local_118;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))), 1)) {
        return;
    }
    v7 = (struct s_1402f3050_33 *)sub_145229d80(((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
    if (v7 == NULL || (v7->f0x31_8 & 0x40) == 0) {
        return;
    }
    v8 = (struct s_1402f3050_34 *)a1->f0x258_64;
    v9 = v8->f0xa48_32;
    if (v9 < 1) {
        return;
    }
    v10 = ((char *)((void *)v8)) + 2528;
    v11 = 0;
    do {
        v12 = (struct s_1402f3050_35 *)sub_1455b7050(v10, v11);
        if (v12 == NULL || v12->f0x30_8 != 2) goto continue_b18;
        v13 = (struct s_1402f3050_36 *)sub_144e24670(v12->f0x9c_32);
        if (v13 == NULL || (v13->f0x16_8 & 4) == 0) goto continue_b18;
        VCALL(a2, 138)(a2, &local_118, 0);
        VCALL(v12, 138)(v12, &local_f8, 0);
        v14 = local_f8;
        v15 = local_118;
        v16 = v_fsub32x4(v15, v14);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(225.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) goto continue_b18;
        v19 = v_fsub32x4(v14, v15);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v23, v23);
        VCALL(v12, 142)(v12, &local_128, 0, v24);
        v25 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19), local_128), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (!(0.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) goto continue_b18;
        VCALL(a2, 142)(a2, &local_108, 0);
        v27 = local_128;
        v28 = local_108;
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v31 = v_shuffle32x4(v_fmul32x4(v28, v27), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v35 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v36 = rsqrtps(v35);
        v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
        v40 = v_fmul32x4(v37, v37);
        v41 = v_fmuladd32x4(v_fmul32x4(v40, v40), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v42 = rsqrtps(v39);
        v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v39);
        if (!(0.5235988f >= as_f32((uint32_t)(v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v41), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v43, v41)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b18;
        *(uint64_u *)local_134 = 0x640000000b;
        *(uint8_t *)&local_134[8] = 0;
        v44 = (struct s_1402f3050_37 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_134)), (__clobbered_rdx & 0xffffffffffffff00) | 3);
        sub_1453e5ef0(v44, a1->f0x1d4_32);
        if ((uint8_t)sub_141157e30(v2, ((struct class_1466a9750 *)(v44))) == 0) {
            VCALL(v44, 0)(v44, 1);
        }
    continue_b18:
        v45 = v11 + 1;
        v11 = v45;
    } while ((uint32_t)v9 != v11);
    return;
}

int8_t sub_1402f34d0(struct class_1466be710 *a1, struct s_1402f34d0_1 *a2)
{
    uint32_t v1, v3, v8, v11, v15, v21, v25, v26;
    struct s_1402f34d0_33 *v2, *v4, *v5, *v22, *v24;
    uint16_t v6, v14;
    uint8_t v7, v9, v17;
    struct s_1402f34d0_35 *v10;
    uint64_t v12, v23;
    struct s_1402f34d0_36 *v13;
    bool v16;
    void *v18;
    struct s_1402f34d0_34 *v19, *v20;
    uint128_t v27;
    struct s_1402f34d0_38 *v28;
    uint8_t local_ca;
    uint8_t local_c9;
    uint128_t local_c8;
    uint8_t local_b8[112];

    if ((a1->f0x338_8 & 2) == 0) {
        v1 = a1->f0x334_32;
        v2 = (struct s_1402f34d0_33 *)a1->f0x260_64;
        if (__builtin_expect(!!((int16_t)v1 < 0), 0)) {
            if ((v2->f0x410_32 & 0xfffffffe) == 10 || v2->f0x9e1_8 == 1) {
                v2->f0x9e1_8 = 0;
                v2->f0x9f0_8 = v2->f0x9f0_8 | 0x10;
            }
        } else if (v2->f0x9e1_8 != 1) {
            if ((uint8_t)sub_1402f9900(v2) != 0) {
                v3 = v1 & 0xffff7e7e;
                a1->f0x334_32 = v3 + 257;
                if (__builtin_expect(!!((a1->f0x141_8 & 8) != 0), 0)) {
                    a1->f0x334_32 = v3 | 0x105;
                    sub_1402fe2a0(v2);
                    v4 = (struct s_1402f34d0_33 *)a1->f0x260_64;
                    a1->f0x308_32 = *(uint32_u *)&g_14abbef40;
                    v4->f0x851_8 = 1;
                    goto L_b44;
                }
                sub_14038b5b0(((void *)(a1->f0x268_64)));
                ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 4,   &v4);
                return 1;
            }
        } else {
            sub_1406481d0(((struct class_146544240 *)(a1->f0x258_64)), ((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
            a1->f0x338_8 = a1->f0x338_8 & 0xbf;
            if (*(uint32_u *)(a1->f0x270_64 + 8) == 7) {
                sub_1402fda10(a1);
                v5 = (struct s_1402f34d0_33 *)a1->f0x260_64;
                v5->f0x9e1_8 = 0;
                v5->f0x9f0_8 = v5->f0x9f0_8 | 0x10;
                return 0;
            }
        }
    }
    if ((*(uint8_t *)(a1->f0x260_64 + 2544) & 3) != 0) {
        return 0;
    }
    if ((a1->f0x334_32 & 0x40) != 0) {
        return 0;
    }
    sub_142134a90(a1);
    local_c9 = 0;
    local_ca = 0;
    if ((uint8_t)sub_14085eec0(a1, a2, &local_c9, &local_ca) == 0) {
        return 0;
    }
    v6 = a1->f0x338_16;
    a1->f0x338_16 = v6 & 0xfbbf;
    if (((uint8_t)v6 & 2) != 0) {
        sub_1402fda10(a1);
        v4 = (struct s_1402f34d0_33 *)a1->f0x270_64;
        v4->f0x2a4_8 = 255;
    } else {
        v7 = local_c9;
        v8 = ((uint32_t)v6 >> 10) & 1;
        if (v7 != 1) {
            v9 = v8;
        } else {
            sub_140ec9d00(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)*(int16_u *)(a1->f0x258_64 + 1768) + 1));
            if ((uint8_t)sub_1453f8e20(a1->f0x318_64) == 0) {
                v9 = v8;
            } else {
                v10 = (struct s_1402f34d0_35 *)a1->f0x268_64;
                if (v10 == NULL || (int32_t)v10->f0x15f0_32 < 1) {
                    v9 = v8;
                } else {
                    v11 = *(uint32_u *)(((char *)((void *)v10)) + (int64_t)(int32_t)v10->f0x15f4_32 * 160 + 104);
                    v12 = (uint64_t)v11 & 0xffff;
                    if (!(v12 == 0xffff || (uint32_t)v12 > 4799)) {
                        v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120)));
                        if (__builtin_expect(!!(v13 == NULL), 1)) {
                            v9 = v8;
                        } else {
                            v14 = v13->f0x8_16;
                            v15 = v11 >> 16;
                            v16 = v14 != 0;
                            v17 = v13->f0x48_16 != 0;
                            if (v15 >= v14 || (v16 | v17) == 0) {
                                v9 = v8;
                            } else {
                                v18 = (void *)v13->f0x0_64;
                                if (v18 == NULL) {
                                    v9 = v8;
                                } else {
                                    v19 = (struct s_1402f34d0_34 *)a1->f0x258_64;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v9 = !((v19->f0xe88_32 >> ((uint32_t)*(uint8_t *)(((char *)(v18)) + (uint64_t)v15 * 52 + 43) & 0x1f)) & 1) | (uint8_t)v8;
                                }
                            }
                        }
                    } else {
                        v9 = v8;
                    }
                }
            }
        }
        if (*(uint8_t *)(a1->f0x270_64 + 676) == 0) {
            local_ca = 1;
        }
        v20 = (struct s_1402f34d0_34 *)a1->f0x258_64;
        v21 = a1->f0x334_32 & 0x8000;
        if ((uint8_t)sub_144eb5740(v20->f0x5d0_16, v20->f0x5d8_16) != 0 && (local_ca & 1) == 0) {
            v22 = (struct s_1402f34d0_33 *)a1->f0x260_64;
            if ((v21 | v22->f0x8_32) != 0) {
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_b8);
                *(uint128_t *)(((char *)((void *)v22)) + 160) = *(uint128_t *)local_b8;
                v23 = sub_1402fa840(a1, a2);
                v24 = (struct s_1402f34d0_33 *)a1->f0x260_64;
                v24->f0xd0_64 = v23;
                v24->f0xd8_32 = a1->f0x140_32;
                if (v9 != 0 && (int32_t)v24->f0x8_32 >= 3) {
                    sub_145309ff0(v24, 2);
                }
                sub_14522a0c0(((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)), ((struct s_14000e2a0_36 *)(a1->f0x258_64 + 1488)));
                a1->f0x335_8 = a1->f0x335_8 & 0x7f;
                sub_1405799e0(((struct s_14012eab0_0 *)(a1->f0x260_64)));
                v25 = a1->f0x334_32 | 0x80;
                a1->f0x334_32 = v25;
                v26 = v25;
                v27 = *(uint128_t *)(a1->f0x260_64 + 160);
                goto L_b41;
            }
        }
        sub_140cf2340(((struct s_140cf2340_0 *)(local_b8)));
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_c8);
        *(uint128_t *)&local_b8[16] = local_c8;
        *(uint64_u *)&local_b8[64] = sub_1402fa840(a1, a2);
        *(uint32_u *)&local_b8[72] = a1->f0x140_32;
        v28 = (struct s_1402f34d0_38 *)sub_144e24670(a2->f0x9c_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_b8[76] = v28->f0xe88_32;
        *(uint32_u *)&local_b8[80] = ((uint64_t)(a2->f0xfa_8 == 1) << 1) + 1;
        *(uint32_u *)&local_b8[84] = 3;
        VCALL(a2, 142)(a2, &local_c8, 0);
        *(uint128_t *)&local_b8[96] = local_c8;
        sub_1402fbf80(a1, ((uint64_t)(local_b8)), 0);
        sub_1402fe3a0(((void *)(a1->f0x260_64 + 2532)));
        sub_1402fc4e0(((struct s_14012eab0_0 *)(a1->f0x260_64)), ((struct s_1402fc4e0_1 *)(local_b8)));
        v26 = a1->f0x334_32 | 0x80000;
        v27 = *(uint128_t *)&local_b8[16];
    L_b41:
        *(uint128_t *)(((char *)((void *)a1)) + 832) = v27;
        a1->f0x334_32 = v26 | 0x40;
        ((void (*)(FD_ANYARGS))sub_1402fad70)(a1, a2,   &v4);
        if (v7 == 0) {
            return 0;
        }
    }
L_b44:
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return 1;
}

void sub_1402f3a00(struct s_1402f3a00_0 *a1)
{
    int8_t v1;
    struct class_1466cd2f0 *v2;

    if ((int8_t)a1->f0x4_8 > -1) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402f3a50(a1);
    if (v1 >= 0) {
        v2 = (struct class_1466cd2f0 *)a1->f0x48_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 0x80;
    return;
}

void sub_1402f3a50(struct s_1402f3a50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x48_64 == 0), 0)) {
        a1->f0x48_64 = ((uint64_t)(sub_1402fc470(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

void sub_1402f3a80(struct class_1466be710 *a1, struct s_1402f3a80_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_1402f3a80_32 *v1, *v20, *v27, *v33;
    uint8_t v2, v13, v49;
    void *v3, *v38, *v43, *v52, *v54;
    uint64_t v4, v23;
    struct s_1402f3a80_37 *v5, *v39;
    struct s_1402f3a80_33 *v6, *v14, *v21, *v31, *v40;
    uint32_t v7, v8, v9, v10, v15, v17, v18, v42, v44, v45, v46, v50, v51, v53, v55;
    uint128_t v11, v12, v22, v24, v25, v26, v28, v29, v30, v34, v35, v36;
    struct s_1402f3a80_34 *v16;
    struct s_1402f3a80_35 *v19;
    struct s_1402f3a80_36 *v32;
    float v37;
    uint16_t v41;
    struct s_1402f3a80_38 *v47;
    int16_t v48;
    struct s_1402f3a80_39 *v56;
    uint32_t local_ac;
    uint8_t local_a8[39];
    uint64_t local_78;
    uint64_t local_68;

    v1 = (struct s_1402f3a80_32 *)a1->f0x268_64;
    v2 = a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!((int32_t)v1->f0x15f0_32 < 1), 0)) {
        *(uint32_u *)v3 = 0;
        v4 = sub_144fe3840(a2, 0);
        VCALL(a2, 138)(a2, local_a8, (uint32_t)v4);
        *(uint128_t *)a4 = *(uint128_t *)local_a8;
        if (v2 == 0) {
            return;
        }
        v5 = (struct s_1402f3a80_37 *)a1->f0x270_64;
        v6 = (struct s_1402f3a80_33 *)a1->f0x258_64;
        v7 = v5->f0x1ec_32;
        if (v7 != 0) {
            v8 = v7;
        } else {
            sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v5)) + 208)));
            v8 = v5->f0x1ec_32;
        }
        v9 = v6->f0x6ec_32;
        if (v9 != 0) {
            v10 = v9;
        } else {
            sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v6)) + 1488)));
            v10 = v6->f0x6ec_32;
        }
        if (v8 == v10) {
            sub_1402f4040(((struct s_14012eab0_0 *)(a1->f0x270_64)), 0);
        }
    } else {
        if (1e-6f > *(float_u *)v3) {
            sub_144fe3470(local_a8, a2, 0);
            v11 = *(uint128_t *)local_a8;
            v12 = v_fmul32x4(v11, v11);
            v13 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v1 = (struct s_1402f3a80_32 *)a1->f0x268_64;
        } else {
            v13 = 0;
        }
        if (__builtin_expect(!!((int8_t)a1->f0x335_8 < 0 || ((uint32_t)a1->f0x338_16 & 2) != 0 || v13 == 0 || v1->f0x1730_8 == 0), 1)) {
            v14 = (struct s_1402f3a80_33 *)a1->f0x258_64;
            v15 = v14->f0x10a8_32;
            *(ptr_u *)&local_a8[16] = a4;
            *(uint128_t *)local_a8 = *(uint128_t *)a3;
            *(ptr_u *)&local_a8[24] = v3;
            *(uint32_u *)&local_a8[32] = v15;
            *(uint16_u *)&local_a8[36] = 257;
            *(uint8_t *)&local_a8[38] = 0;
            v16 = (struct s_1402f3a80_34 *)sub_144f58d30(v14->f0x130_32, v14->f0x1d0_64);
            if (v16 != NULL) {
                if ((uint8_t)sub_14000a650(v16->f0x74_32) != 0) {
                    v17 = a2->f0x9c_32;
                    *(uint8_t *)&local_a8[36] = 0;
                    goto L_b9;
                }
            }
            v18 = a2->f0x9c_32;
            v19 = (struct s_1402f3a80_35 *)sub_144eb3640(v18);
            if (v19 != NULL) {
                if (v19->f0x3e14_f32 > 0.0f) {
                    v17 = v18;
                    *(uint8_t *)&local_a8[36] = 0;
                } else if (!(v19->f0x3bf0_f32 > v19->f0x3e0c_f32)) {
                    v17 = v18;
                } else {
                    v17 = v18;
                    *(uint8_t *)&local_a8[36] = 0;
                }
            } else {
                v17 = v18;
            }
        L_b9:
            *(uint8_t *)&local_a8[37] = (uint8_t)sub_144dc1de0(v17);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1, a2, local_a8)   == 0), 0)) {
                v20 = (struct s_1402f3a80_32 *)a1->f0x268_64;
                if (__builtin_expect(!!(v20->f0x1730_8 != 1), 0)) {
                    v21 = (struct s_1402f3a80_33 *)a1->f0x258_64;
                    if ((uint8_t)sub_144eb5740(v21->f0x5d0_16, v21->f0x5d8_16) == 0) {
                        v22 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                        *(uint128_t *)a4 = v22;
                    } else {
                        v23 = sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v21)) + 1488)));
                        if (v23 == 0) {
                            v24 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                            *(uint128_t *)a4 = v24;
                        } else {
                            v25 = *(uint128_u *)v23;
                            *(uint128_t *)a4 = v25;
                        }
                    }
                } else {
                    v26 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v20)) + 5904), *(uint128_u *)(((char *)((void *)v20)) + 5952));
                    *(uint128_t *)a4 = v26;
                }
            } else {
                v27 = (struct s_1402f3a80_32 *)a1->f0x268_64;
                sub_1451ba810(v27, &local_68, ((struct s_14000bae0_2 *)(((char *)((void *)v27)) + 5824)));
                VCALL(a2, 142)(a2, &local_78, 0);
                v28 = v_fmul32x4((uint128_t)local_78, (uint128_t)local_68);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (0.5f > f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29))) {
                    v30 = sub_1402fb8e0(a2, a4);
                    *(float_u *)v3 = f32_min_x86(*(float_u *)v3, as_f32((uint32_t)v30));
                }
                v31 = (struct s_1402f3a80_33 *)a1->f0x258_64;
                if ((uint8_t)sub_144eb5740(v31->f0x5d0_16, v31->f0x5d8_16) != 0) {
                    v32 = (struct s_1402f3a80_36 *)sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v31)) + 1488)));
                    if (v32 != NULL) {
                        v33 = (struct s_1402f3a80_32 *)a1->f0x268_64;
                        v34 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v33)) + 5712), v_fadd32x4(*(uint128_t *)(((char *)((void *)v33)) + 5952), *(uint128_u *)(((char *)((void *)v33)) + 5792)));
                        v35 = v_fmul32x4(v34, v34);
                        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v37 = as_f32(rsqrtss((uint32_t)v36));
                        if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v36)), 0, 32) & insert128(v36, as_u32(f32_fma(f32_fma(v37 * v37 * as_f32((uint32_t)v36), -0.5f, 0.5f), v37, v37) * as_f32((uint32_t)v36)), 0, 32))) > 0.5f * v32->f0x8_f32), 0)) {
                            v38 = (void *)sub_144eb3550(a2->f0x9c_32);
                            if (v38 != NULL) {
                                sub_14505a930(v38, 6, 1);
                            }
                        }
                    }
                }
            }
            if (v2 == 0) {
                return;
            }
            v39 = (struct s_1402f3a80_37 *)a1->f0x270_64;
            v40 = (struct s_1402f3a80_33 *)a1->f0x258_64;
            v41 = *(uint32_u *)(a1->f0x268_64 + 5620);
            v42 = v39->f0x1ec_32;
            v43 = ((char *)((void *)v39)) + 208;
            if (v42 == 0) {
                sub_14522a010(((struct s_14000e2a0_36 *)(v43)));
                v44 = v39->f0x1ec_32;
            } else {
                v44 = v42;
            }
            v45 = v40->f0x6ec_32;
            if (__builtin_expect(!!(v45 == 0), 0)) {
                sub_14522a010(((struct s_14000e2a0_36 *)(((char *)((void *)v40)) + 1488)));
                v46 = v40->f0x6ec_32;
            } else {
                v46 = v45;
            }
            if (v44 == v46) {
                sub_1402f4040(((struct s_14012eab0_0 *)(a1->f0x270_64)), v41);
            }
            v40->f0x6e8_16 = v41;
            v47 = (struct s_1402f3a80_38 *)sub_145229d80(((struct s_14000e2a0_36 *)(v43)));
            if (v47 != NULL && v47->f0x2c_8 > 2) {
                v48 = v39->f0x1e8_16;
                v49 = 1;
                if (__builtin_expect(!!(v48 < 1), 0)) {
                    local_ac = 0;
                    v50 = 0xffff0000;
                    v51 = 0xffff;
                } else {
                    v52 = ((char *)(v43)) + ((int64_t)v48 << 3);
                    v53 = *(uint32_u *)(((char *)(v52)) - 8);
                    v50 = v53 & 0xffff0000;
                    if ((uint16_t)v53 == 0xffff) {
                        local_ac = 0;
                        v51 = 0xffff;
                    } else {
                        local_ac = ((uint64_t)v47 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v52)) - 2);
                        v49 = 0;
                        v51 = (uint16_t)v53;
                    }
                }
                if ((int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v43))) - 1) > v48) {
                    v54 = ((char *)(v43)) + ((int64_t)v48 << 3);
                    v55 = *(uint32_u *)(((char *)(v54)) + 8);
                    if ((((uint16_t)v55 == 0xffff) | v49) == 0) {
                        sub_1402f40b0(((struct s_1402f40b0_0 *)(a1->f0x258_64 + 4720)), v50 | v51, (uint8_t)local_ac, v47, v55, *(uint8_t *)(((char *)(v54)) + 14));
                    }
                }
            }
            v56 = (struct s_1402f3a80_39 *)a1->f0x260_64;
            if ((v56->f0x9f0_8 & 3) == 0) {
                if ((a1->f0x334_32 & 0x40) == 0) {
                    sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v56)) + 2532)), ((struct s_14000e2a0_36 *)(v43)));
                }
            }
        } else {
            *(uint128_t *)a4 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v1)) + 5904), *(uint128_u *)(((char *)((void *)v1)) + 5952));
        }
    }
    return;
}

void sub_1402f4040(struct s_1402f4040_0 *a1, uint16_t a2)
{
    a1->f0x2a2_8 = a2;
    a1->f0x1e8_16 = a2;
    return;
}

void sub_1402f4050(struct s_1402f4050_0 *a1, struct s_1402f4050_1 *a2)
{
    int16_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;

    v1 = a2->f0x118_16;
    if (__builtin_expect(!!((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0 || v1 < 1), 0)) {
        return;
    }
    v2 = (uint32_t)((uint64_t)(uint16_t)v1 - 1);
    v3 = ((char *)((void *)a2)) + (v2 << 3);
    a1->f0x0_32 = *(uint32_u *)v3;
    a1->f0x4_32 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint16_t)v1 << 3));
    a1->f0x8_16 = *(uint16_u *)(((char *)(v3)) + 4);
    if (__builtin_expect(!!(*(uint16_u *)v3 == 0xffff), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(((char *)(v3)) + 6);
    }
    a1->f0xa_8 = v4;
    return;
}

void sub_1402f40b0(struct s_1402f40b0_0 *a1, uint32_t a2, uint8_t a3, struct s_1402f40b0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    if (a4->f0x2c_8 >= 3) {
        v3 = a4->f0x14_32;
        if ((uint8_t)sub_1402f4180(((struct s_140005030_32 *)(a1)), v3) != 0) {
            if ((uint8_t)sub_1402f4140(((struct s_140005030_32 *)(a1)), v3) != 0) {
                return;
            }
        }
        a1->f0xa8_32 = a2;
        a1->f0xac_8 = a3;
        a1->f0xad_8 = v2;
        sub_1402f4ad0(((struct s_140005030_32 *)(a1)), ((uint64_t)v1 << 32) | v3); return;
    }
    return;
}

int8_t sub_1402f4140(struct s_1402f4140_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x0_32;
    v2 = v1;
    for (;;) {
        if (v2 < v1) break;
        v3 = v2 - 1;
        if (*(uint32_u *)sub_1402f41d0(a1, v3) != a2) {
            v2 = v3;
        } else {
            break;
        }
    }
    return v2 >= v1;
}

int8_t sub_1402f4180(struct s_1402f4180_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    v1 = a1->f0x0_32;
    if (v1 >= 1) {
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = sub_1402f41d0(a1, (uint32_t)v3);
            v5 = *(uint32_u *)v4 == a2;
            if (((v2 == (uint32_t)v3) | v5) == 1) {
                return v5;
            }
            v3 = (uint32_t)(v3 + 1);
        }
    }
    return 0;
}

uint64_t sub_1402f41d0(struct s_1402f41e0_0 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1402f41e0(a1, a2)));
}

void *sub_1402f41e0(struct s_1402f41e0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = a1->f0x4_32 - a1->f0x0_32;
    v2 = (v1 > -1 ? v1 : v1 + 20) + a2;
    return ((char *)((void *)a1)) + ((uint64_t)(v2 - (uint32_t)((uint64_t)v2 / 20) * 20) << 3) + 8;
}

int8_t sub_1402f4220(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 2;
    v2 = ((char *)(a2)) + v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return a2 != v2;
    }
    do {
        if (*(uint32_u *)a2 == a3) {
            return a2 != v2;
        }
        a2 = ((char *)(a2)) + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}

void sub_1402f4250(struct s_1402f4250_0 *a1, void *a2, uint32_t a3)
{
    int32_t v1;
    uint128_t v2;
    uint32_t v3, v4;

    v1 = a1->f0x15f0_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = 0;
    } else {
        v3 = v1 - 2;
        v4 = (int32_t)a3 > -1 ? (a3 < v3 ? a3 : v3) : 0;
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + (uint64_t)(v4 + 1) * 160 + 48), *(uint128_u *)(((char *)((void *)a1)) + (uint64_t)v4 * 160 + 48));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_1402f42a0(struct class_1463cd510 *a1, struct s_1402f42a0_1 *a2)
{
    int32_t v1, v4;
    void *v2, *v5, *v6;
    uint128_t v3, v9, v10, v13, v15, v16, v18, v20, v25, v28, v36, v37, v38, v41, v42, v44;
    float v7, v11, v12, v17, v19, v21, v24, v27, v31, v33, v34, v35, v39, v40, v43, v45;
    struct s_1402f42a0_32 *v8;
    uint32_t v14, v26, v32, v46;
    uint64_t v22, v23, v29, v30;
    uint8_t local_9c[4];
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = a1->f0x16f4_32;
    v2 = ((char *)((void *)a1)) + 5712;
    v3 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(((char *)((void *)a1)) + 5792));
    v4 = v1 < 33 ? v1 : 33;
    v5 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)((v4 > -1 ? v4 : -1) + 1) * 160;
    v6 = ((char *)(v5)) + 140;
    v7 = *(float_u *)v6;
    v8 = (struct s_1402f42a0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    v9 = v_fmul32x4(v3, v3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = v7 * 0.25f * as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
    if (!(v12 > *(float_u *)&g_148002148)) {
        if ((v8->f0x15_8 & 8) == 0) {
            sub_144fe3470(local_98, a2, 0);
            v13 = *(uint128_t *)local_98;
            v14 = a1->f0x1cb0_32;
            v15 = v_fmul32x4(v13, v13);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32(rsqrtss((uint32_t)v16));
            v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
            v19 = f32_fma(as_f32((uint32_t)v18), 0.05f, -0.5f);
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(-0.5f, f32_min_x86(1.0f, v19), 1.0f)), 0, 32));
            v21 = *(float_u *)&g_148002148;
            if (v14 == 0) {
                v22 = *(uint64_u *)&g_146df5b88;
                v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                *(uint64_u *)&g_146df5b88 = v23;
                a1->f0x1ca4_f32 = f32_fma((float)(int32_t)((uint32_t)v23 & 0x7fff), v21 * 6.103702e-5f, -v21);
            }
            v24 = as_f32((uint32_t)v20) * 0.7f;
            v25 = insert128(v20, as_u32(v24), 0, 32);
            v26 = *(uint32_u *)&g_14abbef40;
            v27 = as_f32((uint32_t)v20) * v21;
            v28 = insert128(v20, as_u32(v27), 0, 32);
            if (__builtin_expect(!!(v26 - v14 > 150), 0)) {
                a1->f0x1cb0_32 = v26;
                v29 = *(uint64_u *)&g_146df5b88;
                v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_146df5b88 = v30;
                v31 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fff), 7.629627e-6f, -0.125f);
                v32 = a1->f0x1684_32;
                local_88 = *(uint128_t *)v2;
                if ((uint8_t)sub_14000bbd0(((struct s_1400016d0_33 *)(a1)), &local_88, v32) != 0) {
                    v12 = as_f32(as_u32(v12) ^ 0x80000000);
                }
                v33 = f32_fma(v12, 0.01f, v31);
                v34 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v33 < -0.125f), 0, 32), u128(0xbe000000be000000, 0xbe000000be000000), insert128(0x3e000000, as_u32(f32_min_x86(0.125f, v33)), 0, 32)));
                a1->f0x1ca0_f32 = v34;
            } else {
                v34 = a1->f0x1ca0_f32;
            }
            v35 = f32_fma(v34, *(float_u *)&g_14abbef4c, a1->f0x1ca4_f32);
            v36 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < as_f32((uint32_t)v36)), v36, insert128(v20, as_u32(f32_min_x86(v27, v35)), 0, 32));
            v38 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x1ca4_32 = v37;
            a1->f0x1ca8_f32 = *(float_u *)v6 * 0.25f * as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < as_f32((uint32_t)v38)), 0, 32), v38, insert128(v20, as_u32(f32_min_x86(v24, as_f32((uint32_t)v37))), 0, 32)));
            sub_144fe3300(a2, local_98, local_9c);
            v39 = a1->f0x1ca8_f32;
            v40 = f32_max_x86(f32_fma(*(float_u *)v6, 0.5f, -(*(float_u *)(g_14616bbb8 + ((uint64_t)(*(int8_t *)(((char *)(v5)) + 172) > -1) << 2)) + *(float_u *)local_98)), 0.0f);
            v41 = (uint128_t)as_u32(v40) ^ u128(0x8000000080000000, 0x8000000080000000);
            v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v39 < as_f32((uint32_t)v41)), v41, (uint128_t)as_u32(f32_min_x86(v40, v39)));
            a1->f0x1ca8_32 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < -0.45f), 0, 32), u128(0xbee66666bee66666, 0xbee66666bee66666), insert128(0x3ee66666, as_u32(f32_min_x86(0.45f, as_f32((uint32_t)v42))), 0, 32));
            return;
        }
    }
    a1->f0x1ca0_32 = 0;
    v43 = a1->f0x1ca8_f32;
    if (v43 != 0.0f) {
        v44 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v43), u128(0xbe000000be000000, 0xbe000000be000000), u128(0x3e0000003e000000, 0x3e0000003e000000));
        v45 = as_f32((uint32_t)v44) + v43;
        v46 = ~insert128(v44, (uint32_t)-(int32_t)(v45 * v43 < 0.0f), 0, 32) & insert128(v44, as_u32(v45), 0, 32);
        a1->f0x1ca8_32 = v46;
        a1->f0x1ca4_32 = v46;
    }
    return;
}

void sub_1402f46c0(struct s_1410e18c0_0 *a1, void *a2, struct s_1451ba810_2 *a3)
{
    uint128_t v1;
    uint128_t local_28;

    sub_1451ba810(a1, &local_28, a3);
    v1 = local_28;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    return;
}

int32_t sub_1402f4710(struct s_1402f4710_0 *a1, uint128_t a2)
{
    uint32_t v1, v2;
    float v3;
    uint8_t v4, v5, v9, v10;
    uint32_t v6, v8, v11, v13;
    int8_t v7, v12;
    uint128_t v14;

    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)a2)), 1)) {
        return 0;
    }
    v1 = a1->f0x15f0_32;
    if (as_f32((uint32_t)a2) >= (float)v1) {
        return 0;
    }
    v2 = f32_to_i32_trunc(as_f32((uint32_t)a2));
    v3 = f32_round_trunc(as_f32((uint32_t)a2));
    v4 = *(uint8_t *)(((char *)((void *)a1)) + (int64_t)v2 * 160 + 173);
    v5 = v4 << 4;
    v6 = v5 == 240 ? (uint32_t)v4 : (uint32_t)v5;
    v7 = (int8_t)v6 >> 4;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)v7;
    if ((!f32_lessgreater(v3, as_f32((uint32_t)a2)) && !f32_unordered(v3, as_f32((uint32_t)a2))) || v1 - 1 == v2) {
        return v8;
    }
    v9 = *(uint8_t *)(((char *)((void *)a1)) + 16 + (int64_t)(v2 + 1) * 160 + 157);
    v10 = v9 << 4;
    v11 = v10 == 240 ? (uint32_t)v9 : (uint32_t)v10;
    v12 = (int8_t)v11 >> 4;
    v13 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)v12;
    if (v7 == v12) {
        return v8;
    }
    v14 = sub_14000be40(a1, a2);
    if (v12 <= v7 || !(0.0f > as_f32((uint32_t)v14))) {
        return !(as_f32((uint32_t)v14) > 0.0f) ? (uint32_t)(uint8_t)v7 : (v12 >= v7 ? (uint32_t)(uint8_t)v7 : (uint32_t)(uint8_t)v12);
    }
    return v13;
}

int8_t sub_1402f47f0(void *a1, struct s_1402f47f0_1 *a2, float a3)
{
    uint128_t v1, v2, v7;
    float v3, v4, v5, v6;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint128_t local_38;

    if (__builtin_expect(!!(!(*(float_u *)a1 > 0.0f)), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(!(20.0f > a3)), 1)) {
        return 0;
    }
    if (!(a3 > 0.0f)) {
        return 0;
    }
    local_40 = 0;
    if ((uint8_t)sub_1402f4920(a2->f0x30_8, a2->f0x9c_32, local_3c, ((uint64_t)(&local_40))) == 0) {
        return 0;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_38);
    v1 = local_38;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = as_f32(local_40);
    v6 = a3 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3));
    if (v6 > v5 && v5 + 1.5f > v6) {
        if (a2->f0x30_8 != 2) {
        } else {
            ((void (*)(FD_ANYARGS))sub_1402fc5e0)(sub_144eb3750(a2->f0x9c_32), a2,   &v7);
            *(float_u *)a1 = as_f32((uint32_t)v7) + *(float_u *)a1;
        }
    }
    return 1;
}

int8_t sub_1402f4920(uint8_t a1, uint32_t a2, void *a3, uint64_t a4)
{
    return sub_1402f4940(a1, a2, 1, a3, a4);
}

int8_t sub_1402f4940(uint8_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_1402f4940_32 *v2;
    struct s_1402fb7c0_0 *v4;
    struct s_1402f4940_33 *v5;
    uint16_t v6;
    uint128_t v7;

    v1 = (void *)a5;
    v2 = (struct s_1402f4940_32 *)sub_144eb35a0(a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 208;
    v4 = (struct s_1402fb7c0_0 *)sub_144f4a7f0(v2->f0xec_32);
    v5 = (struct s_1402f4940_33 *)sub_144f4a7b0(((struct s_1402f5410_3 *)(v3)));
    if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
        return 0;
    }
    v6 = v5->f0x44_16;
    if (__builtin_expect(!!((uint32_t)sub_1451eb740(v4, v6, v5->f0x4b_8) == a3), 0)) {
        *(uint32_u *)a4 = (uint32_t)sub_1402fb7c0(v4, v6);
        v7 = sub_1451eb9e0(v4, v5);
        *(uint32_u *)v1 = v7;
        return 1;
    }
    return 0;
}

int8_t sub_1402f49e0(uint8_t a1, uint32_t a2, float a3)
{
    bool v1;

    v1 = a3 > as_f32((uint32_t)sub_1402f4a10(a1, a2));
    return v1;
}

float sub_1402f4a10(uint8_t a1, uint32_t a2)
{
    struct s_1402f4a10_32 *v1;
    struct s_1402f4a10_33 *v2;
    float v3, v4, v8, v9;
    uint8_t v5, v6;
    int32_t v7;

    v1 = (struct s_1402f4a10_32 *)sub_144f85530(a1, a2);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return 0.0f;
    }
    v2 = (struct s_1402f4a10_33 *)sub_1451ba7f0(((struct s_14000e2a0_36 *)(v1)));
    if (v2 == NULL) {
        return 0.0f;
    }
    if ((v2->f0x14_8 & 0x20) != 0) {
        v3 = v2->f0x8_f32 * 0.5f;
    } else {
        v5 = v2->f0x1b_8;
        v4 = v2->f0x8_f32;
        v6 = v2->f0x1a_8;
        if (v5 == 0) {
            v7 = v6;
        } else {
            if (v6 != 0) {
                v8 = v2->f0xc_f32 * 0.5f;
                v3 = f32_fma(v4, (float)(int32_t)(uint32_t)v5, v8);
                v9 = f32_fma(v4, (float)(int32_t)(uint32_t)v6, v8);
                return v3 + v9;
            }
            v7 = v5;
        }
        v3 = (float)v7 * 0.5f * v4;
    }
    v9 = v3;
    return v3 + v9;
}

void sub_1402f4ad0(struct s_1402f4ad0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2;

    *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x4_32 << 3) + 8) = a2;
    v1 = (int64_t)(int32_t)a1->f0x4_32 + 1;
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)(v1 / 20) * 20;
    v2 = a1->f0x0_32;
    if (v2 <= 19) {
        a1->f0x0_32 = v2 + 1;
    }
    return;
}

int32_t class_1463cd510::vf13(struct s_1400016d0_33 *a2)
{
    return this->vf22(a2, 0);
}

int32_t class_1463cd510::vf22(struct s_1400016d0_33 *a2, uint32_t a3)
{
    ((struct class_1463cd210 *)(this))->sub_1402f6140(a3);
    ((struct class_1463cd210 *)(this))->sub_1451c04d0();
    ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->vf16();
    if (a2 != NULL) {
        this->vf17(a2);
    }
    this->f0x1730_8 = 0;
    return ((struct class_1463cd210 *)(this))->sub_1451c08a0();
}

uint64_t class_1463cd510::vf7(uint64_t a2, struct s_14000e2a0_36 *a3)
{
    uint64_t v1;

    ((void (*)(FD_ANYARGS))sub_1451c2a40)(this, a2, a3, 1, this->f0x1615_8, this->f0x1614_8, this->f0x1617_8,   &v1);
    return v1;
}

void sub_1402f4bb0(struct s_1402f4bb0_0 *a1)
{
    int32_t v1, v10, v11;
    int64_t v2;
    uint64_t v3, v5, v6, v8;
    void *v4, *v7, *v9;

    v1 = a1->f0x47c_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return;
    }
    v2 = 0;
    v3 = (uint32_t)v1;
    v4 = ((char *)((void *)a1)) + 1153;
    v5 = 1;
    do {
        v6 = v2 + 1;
        v7 = (void *)(a1->f0x110_64 + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v2 + 1152) * 216);
        if (*(uint8_t *)(((char *)(v7)) + 210) != 0 || v6 >= (uint32_t)v3) goto continue_b12;
        v8 = 0;
        for (;;) {
            v9 = (void *)(a1->f0x110_64 + (uint64_t)*(uint8_t *)(((char *)(v4)) + v8) * 216);
            if (*(uint8_t *)(((char *)(v9)) + 210) != 0) goto continue_b11;
            if (*(int16_u *)(((char *)(v7)) + 4) >= *(int16_u *)(((char *)(v9)) + 6) || *(int16_u *)(((char *)(v7)) + 6) <= *(int16_u *)(((char *)(v9)) + 4) || (*(uint8_t *)(((char *)(v9)) + 211) & *(uint8_t *)(((char *)(v7)) + 211)) == 0) goto continue_b11;
            v10 = *(uint32_u *)v9;
            v11 = *(uint32_u *)v7;
            if (__builtin_expect(!!(v11 > v10), 0)) {
                sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v9)));
                v3 = a1->f0x47c_32;
            } else if (v11 < v10) {
                sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v7)));
                v3 = a1->f0x47c_32;
                break;
            }
        continue_b11:
            if (__builtin_expect(!!(v5 + v8 + 1 < (uint32_t)v3), 1)) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
    continue_b12:
        v2 = v6;
        v4 = ((char *)(v4)) + 1;
        v5 = v5 + 1;
    } while (v2 < (int32_t)(v3 - 1));
    return;
}

void sub_1402f4cc0(struct s_144eb6c10_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_144eb6c10(a1);
    sub_14509a8f0(a1, a2, (uint32_t)v1, a3, 0);
    return;
}

__regs_t sub_1402f4d00(struct s_1402f4d00_0 *a1)
{
    uint128_t xmm1;
    uint32_t v1;
    struct s_1402f4d00_32 *v2;
    uint64_t v3;
    struct s_1402f4d00_34 *v4;
    uint128_t v5, v7, v9;
    float v6, v10;
    struct s_1402f4d00_33 *v8;
    uint64_t local_70;
    uint8_t local_68[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402f4d00_32 *)sub_144e24670(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return __regs(  (uint64_t)v2,   xmm1);
    }
    if (*(uint8_t *)(a1->f0x38_64 + 342) != 1) {
        return __regs(  (uint64_t)v2,   xmm1);
    }
    v3 = sub_1401a2a90(((char *)(sub_144db6340(v1))) + 1664, 0xb1aebe06);
    if ((uint8_t)v3 == 0) {
        return __regs(  v3,   xmm1);
    }
    v4 = (struct s_1402f4d00_34 *)v2->f0x700_64;
    if ((int32_t)v4->f0x15f0_32 < 1) {
        v2 = (struct s_1402f4d00_32 *)v3;
    } else {
        VCALL(a1, 138)(a1, local_68, 0);
        v5 = ((float (*)(FD_ANYARGS))sub_14311f850)(v4, local_68,   &v2);
        if (0.0f > as_f32((uint32_t)v5)) {
            v6 = f32_fma(as_f32((uint32_t)as_u128(atanf(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 14.323944f, -0.625f);
            v7 = v_select32x4(insert128(0x41652ee0, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v6), -0.5f, 1.0f)), 0, 32));
            if (!(1.0f > as_f32((uint32_t)v7))) {
                v2 = (struct s_1402f4d00_32 *)__clobbered_rax;
            } else {
                v8 = (struct s_1402f4d00_33 *)a1->f0x38_64;
                sub_144e43930(v8, ((struct s_14016a100_0 *)(&local_70)));
                v2 = (struct s_1402f4d00_32 *)VCALL(v8, 7)(v8, local_70, 1, 0, 0,   &v9);
                v10 = f32_fma(as_f32((uint32_t)v9), 0.00025f, -0.75000006f);
                xmm1 = insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)xmm1) * as_f32((uint32_t)v_select32x4(insert128(0x3983126f, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v10), -0.25f, 1.0f)), 0, 32)))), 0, 32);
            }
        }
    }
    return __regs(  (uint64_t)v2,   xmm1);
}

void sub_1402f4e90(struct class_1466be710 *a1, struct s_1402f4e90_1 *a2, void *a3)
{
    float v1, v9, v10;
    uint32_t v2, v3, v6, v7, v16;
    uint64_t v4, v5, v15, v19;
    struct s_1402f4e90_33 *v8;
    bool v11, v12;
    struct s_14006c4f0_0 *v13;
    struct s_1402f4e90_35 *v14;
    struct s_1404a2380_0 *v17;
    struct s_1402f4e90_36 *v18;
    struct s_1402f4e90_34 *v20;
    uint8_t local_d0[104];

    v1 = *(float_u *)a3;
    v2 = a2->f0x9c_32;
    v3 = *(uint32_u *)(sub_144fe39f0(v2) + 96);
    v4 = sub_144e24590(v2);
    v5 = sub_144f2a400(v2, a2->f0xe8_32);
    if ((uint8_t)sub_1402f50f0(v2) != 0) {
        v6 = v3 & 2;
        v7 = v6 >> 1;
        v8 = (struct s_1402f4e90_33 *)sub_144eb3750(v2);
        v9 = as_f32((uint32_t)sub_144fe15b0(a2, (uint8_t)v5, v7, 0, 0, 0));
        v10 = f32_min_x86(*(float_u *)a3, v9);
        *(float_u *)a3 = v10;
        v11 = v1 > v10;
        if (__builtin_expect(!!(v11), 0)) {
            if (!(v1 * 0.75f > v10)) goto L_b5;
            if ((a1->f0x378_8 | (uint8_t)v5) != 0) goto L_b5;
            a1->f0x378_8 = 1;
        } else {
            v12 = f32_unordered(v9, 3.4028235e38f);
            if (f32_lessgreater(v9, 3.4028235e38f) || v12) goto L_b5;
            if (a1->f0x378_8 == 0) goto L_b5;
            a1->f0x378_8 = 0;
        }
        v13 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2->f0x9c_32);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            *(uint128_u *)&local_d0[80] = 0;
            *(uint64_u *)&local_d0[96] = 0;
            sub_14006be10(v13, ((void *)(&g_146700b80)), 5, v11, 0, 0, ((uint64_t)(local_d0)));
        }
    L_b5:
        if (((uint8_t)v5 | (v8 == NULL) | (uint8_t)(v6 >> 1)) == 0) {
            v14 = (struct s_1402f4e90_35 *)sub_14511b740();
            if (v14 != NULL) {
                v15 = ((uint64_t)(sub_1401a3430(v14->f0x14_32)));
                if (__builtin_expect(!!(v15 != 0), 0)) {
                    if (v15 == ((uint64_t)(sub_140cb9720(v8->f0x9c_32)))) {
                        *(float_u *)a3 = v14->f0x1c_f32 * *(float_u *)a3;
                        goto L_b6;
                    }
                }
                v16 = v14->f0x18_32;
                if (v16 != 0) {
                    v17 = (struct s_1404a2380_0 *)sub_1400bf900(v16);
                    if (v17 != NULL) {
                        v18 = (struct s_1402f4e90_36 *)a2->f0x20_64;
                        if (__builtin_expect(!!(v18 == NULL), 0)) {
                            v19 = 0;
                        } else {
                            v19 = v18->f0x60_64;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1404a2380(v17, v19, 0) != 0), 0)) {
                            *(float_u *)a3 = v14->f0x1c_f32 * *(float_u *)a3;
                        }
                    }
                }
            }
        }
    }
L_b6:
    if (__builtin_expect(!!(((uint8_t)v4 | (uint8_t)((v3 & 2) >> 1)) == 0), 1)) {
        v20 = (struct s_1402f4e90_34 *)sub_145229d80(((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
        if (__builtin_expect(!!(v20 != NULL && (v20->f0xd_8 & 0x20) != 0), 0)) {
            *(float_u *)a3 = f32_min_x86(*(float_u *)a3, 3.0f);
        }
    }
    return;
}

int8_t sub_1402f50f0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14505a9f0(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144ec4150(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_1402f5120(struct s_1402f5120_0 *a1)
{
    uint32_t v1;
    struct s_1402f5120_33 *v2;

    v1 = *(uint32_u *)(a1->f0x20_64 + 92);
    if (__builtin_expect(!!((uint8_t)sub_144fc6490(v1) == 0), 0)) {
        if ((uint8_t)sub_144fc64b0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1402f5120_33 *)sub_1406ca280(a1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_1406ca270(v2->f0x240_32);
}

int8_t sub_1402f5170(struct s_1402f5170_0 *a1, void *a2, uint128_t a3, struct s_1402f8540_1 *a4)
{
    uint8_t v1;
    uint128_t v2;
    uint32_t local_24;

    v1 = a1->f0x30_8;
    if (v1 == 2) {
        local_24 = a3;
        sub_1402f8540(a1, a4, a3, &local_24);
        ((void (*)(FD_ANYARGS))sub_1402ecbd0)(a1, local_24,   &v2);
        *(uint32_u *)a2 = v2;
    }
    return v1 == 2;
}

void sub_1402f51c0(struct class_1466be710 *a1, struct s_1402f5200_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1402f5200(((struct class_1466e16d8 *)(((char *)((void *)a1)) + 640)), a2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_1402f5200(struct s_1402f5200_0 *a1, struct s_1402f5200_1 *a2)
{
    float v1;
    uint8_t local_40[20];

    a1->f0x38_64 = (uint64_t)a2;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_40)));
    sub_145123910(((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_1400095e0_35 *)(local_40)));
    v1 = *(float_u *)&local_40[16];
    a1->f0x34_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1 + v1), u128(0x4000000040000000, 0x4000000040000000));
    return;
}

struct class_1466cd800 *sub_1402f5260(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd800 *v1;

    v1 = (struct class_1466cd800 *)sub_144f97130(80);
    ((struct class_1466cd800 *)(v1))->ctor(a1);
    v1->f0x28_32 = 25;
    return v1;
}

struct class_1466cd530 *sub_1402f52a0(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd530 *v1;

    v1 = (struct class_1466cd530 *)sub_144f97130(2576);
    ((struct class_1466cd530 *)(v1))->ctor(a1);
    v1->f0x28_32 = 18;
    return v1;
}

struct class_1466cd800 *class_1466cd800::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd800_vtbl *)((void *)&g_1466cd800));
    this->f0x30_64 = 0xffffffff0001ffff;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x4c_32 = 0;
    return this;
}

void sub_1402f5320(struct s_1402f5320_0 *a1)
{
    uint8_t v1;
    struct class_1466ccd50 *v2;

    if ((a1->f0x4_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402f5370(a1);
    if ((v1 & 0x10) == 0) {
        v2 = (struct class_1466ccd50 *)a1->f0x30_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 0x10;
    return;
}

void sub_1402f5370(struct s_1402f5370_0 *a1)
{
    if (a1->f0x30_64 == 0) {
        a1->f0x30_64 = ((uint64_t)(sub_1402f53a0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466ccd50 *sub_1402f53a0(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccd50 *v1;

    v1 = (struct class_1466ccd50 *)sub_144f97130(96);
    ((struct class_1466ccd50 *)(v1))->ctor(a1);
    v1->f0x28_32 = 4;
    return v1;
}

struct class_1466ccd50 *class_1466ccd50::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccd50_vtbl *)((void *)&g_1466ccd50));
    this->f0x30_8 = 0;
    this->f0x32_8 = 0;
    this->f0x38_32 = 0;
    return this;
}

int8_t sub_1402f5410(struct s_1402f5410_0 *a1, void *a2, uint128_t a3, struct s_1402f5410_3 *a4)
{
    uint8_t v1, v6, v11, v16;
    float v2, v3;
    uint32_t v4, v15;
    uint64_t v5, v7, v14;
    uint128_t v8, v9, v10, v12, v13;
    uint128_t local_48;

    if (a1->f0x30_8 == 2) {
        if ((uint8_t)sub_1451eb7b0(a4) != 0) {
            if ((uint8_t)sub_1402ede60(a1, 0.0, a4->f0xac_f32 + 0.8f, 1.0f) == 0) {
                return 0;
            }
        }
    }
    v1 = a4->f0xca_8;
    a4->f0xca_8 = v1 & 0xfb;
    if (a1->f0x30_8 != 2) {
        v2 = *(float_u *)a2;
        if (as_f32((uint32_t)a3) >= 0.0f && 2.0f > as_f32((uint32_t)a3)) {
            if (__builtin_expect(!!(1.0f > as_f32((uint32_t)a3)), 0)) {
                v2 = 0.0f;
            } else {
                v3 = f32_fma(as_f32((uint32_t)a3), 3.0f, -3.0f);
                v2 = f32_max_x86(1.0f, v2 * as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))));
            }
        }
        *(float_u *)a2 = v2;
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_1402f5670(((struct s_140001440_32 *)(sub_144eb3750(v4))));
    if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
        a4->f0xca_8 = v1 | 4;
        return 0;
    }
    if ((v1 & 0x10) != 0) {
        if (__builtin_expect(!!(1.5f > as_f32((uint32_t)a3)), 1)) {
            v6 = 1;
            a4->f0xca_8 = v1 | 4;
            if (!(as_f32((uint32_t)a3) > -1.5f)) {
                return v6;
            }
            *(float_u *)a2 = f32_min_x86(*(float_u *)a2, 1.75f);
            return v6;
        }
        ((void (*)(FD_ANYARGS))sub_1402ecbd0)(a1, a3,   &v7,   &v8);
        v9 = insert128(0x3fe00000, as_u32(f32_max_x86(1.75f, as_f32((uint32_t)v8))), 0, 32);
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), &local_48);
        v10 = local_48;
        v11 = a4->f0xca_8;
        v12 = v_fmul32x4(v10, v10);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (__builtin_expect(!!((((v11 & 2) == 0) & (uint8_t)(v_fcmp_olt32x4(a3, 0x40000000) & v_fcmp_olt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0x3c23d70b))) == 1), 0)) {
            v14 = sub_144fd53c0();
            v15 = (uint32_t)v14 + (uint32_t)sub_1402fbf00(((struct s_140001440_32 *)(sub_144eb3750(a1->f0x9c_32))), a1);
            sub_1402fc4b0(a4, v15);
            v16 = a4->f0xca_8;
        } else {
            v16 = v11;
        }
        if ((v16 & 2) != 0) {
            v7 = sub_1402ed0c0(a4->f0xa4_32);
            if ((uint8_t)v7 == 0) {
                *(uint32_u *)a2 = 0;
                return 1;
            }
            a4->f0xca_8 = v16 | 4;
            return 0;
        }
        ((void (*)(FD_ANYARGS))sub_1402ecbd0)(a1, a3,   &v7,   &v9);
    }
    *(uint32_u *)a2 = v9;
    return 1;
}

int8_t sub_1402f5670(struct s_1402f5670_0 *a1)
{
    struct s_1402f5670_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1402f5670_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x11_8 & 4) >> 2;
        }
    }
    return 0;
}

int8_t sub_1402f56a0(struct s_1402f56a0_0 *a1, void *a2, uint128_t a3)
{
    float v1;
    uint128_t v2;

    *(uint32_u *)a2 = 0x4cbebc20;
    if (a1->f0x30_8 == 2) {
        v1 = as_f32((uint32_t)a3) + 0.8f;
        if (v1 >= 0.0f) {
            if ((uint8_t)sub_1402ede60(a1, 0.0, v1, 1.0f) != 0) {
                ((void (*)(FD_ANYARGS))sub_1402ecbd0)(a1, a3,   &v2);
                *(uint32_u *)a2 = v2;
                return 1;
            }
        }
    }
    return 0;
}

void class_1463cd510::vf17(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v3, v4, v9, v13, v19, v20, v23, v27, v29, v33, v37, v46, v49, v80, v81;
    uint64_t v5, v8, v11, v14, v24, v34, v51, v57, v79;
    float v6, v7, v21, v26, v32, v48, v52, v53, v54, v56, v61, v64, v66, v68, v69, v70, v71, v72, v73,
        v74, v76, v78, v91, v92, v93, v94, v95, v96, v100, v103, v105, v106, v108, v110, v111, v113, v115,
        v116, v117, v119, v121, v122;
    struct s_1451b12d0_0 *v10;
    uint8_t v12, v38, v39, v41, v44, v59, v62, v65, v97, v101;
    struct s_1402f5710_32 *v15;
    int32_t v16, v47, v50, v82;
    int64_t v17, v25, v89;
    struct s_1402f5710_33 *v18;
    void *v22, *v28, *v30, *v31, *v35, *v40, *v42, *v43, *v55, *v77, *v83, *v84, *v85, *v86, *v87, *v88,
        *v90;
    uint16_t v36;
    uint128_t v45, v60, v63, v67, v75, v104, v109, v114, v120;
    struct s_1402f5710_34 *v58;
    struct s_1451afd90_0 *v98;
    struct s_1402f5710_36 *v99;
    struct s_1402f5710_37 *v102;
    struct s_1402f5710_38 *v107;
    struct s_1402f5710_39 *v112;
    struct s_1402f5710_40 *v118;
    uint8_t local_135;
    uint32_t local_134;
    uint8_t local_130[4];
    uint8_t local_12c[4];
    uint64_t local_128;
    uint8_t local_11c[4];
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;

    if (__builtin_expect(!!(this->f0x1615_8 == 0 && this->f0x1614_8 != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(this->f0x15f0_32 == 0), 0)) {
        return;
    }
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = this->f0x1cd4_32;
    v3 = v1 - v2;
    if (v3 < 0x4e21) {
        *(uint32_u *)local_11c = 0;
    } else {
        v4 = v2 * a2->f0xf8_16;
        *(uint32_u *)local_11c = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x1cd0_32 != 0);
        this->f0x1cd0_32 = v4;
        this->f0x1cd4_32 = v1;
    }
    sub_14082bfe0(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2, &local_f4, &local_f8);
    sub_144e523e0(&local_f0, this->f0x1cd0_32);
    v5 = local_f0;
    v6 = as_f32(local_f8);
    v7 = as_f32(local_f4);
    v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    local_f0 = v8;
    v9 = a2->f0x9c_32;
    local_128 = sub_144e24670(v9);
    v10 = (struct s_1451b12d0_0 *)sub_144fe37f0(v9);
    local_108 = ((uint64_t)(sub_1451b1310(((struct s_1451b1310_0 *)(v10)))));
    v11 = sub_1451b12d0(v10);
    v12 = this->f0x1615_8;
    local_100 = v11;
    if (v12 != 1) {
        *(uint32_u *)local_130 = 0;
    } else {
        *(uint32_u *)local_130 = (uint32_t)sub_1402f8b10(((struct s_140001440_32 *)(sub_144eb3750(v9))), v9);
    }
    v13 = this->f0x1640_32;
    v14 = sub_14515d8c0(a2);
    v15 = (struct s_1402f5710_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v15 == NULL) {
        *(uint32_u *)local_12c = 0;
    } else {
        *(uint32_u *)local_12c = ((uint64_t)v15 & 0xffffffffffffff00) | ((v15->f0x28_8 & 4) >> 2);
    }
    v16 = this->f0x15f0_32;
    local_135 = v14;
    local_134 = v13;
    if (v16 < 1) {
        v17 = (uint32_t)v16;
    } else {
        v18 = (struct s_1402f5710_33 *)local_128;
        v19 = *(uint32_u *)local_12c;
        *(ptr_u *)local_118 = a2;
        v20 = ((uint64_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 & v18->f0x12_8);
        local_110 = (uint64_t)this + 16;
        *(uint32_u *)local_12c = v20;
        v21 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), (v6 - v7) * 1.1920929e-7f, v7);
        v22 = ((char *)((void *)this)) + 173;
        v23 = v13;
        v24 = 0xffffffff;
        v25 = 0;
        v26 = 0.0f;
        v27 = 0xffffffff;
        do {
            v28 = ((char *)(v22)) - 61;
            v29 = *(uint32_u *)v28;
            v30 = ((char *)(v22)) - 57;
            *(uint32_u *)v30 = v29;
            if (v23 == 0) {
                *(uint32_u *)(((char *)(v22)) - 65) = 0x7f7fffff;
            }
            v31 = ((char *)(v22)) - 53;
            *(uint32_u *)v31 = 0x7f7fffff;
            if (this->f0x1614_8 != 1) {
                v32 = 3.4028235e38f;
            } else {
                v33 = *(uint32_u *)(((char *)(v22)) - 69);
                v34 = (uint64_t)v33 & 0xffff;
                if (v34 == 0xffff) {
                    v32 = 3.4028235e38f;
                } else if ((uint32_t)v34 > 4799) {
                    v32 = 3.4028235e38f;
                } else {
                    v35 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v34 << 3) + 3120);
                    if (v35 == NULL) {
                        v32 = 3.4028235e38f;
                    } else {
                        v36 = *(uint16_u *)(((char *)(v35)) + 8);
                        v37 = v33 >> 16;
                        v38 = v36 != 0;
                        v39 = *(uint16_u *)(((char *)(v35)) + 72) != 0;
                        if (v37 >= v36) {
                            v32 = 3.4028235e38f;
                        } else if ((v38 | v39) == 0) {
                            v32 = 3.4028235e38f;
                        } else {
                            v40 = *(ptr_u *)v35;
                            if (v40 == NULL) {
                                v23 = local_134;
                                v32 = 3.4028235e38f;
                            } else {
                                v41 = *(uint8_t *)v22;
                                v42 = ((char *)(v40)) + (uint64_t)v37 * 52;
                                v43 = ((char *)(v42)) + 43;
                                v44 = v41 << 4;
                                ((uint128_t (*)(FD_ANYARGS))sub_1451b7bf0)(*(uint64_u *)local_118, insert128((uint128_t)v29, *(uint16_u *)(((char *)(v42)) + 36), 0, 16), *(uint8_t *)v43, (uint8_t)((int8_t)(v44 == 240 ? (uint32_t)v41 : (uint32_t)v44) >> 4),   &v45);
                                v46 = *(uint32_u *)(((char *)(v42)) + 12);
                                if ((v46 >> 17) & 1) {
                                    v32 = 31.2928f;
                                } else {
                                    v32 = f32_max_x86(as_f32((uint32_t)v45) * v21, *(float_u *)(local_128 + 3708));
                                }
                                if (*(uint8_t *)local_11c != 0) {
                                    v47 = this->f0x15f4_32;
                                    if (v25 > v47) {
                                        v48 = *(float_u *)(local_110 + (int64_t)v47 * 160 + 104);
                                        v32 = (v32 - v48) * (float)(int32_t)((uint32_t)v25 - v47) / (float)(int32_t)(this->f0x15f0_32 - v47) + v48;
                                    }
                                }
                                v49 = v46 & 0x80000010;
                                if (v49 != 0) {
                                    v26 = 0.0f;
                                }
                                v50 = v49 != 0 ? (uint32_t)v25 : v27;
                                if (__builtin_expect(!!(v50 == -1), 1)) {
                                    v23 = local_134;
                                    v27 = 0xffffffff;
                                    *(float_u *)v31 = v32;
                                } else {
                                    if (v25 <= v50) {
                                        v23 = local_134;
                                    } else {
                                        v23 = local_134;
                                        if (*(uint8_t *)v43 >= 5) {
                                            v51 = local_110 + (int64_t)v50 * 160;
                                            v52 = f32_min_x86(*(float_u *)(v51 + 104), *(float_u *)(v51 + 108));
                                            if (!(v52 > v32)) {
                                                v27 = 0xffffffff;
                                                *(float_u *)v31 = v32;
                                                goto L_b27;
                                            }
                                            if (v25 <= v50 + 1) {
                                                v32 = v52;
                                                v27 = v50;
                                                *(float_u *)v31 = v32;
                                                goto L_b27;
                                            }
                                            v53 = v26 + *(float_u *)(((char *)(v22)) - 173);
                                            v26 = v53;
                                            v54 = f32_fma(v53, -0.75f, v52);
                                            if (v54 > v32) {
                                                v32 = v54;
                                                v27 = v50;
                                                *(float_u *)v31 = v32;
                                                goto L_b27;
                                            }
                                            v27 = 0xffffffff;
                                            *(float_u *)v31 = v32;
                                            goto L_b27;
                                        }
                                    }
                                    v27 = v50;
                                    *(float_u *)v31 = v32;
                                }
                            }
                        }
                    }
                }
            }
        L_b27:
            v55 = ((char *)(v22)) - 49;
            *(uint32_u *)v55 = 0x7f7fffff;
            if (this->f0x1615_8 != 1) {
                v56 = 3.4028235e38f;
            } else {
                if (__builtin_expect(!!(this->f0x161d_8 != 1), 1)) {
                    v57 = local_100;
                } else {
                    v58 = (struct s_1402f5710_34 *)local_108;
                    v57 = sub_1402eccc0(v58->f0x0_32, ((void *)(v58->f0x8_64)), *(uint32_u *)(((char *)(v22)) - 5));
                }
                if (v57 == 0) {
                    v56 = 3.4028235e38f;
                } else {
                    v59 = local_135;
                    v60 = sub_14515d830(*(uint32_u *)(v57 + 28), *(uint32_u *)(v57 + 32), v59);
                    v61 = *(float_u *)(((char *)(v22)) - 25);
                    v62 = !(as_f32((uint32_t)v60) > v61) | ((v61 >= this->f0x1ccc_f32) & (*(uint32_u *)v57 == 0x33cc3801));
                    if (!(v62 == 0)) {
                        if (*(uint8_t *)local_130 == 0) goto L_b49;
                        v66 = 3.4028235e38f;
                    } else {
                        v63 = sub_1451b7a00(((struct s_1402fb8e0_32 *)(v57)), v61, v59);
                        if (*(uint8_t *)local_12c != 0) {
                            v64 = 1.5f;
                        } else {
                            v64 = *(float_u *)(local_128 + 3288);
                        }
                        v65 = *(uint8_t *)local_130;
                        v66 = f32_min_x86(3.4028235e38f, v64 * as_f32((uint32_t)v63));
                        *(float_u *)v55 = v66;
                        if (v65 == 0) {
                            v67 = sub_14515d750(((struct s_1400016d0_33 *)(*(uint64_u *)local_118)), ((struct s_14003bf10_33 *)(v57)));
                            v56 = f32_min_x86(*(float_u *)v55, 5.0f + as_f32((uint32_t)v67));
                            v32 = *(float_u *)v31;
                            *(float_u *)v55 = v56;
                            v23 = local_134;
                            goto L_b54;
                        }
                        if (!(v66 > 5.0f)) {
                            v68 = v66;
                            goto L_b42;
                        }
                    }
                    v69 = *(float_u *)(((char *)(v22)) - 21);
                    if (!(100.0f > v69)) {
                        v68 = v66;
                    } else {
                        v70 = f32_fma(v69, 0.010526316f, -0.05263158f);
                        v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v70 < 0.0f), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v70), 21.0f, 5.0f)), 0, 32)));
                        v24 = !(v66 > v71) ? (uint32_t)v24 : (v25 < (int64_t)(int32_t)this->f0x15f4_32 - 3 ? (uint32_t)v24 : (uint32_t)v25);
                        v68 = v66;
                        v66 = f32_min_x86(v66, v71);
                    }
                L_b42:
                    if (__builtin_expect(!!((uint32_t)v24 == -1), 0)) {
                        v24 = 0xffffffff;
                        *(float_u *)v55 = f32_min_x86(v68, v66);
                    } else if (v25 > (int32_t)(v24 + 3)) {
                        v24 = 0xffffffff;
                        *(float_u *)v55 = f32_min_x86(v68, v66);
                    } else if (!(v66 > 6.0f)) {
                        *(float_u *)v55 = f32_min_x86(v68, v66);
                    } else {
                        v72 = *(float_u *)(((char *)(v22)) - 17);
                        if (!(-0.02f > v72)) {
                            *(float_u *)v55 = f32_min_x86(v68, v66);
                        } else {
                            v73 = f32_fma(v72, 3.5714285f, 1.0714287f);
                            v74 = f32_min_x86(v66, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v73 < 0.0f), u128(0x40c0000040c00000, 0x40c0000040c00000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v73), 20.0f, 6.0f)), 0, 32))));
                            *(float_u *)v55 = f32_min_x86(v68, v74);
                        }
                    }
                L_b49:
                    if (!((this->f0x161c_8 & v62) == 0)) {
                        v56 = *(float_u *)(((char *)(v22)) - 65);
                        *(float_u *)v55 = v56;
                        v23 = local_134;
                    } else {
                        v75 = sub_14515d750(((struct s_1400016d0_33 *)(*(uint64_u *)local_118)), ((struct s_14003bf10_33 *)(v57)));
                        v56 = f32_min_x86(*(float_u *)v55, 5.0f + as_f32((uint32_t)v75));
                        v32 = *(float_u *)v31;
                        *(float_u *)v55 = v56;
                        v23 = local_134;
                    }
                }
            }
        L_b54:
            v76 = *(float_u *)v28;
            v77 = ((char *)(v22)) - 65;
            v78 = f32_min_x86(v32, v56);
            *(float_u *)v77 = f32_min_x86(*(float_u *)v77, v78);
            if (v76 != 3.4028235e38f) {
                *(float_u *)v30 = f32_min_x86(*(float_u *)v30, v78);
            }
            v17 = (int32_t)this->f0x15f0_32;
            v25 = v25 + 1;
            v22 = ((char *)(v22)) + 160;
        } while (v25 < v17);
    }
    if (!(this->f0x1617_8 == 0)) {
        v82 = v17 - 1;
        *(uint32_u *)(((char *)((void *)this)) + (int64_t)v82 * 160 + 108) = 0;
        if ((int32_t)v17 < 2 || this->f0x1615_8 == 0) {
            return;
        }
        v80 = v82;
        v79 = (uint32_t)v17 - 2;
        v81 = 0;
    } else {
        if (__builtin_expect(!!((int32_t)v17 < 2 || this->f0x1615_8 == 0), 0)) {
            return;
        }
        v79 = (uint32_t)v17 - 2;
        v80 = (uint32_t)v17 - 1;
        v81 = *(uint32_u *)(((char *)((void *)this)) + v79 * 160 + 108);
    }
    v83 = ((char *)((void *)this)) + (uint64_t)v80 * 160;
    v84 = ((char *)(v83)) + 108;
    *(uint32_u *)v84 = v81;
    v85 = ((char *)((void *)this)) + v79 * 160;
    v86 = ((char *)(v83)) + 116;
    v87 = ((char *)(v83)) + 124;
    v88 = ((char *)(v83)) + 120;
    v89 = v79 + 1;
    for (;;) {
        v90 = ((char *)(v85)) + 108;
        v91 = *(float_u *)v84;
        v92 = *(float_u *)v86;
        v93 = *(float_u *)v87;
        v94 = *(float_u *)v88;
        v87 = ((char *)(v85)) + 124;
        v95 = *(float_u *)v87;
        v88 = ((char *)(v85)) + 120;
        v96 = *(float_u *)v88;
        v97 = this->f0x161d_8;
        v98 = (struct s_1451afd90_0 *)local_100;
        *(uint32_u *)local_130 = *(uint32_u *)v90;
        v86 = ((char *)(v85)) + 116;
        *(float_u *)local_118 = f32_min_x86(*(float_u *)v86, 60.0f);
        if (v97 == 1) {
            v99 = (struct s_1402f5710_36 *)local_108;
            v98 = (struct s_1451afd90_0 *)sub_1402eccc0(v99->f0x0_32, ((void *)(v99->f0x8_64)), *(uint32_u *)(((char *)(v85)) + 168));
        }
        v100 = *(float_u *)(((char *)(v85)) + 160);
        v101 = local_135;
        if (__builtin_expect(!!(*(float_u *)local_130 > v91), 1)) {
            v102 = (struct s_1402f5710_37 *)local_128;
            v103 = v102->f0xe74_f32;
            v104 = sub_1451afd90(v98, v91, v100 * v102->f0xcd0_f32, v101);
            if (!(v103 > 0.0f)) {
                v105 = 3.4028235e38f;
            } else {
                v105 = f32_sqrt(f32_fma(v100 + v100, v103, v91 * v91));
            }
            v106 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v104), v105), *(float_u *)local_130);
            if (*(float_u *)v90 > v106) {
                *(float_u *)v90 = v106;
            }
        }
        if (v95 > v93) {
            v107 = (struct s_1402f5710_38 *)local_128;
            v108 = v107->f0xe74_f32;
            v109 = sub_1451afd90(v98, v93, v100 * v107->f0xcd0_f32, v101);
            if (!(v108 > 0.0f)) {
                v110 = 3.4028235e38f;
            } else {
                v110 = f32_sqrt(f32_fma(v100 + v100, v108, v93 * v93));
            }
            v111 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v109), v110), v95);
            if (*(float_u *)v87 > v111) {
                *(float_u *)v87 = v111;
            }
        }
        if (this->f0x1614_8 == 1 && v96 > v94) {
            v112 = (struct s_1402f5710_39 *)local_128;
            v113 = v112->f0xe74_f32;
            v114 = sub_1451afd90(v98, v94, v100 * v112->f0xcd0_f32, v101);
            if (!(v113 > 0.0f)) {
                v115 = 3.4028235e38f;
            } else {
                v115 = f32_sqrt(f32_fma(v100 + v100, v113, v94 * v94));
            }
            v116 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v114), v115), v96);
            if (*(float_u *)v88 > v116) {
                *(float_u *)v88 = v116;
            }
        }
        v117 = *(float_u *)local_118;
        if (!(v117 > v92)) goto continue_b109;
        v118 = (struct s_1402f5710_40 *)local_128;
        v119 = v118->f0xe74_f32;
        v120 = sub_1451afd90(v98, v92, v100 * v118->f0xcd0_f32, local_135);
        if (!(v119 > 0.0f)) {
            v121 = 3.4028235e38f;
        } else {
            v121 = f32_sqrt(f32_fma(v100 + v100, v119, v92 * v92));
        }
        v122 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v120), v121), v117);
        if (local_134 != 0 || *(float_u *)local_130 > v122) {
            *(float_u *)v86 = v122;
        }
    continue_b109:
        if (v89 > 1) {
            v85 = ((char *)(v85)) - 160;
            v84 = v90;
            v89 = v89 - 1;
        } else {
            break;
        }
    }
    return;
}

void class_1463cd210::sub_1402f6140(int32_t a2)
{
    uint32_t v1, v13, v31, v132;
    uint64_t v2, v34, v35, v42, v70, v97, v117, v149;
    uint32_t v3, v7, v11, v12, v32, v38, v41, v45, v50, v69, v73, v107, v130, v134;
    int64_t v4, v93, v96;
    void *v5, *v14, *v16, *v33, *v48, *v68, *v76, *v94, *v98, *v100, *v102, *v104, *v150, *v151;
    struct s_1402f6140_32 *v6;
    uint8_t v8, v9, v74, v75, v99, v101, v105, v106, v109, v114, v115, v116, v118, v119, v120, v121, v123,
        v126, v128, v133, v138, v139, v146;
    int8_t v10, v95, v129, v131;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v49, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v77, v78, v79, v80,
        v81, v82, v86, v87, v88, v89, v90, v91, v92, v135, v136, v137, v140, v141, v142, v143, v144, v145;
    struct s_1402f6140_33 *v36;
    uint16_t v37, v44, v72;
    bool v39, v40, v46, v47, v108, v111, v113, v122, v125;
    struct s_1402f6140_34 *v43;
    struct s_1402f6140_35 *v71;
    float v83, v84, v85, v103, v110, v112, v124, v127;
    v256_t v147, v148;
    uint8_t local_229[9];
    uint8_t local_21c[20];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[80];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];

    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    v1 = this->f0x15f0_32;
    if (__builtin_expect(!!(v1 <= a2), 0)) {
        v2 = (uint32_t)v1;
    } else {
        v3 = this->f0x1640_32;
        v4 = a2;
        v5 = ((char *)((void *)this)) + 16;
        *(uint32_u *)&local_229[1] = v3;
        v6 = ((struct s_1402f6140_32 *)(((char *)((void *)this)) + v4 * 160));
        v7 = v3;
        v2 = (uint32_t)v1;
        do {
            v8 = v6->f0xad_8;
            v9 = v8 << 4;
            v10 = v9 == 240 ? (uint32_t)v8 : (uint32_t)v9;
            if (v7 != 0) {
                *(uint128_t *)(((char *)((void *)v6)) + 32) = *(uint128_t *)(((char *)((void *)v6)) + 16);
            }
            v11 = v2 - 1;
            v12 = (v4 > 0) & ((uint32_t)v4 == v11);
            v13 = (uint32_t)v4 - v12;
            v14 = ((char *)(v5)) + (int64_t)v13 * 160;
            v15 = *(uint128_t *)v14;
            v16 = ((char *)(v5)) + (int64_t)(v13 + 1) * 160;
            v17 = *(uint128_t *)v16;
            if (v13 >= 1 && (*(uint8_t *)(((char *)(v16)) + 158) & 4) != 0) {
                v18 = v_fsub32x4(v15, *(uint128_u *)(((char *)(v5)) + (uint64_t)(uint32_t)(v4 + (uint64_t)-v12 - 1) * 160));
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = rsqrtps(v21);
                v23 = v_fsub32x4(v17, v15);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v17 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), u128(0x3f80000000000000, 0x3f800000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26), v15);
            }
            v28 = v6->f0x88_32;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_fsub32x4(v17, v15);
            if (__builtin_expect(!!((int32_t)v2 < 2 || (v13 | v7) != 0), 0)) {
                v31 = v11;
            } else if ((this->f0xae_8 & 4) == 0) {
                v31 = v11;
            } else {
                v32 = this->f0x68_32;
                v33 = *(ptr_u *)&g_14a9e88c0;
                v34 = (uint64_t)v32 & 0xffff;
                if (__builtin_expect(!!(v34 == 0xffff), 1)) {
                    v35 = 0;
                } else if ((uint32_t)v34 > 4799) {
                    v35 = 0;
                } else {
                    v36 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3) + 3120)));
                    if (v36 == NULL) {
                        v35 = 0;
                    } else {
                        v37 = v36->f0x8_16;
                        v38 = v32 >> 16;
                        v39 = v37 != 0;
                        v40 = v36->f0x48_16 != 0;
                        if (v38 >= v37) {
                            v35 = 0;
                            v7 = *(uint32_u *)&local_229[1];
                        } else {
                            v7 = *(uint32_u *)&local_229[1];
                            if ((v39 | v40) == 0) {
                                v35 = 0;
                            } else {
                                v35 = (uint64_t)v38 * 52 + v36->f0x0_64;
                            }
                        }
                    }
                }
                v41 = *(uint32_u *)(((char *)(v16)) + 88);
                v42 = (uint64_t)v41 & 0xffff;
                if (v42 == 0xffff || (uint32_t)v42 > 4799) {
                    v31 = v11;
                } else {
                    v43 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v33)) + (v42 << 3) + 3120)));
                    if (v43 == NULL) {
                        v31 = v11;
                    } else {
                        v44 = v43->f0x8_16;
                        v45 = v41 >> 16;
                        v46 = v44 != 0;
                        v47 = v43->f0x48_16 != 0;
                        if (v45 >= v44) {
                            v7 = *(uint32_u *)&local_229[1];
                            v31 = v11;
                        } else {
                            v7 = *(uint32_u *)&local_229[1];
                            if ((v46 | v47) == 0) {
                                v31 = v11;
                            } else if (v35 == 0) {
                                v31 = v11;
                            } else {
                                v48 = (void *)v43->f0x0_64;
                                if (v48 == NULL) {
                                    v31 = v11;
                                } else {
                                    sub_1451b5e10(v33, local_1e8, ((struct s_14006a390_1 *)(v35)), ((struct s_14006a390_1 *)(((char *)(v48)) + (uint64_t)v45 * 52)), ((uint64_t)(local_138)));
                                    v49 = *(uint32_u *)local_138;
                                    v50 = this->f0x15f0_32;
                                    v31 = v50 - 1;
                                    v30 = *(uint128_t *)local_1e8;
                                    v29 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                                    v2 = v50;
                                }
                            }
                        }
                    }
                }
            }
            v51 = *(uint32_u *)(((char *)(v14)) + 124);
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            v53 = v_shuffle32x4(v30, 0, 0, 1, 6, 3);
            v54 = (uint128_t)as_u32((float)(int32_t)(v10 >> 4));
            v55 = v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v29);
            v56 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v58), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v53), u128(0x3f80000000000000, 0x3f800000));
            v61 = v60 ^ u128(0x8000000080000000, 0x8000000080000000);
            v62 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
            v63 = v_shuffle32x4(v62, v62, 1, 0, 6, 4);
            v64 = (uint128_t)as_u32(0.5f * v6->f0xa4_f32 * as_f32((uint32_t)v52));
            v65 = v_fmul32x4(v63, v55);
            v66 = v_fadd32x4(v_fmul32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0)), v65);
            v6->f0x60_64 = v65;
            if (v4 >= v31) {
                *(uint128_t *)(((char *)((void *)v6)) + 48) = v_fadd32x4(v17, v66);
            } else {
                v67 = v_fadd32x4(v66, *(uint128_u *)(((char *)((void *)v6)) + 16));
                v68 = ((char *)((void *)v6)) + 48;
                *(uint128_t *)v68 = v67;
                if (v7 != 0 || v4 < 1) goto continue_b43;
                if (this->f0x161b_8 == 0) goto continue_b43;
                v69 = v6->f0x68_32;
                v70 = (uint64_t)v69 & 0xffff;
                if (v70 == 0xffff || (uint32_t)v70 > 4799) goto continue_b43;
                v71 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v70 << 3) + 3120)));
                if (v71 == NULL) goto continue_b43;
                v72 = v71->f0x8_16;
                v73 = v69 >> 16;
                v74 = v72 != 0;
                v75 = v71->f0x48_16 != 0;
                if (v73 >= v72) goto continue_b43;
                if ((v74 | v75) == 0) goto continue_b43;
                v76 = (void *)v71->f0x0_64;
                if (v76 == NULL || *(uint8_t *)(((char *)(v76)) + (uint64_t)v73 * 52 + 43) < 5) goto continue_b43;
                v77 = v_fsub32x4(v15, *(uint128_u *)(((char *)((void *)v6)) - 144));
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v82 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v80), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77), u128(0x3f80000000000000, 0x3f800000));
                v83 = as_f32((uint32_t)v_shuffle32x4(v82, v82, 1, 1, 3, 3));
                v84 = as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3));
                v85 = f32_fma(v83, v84, as_f32((uint32_t)v82) * as_f32((uint32_t)v60));
                if ((v_fcmp_uge32x4(0, v55) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (0.6f > v85) {
                        if (!(0.0f > f32_fma(v84, as_f32((uint32_t)v82), v83 * as_f32((uint32_t)v61)))) goto continue_b43;
                        v86 = *(uint128_t *)(((char *)((void *)v6)) - 112);
                        local_178 = v86;
                        local_168 = v67;
                        local_188 = v_fadd32x4(v86, v82);
                        sub_142e48bc0(local_1e8, ((struct s_140b1cbd0_32 *)(&local_168)), &local_178, &local_188);
                        v6->f0x60_64 = v_fsub32x4(*(uint128_t *)local_1e8, v15);
                        *(uint128_t *)v68 = *(uint128_t *)local_1e8;
                        goto continue_b43;
                    }
                } else if (0.1f > v85) {
                    v87 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v60, v82));
                    v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = rsqrtps(v90);
                    v92 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v52, u128(0x3eb333333eb33333, 0x3eb333333eb33333)), v87), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91));
                    v6->f0x60_64 = v92;
                    *(uint128_t *)v68 = v_fadd32x4(v92, v67);
                }
            }
        continue_b43:
            v4 = v4 + 1;
            v6 = ((struct s_1402f6140_32 *)(((char *)((void *)v6)) + 160));
        } while (v4 < (int32_t)v2);
    }
    if ((int32_t)v2 < 1) {
        sub_145352fa0(this);
        return;
    }
    *(ptr_u *)&local_21c[4] = ((char *)((void *)this)) + 16;
    *(ptr_u *)&local_21c[12] = ((char *)((void *)this)) + 5968;
    v93 = 0;
    v94 = ((char *)((void *)this)) + 333;
    v95 = 0;
    do {
        v96 = (uint32_t)v93;
        v97 = this->sub_1453bbb40((uint32_t)v93);
        v98 = ((char *)(v94)) - 159;
        v99 = (*(uint8_t *)v98 & 0xef) | ((uint8_t)v97 << 4);
        *(uint8_t *)v98 = v99;
        v100 = ((char *)(v94)) - 161;
        *(uint8_t *)v100 = 255;
        *(uint8_t *)local_229 = 0;
        if (((v95 < 16) & (uint8_t)this->sub_1453bbbc0((uint32_t)v93, local_21c, local_229)) != 1) goto continue_b86;
        *(uint8_t *)v100 = v95;
        v101 = *(uint8_t *)local_229;
        *(uint8_t *)v98 = ((v99 & 0xdf) | (v101 << 5)) ^ 0x20;
        if (v101 != 0) goto continue_b86;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_1e8)));
        v102 = ((char *)(v94)) - 329;
        v103 = *(float_u *)v102;
        v104 = ((char *)(v94)) - 320;
        v105 = *(uint8_t *)v104;
        v106 = v105 & 0xf;
        v107 = ((uint64_t)local_1e8 & 0xffffffffffffff00) | v106;
        v108 = f32_unordered(v103, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v103, 0.0f)), 0)) {
            v109 = v107;
        } else if (v108) {
            v109 = v107;
        } else if (v106 == 15) {
            v109 = 15;
        } else {
            v110 = *(float_u *)(((char *)(v94)) - 169);
            v111 = f32_unordered(v110, 0.0f);
            if (f32_lessgreater(v110, 0.0f)) {
                v109 = v107;
            } else if (v111) {
                v109 = v107;
            } else if ((~*(uint8_t *)(((char *)(v94)) - 160) & 0xf) == 0) {
                v109 = v107;
            } else {
                v112 = *(float_u *)(((char *)(v94)) - 9);
                v113 = f32_unordered(v112, 0.0f);
                if (f32_lessgreater(v112, 0.0f)) {
                    v109 = v107;
                } else if (v113) {
                    v109 = v107;
                } else {
                    v114 = *(uint8_t *)v94;
                    if ((~v114 & 0xf) != 0) {
                        v115 = v114 << 4;
                        *(uint64_u *)&local_229[1] = v93 + 1;
                        v116 = v105 << 4;
                        this->sub_1453bbd10(v96, (uint8_t)((int8_t)(v116 == 240 ? (uint32_t)v105 : (uint32_t)v116) >> 4), (uint8_t)((int8_t)(v115 == 240 ? (uint32_t)v114 : (uint32_t)v115) >> 4), ((uint64_t)(local_1e8)));
                        v117 = (uint64_t)local_138;
                        goto L_b79;
                    }
                    v109 = v107;
                }
            }
        }
        *(uint64_u *)&local_229[1] = v93 + 1;
        v119 = *(uint8_t *)v94;
        v118 = v105 << 4;
        v120 = (int8_t)(v118 == 240 ? (uint32_t)v105 : (uint32_t)v118) >> 4;
        v121 = v119 << 4;
        v122 = (((v118 ^ v105) > 15) & (v109 != 15)) == 0;
        v123 = (int8_t)(v122 ? (uint32_t)v119 : (v121 == 240 ? (uint32_t)v119 : (uint32_t)v121)) >> 4;
        this->sub_1453bbd10(v96, v120, v123, ((uint64_t)(local_1e8)));
        v124 = *(float_u *)(((char *)(v94)) - 169);
        v125 = f32_unordered(v124, 0.0f);
        if (!f32_lessgreater(v124, 0.0f) && !v125) {
            v126 = *(uint8_t *)(((char *)(v94)) - 160);
            if (__builtin_expect(!!((~v126 & 0xf) == 0 || (uint8_t)((v126 << 4) ^ v126) <= 15), 0)) {
                v127 = *(float_u *)(((char *)(v94)) - 9);
                if (v127 == 0.0f) {
                    v128 = *(uint8_t *)v94;
                    if ((~v128 & 0xf) == 0) {
                        v117 = (uint64_t)local_138;
                        goto L_b79;
                    }
                    if ((uint8_t)((v128 << 4) ^ v128) <= 15) {
                        v117 = (uint64_t)local_138;
                        goto L_b79;
                    }
                }
            }
        }
        v129 = *(uint8_t *)v104;
        if ((~v129 & 0xf) == 0) {
            v130 = 0;
        } else {
            v130 = (int8_t)(((int8_t)(v129 << 4) >> 4) - (v129 >> 4));
        }
        v131 = *(uint8_t *)v94;
        if ((~v131 & 0xf) == 0) {
            v132 = 0;
        } else {
            v132 = (int8_t)(((int8_t)(v131 << 4) >> 4) - (v131 >> 4));
        }
        v133 = *(uint8_t *)(((char *)(v94)) - 160);
        if ((~v133 & 0xf) == 0) {
            v134 = 0;
        } else {
            v134 = (int8_t)(((int8_t)(v133 << 4) >> 4) - (v131 >> 4));
        }
        v135 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4((uint128_t)*(uint32_u *)v102, (uint128_t)as_u32(v124), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)v130, v134, 32, 32)));
        v136 = v_shuffle32x4(v135, v135, 1, 1, 3, 3);
        v137 = v_fmuladd32x4(v_shuffle32x4(insert128(v136, as_u32(as_f32((uint32_t)v136) - as_f32((uint32_t)v135)), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_fma(0.5f, *(float_u *)(((char *)(v94)) - 9), (float)v132 - as_f32((uint32_t)v136))), 0, 32), 0, 4, 2, 3), 0x3eaaaaab3f2aaaab, v135);
        if (__builtin_expect(!!(!v122), 1)) {
            v137 = v_fadd32x4(v137, v_select32x4(v_fcmp_olt32x4(0, v137), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        v138 = (-(int32_t)!(as_f32((uint32_t)v137) > 0.0f) | 1) + v120;
        v139 = (-(int32_t)!(as_f32((uint32_t)v_shuffle32x4(v137, v137, 1, 1, 3, 3)) > 0.0f) | 1) + v123;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_138)));
        this->sub_1453bbd10(v96, v138, v139, ((uint64_t)(local_138)));
        sub_145149940(((struct s_1402b1050_0 *)(local_138)), &local_1f8, 1);
        sub_145149940(((struct s_1402b1050_0 *)(local_1e8)), &local_208, 1);
        v140 = local_208;
        v141 = (uint32_t)v137;
        v142 = v_fmuladd32x4(v_fsub32x4(local_1f8, v140), v_shuffle32x4(v141, v141, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v140);
        sub_145149940(((struct s_1402b1050_0 *)(local_138)), &local_1f8, 2);
        sub_145149940(((struct s_1402b1050_0 *)(local_1e8)), &local_208, 2);
        v143 = local_208;
        v144 = local_1f8;
        local_148 = v142;
        v145 = v_fmuladd32x4(v_fsub32x4(v144, v143), v_shuffle32x4(v137, v137, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v143);
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_1e8)), 1, &local_148, 0);
        local_158 = v145;
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_1e8)), 2, &local_158, 0);
        v117 = (uint64_t)local_138;
    L_b79:
        *(uint128_t *)local_138 = *(uint128_t *)(((char *)(v94)) - 445);
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_1e8)), 0, ((void *)(v117)), 0);
        v146 = *(uint8_t *)&local_1e8[72];
        if (v146 != 0) {
            *(uint128_t *)local_138 = *(uint128_t *)(*(uint64_u *)&local_21c[4] + *(uint64_u *)&local_229[1] * 160 + 32);
            sub_1452e73e0(((struct s_1402b1050_0 *)(local_1e8)), (uint32_t)v146 - 1, ((void *)(v117)), 0);
        }
        if (this->f0x1620_8 == 1) {
            *(uint32_u *)&local_1e8[68] = 0x3f000000;
        }
        sub_144e2cd70(((struct s_1402b1050_0 *)(local_1e8)));
        v147 = *(v256_u *)local_1e8;
        v148 = *(v256_u *)&local_1e8[32];
        v149 = v95;
        v150 = ((char *)(v94)) - 285;
        v151 = (void *)(*(uint64_u *)&local_21c[12] + v149 * 80);
        *(v256_u *)(((char *)(v151)) + 48) = *(v256_u *)&local_1e8[48];
        *(v256_u *)(((char *)(v151)) + 32) = v148;
        *(v256_u *)v151 = v147;
        local_198 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1451c19a0(((struct s_1402b1050_0 *)(v151)), &local_198, v150, v117);
        *(uint32_u *)(((char *)((void *)this)) + (v149 << 2) + 7248) = *(uint32_u *)local_138;
        if ((*(uint8_t *)v98 & 2) != 0) {
            *(uint128_t *)(((char *)(v94)) - 301) = *(uint128_t *)v150;
        }
        v2 = this->f0x15f0_32;
        v95 = v95 + 1;
    continue_b86:
        v93 = v93 + 1;
        v94 = ((char *)(v94)) + 160;
    } while (v93 < (int32_t)v2);
    sub_145352fa0(this);
    return;
}

void sub_1402f6db0(struct s_1402f6db0_0 *a1, struct s_1402f6db0_1 *a2)
{
    struct s_1402f6db0_32 *v1;

    if (a2->f0x1c_16 != 0xffff) {
        if (3.4028235e38f > a2->f0xac_f32) goto L_b2;
    }
    if (a2->f0xec_16 != 0xffff) {
        if (3.4028235e38f > a2->f0x17c_f32) goto L_b2;
    }
    if (__builtin_expect(!!(a2->f0x1bc_16 == 0xffff), 1)) {
        return;
    }
    if (!(3.4028235e38f > a2->f0x24c_f32)) {
        return;
    }
L_b2:
    v1 = (struct s_1402f6db0_32 *)a1->f0x100_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    if ((a1->f0x0_8 & 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1402f7730(v1->f0x9c_32, a2) != 0), 0)) {
            sub_1402f8fd0(a1);
        }
    }
    if ((a1->f0x1_8 & 2) == 0) {
        if ((uint8_t)sub_1402f6ea0(((struct s_1400016d0_33 *)(a1->f0x100_64))) != 0) {
            sub_144a67da0(a1);
        }
    }
    if ((int8_t)a1->f0x1_8 < 0) {
        return;
    }
    if ((uint8_t)sub_140ce4d80(a2) == 0) {
        return;
    }
    sub_1402f6eb0(a1); return;
}

int8_t sub_1402f6ea0(struct s_1402f9920_0 *a1)
{
    return sub_1402f9920(a1, 0);
}

void sub_1402f6eb0(struct s_1402f6eb0_0 *a1)
{
    int16_t v1;
    struct class_1466cd1d0 *v2;

    if ((int8_t)a1->f0x5_8 > -1) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_16;
    sub_1402f6f00(a1);
    if (v1 >= 0) {
        v2 = (struct class_1466cd1d0 *)a1->f0x88_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 0x80;
    return;
}

void sub_1402f6f00(struct s_1402f6f00_0 *a1)
{
    if (a1->f0x88_64 == 0) {
        a1->f0x88_64 = ((uint64_t)(sub_1402f6f30(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd1d0 *sub_1402f6f30(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd1d0 *v1;

    v1 = (struct class_1466cd1d0 *)sub_144f97130(400);
    ((struct class_1466cd1d0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 15;
    return v1;
}

int8_t sub_1402f6f70(struct s_1402f6f70_0 *a1, float a2, float a3, uint8_t a4)
{
    uint32_t v1, v7, v13, v20, v35, v37, v38, v39;
    struct s_1402f6f70_32 *v2;
    struct s_1402f6f70_33 *v3;
    uint64_t v4, v41;
    struct s_1402f6f70_34 *v5;
    bool v6;
    uint8_t v8, v12, v15;
    struct s_1402f6f70_35 *v9, *v49;
    struct s_1402f6f70_36 *v10;
    struct s_1402f6f70_37 *v11;
    struct s_1402f6f70_38 *v14;
    uint32_t v16, v18, v19;
    float v17, v47, v48, v56, v58, v60, v63, v64, v65, v67;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v53, v54, v55, v57, v59,
        v61, v62, v66, v68;
    struct s_1402f6f70_39 *v34;
    struct s_1402f6f70_43 *v36;
    void *v40, *v42;
    struct s_1402f6f70_40 *v43;
    struct s_1402f6f70_41 *v44;
    struct s_1402f6f70_42 *v45;
    struct s_1402f6f70_44 *v46;
    v256_t v50, v51, v52;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[112];

    v1 = a1->f0x9c_32;
    if (sub_144e4f2a0(v1) != 0) {
        return 0;
    }
    if ((a1->f0x36_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) < 6) {
        return 0;
    }
    v2 = (struct s_1402f6f70_32 *)sub_144fe39f0(v1);
    if (v2 != NULL) {
        if (sub_14529f160(((struct s_140003340_34 *)(v2->f0x90_64))) != 0) {
            return 0;
        }
    }
    v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a0206d0));
    if (__builtin_expect(!!(v3->f0xc_32 == v3->f0x10_32), 0)) {
        return 0;
    }
    v4 = sub_144e24590(v1);
    v5 = (struct s_1402f6f70_34 *)sub_144e24670(v1);
    v6 = v5 == NULL;
    if (v6) {
        v7 = v1;
        v8 = 0;
    } else {
        v9 = (struct s_1402f6f70_35 *)v5->f0x700_64;
        if ((int32_t)v9->f0x15f0_32 < 1) {
            v7 = v1;
            v8 = 0;
        } else if ((v5->f0x19_8 & 2) != 0) {
            v7 = v1;
            v8 = 0;
        } else {
            v10 = (struct s_1402f6f70_36 *)sub_144eb35a0(a1->f0x30_8, v1);
            v11 = (struct s_1402f6f70_37 *)sub_144f4a770(((struct s_1402f5410_3 *)(((char *)((void *)v10)) + 208)));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v12 = v11->f0xab_8 ^ 1;
            }
            v13 = a1->f0x9c_32;
            v14 = (struct s_1402f6f70_38 *)sub_144eb3780(v13);
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = v14->f0x41_8 != 0;
            }
            if ((uint8_t)v4 == 0) {
                if (v10->f0xec_16 != 0xffff && 3.4028235e38f > v10->f0x17c_f32 && ((v15 | v12 | (v10->f0x16c_32 == -1)) & 1) == 0) {
                    v16 = v9->f0x15f0_32;
                    v17 = (float)(int32_t)v9->f0x1684_32 + v9->f0x1690_f32;
                    v18 = f32_to_i32_trunc(f32_round_trunc(v17 + as_f32((as_u32(v17) & 0x80000000) | 0x3effffff)));
                    if (*(uint32_u *)(((char *)((void *)v9)) + (int64_t)(v18 < 0 ? 0 : (v18 < v16 ? v18 : v16)) * 160 + 104) == v10->f0xec_32) {
                        return 0;
                    }
                }
            }
            if (v12 != 0) {
                if (10.0f > *(float_u *)(((char *)((void *)v9)) + (int64_t)(int32_t)v9->f0x15f4_32 * 160 + 148)) {
                    v7 = v13;
                    v8 = 1;
                    goto L_b28;
                }
            }
            if ((uint8_t)sub_14038cef0(v9) == 0) {
                v7 = v13;
                v8 = 0;
            } else {
                v19 = v9->f0x15f4_32;
                if (v19 < 1) {
                    v7 = v13;
                    v8 = 0;
                } else if (v19 + 1 >= (int32_t)(v9->f0x15f0_32 - 1)) {
                    v7 = v13;
                    v8 = 0;
                } else {
                    v20 = v19 - 1;
                    local_12c = v20;
                    sub_1402f4250(v9, local_108, v20);
                    sub_1402f4250(v9, &local_128, (uint32_t)v19);
                    v21 = local_128;
                    v22 = *(uint128_t *)local_108;
                    v23 = v_fmul32x4(v22, v21);
                    v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                        v26 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v29 = v_fmul32x4(v_fmul32x4(v23, rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))), rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
                        v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0xbf7c1bdabf7c1bda, 0xbf7c1bdabf7c1bda)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            return 1;
                        }
                    }
                    v31 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    sub_1402f4250(v9, &local_118, local_12c);
                    v32 = v_fmul32x4(v31, local_118);
                    v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(0, v_shuffle32x4(v33, v33, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        return 0;
                    }
                    v7 = v13;
                    v8 = 0;
                }
            }
        }
    }
L_b28:
    v34 = (struct s_1402f6f70_39 *)sub_144eb34d0(v7);
    if (v34 != NULL && (int8_t)v34->f0x10_8 <= -1) {
        v35 = v34->f0x118_32;
        if (__builtin_expect(!!(v35 != 0x1ffff), 0)) {
            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
            v37 = v35 & 0x1ffff;
            v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
            if ((v35 ^ v38) <= 0x1ffff) {
                v39 = v36->f0x30_32;
                if ((v38 & v39) == v39) {
                    v40 = (void *)v36->f0x0_64;
                    if (v40 != NULL && *(uint32_u *)(((char *)(v40)) + v37 * v36->f0x8_32 + 4) == 4) goto L_b43;
                }
            }
        }
    }
    v41 = ((uint64_t)(sub_144eb3550(v7)));
    if (((v41 == 0) | v6) == 0) {
        v42 = (void *)(v41 + 128);
        if ((uint32_t)sub_144eb3520(v42, 1) <= 2000) {
            if ((uint8_t)sub_140745230(v42, 4, 6000) == 0) goto L_b43;
        }
        v43 = (struct s_1402f6f70_40 *)sub_144eb3640(v7);
        if (v43 != NULL) {
            v44 = (struct s_1402f6f70_41 *)sub_144dc3fb0(v43->f0x3e04_32);
            if (v44 != NULL) {
                v45 = (struct s_1402f6f70_42 *)sub_144eb34d0(v44->f0x9c_32);
                if (v45 != NULL) {
                    if ((v45->f0x10_8 & 2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
L_b43:
    v46 = (struct s_1402f6f70_44 *)sub_144eb3640(v7);
    if (!(((v46 == NULL) | v6) != 0)) {
        if (__builtin_expect(!!(v46->f0x3de0_32 == 0 || !(v46->f0x3e14_f32 > 0.0f)), 0)) {
            v48 = a2;
        } else {
            v49 = (struct s_1402f6f70_35 *)v5->f0x700_64;
            if ((int32_t)v49->f0x15f0_32 < 2 || (v5->f0x19_8 & 2) != 0) {
                v48 = a2;
            } else {
                v50 = *(v256_u *)(((char *)((void *)v49)) + 5712);
                v51 = *(v256_u *)(((char *)((void *)v49)) + 5744);
                v52 = *(v256_u *)&v49->f0x1690_32;
                *(v256_u *)&local_108[80] = *(v256_u *)(((char *)((void *)v49)) + 5792);
                *(v256_u *)&local_108[64] = v52;
                *(v256_u *)&local_108[32] = v51;
                *(v256_u *)local_108 = v50;
                sub_14000bae0(v49, &local_128, ((struct s_14000bae0_2 *)(local_108)));
                v53 = local_128;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v53, u128(0x3f800000, 0x0))) & 7) == 0) {
                    v48 = a2;
                } else {
                    v54 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
                    v55 = atan2f(v54, v53);
                    v56 = as_f32((uint32_t)v55) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v54)) & 0x40c90fdb);
                    v57 = insert128(v55, as_u32(v56), 0, 32);
                    v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v59 = fmodf(v58 + v56, 6.2831855f);
                    v60 = as_f32((uint32_t)v59) - v58;
                    v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
                    v48 = as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v56), v57, v61), v61));
                }
            }
        }
        if ((uint8_t)sub_144ee7100(a1) != 0) {
            v47 = 2.0943952f;
        } else {
            v47 = 1.9198622f;
        }
        if (a4 != 0) {
            v47 = 3.1415927f;
        }
    } else {
        if ((uint8_t)sub_144ee7100(a1) != 0) {
            v47 = 2.0943952f;
        } else {
            v47 = 1.9198622f;
        }
        if (a4 != 0) {
            v47 = 3.1415927f;
        }
        if (v6) {
            v48 = a2;
            goto L_b62;
        }
        v48 = a2;
    }
    if (((uint8_t)v4 | ((int8_t)v5->f0x10_8 > -1)) == 0) {
        v47 = v47 * 0.65f;
        goto L_b64;
    }
L_b62:
    if (v8 != 0) {
        v47 = v47 * 0.65f;
    }
L_b64:
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1->f0x9c_32, a1->f0xfa_8,   &v62);
    v63 = f32_max_x86(v47, as_f32((uint32_t)v62));
    v64 = v48 - a3;
    v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v66 = fmodf(v65 + v64, 6.2831855f);
    v67 = as_f32((uint32_t)v66) - v65;
    v68 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v66, as_u32(v67), 0, 32));
    return !(v63 >= f32_max_x86(as_f32((uint32_t)(v68 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v68)));
}

void class_1466cd2f0::vf3()
{
    uint32_t v1, v10;
    float v2, v7;
    struct s_1402f7630_32 *v3, *v4;
    uint128_t v5, v6;
    int32_t v8;
    struct s_1402f7630_33 *v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (*(int32_u *)&g_14a1e8304 < 1) {
        return;
    }
    v1 = 0;
    v2 = 3.4028235e38f;
    v3 = NULL;
    do {
        v4 = (struct s_1402f7630_32 *)sub_14513b310(v1);
        if (v4 == NULL) goto continue_b4;
        if (__builtin_expect(!!((uint8_t)sub_14513b330(((struct s_1400016d0_33 *)(this->f0x8_64)), v4) != 0), 0)) {
            VCALL(v4, 138)(v4, &local_58, 0);
            local_78 = *(uint128_t *)(this->f0x8_64 + 112);
            sub_144dc3790(&local_78, &local_68);
            v5 = v_fsub32x4(local_58, local_68);
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v3 = v2 > v7 ? v4 : v3;
            v2 = f32_min_x86(v7, v2);
        }
    continue_b4:
        v8 = v1 + 1;
        v1 = v8;
    } while ((int32_t)v1 < *(int32_u *)&g_14a1e8304);
    if (v3 != NULL) {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        this->f0x3c_32 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    return;
}

int32_t sub_1402f7730(uint32_t a1, struct s_1402f7730_1 *a2)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6;
    struct s_1402f7730_32 *v3;
    struct s_1402f7730_33 *v7;

    if (__builtin_expect(!!((uint8_t)sub_144eb36c0(a1, 0) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0xec_16 == 0xffff), 0)) {
        v1 = 0;
    } else if (!(3.4028235e38f > a2->f0x17c_f32)) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a2)) + 208;
        v3 = (struct s_1402f7730_32 *)sub_144f4a7b0(((struct s_1402f5410_3 *)(v2)));
        v4 = ((uint64_t)(sub_1451c25c0(((struct s_1402f5410_3 *)(v2)))));
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return v1;
        }
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0xffffffff;
        } else {
            v5 = *(uint32_u *)v4;
        }
        if ((uint8_t)sub_140a8d850(v3->f0xc_32, ((void *)(v3->f0x10_64)), v5) == 0) {
            return v1;
        }
    }
    if (a2->f0x1bc_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > a2->f0x24c_f32)) {
        return 0;
    }
    v6 = ((char *)((void *)a2)) + 416;
    v7 = (struct s_1402f7730_33 *)sub_144f4a7b0(((struct s_1402f5410_3 *)(v6)));
    v8 = ((uint64_t)(sub_1451c25c0(((struct s_1402f5410_3 *)(v6)))));
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if (v7 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)v8;
    }
    if ((uint8_t)sub_140a8d850(v7->f0xc_32, ((void *)(v7->f0x10_64)), v9) == 0) {
        return v1;
    }
    return 0;
}

void sub_1402f7820(struct s_1402f7820_0 *a1, struct s_1402f7820_1 *a2)
{
    struct s_1402f7820_32 *v1, *v6, *v7;
    uint8_t v2;
    uint64_t v3, v4, v5;

    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return;
    }
    v1 = (struct s_1402f7820_32 *)a1->f0x100_64;
    if ((uint8_t)sub_144d9db40(v1) == 0) {
        return;
    }
    v2 = v1->f0xfa_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 <= 14) {
            if (((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1) goto L_b3;
        }
        if (__builtin_expect(!!((uint8_t)((uint64_t)v2 - 9) > 2 || (a1->f0x3_8 & 0x10) != 0), 1)) {
            return;
        }
        v3 = v1->f0x9c_32;
        v4 = v2;
        goto L_b21;
    }
L_b3:
    if ((a1->f0x0_8 & 4) != 0) {
        v5 = v2;
    } else if ((uint8_t)sub_14545ba30(v1->f0x9c_32, a2) != 0) {
        sub_1402f8fd0(a1);
        v5 = __clobbered_rdx;
    } else {
        v5 = __clobbered_rdx;
    }
    if (__builtin_expect(!!((a1->f0x0_8 & 8) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1451c2900(*(uint32_u *)(a1->f0x100_64 + 156), a2) != 0), 0)) {
            sub_1402fd0a0(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if (__builtin_expect(!!((int8_t)a1->f0x1_8 >= 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1454b7170(a2) != 0), 0)) {
            sub_1402f6eb0(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if ((a1->f0x2_8 & 8) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451c26e0(((struct s_1400016d0_33 *)(a1->f0x100_64)), a2) != 0), 0)) {
            sub_144a67e60(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if ((a1->f0x2_8 & 4) == 0) {
        v6 = (struct s_1402f7820_32 *)a1->f0x100_64;
        if (__builtin_expect(!!((uint8_t)sub_144dc2240(v6->f0x9c_32, v6->f0xfa_8, a2) != 0), 0)) {
            sub_1402f1610(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if ((a1->f0x0_8 & 1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451c2830(a2) != 0), 0)) {
            sub_1402f90c0(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if ((a1->f0x0_8 & 2) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451c2760(*(uint32_u *)(a1->f0x100_64 + 156), a2) != 0), 0)) {
            sub_1402fc640(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if ((a1->f0x3_8 & 1) == 0) {
        if ((uint8_t)sub_1451c2660(a2) != 0) {
            sub_1456b11c0(a1);
            v5 = __clobbered_rdx;
        } else {
            v5 = __clobbered_rdx;
        }
    }
    if ((a1->f0x3_8 & 0x10) != 0) {
        return;
    }
    v7 = (struct s_1402f7820_32 *)a1->f0x100_64;
    v3 = v7->f0x9c_32;
    v4 = (v5 & 0xffffffffffffff00) | v7->f0xfa_8;
L_b21:
    if (__builtin_expect(!!((uint8_t)sub_1451c25f0(v3, v4, a2) != 0), 0)) {
        sub_1402fdea0(a1); return;
    }
    return;
}

void sub_1402f7a20(struct class_1466be710 *a1, struct s_1402ecbd0_0 *a2, int32_t a3)
{
    void *v1, *v9, *v10, *v17, *v18;
    uint128_t v2, v21;
    struct s_144dc2c90_1 *v3;
    uint32_t v4, v11, v14, v15, v16;
    uint64_t v5, v19, v20;
    uint16_t v6, v7;
    struct s_1402f7a20_37 *v8;
    int64_t v12;
    struct s_1402f7a20_40 *v13;
    uint8_t local_148[56];
    uint8_t local_110[16];
    uint32_t local_100;
    uint8_t local_fc[4];
    uint8_t local_f8[144];

    if (*(int32_u *)(a1->f0x268_64 + 5616) >= 1) {
        v1 = (void *)(a1->f0x258_64 + 304);
        sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_110)), ((struct s_14000af30_32 *)(v1)), ((struct s_1408bad70_34 *)(sub_14000b0d0(((struct s_14000af30_32 *)(v1)), 0))));
        if (sub_144dc2c90(*(uint32_u *)local_110, ((struct s_1414e0810_1 *)(*(uint64_u *)&local_110[8]))) == 0) {
            v2 = insert128(__clobbered_xmm0, as_u32((float)a3), 0, 32);
        } else {
            v2 = insert128(__clobbered_xmm0, as_u32((float)a3), 0, 32);
            *(uint32_u *)local_fc = 0;
            local_100 = 0;
            sub_1402f7d20(((struct s_1400016d0_33 *)(a1->f0x268_64)), a2, local_f8, v2, 0, ((uint64_t)(local_fc)), ((uint64_t)(&local_100)));
            v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_110[8]));
            *(uint32_u *)sub_144dc2c90(*(uint32_u *)local_110, v3) = 3;
            v4 = *(uint32_u *)local_110;
            v5 = ((uint64_t)(((char *)(sub_144dc2c90(v4, v3))) + 211));
            *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
            *(uint8_t *)(((char *)(sub_144dc2c90(v4, v3))) + 212) = 0;
            v6 = *(uint16_u *)local_fc;
            *(uint16_u *)(((char *)(sub_144dc2c90(v4, v3))) + 4) = v6;
            v7 = local_100 + 1;
            *(uint16_u *)(((char *)(sub_144dc2c90(v4, v3))) + 6) = v7;
            v8 = (struct s_1402f7a20_37 *)sub_144dc2c90(v4, v3);
            v8->f0xc_32 = 0;
            v9 = (void *)v8->f0x10_64;
            v10 = ((char *)((void *)v8)) + 24;
            if (__builtin_expect(!!(v10 != v9 && v9 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
                v11 = *(uint32_u *)local_110;
                v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_110[8]));
            } else {
                v11 = v4;
            }
            v8->f0x10_64 = (uint64_t)v10;
            v8->f0x8_32 = 10;
            v12 = *(int16_u *)(((char *)(sub_144dc2c90(v11, v3))) + 4);
            for (;;) {
                if (v12 >= *(int16_u *)(((char *)(sub_144dc2c90(v11, v3))) + 6)) break;
                v13 = (struct s_1402f7a20_40 *)sub_144dc2c90(v11, v3);
                v14 = v13->f0xc_32;
                if (v14 == v13->f0x8_32) {
                    v15 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    if (v15 < 11) {
                        v16 = v14;
                        v17 = ((char *)((void *)v13)) + 24;
                    } else {
                        v17 = (void *)sub_144d9c140(4, (uint64_t)v15 << 4);
                        v16 = v13->f0xc_32;
                    }
                    if (v16 != 0) {
                        memcpy(v17, ((void *)(v13->f0x10_64)), (uint64_t)v16 << 4);
                    }
                    v18 = (void *)v13->f0x10_64;
                    if (__builtin_expect(!!(((v18 == NULL) | ((uint64_t)v13 + 24 == (uint64_t)v18)) == 0), 1)) {
                        sub_144d9c130(((uint64_t)(v18)));
                    }
                    v13->f0x10_64 = (uint64_t)v17;
                    v13->f0x8_32 = v15;
                    v19 = v13->f0xc_32;
                } else {
                    v19 = v14;
                    v17 = (void *)v13->f0x10_64;
                }
                v13->f0xc_32 = v19 + 1;
                v20 = ((uint64_t)(uint32_t)v19 << 4) + (uint64_t)v17;
                if (v17 != NULL) {
                    *(uint64_u *)v20 = 0xbf800000;
                    *(uint32_u *)(v20 + 8) = 0;
                    *(uint16_u *)(v20 + 12) = 0xffff;
                }
                *(uint32_u *)v20 = *(uint32_u *)(local_148 + (v12 << 2) + 80);
                v11 = *(uint32_u *)local_110;
                v3 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_110[8]));
                v12 = v12 + 1;
            }
            sub_1451bfae0(((struct s_14000af30_32 *)(v1)), ((struct class_1463cd390 *)(a1->f0x268_64)));
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a1->f0x268_64, v2, 0,   &v21);
        sub_1402ecbd0(a2, as_f32((uint32_t)v21) + -0.2f);
    }
    return;
}

void sub_1402f7d20(struct s_1402f7d20_0 *a1, struct s_1402f7d20_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v12, *v13, *v16;
    float v3, v14, v17, v18, v19, v21, v22;
    uint32_t v4, v10, v23;
    struct s_1451b12d0_0 *v5;
    struct s_1402f7d20_32 *v6;
    bool v7;
    struct s_1451afd90_0 *v8;
    struct s_1402f7d20_33 *v9;
    uint64_t v11, v15;
    uint128_t v20;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = as_f32(a5);
    v4 = a2->f0x9c_32;
    v5 = (struct s_1451b12d0_0 *)sub_144fe37f0(v4);
    v6 = (struct s_1402f7d20_32 *)sub_1451b1310(((struct s_1451b1310_0 *)(v5)));
    v7 = a1->f0x1640_32 != 0;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = (struct s_1451afd90_0 *)sub_1451b12d0(v5);
        if (v8 == NULL) {
            return;
        }
    } else {
        v8 = NULL;
    }
    v9 = (struct s_1402f7d20_33 *)sub_144e24670(v4);
    v10 = f32_to_i32_trunc(a4);
    if (v10 > 34) {
        return;
    }
    v11 = (uint64_t)v10 * 160;
    v12 = ((char *)(a3)) + ((uint64_t)v10 << 2);
    *(float_u *)v12 = v3;
    *(uint32_u *)v2 = v10;
    *(uint32_u *)v1 = v10;
    v13 = ((char *)((void *)a1)) + v11;
    v14 = *(float_u *)(((char *)(v13)) + 108);
    v15 = sub_14515d8c0(a2);
    if (__builtin_expect(!!(!(v14 > v3)), 0)) {
        return;
    }
    v16 = ((char *)((void *)a1)) + 16;
    v17 = *(float_u *)(((char *)(v16)) + v11 + 144);
    v18 = f32_max_x86(a4 - f32_round_trunc(a4), 0.05f);
    v19 = v17 * v18;
    if (!v7) {
        v8 = (struct s_1451afd90_0 *)sub_1402eccc0(v6->f0x0_32, ((void *)(v6->f0x8_64)), *(uint32_u *)(((char *)(v13)) + 168));
    }
    v20 = sub_1451afd90(v8, v3, v19, (uint8_t)v15);
    v21 = as_f32((uint32_t)v20) * v9->f0xcd0_f32;
    *(float_u *)v12 = v21;
    v22 = f32_fma(v21, v18 + -1.0f, v3) / v18;
    *(float_u *)(((char *)(v12)) + 4) = v22;
    v23 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v23 + 1;
    if (v10 == 34) {
        return;
    }
    *(float_u *)(((char *)(v12)) + 8) = (v22 - v21) * *(float_u *)(((char *)(v16)) + ((uint64_t)v10 + 1) * 160 + 144) / v17 + v22;
    *(uint32_u *)v2 = v23 + 2;
    return;
}

int32_t class_1466ccd50::vf3()
{
    struct s_1402f7f10_32 *v1;
    bool v2;
    struct s_1402f7f10_33 *v3;
    uint8_t v4;
    struct s_1402f7f10_34 *v5;
    uint32_t v6;

    this->f0x35_8 = 255;
    v1 = (struct s_1402f7f10_32 *)this->f0x8_64;
    v2 = sub_14548bea0(v1->f0x9c_32) != 0;
    this->f0x31_8 = v2;
    this->f0x40_32 = v2 ? (uint32_t)2500 : 5000;
    this->f0x3c_32 = v2 ? (uint32_t)1000 : 3000;
    v3 = (struct s_1402f7f10_33 *)sub_144fe39f0(v1->f0x9c_32);
    v4 = 1;
    if (v3 != NULL) {
        v5 = (struct s_1402f7f10_34 *)sub_145403690(v3->f0x8_64, ((struct class_146628a10 *)(v3->f0x78_64)));
        if (v5 != NULL) {
            v6 = v5->f0x140_32;
            v4 = (uint8_t)(v6 >> 14) & 1;
        }
    }
    this->f0x34_8 = v4;
    this->f0x33_8 = 0;
    this->f0x30_8 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    return 0;
}

struct class_1466cd530 *class_1466cd530::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd530_vtbl *)((void *)&g_1466cd530));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x1ffff0001ffff;
    this->f0x40_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xb4_64 = 0x100000001;
    *(uint128_u *)(((char *)((void *)this)) + 188) = 0;
    this->f0xc4_32 = 8;
    this->f0xf0_64 = 16;
    sub_141004770(((struct s_14019a120_0 *)(((char *)((void *)this)) + 2560)));
    return this;
}

int32_t class_1463cd510::vf15(uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->vf15(a2, a3, a4);
    this->f0x1672_8 = a4;
    return v1;
}

int32_t class_1463cd210::vf15(uint32_t a2, uint8_t a3, uint8_t a4)
{
    this->f0x1640_32 = a2;
    this->f0x15f0_32 = 0;
    this->f0x1615_8 = a3;
    this->f0x1616_16 = 0;
    this->f0x1730_8 = 0;
    this->f0x161b_8 = 0;
    this->f0x1610_32 = *(uint32_u *)&g_14abbef44;
    this->f0x161d_8 = a2 == 0;
    this->f0x161c_8 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        this->f0x1644_32 = 0;
    }
    if (a4 == 0) {
        this->f0x1680_16 = 0;
        this->f0x1684_64 = 0xffffffffffffffff;
        this->f0x168c_64 = 0;
        this->f0x1670_8 = 0;
        this->f0x1674_64 = 0x2300000000;
        this->f0x167c_32 = 0;
        this->f0x1671_16 = 0;
        *(uint128_t *)(((char *)((void *)this)) + 5728) = 0;
        this->f0x16f0_16 = 0;
        *(v256_u *)(((char *)((void *)this)) + 5792) = v256(0, 0, 0, 0);
        this->f0x16f4_64 = 0xffffffffffffffff;
        this->f0x16fc_64 = 0;
        this->f0x16e0_16 = 0;
        this->f0x16e4_64 = 0x2300000000;
        this->f0x16e2_8 = 0;
        this->f0x16ec_32 = 0;
        *(uint128_t *)(((char *)((void *)this)) + 5840) = 0;
        *(v256_u *)(((char *)((void *)this)) + 5904) = v256(0, 0, 0, 0);
    }
    return 0;
}

void sub_1402f8180(struct class_1466be710 *a1, struct s_1402f8180_1 *a2)
{
    uint8_t v1;
    struct s_1402f8180_32 *v2;
    struct s_1402f8260_0 *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 > 14), 1)) {
            a1->f0x336_8 = a1->f0x336_8 | 8;
            sub_144ecf9b0(); return;
        }
        if (__builtin_expect(!!(!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)), 0)) {
            a1->f0x336_8 = a1->f0x336_8 | 8;
            sub_144ecf9b0(); return;
        }
    }
    if (v1 > 11) {
        a1->f0x336_8 = a1->f0x336_8 | 8;
        sub_144ecf9b0(); return;
    }
    if (sub_144e24670(a2->f0x9c_32) == 0) {
        a1->f0x336_8 = a1->f0x336_8 | 8;
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1402f8180_32 *)a1->f0x260_64;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    local_58 = local_38;
    if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v2)) + 2532)), &local_58) == 0), 0)) {
        a1->f0x336_8 = a1->f0x336_8 | 8;
        sub_144ecf9b0(); return;
    }
    v3 = (struct s_1402f8260_0 *)sub_140a71560(v2->f0x9e4_32);
    if ((uint8_t)sub_1402f8260(v3, ((struct s_1402f8260_0 *)(sub_140a71560(v2->f0x9e8_32)))) != 0) {
        a1->f0x336_8 = a1->f0x336_8 | 1;
    }
    a1->f0x336_8 = a1->f0x336_8 | 8;
    sub_144ecf9b0(); return;
}

int32_t sub_1402f8260(struct s_1402f8260_0 *a1, struct s_1402f8260_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        v1 = 0;
    } else if (a1->f0x2e_8 != 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x2e_8 != 0;
    }
    return v1;
}

int32_t sub_1402f8280(struct s_1402f8280_0 *a1, void *a2)
{
    uint32_t v1, v7, v10, v14;
    void *v2, *v17;
    uint64_t v3, v4, v11;
    struct s_1402f8280_32 *v5;
    uint16_t v6, v13;
    bool v8, v9, v15, v16;
    struct s_1402f8280_33 *v12;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    if (a1->f0x0_16 == 0xffff) {
        return 0;
    }
    if (a1->f0x4_16 == 0xffff) {
        return 0;
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v10 = a1->f0x4_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return 0;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13 || (v15 | v16) == 0 || v4 == 0) {
        return 0;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(uint128_t *)a2;
    v19 = *(uint128_u *)v4;
    v20 = v_fsub32x4(v19, v18);
    v21 = v_fmul32x4(v20, v20);
    if (__builtin_expect(!!(40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))), 1)) {
        return 1;
    }
    v22 = *(uint128_u *)(((char *)(v17)) + (uint64_t)v14 * 52);
    v23 = v_fsub32x4(v22, v18);
    v24 = v_fmul32x4(v23, v23);
    if (40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
        return 1;
    }
    v25 = v_fsub32x4(v22, v19);
    v26 = v_shuffle32x4(v18, v19, 0, 1, 6, 3);
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v26, v19), v25), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v32 = rcpps(v31);
    v33 = v_fsub32x4(v_fmuladd32x4(v25, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19), v26);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    return (uint32_t)(40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
}

float class_1466cd1d0::vf3()
{
    struct s_1402f8490_32 *v1;
    float v2, v4;
    bool v3;
    uint32_t v5;
    uint8_t local_14[4];

    v1 = (struct s_1402f8490_32 *)this->f0x8_64;
    this->f0x174_32 = (uint32_t)sub_14505a210(((struct s_140001440_32 *)(sub_144eb3750(v1->f0x9c_32))), v1);
    sub_144fe3300(((struct s_1400016d0_33 *)(this->f0x8_64)), ((char *)((void *)this)) + 376, local_14);
    v2 = this->f0x174_f32;
    v3 = 0.0f > v2;
    v4 = f32_min_x86(1.0f, v2);
    this->f0x17c_64 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), u128(0x412000003f400000, 0x412000003f400000), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), 0xc0a00000bf0ccccd, u128(0x412000003f400000, 0x412000003f400000)));
    if (__builtin_expect(!!(v3), 1)) {
        v5 = 0x3f800000;
    } else {
        v5 = as_u32(f32_fma(v4, -0.5f, 1.0f));
    }
    this->f0x184_32 = v5;
    return as_f32(v5);
}

void sub_1402f8540(struct s_1402f8540_0 *a1, struct s_1402f8540_1 *a2, float a3, void *a4)
{
    struct s_1402f8540_32 *v1;
    uint128_t v2, v14;
    float v3, v13;
    uint32_t v4, v9;
    uint64_t v5, v6;
    struct s_1402f8540_33 *v7;
    uint16_t v8;
    uint8_t v10, v11;
    struct s_1402f8540_34 *v12;

    v1 = (struct s_1402f8540_32 *)sub_144f4a770(((struct s_1402f5410_3 *)(a2)));
    if (v1 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1451eb820)(a2,   &v2);
    if (f32_lessgreater(as_f32((uint32_t)v2), 0.0f) || f32_unordered(as_f32((uint32_t)v2), 0.0f)) {
        if (!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f)) {
            v3 = 3.4028235e38f;
            *(float_u *)a4 = v3;
            return;
        }
        if (__builtin_expect(!!((a2->f0xcb_8 & 2) != 0), 1)) {
            v3 = (as_f32((uint32_t)v2) - a2->f0xb0_f32) * v1->f0x8c_f32;
            *(float_u *)a4 = v3;
            return;
        }
        v4 = a2->f0x1c_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff) {
            v6 = 0;
        } else if ((uint32_t)v5 > 4799) {
            v6 = 0;
        } else {
            v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = v7->f0x8_16;
                v9 = v4 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (__builtin_expect(!!(v9 >= v8), 1)) {
                    v6 = 0;
                } else if ((v10 | v11) == 0) {
                    v6 = 0;
                } else {
                    v6 = (uint64_t)v9 * 52 + v7->f0x0_64;
                }
            }
        }
        if ((a2->f0x45_8 != 1 || (a2->f0xca_8 & 4) != 0) && (v6 == 0 || ((*(uint8_t *)(v6 + 16) & 0xc0) == 0 && (*(uint8_t *)(v6 + 49) & 0x40) == 0))) {
            v3 = (as_f32((uint32_t)v2) - a2->f0xb0_f32) * v1->f0x8c_f32;
            *(float_u *)a4 = v3;
            return;
        }
        v12 = (struct s_1402f8540_34 *)sub_144e24670(a1->f0x9c_32);
        if (v12 == NULL) {
            v13 = 0.0f;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1, 0.0, 1.0f, 0.0,   &v14);
            v13 = as_f32((uint32_t)v14) / v12->f0xcd0_f32;
        }
        v3 = f32_max_x86(a3, v13);
        *(float_u *)a4 = v3;
        return;
    }
    v3 = a3;
    *(float_u *)a4 = v3;
    return;
}

void sub_1402f86a0(struct class_1463cd510 *a1, struct s_1402f86a0_1 *a2)
{
    uint32_t v1, v9, v14, v17, v22, v30, v33, v35, v43, v44, v45, v49;
    struct s_1402f86a0_32 *v2;
    struct s_1402f86a0_33 *v3;
    int32_t v4, v5, v6;
    void *v7, *v8, *v37, *v41;
    uint64_t v10, v18, v31;
    struct s_1402f86a0_36 *v11;
    struct s_1402f86a0_35 *v12;
    uint16_t v13, v21;
    uint8_t v15, v23;
    bool v16, v24, v46;
    struct s_1402f86a0_38 *v19;
    struct s_1402f86a0_37 *v20;
    float v25, v26, v27, v38, v39, v42, v47, v48;
    uint128_t v28, v29, v32, v36, v40;
    struct s_1402f86a0_39 *v34;
    uint32_t local_98;
    uint8_t local_94[4];
    uint64_t local_90;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1402f86a0_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1402f86a0_33 *)sub_144e24640(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)(((char *)(sub_144f855e0(v1))) + 480) == 8) {
        v4 = a1->f0x16f4_32;
        v5 = v4 < 33 ? v4 : 33;
        v6 = v4 < 34 ? v4 : 34;
        v7 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)((v5 > -1 ? v5 : -1) + 1) * 160;
        v8 = *(ptr_u *)&g_14a9e88c0;
        v9 = *(uint32_u *)(((char *)((void *)a1)) + (uint32_t)((~(v6 >> 31) & v6) * 160) + 104);
        v10 = (uint64_t)v9 & 0xffff;
        if (v10 == 0xffff) {
            v11 = NULL;
        } else if ((uint32_t)v10 > 4799) {
            v11 = NULL;
        } else {
            v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v10 << 3) + 3120)));
            if (v12 == NULL) {
                v11 = NULL;
            } else {
                v13 = v12->f0x8_16;
                v14 = v9 >> 16;
                v15 = v13 != 0;
                v16 = v12->f0x48_16 != 0;
                if (v14 >= v13 || (v15 | v16) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1402f86a0_36 *)((uint64_t)v14 * 52 + v12->f0x0_64);
                }
            }
        }
        v17 = *(uint32_u *)(((char *)(v7)) + 104);
        v18 = (uint64_t)v17 & 0xffff;
        if (v18 == 0xffff) {
            v19 = NULL;
        } else if ((uint32_t)v18 > 4799) {
            v19 = NULL;
        } else {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v8)) + (v18 << 3) + 3120)));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v21 = v20->f0x8_16;
                v22 = v17 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21) {
                    v19 = NULL;
                } else if ((v23 | v24) == 0) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_1402f86a0_38 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                }
            }
        }
        if (__builtin_expect(!!((v11 == NULL || (int8_t)v11->f0xe_8 > -1) && (v19 == NULL || (int8_t)v19->f0xe_8 >= 0)), 0)) {
            sub_1402f9180(a1, a2); return;
        }
        sub_144fe3300(a2, &local_98, local_94);
        v25 = as_f32(local_98);
        v26 = 0.5f * *(float_u *)(((char *)(v7)) + 140);
        v27 = f32_fma(-v25, 0.5f, v26);
        v28 = insert128(0x3f000000, as_u32(v27), 0, 32);
        v29 = sub_14505a210(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2);
        v30 = a2->f0x9c_32;
        if (__builtin_expect(!!(!(0.75f > 0.5f * (as_f32((uint32_t)sub_1402f8ab0(((struct s_140001440_32 *)(sub_144eb3750(v30))), v30)) + as_f32((uint32_t)v29)))), 0)) {
            sub_144e523e0(&local_90, a2->f0xf8_16);
            v31 = local_90;
            v32 = insert128(0x3f000000, as_u32(v27 * 1.1920929e-7f * (float)(int32_t)(((uint32_t)(v31 >> 32) + (uint32_t)v31 * 0x5cfaa7) & 0x7fffff)), 0, 32);
        } else {
            v32 = insert128(0x3f000000, as_u32(f32_fma(v25, -2.0f, v26)), 0, 32);
        }
        v33 = v3->f0x1bc_32;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
            v35 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)(v33 & 0x1ffff) << 2));
            if (__builtin_expect(!!((~v35 & v34->f0x30_32) != 0), 0)) {
                v36 = a1->f0x1ca8_32;
                v37 = ((char *)((void *)a1)) + 7336;
            } else if ((v35 & 0x7fe0000) != (v33 & 0xfffe0000)) {
                v36 = a1->f0x1ca8_32;
                v37 = ((char *)((void *)a1)) + 7336;
            } else {
                v38 = a1->f0x1ca8_f32;
                if (v34->f0x0_64 != 0) {
                    v39 = v38 - v27;
                    if (__builtin_expect(!!(!(0.15f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v39) ^ u128(0x8000000080000000, 0x8000000080000000))), v39))), 0)) {
                        v40 = (uint128_t)as_u32(v38);
                        v41 = ((char *)((void *)a1)) + 7336;
                        v42 = as_f32((uint32_t)v40) + 0.15f;
                        *(uint32_u *)v41 = ~insert128(v40, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v42)), 0, 32);
                        goto L_b25;
                    }
                    v43 = v2->f0x14_32;
                    if (__builtin_expect(!!((v43 >> 17) & 1), 1)) {
                        return;
                    }
                    v44 = v43;
                    v45 = 0x20000;
                    goto L_b27;
                }
                v36 = (uint128_t)as_u32(v38);
                v37 = ((char *)((void *)a1)) + 7336;
            }
        } else {
            v36 = a1->f0x1ca8_32;
            v37 = ((char *)((void *)a1)) + 7336;
        }
        v46 = f32_unordered(as_f32((uint32_t)v36), as_f32((uint32_t)v32));
        if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v36), as_f32((uint32_t)v32))), 1)) {
            v47 = as_f32((uint32_t)v36) + 0.15f;
            *(uint32_u *)v37 = ~insert128(v36, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), v47)), 0, 32);
        } else if (v46) {
            v48 = as_f32((uint32_t)v36) + 0.15f;
            *(uint32_u *)v37 = ~insert128(v36, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32) & insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), v48)), 0, 32);
        }
    L_b25:
        v49 = v2->f0x14_32;
        if (!((v49 >> 17) & 1)) {
            return;
        }
        v44 = v49;
        v45 = 0;
    L_b27:
        v2->f0x14_32 = (v44 & 0xfffdffff) | v45;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 49);
        }
    } else {
        a1->f0x1ca8_32 = 0;
        a1->f0x1ca0_64 = 0;
    }
    return;
}

uint128_t sub_1402f8ab0(struct s_1402f8ab0_0 *a1, uint32_t a2)
{
    struct s_1402f8ab0_32 *v1;
    float v2;
    struct s_1402f8ab0_33 *v3;

    if (a1 != NULL) {
        v1 = (struct s_1402f8ab0_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0xb18_f32;
            if (v2 >= 0.0f) {
                return (uint128_t)as_u32(v2);
            }
        }
    }
    v3 = (struct s_1402f8ab0_33 *)sub_144e24670(a2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return sub_14019bcc0(((struct s_140005030_32 *)(&g_14a1e8584)));
    }
    return v3->f0x2fa8_32;
}

int8_t sub_1402f8b10(struct s_1402f8b10_0 *a1, uint32_t a2)
{
    struct s_1402f8b10_32 *v1;
    struct s_1402f8b10_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1402f8b10_32 *)sub_144dd7540(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x11_8 & 4) != 0), 0)) {
            return 0;
        }
    }
    v2 = (struct s_1402f8b10_33 *)sub_144e24670(a2);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 8) == 0), 1)) {
        return 1;
    }
    return 0;
}

uint64_t sub_1402f8b50(void *a1, struct s_1402f8b50_1 *a2, struct s_1402f8b50_2 *a3, int8_t a4, uint64_t a5)
{
    struct s_1402f8b50_32 *v1;
    uint8_t v2, v4, v19, v32, v37;
    void *v3, *v12, *v21, *v22, *v39, *v42;
    bool v5, v10, v36;
    int32_t v6;
    uint32_t v7, v8, v9, v14, v16, v17, v24, v25, v27, v28, v35, v38, v43;
    uint64_t v11, v13, v15, v20, v26, v29, v40, v41;
    float v18, v23;
    struct s_144eb5520_2 *v30;
    struct s_1402f8b50_36 *v31;
    struct s_1402f8b50_37 *v33;
    uint16_t v34;
    uint8_t local_a1;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[64];

    if ((a2->f0xc_8 & 4) == 0) {
        return 0;
    }
    v1 = (struct s_1402f8b50_32 *)sub_144eb5520(a1, a3, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x1b_8;
    if (v2 == 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (void *)a5;
    v4 = a2->f0x2c_8;
    v5 = v4 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        if (v2 == 0) {
            local_a1 = a4;
            v6 = 0;
            v7 = 0xffffffff;
            v8 = 0xffffffff;
            v9 = v6 > (int8_t)local_a1 ? v8 : v7;
            v10 = *(uint32_u *)a5 == v9;
            v11 = v9;
            return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
        }
    } else {
        v12 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
        v13 = (int16_t)a2->f0x26_16;
        v14 = 0;
        v15 = v4;
        do {
            v16 = v14 + *(uint8_t *)(((char *)(v12)) + ((uint64_t)(uint32_t)v13 << 5) + 27);
            v13 = v13 + 1;
            v14 = v16;
            v15 = v15 - 1;
        } while (v15 != 0);
        if (v16 == v2) {
            local_a1 = a4;
            v17 = 0;
            v18 = -3.4028235e38f;
            v8 = 0xffffffff;
            v19 = v4;
            v6 = 0;
            v7 = 0xffffffff;
            do {
                v20 = *(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a2->f0x26_16 + v17) << 5);
                v21 = (void *)(v20 + 27);
                if (*(uint8_t *)v21 == 0) goto continue_b12;
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint64_u *)&local_98[16] = 0;
                *(uint32_u *)&local_98[24] = 0x3f1eb852;
                local_a0 = 0;
                *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_98[4] = a3->f0x14_32;
                *(uint32_u *)&local_98[8] = a2->f0x14_32;
                v22 = (void *)(v20 + 4);
                *(uint32_u *)&local_98[12] = *(uint32_u *)v22;
                *(ptr_u *)&local_98[40] = &local_a0;
                sub_14058de00(a1, ((struct s_140465aa0_0 *)(local_98)));
                v23 = as_f32(local_a0);
                v24 = *(uint32_u *)v22;
                if (__builtin_expect(!!(!(v23 > v18)), 0)) {
                    v23 = v18;
                    v7 = v24;
                } else {
                    v6 = *(uint8_t *)v21;
                    v7 = v8;
                    v8 = v24;
                }
                v19 = a2->f0x2c_8;
                v18 = v23;
            continue_b12:
                v25 = v17 + 1;
                v17 = v25;
            } while (v17 < v19);
            v9 = v6 > (int8_t)local_a1 ? v8 : v7;
            v10 = *(uint32_u *)a5 == v9;
            v11 = v9;
            return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
        }
        if (__builtin_expect(!!(v4 == 4), 0)) {
            local_9c = 0xffffffff;
            *(uint32_u *)local_98 = 0xffffffff;
            local_a0 = 0xffffffff;
            v26 = sub_14058e5f0(a1, a2, local_98, &local_a0, ((uint64_t)(&local_9c)));
            v27 = *(uint32_u *)v3;
            v28 = local_a0;
            v11 = (v26 & 0xffffffffffffff00) | 1;
            if (v27 == v28) {
                return v11;
            }
            if (v27 == *(uint32_u *)local_98) {
                v10 = a4 == 0;
                return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
            }
            if (v27 != local_9c) {
                return 0;
            }
            v29 = (uint64_t)v28 & 0xffff;
            if (__builtin_expect(!!(v29 == 0xffff || (uint32_t)v29 > 4799), 1)) {
                v30 = NULL;
                v31 = (struct s_1402f8b50_36 *)sub_144eb5520(a1, a2, v30);
                v32 = v31->f0x1b_8 - 1;
                v10 = v32 == (uint8_t)a4;
                v11 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
            }
            v33 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(a1)) + (v29 << 3) + 3120)));
            if (v33 != NULL) {
                v34 = v33->f0x8_16;
                v35 = v28 >> 16;
                v36 = v34 != 0;
                v37 = v33->f0x48_16 != 0;
                if (v35 >= v34 || (v36 | v37) == 0) {
                    v30 = NULL;
                    v31 = (struct s_1402f8b50_36 *)sub_144eb5520(a1, a2, v30);
                    v32 = v31->f0x1b_8 - 1;
                    v10 = v32 == (uint8_t)a4;
                    v11 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                    return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
                }
                v30 = (struct s_144eb5520_2 *)((uint64_t)v35 * 52 + v33->f0x0_64);
                v31 = (struct s_1402f8b50_36 *)sub_144eb5520(a1, a2, v30);
                v32 = v31->f0x1b_8 - 1;
                v10 = v32 == (uint8_t)a4;
                v11 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
                return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
            }
            v30 = NULL;
            v31 = (struct s_1402f8b50_36 *)sub_144eb5520(a1, a2, v30);
            v32 = v31->f0x1b_8 - 1;
            v10 = v32 == (uint8_t)a4;
            v11 = ((uint64_t)v31 & 0xffffffffffffff00) | v32;
            return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
        }
    }
    v38 = (uint8_t)sub_14058df70(a1, a2) == 0 ? (uint32_t)((uint32_t)((uint64_t)v2 - 1) == (uint32_t)a4) : (uint32_t)(a4 == 0);
    if ((v5 | (uint8_t)v38) != 0) {
        return v38;
    }
    v39 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v40 = (int16_t)a2->f0x26_16;
    v41 = v4;
    for (;;) {
        v42 = ((char *)(v39)) + ((uint64_t)(uint32_t)v40 << 5);
        if (*(uint8_t *)(((char *)(v42)) + 27) == v2) break;
        if (v41 == 1) {
            return 0;
        }
        v40 = v40 + 1;
        v41 = v41 - 1;
    }
    v43 = *(uint32_u *)v3;
    v10 = v43 == *(uint32_u *)(((char *)(v42)) + 4);
    v11 = v43;
    return (v11 & 0xffffffffffffff00) | (uint8_t)v10;
}

struct class_1466cd1d0 *class_1466cd1d0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd1d0_vtbl *)((void *)&g_1466cd1d0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x70_16 = 0;
    this->f0x74_64 = 0xffffffffffffffff;
    this->f0x7c_64 = 0;
    this->f0x60_8 = 0;
    this->f0x64_64 = 0x2300000000;
    this->f0x6c_32 = 0;
    this->f0x61_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0xd0_64 = 0xffffffffffffffff;
    this->f0x124_64 = 0xffffffffffffffff;
    this->f0x138_16 = 0;
    this->f0x130_64 = 0;
    this->f0x13c_64 = 0x1ffffffffffff;
    this->f0x12c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    this->f0x170_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 372) = 0;
    this->f0x184_64 = 0;
    this->f0x12e_8 = 1;
    this->f0x120_32 = 0;
    return this;
}

int8_t sub_1402f8f40(uint32_t a1)
{
    struct s_1402f8f40_32 *v1;
    struct s_1402f8f40_33 *v2;
    int32_t v3, v5;
    uint8_t v4;

    v1 = (struct s_1402f8f40_32 *)sub_144eb34d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0x11_8 & 4) == 0) {
        return 0;
    }
    v2 = (struct s_1402f8f40_33 *)sub_14522be80(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x15f0_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 1;
    if (v2->f0x16f0_8 != 0 || (v2->f0x1680_8 & 1) != 0) {
        return v4;
    }
    v5 = v2->f0x15f4_32;
    if (v5 < v3 - 1) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v2)) + (int64_t)v5 * 160 + 172) != 255 || *(uint8_t *)(((char *)((void *)v2)) + 16 + (int64_t)(v5 + 1) * 160 + 156) != 255), 0)) {
            return v4;
        }
    }
    return 0;
}

void sub_1402f8fd0(struct s_1402f8fd0_0 *a1)
{
    uint8_t v1;
    struct class_1466cce70 *v2;

    if ((a1->f0x4_8 & 4) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402f9020(a1);
    if ((v1 & 4) == 0) {
        v2 = (struct class_1466cce70 *)a1->f0x20_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 4;
    return;
}

void sub_1402f9020(struct s_1402f9020_0 *a1)
{
    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = ((uint64_t)(sub_1402f9050(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cce70 *sub_1402f9050(struct s_1406e4b60_1 *a1)
{
    struct class_1466cce70 *v1;

    v1 = (struct class_1466cce70 *)sub_144f97130(56);
    ((struct class_1466cce70 *)(v1))->ctor(a1);
    v1->f0x28_32 = 2;
    return v1;
}

struct class_1466cce70 *class_1466cce70::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cce70_vtbl *)((void *)&g_1466cce70));
    this->f0x30_8 = 255;
    return this;
}

void sub_1402f90c0(struct s_1402f90c0_0 *a1)
{
    uint8_t v1;
    struct class_1466cd5c0 *v2;

    if ((a1->f0x4_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402f9110(a1);
    if ((v1 & 1) == 0) {
        v2 = (struct class_1466cd5c0 *)a1->f0x10_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 1;
    return;
}

void sub_1402f9110(struct s_1402f9110_0 *a1)
{
    if (a1->f0x10_64 == 0) {
        a1->f0x10_64 = ((uint64_t)(sub_1402f9140(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd5c0 *sub_1402f9140(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd5c0 *v1;

    v1 = (struct class_1466cd5c0 *)sub_144f97130(136);
    ((struct class_1466cd5c0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 0;
    return v1;
}

void sub_1402f9180(struct class_1463cd510 *a1, struct s_1402f9180_1 *a2)
{
    int32_t v1, v5;
    uint32_t v2, v14, v27, v30, v44;
    void *v3;
    uint128_t v4, v9, v13, v15, v19, v24, v26, v32, v36, v37, v38, v39, v42;
    uint64_t v6, v20, v22, v28, v29, v40;
    float v7, v10, v11, v12, v16, v17, v18, v21, v23, v25, v31, v33, v34, v35, v41, v43;
    struct s_1402f9180_32 *v8;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a1->f0x16f4_32;
    v2 = a2->f0x9c_32;
    v3 = ((char *)((void *)a1)) + 5712;
    v4 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(((char *)((void *)a1)) + 5792));
    v5 = v1 < 33 ? v1 : 33;
    v6 = (uint64_t)a1 + (uint64_t)(uint32_t)((v5 > -1 ? v5 : -1) + 1) * 160 + 140;
    v7 = *(float_u *)v6;
    v8 = (struct s_1402f9180_32 *)sub_144e24670(v2);
    if (v8 == NULL) {
        return;
    }
    v9 = v_fmul32x4(v4, v4);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v7 * 0.25f * as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
    if (!(v12 > 1.5f)) {
        if ((v8->f0x15_8 & 8) == 0) {
            sub_144fe3470(local_88, a2, 0);
            v13 = *(uint128_t *)local_88;
            v14 = a1->f0x1cb0_32;
            v15 = v_fmul32x4(v13, v13);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v18 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)), 0.04f, -0.19999999f);
            v19 = v_select32x4(insert128(0x3d23d70a, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_fma(0.5f, f32_min_x86(1.0f, v18), 0.5f)), 0, 32));
            if (v14 == 0) {
                v20 = *(uint64_u *)&g_146df5b88;
                v21 = *(float_u *)&g_148002148;
                v22 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                *(uint64_u *)&g_146df5b88 = v22;
                a1->f0x1ca4_f32 = f32_fma((float)(int32_t)((uint32_t)v22 & 0x7fff), v21 * 6.103702e-5f, -v21);
            }
            v23 = as_f32((uint32_t)v19) * 1.5f;
            v24 = insert128(v19, as_u32(v23), 0, 32);
            v25 = as_f32((uint32_t)v19) * 1.25f;
            v26 = insert128(v19, as_u32(v25), 0, 32);
            v27 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(v27 - v14 > 150), 0)) {
                a1->f0x1cb0_32 = v27;
                v28 = *(uint64_u *)&g_146df5b88;
                v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                v30 = a1->f0x1684_32;
                *(uint64_u *)&g_146df5b88 = v29;
                v31 = (float)(int32_t)((uint32_t)v29 & 0x7fff);
                local_78 = *(uint128_t *)v3;
                if ((uint8_t)sub_14000bbd0(((struct s_1400016d0_33 *)(a1)), &local_78, v30) == 0) {
                    v32 = (uint128_t)as_u32(v12);
                } else {
                    v32 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v33 = f32_fma(v31, 2.4414809e-5f, f32_fma(as_f32((uint32_t)v32), 0.15f, -0.4f));
                v34 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 < -0.4f), 0, 32), u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), insert128(0x3ecccccd, as_u32(f32_min_x86(0.4f, v33)), 0, 32)));
                a1->f0x1ca0_f32 = v34;
            } else {
                v34 = a1->f0x1ca0_f32;
            }
            v35 = f32_fma(v34, *(float_u *)&g_14abbef4c, a1->f0x1ca4_f32);
            v36 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < as_f32((uint32_t)v36)), v36, insert128(v19, as_u32(f32_min_x86(v23, v35)), 0, 32));
            a1->f0x1ca4_32 = v38;
            a1->f0x1ca8_f32 = *(float_u *)v6 * 0.25f * as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < as_f32((uint32_t)v37)), 0, 32), v37, insert128(v19, as_u32(f32_min_x86(v25, as_f32((uint32_t)v38))), 0, 32)));
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140f9d3b0(a2->f0x30_8, v2) == 0), 1)) {
        v39 = 0;
    } else {
        sub_144e523e0(local_88, a2->f0xf8_16);
        v40 = *(uint64_u *)local_88;
        v39 = insert128(0x334ccccd, as_u32(f32_fma((float)(int32_t)(((uint32_t)(v40 >> 32) + (uint32_t)v40 * 0x5cfaa7) & 0x7fffff), 4.7683717e-8f, -0.4f)), 0, 32);
    }
    a1->f0x1ca0_32 = v39;
    v41 = a1->f0x1ca8_f32;
    if (v41 != 0.0f) {
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v41), u128(0xbecccccdbecccccd, 0xbecccccdbecccccd), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd));
        v43 = as_f32((uint32_t)v42) + v41;
        v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 * v41 < 0.0f), 0, 32), v39, insert128(v42, as_u32(v43), 0, 32));
        a1->f0x1ca8_32 = v44;
        a1->f0x1ca4_32 = v44;
    }
    return;
}

void sub_1402f9560(struct s_1402f9560_0 *a1)
{
    uint16_t v1;
    struct class_1466ccde0 *v2;

    if ((a1->f0x5_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1402f95b0(a1);
    if (!((v1 >> 13) & 1)) {
        v2 = (struct class_1466ccde0 *)a1->f0x78_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 0x20;
    return;
}

void sub_1402f95b0(struct s_1402f95b0_0 *a1)
{
    if (a1->f0x78_64 == 0) {
        a1->f0x78_64 = ((uint64_t)(sub_1402f95e0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466ccde0 *sub_1402f95e0(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccde0 *v1;

    v1 = (struct class_1466ccde0 *)sub_144f97130(72);
    ((struct class_1466ccde0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 13;
    return v1;
}

struct class_1466ccde0 *class_1466ccde0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccde0_vtbl *)((void *)&g_1466ccde0));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x40_8 = this->f0x40_8 & 0xf0;
    return this;
}

struct class_1466cd5c0 *class_1466cd5c0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd5c0_vtbl *)((void *)&g_1466cd5c0));
    this->f0x38_32 = 0xffffffff;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_32 = 0x1ffff;
    this->vf4();
    return this;
}

int32_t class_1466cd5c0::vf4()
{
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xffffffffffffffff;
    this->f0x40_16 = 0;
    this->f0x42_8 = 0;
    this->f0x70_16 = 0;
    this->f0x78_32 = this->f0x78_32 | 0x1ffff;
    this->f0x80_64 = 0;
    this->f0x64_8 = 255;
    this->f0x54_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x60_32 = 0xbf800000;
    return 0;
}

void sub_1402f9700(struct class_1466be710 *a1, struct s_1402f9700_1 *a2)
{
    struct s_1402f9700_32 *v1;
    struct s_1402f9700_33 *v2;
    uint32_t v3, v7;
    uint16_t v4;
    struct s_1402fa810_0 *v5;
    struct s_1402f9700_34 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1402f9700_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1402f9700_33 *)sub_144ebf7f0(((struct class_146628a10 *)(v1->f0x90_64)));
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 574) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            sub_144ecf9b0(); return;
        }
    }
    v3 = a1->f0x334_32;
    if (__builtin_expect(!!((int16_t)v3 <= -1), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        sub_144ecf9b0(); return;
    }
    v4 = a1->f0x338_16;
    if (((uint8_t)v4 & 2) != 0) {
        sub_1402fda10(a1);
    } else {
        v5 = (struct s_1402fa810_0 *)a1->f0x258_64;
        if ((uint8_t)sub_1402fa810(v5, (uint8_t)v4) == 0) {
            v6 = (struct s_1402f9700_34 *)a1->f0x260_64;
            if (v6->f0x9e1_8 == 1) {
                a1->f0x338_16 = v4 & 0xffbd;
                sub_1406481d0(((struct class_146544240 *)(v5)), ((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208)));
                if ((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(a1->f0x270_64 + 208))) != 0) {
                    sub_1402fda10(a1);
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                }
            } else if ((uint8_t)sub_1402f9900(v6) != 0) {
                if (__builtin_expect(!!((a1->f0x141_8 & 8) != 0), 1)) {
                    a1->f0x334_32 = v3 | 4;
                    sub_1402fe2a0(v6);
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    a1->f0x308_32 = *(uint32_u *)&g_14abbef40;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    sub_144ecf9b0(); return;
                }
                if (((uint8_t)v3 & 1) == 0) {
                    a1->f0x334_32 = v3 | 1;
                    a1->f0x320_32 = *(uint32_u *)&g_14abbef40;
                    sub_14038b5b0(((void *)(a1->f0x268_64)));
                    sub_140e51440(((struct s_14000e2a0_36 *)(a1->f0x258_64 + 1488)));
                    a1->f0x334_32 = (a1->f0x334_32 & 0xfffffe7f) | 0x100;
                    a1->f0x32c_32 = 0;
                }
                v7 = a1->f0x320_32;
                if (v7 == 0) {
                    sub_144ecf9b0(); return;
                }
                if (*(uint32_u *)&g_14abbef40 - v7 < 5000) {
                    sub_144ecf9b0(); return;
                }
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
            if (*(uint32_u *)(a1->f0x270_64 + 664) != 8) {
                sub_144ecf9b0(); return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        sub_1402fda10(a1);
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

int8_t sub_1402f9900(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(a1)) + 228);
    if (__builtin_expect(!!(v1 - 1 > 2), 0)) {
        return 1;
    }
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)v1 << 2) + 256) == 11;
}

int8_t sub_1402f9920(struct s_1402f9920_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v11, v14, v19, v27, v30, v31, v36, v44, v47;
    struct s_1402f9920_32 *v2;
    struct s_1402f9920_33 *v3;
    uint64_t v4, v7, v15, v22, v28, v37, v49, v50, v52;
    void *v6, *v24, *v32, *v33, *v34, *v35, *v46;
    struct s_1402f9920_35 *v8;
    struct s_1402f9920_34 *v9;
    int16_t v10, v18, v48;
    uint8_t v12, v20, v23, v25, v41;
    bool v13, v21, v51;
    struct s_1402f9920_37 *v16;
    struct s_1402f9920_36 *v17;
    int64_t v26;
    struct s_1402f9920_38 *v29;
    struct s_144e40a00_0 *v38;
    uint128_t v39, v40;
    struct s_144f4a270_0 *v42;
    struct s_1402f9920_39 *v43;
    struct s_1402f9920_40 *v45;
    struct s_1402f9920_41 *v53;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1402f9de0(v1) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1402f9920_32 *)sub_144eb35a0(a1->f0x30_8, v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0xec_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > v2->f0x17c_f32)) {
        return 0;
    }
    if (v2->f0x16c_32 != -1 && v2->f0x198_8 != 3) {
        return 0;
    }
    if (v2->f0x160_32 != 1) {
        return 0;
    }
    v3 = (struct s_1402f9920_33 *)sub_144f4a7f0(v2->f0xec_32);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x754_32 != 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144f4a770(((struct s_1402f5410_3 *)(((char *)((void *)v2)) + 208)))));
    if (v4 == 0) {
        return 0;
    }
    v5 = v2->f0x108_32;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 3120)));
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v5 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10 || (v12 | v13) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_1402f9920_35 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v14 = v2->f0x130_32;
    v15 = (uint64_t)v14 & 0xffff;
    if (v15 == 0xffff) {
        v16 = NULL;
    } else if ((uint32_t)v15 > 4799) {
        v16 = NULL;
    } else {
        v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v15 << 3) + 3120)));
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            v18 = v17->f0x8_16;
            v19 = v14 >> 16;
            v20 = v18 != 0;
            v21 = v17->f0x48_16 != 0;
            if (v19 >= v18) {
                v16 = NULL;
            } else if ((v20 | v21) == 0) {
                v16 = NULL;
            } else {
                v16 = (struct s_1402f9920_37 *)((uint64_t)v19 * 52 + v17->f0x0_64);
            }
        }
    }
    if ((v8 != NULL && v8->f0x2b_8 < 2) || (v16 != NULL && v16->f0x2b_8 < 2)) {
        return 0;
    }
    v22 = ((uint64_t)(sub_144eb3550(a1->f0x9c_32)));
    if (__builtin_expect(!!(v22 == 0 || v2->f0x198_8 != 3 || v2->f0x16c_32 == -1), 1)) {
        v23 = 0;
    } else {
        v24 = (void *)(v22 + 128);
        if ((uint8_t)sub_144dd09e0(v24, 2) != 0) {
            v23 = 0;
        } else if ((uint8_t)sub_144dd09e0(v24, 4) == 0) {
            v23 = 0;
        } else {
            v23 = (uint32_t)sub_144dc3fa0(v24, 4) > 5000;
        }
    }
    if (__builtin_expect(!!((int32_t)v3->f0xb1c_32 < 1), 1)) {
        return 0;
    }
    *(uint64_u *)&local_88[24] = v4;
    local_90 = a2;
    v25 = v23 ^ 1;
    v26 = 0;
    do {
        v27 = *(uint32_u *)(((char *)((void *)v3)) + (v26 << 2) + 2848);
        v28 = (uint64_t)v27 & 0x1ffff;
        if (v28 == 0x1ffff) goto continue_b43;
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
        if (v29 == NULL) goto continue_b43;
        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
        if (((v30 >> 17) & 0x3ff) != v27 >> 22) goto continue_b43;
        v31 = v29->f0x30_32;
        if ((v30 & v31) != v31) goto continue_b43;
        v32 = (void *)v29->f0x0_64;
        if (v32 == NULL) goto continue_b43;
        v33 = ((char *)(v32)) + (uint32_t)v28 * v29->f0x8_32;
        v34 = ((char *)(v33)) + 48;
        if (*(uint8_t *)v34 != 2) goto continue_b43;
        v35 = ((char *)(v33)) + 156;
        v36 = *(uint32_u *)v35;
        v37 = ((uint64_t)(sub_144eb3550(v36)));
        if (v37 != 0) {
            if ((uint8_t)sub_144dd09e0(((void *)(v37 + 128)), 2) != 0) goto continue_b43;
        }
        v38 = (struct s_144e40a00_0 *)sub_1450bb780(v36);
        if (__builtin_expect(!!(((v38 == NULL) | v25) == 0), 0)) {
            sub_144e40a00(v38, local_88);
            v39 = *(uint128_t *)local_88;
            v40 = v_fmul32x4(v39, v39);
            if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) goto continue_b43;
            v41 = (uint8_t)(uint64_t)local_88;
        } else {
            v41 = v36;
        }
        v42 = (struct s_144f4a270_0 *)sub_144eb35a0(*(uint8_t *)v34, *(uint32_u *)v35);
        if (v42 == NULL) goto continue_b43;
        v43 = (struct s_1402f9920_39 *)sub_14032d0d0(v42, v3->f0xbe0_32);
        if (v43 == NULL) goto continue_b43;
        v44 = v43->f0x88_32;
        if (v44 == -1 || v43->f0x68_16 == 0xffff) goto continue_b43;
        if (!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v44) * 0.001f > 10.0f)) goto continue_b43;
        *(uint64_u *)local_88 = 0;
        *(ptr_u *)&local_88[16] = v43;
        v45 = (struct s_1402f9920_40 *)sub_144f4a770(((struct s_1402f5410_3 *)(v43)));
        v46 = (void *)v45->f0x60_64;
        v47 = v45->f0x5c_32;
        if (v47 == 0) {
            v41 = 1;
        } else {
            v48 = v2->f0x112_16;
            v49 = (uint64_t)v47 << 6;
            v50 = 0;
            do {
                v51 = v48 == (uint16_t)*(int8_t *)(((char *)(v46)) + v50);
                v41 = v51;
                if (!v51) break;
                v50 = v50 + 64;
            } while (v49 != v50);
            if (v45 == NULL) goto continue_b43;
        }
        v52 = sub_1454ded80(v47, v46, ((struct s_14018a690_0 *)(v3)), ((void *)(*(uint64_u *)&local_88[24])), ((uint64_t)(local_88)));
        if (v41 == 0 || (uint8_t)v52 == 0) goto continue_b43;
        v53 = ((struct s_1402f9920_41 *)(*(ptr_u *)&local_88[16]));
        if (!(v53->f0x6c_f32 >= *(float_u *)(*(uint64_u *)local_88 + 12))) goto continue_b43;
        if (local_90 != 0) {
            v53 = (struct s_1402f9920_41 *)local_90;
            v53->f0x0_64 = (uint64_t)v33;
        }
        return 1;
    continue_b43:
        v26 = v26 + 1;
    } while (v26 < (int32_t)v3->f0xb1c_32);
    return 0;
}

int8_t sub_1402f9de0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(float_u *)(sub_144e24670(a1) + 0x2fa0) > 0.6f), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144eb36c0(a1, 0);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void class_1466cd020::vf5()
{
    struct s_1402f9e20_32 *v1, *v25;
    uint32_t v2, v5, v6, v11, v13, v19, v21, v27, v29, v30;
    uint64_t v3, v8, v9, v17, v18;
    struct s_1402f9e20_33 *v4;
    struct s_1402f9e20_34 *v7;
    float v10, v22;
    struct s_1402f9e20_36 *v12;
    struct s_1405cc550_0 *v14;
    struct s_140acb390_0 *v15;
    void *v16, *v31;
    struct s_1402f9e20_37 *v20;
    uint128_t v23, v24, v26;
    struct s_1402f9e20_38 *v28;
    uint32_t local_64;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_1402f9e20_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1402fa1b0(v1->f0x9c_32, v1->f0xfa_8) == 0), 0)) {
        sub_1402fa1a0(((void *)(this->f0x10_64))); return;
    }
    v2 = this->f0x50_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    this->f0x30_8 = 0;
    v7 = (struct s_1402f9e20_34 *)sub_144e24670(v1->f0x9c_32);
    if (*(int32_u *)(v7->f0x700_64 + 5616) < 1) {
        this->f0x50_32 = 0x1ffff;
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eb5740(v7->f0x5d0_16, v7->f0x5d8_16) == 0), 0)) {
        this->f0x50_32 = 0x1ffff;
        return;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    local_60 = 0;
    local_64 = 0;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 0.0001678518f, 1.5f);
    this->f0x48_f32 = v10;
    v11 = v1->f0x9c_32;
    v12 = (struct s_1402f9e20_36 *)sub_144eb3750(v11);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        v14 = (struct s_1405cc550_0 *)sub_144f02de0(v12->f0x9c_32);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            if ((uint8_t)sub_1405cc550(v14) != 0) {
                v13 = v11;
            } else {
                this->f0x48_f32 = v10 * 0.5f;
                v13 = v1->f0x9c_32;
            }
        } else {
            v13 = v11;
        }
    }
    v15 = (struct s_140acb390_0 *)sub_144eb3550(v13);
    v16 = ((char *)((void *)v15)) + 128;
    v17 = sub_144dd09e0(v16, 2);
    if (!((uint8_t)sub_1451af150(this, &local_60, &local_64) == 0)) {
        this->f0x30_8 = 1;
        v18 = local_60;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v19 = 0x1ffff;
        } else {
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v21 = (uint32_t)((v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        }
        this->f0x50_32 = v19;
        v22 = as_f32(local_64);
        if ((uint8_t)sub_1451af130(this->f0x48_32, this->f0x38_32, v22) != 0) {
            this->f0x38_f32 = f32_min_x86(v22, 200.0f);
        }
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22)) {
            sub_144fe3470(&local_58, ((struct s_1400016d0_33 *)(this->f0x8_64)), 0);
            v23 = local_58;
            v24 = v_fmul32x4(v23, v23);
            if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                sub_14505a970(v16, 2, 1);
                sub_140acb390(v15);
                goto L_b20;
            }
        }
    } else {
        this->f0x50_32 = 0x1ffff;
    }
    sub_14505a970(v16, 2, 0);
    if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
        v25 = (struct s_1402f9e20_32 *)this->f0x8_64;
        ((float (*)(FD_ANYARGS))sub_1406e46c0)(sub_144eb3750(v25->f0x9c_32), v25,   &v26);
        this->f0x34_32 = v26;
    }
L_b20:
    v27 = this->f0x50_32;
    if (v27 != 0x1ffff) {
        v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v29 = v27 & 0x1ffff;
        v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
        if (__builtin_expect(!!((~v30 & v28->f0x30_32) == 0), 0)) {
            if ((v30 & 0x7fe0000) == (v27 & 0xfffe0000)) {
                if (v28->f0x8_32 * v29 + v28->f0x0_64 != v3) {
                    v31 = (void *)(v29 * v28->f0x8_32 + v28->f0x0_64);
                    goto L_b29;
                }
                return;
            }
        }
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v31 = NULL;
L_b29:
    if ((uint8_t)sub_1402fa200(((struct s_1400016d0_33 *)(this->f0x8_64)), this->f0x38_32, v31) == 0) {
        return;
    }
    this->f0x80_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_1402fa1a0(void *a1)
{
    return sub_144dc1d10(a1, 17);
}

int8_t sub_1402fa1b0(uint32_t a1, uint8_t a2)
{
    uint64_t v1, v2;

    if ((uint8_t)(a2 - 9) < 3) {
        return 0;
    }
    v1 = sub_144fe39f0(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 1480) & 2) != 0 && (*(uint8_t *)(v1 + 1424) & 1) == 0) {
            return 0;
        }
    }
    v2 = sub_144eb35f0(a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = sub_14513b820(a1);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1402fa200(struct s_1402fa200_0 *a1, float a2, void *a3)
{
    uint32_t v1;
    struct s_1402fa200_32 *v2;
    struct s_1402fa200_33 *v3;
    float v4, v11, v12, v13, v14;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1402fa200_32 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144e52850(v2->f0x9c_32) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1402fa200_33 *)sub_144e24670(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x10a8_f32;
    if (__builtin_expect(!!(v4 > 5.0f), 0)) {
        if (0.5f > a2 / v4) {
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_78);
            local_68 = *(uint128_t *)(((char *)(a3)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v5 = v_fsub32x4(local_78, local_48);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            sub_144fe3470(&local_78, a1, 0);
            v8 = local_78;
            v9 = v_fmul32x4(v8, v8);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32(rsqrtss((uint32_t)v10));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
            if (v14 > 5.0f) {
                return 1.0f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * v12, 0.5f), v13, v13) * v12)) / v14;
            }
        }
    }
    return 0;
}

void *sub_1402fa380(uint64_t a1, struct s_141213170_1 *a2, uint64_t a3)
{
    void *v1, *v10;
    struct s_1402fa380_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    if ((uint8_t)(a1 - 5) < 2) {
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v1))->ctor(a2, 0, -1.0f, 0xbf800000);
            return v1;
        }
    } else if ((uint8_t)a1 == 1) {
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v1))->ctor(a2, 0, 0.0);
            return v1;
        }
    } else if ((uint8_t)(a1 - 9) < 3) {
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466b03a0 *)((struct class_1466b03a0 *)v1))->ctor(a2, 3);
            return v1;
        }
    } else {
        if ((uint8_t)((uint8_t)a1 - 12) >= 3) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v1);
                        a3 = (uint32_t)a3;
                    }
                    ((struct class_1466beff0 *)((struct class_1466beff0 *)v1))->ctor(a2, a3);
                    return v1;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
        v1 = (void *)sub_14130ca10();
        if (v1 != NULL) {
            ((struct class_1466c03b0 *)((struct class_1466c03b0 *)v1))->ctor(a2);
            return v1;
        }
    }
    return NULL;
}

struct class_1466beff0 *class_1466beff0::ctor(struct s_140fdecc0_1 *a2, uint16_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466beff0_vtbl *)((void *)&g_1466beff0));
    this->f0x250_16 = 0;
    this->f0x252_8 = 0;
    this->f0x254_64 = 0;
    this->f0x25c_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 640) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 648) = 0x1ffff;
    this->f0x290_32 = 0;
    this->f0x294_16 = 0;
    this->f0x296_16 = a3;
    sub_141213140(((struct s_141213140_0 *)(((char *)((void *)this)) + 672)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x203;
    if ((*(uint8_t *)&g_14a955050 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 8);
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14a9550d0 & 8) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 8);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_1402fa5b0(struct class_1466be710 *a1, struct s_1402fa5b0_1 *a2)
{
    uint8_t v1;
    struct s_1402fa5b0_34 *v2;
    void *v3;
    struct s_1402fa5b0_36 *v4, *v5;
    v256_t v6, v7, v8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[128];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x334_32 = a1->f0x334_32 & 0xfffffefe;
    a1->f0x320_32 = 0;
    v1 = a1->f0x338_16;
    if ((v1 & 2) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_1402fa810(((struct s_1402f0ce0_36 *)(a1->f0x258_64)), v1) != 0) {
        sub_144ecf9b0();
        return;
    }
    sub_140cf2340(((struct s_140cf2340_0 *)(local_a8)));
    VCALL(a2, 142)(a2, &local_e8, 0);
    *(uint128_t *)&local_a8[96] = local_e8;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_e8);
    *(uint128_t *)&local_a8[16] = local_e8;
    *(uint64_u *)&local_a8[64] = sub_1402fa840(a1, a2);
    *(uint32_u *)&local_a8[72] = a1->f0x140_32;
    v2 = (struct s_1402fa5b0_34 *)sub_144e24670(a2->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_a8[76] = v2->f0xe88_32;
    *(uint64_u *)&local_a8[80] = 0x300000001;
    v3 = (void *)(a1->f0x260_64 + 2532);
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    local_d8 = local_b8;
    if (__builtin_expect(!!((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(v3)), &local_d8) != 0), 1)) {
        *(uint32_u *)&local_a8[80] = 2;
    }
    sub_1402fbf80(a1, ((uint64_t)(local_a8)), 1);
    v4 = (struct s_1402fa5b0_36 *)a1->f0x260_64;
    if (__builtin_expect(!!((int8_t)a1->f0x335_8 > -1), 0)) {
        sub_1402fc4e0(v4, ((struct s_1402fc4e0_1 *)(local_a8)));
        sub_14038b5b0(((void *)(*(uint64_u *)(a1->f0x258_64 + 1792))));
        sub_140e51440(((struct s_14000e2a0_36 *)(a1->f0x258_64 + 1488)));
        v5 = (struct s_1402fa5b0_36 *)a1->f0x260_64;
        sub_1453085b0(v5, *(uint32_u *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 104));
        *(uint128_t *)(((char *)((void *)a1)) + 832) = *(uint128_t *)&local_a8[16];
        sub_1402fad70(a1, a2);
    } else {
        v6 = *(v256_u *)local_a8;
        v7 = *(v256_u *)&local_a8[32];
        *(v256_u *)(((char *)((void *)v4)) + 188) = *(v256_u *)&local_a8[44];
        *(v256_u *)(((char *)((void *)v4)) + 176) = v7;
        *(v256_u *)(((char *)((void *)v4)) + 144) = v6;
        v4->f0xdc_32 = *(uint32_u *)&local_a8[76];
        v8 = *(v256_u *)&local_a8[80];
        *(v256_u *)(((char *)((void *)v4)) + 240) = *(v256_u *)&local_a8[96];
        *(v256_u *)(((char *)((void *)v4)) + 224) = v8;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1->f0x260_64)), *(uint32_u *)&local_a8[84]);
        a1->f0x336_8 = a1->f0x336_8 | 4;
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_1402fa810(struct s_1402fa810_0 *a1, uint8_t a2)
{
    uint16_t v1;

    if (__builtin_expect(!!((((a2 & 0x10) == 0) | (a1 == NULL)) == 0), 0)) {
        v1 = a1->f0x5d0_16;
        return sub_144eb5740(v1, a1->f0x5d8_16);
    }
    return 0;
}

uint64_t sub_1402fa840(struct class_1466be710 *a1, struct s_1402fa840_1 *a2)
{
    uint64_t v1, v3, v4, v5, v9;
    uint32_t v2, v7;
    uint16_t v6, v8;
    struct s_1402fa840_32 *v10;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = a1->f0x318_64;
    v2 = a1->f0x32c_32 | a1->f0x140_32;
    v3 = (v2 >> 21) & 1 ? v1 & 0xfffffffffffffffd : v1;
    v4 = sub_1402fa970(a2, v2) | v3;
    v5 = (a1->f0x334_8 & 4) == 0 ? v4 : (v4 & 0xfffffffffbfffff7) | 8;
    if ((uint8_t)sub_1453f8e20(a1->f0x318_64) != 0) {
        v5 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 528))) & 7) != 0 ? v5 | 0x200000 : v5;
    }
    v6 = a1->f0x338_16;
    if (((uint8_t)v6 & 0x20) != 0) {
        v7 = (uint32_t)v6 & 0xffdf;
        a1->f0x338_16 = v7;
        v8 = v7;
        v5 = v5 | 0x1000;
    } else {
        v8 = v6;
    }
    if (__builtin_expect(!!((v8 >> 8) & 1 && ((uint32_t)v5 & 0x4000000) != 0), 0)) {
        v9 = v5 | 0x2000000002;
        sub_140936f40(local_40);
        sub_140b84d70(local_40, ((struct s_140b84d70_1 *)(&local_38)), 0);
        v10 = (struct s_1402fa840_32 *)local_38;
        if (v10 == NULL) {
            v5 = v9 & 0xfffffffffffdffff;
        } else {
            v5 = ((uint8_t)v10->f0x2f9c4_32 & 1) == 0 ? v9 & 0xfffffffffffdffff : v9;
        }
    }
    return a2->f0xfa_8 != 1 ? v5 : v5 | 0x40000;
}

uint64_t sub_1402fa970(struct s_1402fa970_0 *a1, uint32_t a2)
{
    int32_t v1, v4, v14, v16, v18;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v15, v17;
    uint8_t v7, v13, v20;
    void *v10;
    struct s_1402fa970_32 *v12;
    struct s_1402fa970_33 *v19;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = a1->f0x9c_32;
    v2 = (((a2 >> 15) & 0x10) | (((a2 << 10) & 0x20000) | (((a2 >> 19) & 0x400) | ((a2 >> 21) & 1 ? (uint64_t)136 : 0)))) + ((uint64_t)((a2 >> 9) & 1) << 2);
    v3 = (a2 >> 26) & 1 ? (uint64_t)((uint32_t)v2 & 0x20494) | 0x4000000 : v2;
    v4 = (a2 & 0x40) << 13;
    v5 = ((a2 >> 11) & 0x800) | (((a2 >> 6) & 0x40) | v4) | ((a2 >> 28) & 1 ? v3 | 0x10100 : v3);
    v6 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_14126ac30)(a1->f0x20_64, v1, (uint8_t)v4)   == 0 ? v5 : v5 | 0x20000000000;
    v7 = a1->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((v5 & 0xffffffffffffff00) | v7) - 9) < 3), 0)) {
        v8 = v6 | 1;
    } else {
        v8 = v6 | (uint8_t)sub_144dd09f0(v1);
        if (__builtin_expect(!!(v7 == 1), 0)) {
            v8 = (uint8_t)sub_144f2a400(v1, a1->f0xe8_32) == 0 ? v8 | 0x300000000 : v8;
        }
    }
    if (!((a2 >> 16) & 1)) {
        v9 = sub_144e24670(v1);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v8 = v8 | 2;
        } else {
            v10 = (void *)(v9 + 4896);
            v8 = (uint8_t)sub_1402fac20(((struct s_1402fac20_0 *)(v10)), a1) != 0 ? v8 | 2 : v8;
        }
    }
    if (__builtin_expect(!!((a2 >> 30) & 1), 0)) {
        v11 = v8 | 2;
    } else {
        v11 = (a2 >> 11) & 1 ? v8 : (a1->f0xfa_8 == 1 ? v8 : v8 | 0x4000000000);
    }
    v12 = (struct s_1402fa970_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((v12->f0x404_8 & 8) != 0), 0)) {
        v11 = v11 | 0x200;
    } else if (sub_144e4f2a0(a1->f0x9c_32) != 0) {
        v11 = v11 | 0x200;
    }
    v13 = a1->f0xfa_8;
    v14 = v12->f0x5c_32;
    if (__builtin_expect(!!(v13 == 8), 0)) {
        v11 = v11 | 0x3000;
    } else if ((uint8_t)sub_1451bb770(v14) != 0) {
        v11 = v11 | 0x3000;
    }
    v15 = sub_1451b1100(v14);
    v16 = a1->f0x9c_32;
    if ((uint8_t)v15 == 0) {
        v11 = sub_144e4f2a0(v16) == 0 ? v11 | 0x8000000 : v11;
    }
    v17 = sub_144e24610(v16, 17);
    if (((uint8_t)v17 & (uint8_t)sub_14506c670(v12, v16)) != 0 || v13 == 1) {
        v18 = v16;
    } else {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, local_48);
        v11 = (uint8_t)sub_145288f30(local_48) != 0 ? v11 | 0x1000000000 : v11;
        v18 = a1->f0x9c_32;
    }
    v19 = (struct s_1402fa970_33 *)sub_144fe39f0(v18);
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x60_32;
        if ((v20 & 2) != 0) {
            v11 = v11 | ((v20 & 8) == 0 ? (uint64_t)0x10010000000 : 0x10010010000);
        }
    }
    return v11;
}

int32_t sub_1402fac20(struct s_1402fac20_0 *a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_1402fac20_32 *v3;
    struct s_1402fac20_33 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = sub_1402fad60(a1->f0x9e4_16);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v2;
    }
    if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 544))) >= 3) {
        return v2;
    }
    v3 = (struct s_1402fac20_32 *)sub_140a71560(a1->f0x9e4_32);
    v4 = (struct s_1402fac20_33 *)sub_140a71560(a1->f0x9e8_32);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        return v2;
    }
    v5 = v3->f0xc_32;
    if ((v5 & 0x80000010) != 16) {
        v6 = v4->f0xc_32;
        if ((v6 & 0x80000010) != 16 && (int32_t)(v6 | v5) >= 0) {
            v7 = v_fsub32x4(*(uint128_u *)v4, *(uint128_u *)v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = *(uint128_t *)(((char *)(a2)) + 80);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v12, v7), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
        }
    }
    return v2;
}

int8_t sub_1402fad60(uint16_t a1)
{
    return a1 != 0xffff;
}

void sub_1402fad70(struct class_1466be710 *a1, struct s_1402fada0_0 *a2)
{
    uint64_t v1;

    v1 = sub_1402fada0(a2);
    a1->f0x30c_32 = (uint32_t)v1 + *(uint32_u *)&g_14abbef40;
    return;
}

int32_t sub_1402fada0(struct s_1402fada0_0 *a1)
{
    uint32_t v1, v2;

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        v1 = 500;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v2) != 0) {
            v1 = 500;
        } else {
            v1 = (uint8_t)sub_1402fae00(v2) != 0 ? (uint32_t)500 : 1000;
        }
    }
    return v1;
}

int32_t sub_1402fae00(uint32_t a1)
{
    uint64_t rbp;
    struct s_1402fae00_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1402fae00_33 *v5;

    v1 = (struct s_1402fae00_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        rbp = 0;
    } else {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = sub_144db6280(v1->f0x8_64);
        v4 = 0;
        for (;;) {
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != v4);
            if ((uint32_t)v3 == v4) break;
            v5 = (struct s_1402fae00_33 *)sub_144db6390(v2, v4);
            if (v5 != NULL && (v5->f0xe8_32 & 0x380000) == 0x180000) break;
            v4 = v4 + 1;
        }
    }
    return rbp;
}

void sub_1402fae70(struct class_1466be710 *a1, struct s_1402fae70_1 *a2)
{
    struct s_140c8c650_0 *v1;
    uint32_t v2, v9, v11, v13;
    struct s_1402fae70_32 *v3;
    struct s_1402fae70_33 *v4;
    struct s_1402fba40_0 *v5;
    struct s_140fdecc0_0 *v6;
    void *v7;
    uint128_t v8, v10, v12;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140c8c650_0 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140c8c650(v1, 0, 0xffffffff, 0xffffffff, 1, 1, 1);
    }
    v2 = a1->f0x334_32;
    if ((v2 >> 19) & 1) {
        a1->f0x334_32 = v2 & 0xfff7ffff;
        v3 = (struct s_1402fae70_32 *)a1->f0x268_64;
        if (v3 != NULL && (int32_t)v3->f0x15f0_32 >= 1) {
            v4 = (struct s_1402fae70_33 *)a1->f0x258_64;
            v5 = (struct s_1402fba40_0 *)sub_1451af120((uint16_t)v4->f0x130_32, v4->f0x180_64);
            if (v5 != NULL) {
                sub_1402fba40(v5, v3);
            }
        }
    }
    v6 = (struct s_140fdecc0_0 *)sub_1402f28e0(((struct class_1463ca1c0 *)(a1)), a2);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(a2, 138)(a2, &local_1b8, (a1->f0x140_32 >> 10) & 1);
        v7 = ((char *)((void *)a1)) + 528;
        *(uint128_t *)local_1c8 = *(uint128_t *)v7;
        v8 = local_1b8;
        v9 = a1->f0x1d4_32;
        local_188 = v8;
        local_1cc = v9;
        sub_1402f3a80(a1, a2, &local_188, local_1c8, ((uint64_t)(&local_1cc)), 0);
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
        *(ptr_u *)local_178 = (void *)&g_146714218;
        *(uint32_u *)&local_178[64] = a1->f0x140_32;
        *(uint128_t *)&local_178[48] = 0;
        *(uint32_u *)&local_178[88] = 0;
        *(uint128_u *)&local_178[72] = 0;
        *(uint32_u *)&local_178[92] = a1->f0x15c_32;
        *(uint32_u *)&local_178[96] = 0;
        *(uint8_t *)&local_178[100] = 0;
        *(uint128_t *)&local_178[112] = 0;
        *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_178[144] = 0;
        *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_178[168] = 0;
        *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_178[208] = 0;
        *(uint128_t *)&local_178[192] = 0;
        *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_178[216] = 0;
        *(uint8_t *)&local_178[220] = 0;
        *(uint128_t *)&local_178[224] = 0;
        *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_178[256] = 0;
        *(uint128_t *)&local_178[272] = *(uint128_t *)v7;
        *(uint128_t *)&local_178[288] = 0;
        v10 = *(uint128_t *)local_1c8;
        *(uint8_t *)&local_178[304] = a1->f0x230_8;
        local_198 = v10;
        sub_1452fe1a0(local_178, &local_198);
        v11 = local_1cc;
        *(uint32_u *)&local_178[92] = 0;
        *(uint32_u *)&local_178[212] = v11;
        sub_140fdecc0(v6, ((struct s_140fdecc0_1 *)(local_178)));
    }
    if (__builtin_expect(!!(a2->f0xfa_8 == 1), 0)) {
        VCALL(a2, 138)(a2, local_178, (a1->f0x140_32 >> 10) & 1);
        v12 = *(uint128_t *)local_178;
        local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        v13 = a1->f0x1d4_32;
        local_1a8 = v12;
        *(uint32_u *)local_1c8 = v13;
        sub_1402f3a80(a1, a2, &local_1a8, &local_1b8, ((uint64_t)(local_1c8)), 0);
        sub_1456b1b90(a1, a2);
    }
    sub_144ecf9b0();
    return;
}

int32_t sub_1402fb1a0(uint8_t a1, uint32_t a2)
{
    return (a1 & 1) == 0 ? *(uint32_u *)&g_14abbef40 - a2 : 0;
}

void sub_1402fb1c0(struct class_1466be710 *a1, struct s_1402fb1c0_1 *a2)
{
    struct s_1402fb1c0_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x2e8_32 = 0xbf800000;
    a1->f0x330_8 = 1;
    v1 = (struct s_1402fb1c0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    sub_1402fd210(a2);
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!((v2 >> 29) & 1), 0)) {
        v1->f0x10_32 = v2 & 0xdfffffff;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 29);
        }
    }
    sub_1402fb250(((struct s_1402fb250_0 *)(((char *)((void *)v1)) + 4288)));
    sub_144ecf9b0(); return;
}

void sub_1402fb250(struct s_1402fb250_0 *a1)
{
    if (a1->f0x190_8 == 1) {
        a1->f0x198_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x190_8 = 0;
    }
    return;
}

void sub_1402fb270(struct class_1466be710 *a1)
{
    void *v1;
    struct s_1402fb270_32 *v2;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        sub_1453e5ef0(v1, 0.0);
    }
    v2 = (struct s_1402fb270_32 *)a1->f0x258_64;
    v3 = v2->f0x10_32;
    if (__builtin_expect(!!(!((v3 >> 29) & 1)), 0)) {
        v2->f0x10_32 = v3 | 0x20000000;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 29);
            v2 = (struct s_1402fb270_32 *)a1->f0x258_64;
        }
    }
    sub_1402fb300(((struct s_1402fb300_0 *)(((char *)((void *)v2)) + 4288)), a1->f0x330_8);
    sub_144ecf9b0(); return;
}

void sub_1402fb300(struct s_1402fb300_0 *a1, uint8_t a2)
{
    if (a1->f0x190_8 != 1 || a1->f0x191_8 != a2) {
        a1->f0x194_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x191_8 = a2;
        a1->f0x190_8 = 1;
    }
    return;
}

struct class_1466cd380 *sub_1402fb330(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd380 *v1;

    v1 = (struct class_1466cd380 *)sub_144f97130(72);
    ((struct class_1466cd380 *)(v1))->ctor(a1);
    v1->f0x28_32 = 5;
    return v1;
}

void sub_1402fb370(struct class_1466be710 *a1, struct s_1402fb370_1 *a2)
{
    struct s_1402f2600_2 *v1;
    uint32_t v2, v8, v21;
    uint64_t v3, v4, v6;
    uint8_t v5, v17;
    float v7, v12, v18, v20, v22;
    struct s_1402fb370_32 *v9, *v13;
    struct s_1402fb370_33 *v10;
    int32_t v11;
    struct s_1402fb370_34 *v14;
    void *v15, *v16;
    struct s_1451bf2c0_0 *v19;
    uint32_t local_b8;
    uint8_t local_b1[9];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1402f2600_2 *)sub_1402f28e0(((struct class_1463ca1c0 *)(a1)), a2);
    if (v1 != NULL) {
        sub_1453e5ef0(v1, 0.0);
    }
    v2 = a2->f0x9c_32;
    v3 = ((uint64_t)(sub_144eb35a0(a2->f0x30_8, v2)));
    v4 = (uint64_t)a1->f0x330_8 * 208;
    v5 = *(uint8_t *)(v3 + v4 + 200);
    *(uint64_u *)&local_b1[1] = v4;
    if (__builtin_expect(!!(v5 == 4), 0)) {
        v6 = v2;
    } else {
        if ((uint8_t)sub_1402f34d0(a1, a2) != 0) {
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_1451bf360(((struct s_1451bf360_0 *)(a1->f0x258_64))) != 0) goto L_b28;
        if ((int8_t)a1->f0x334_8 >= 0) {
            sub_1451b9cb0(((struct s_14000af30_32 *)(a1->f0x258_64 + 304)), ((struct class_1463cd390 *)(a1->f0x268_64)));
        }
        v7 = a1->f0x2e8_f32;
        if (__builtin_expect(!!(!(v7 >= 0.0f)), 1)) {
            local_b8 = a1->f0x1d4_32;
            VCALL(a2, 138)(a2, &local_68, (a1->f0x140_32 >> 10) & 1);
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_98);
            local_78 = local_68;
            sub_1402f3a80(a1, a2, &local_78, &local_98, ((uint64_t)(&local_b8)), 1);
            v9 = (struct s_1402fb370_32 *)a1->f0x258_64;
            v8 = local_b8;
            v9->f0x10b0_32 = v8;
            v9->f0x10b8_8 = 1;
            v10 = (struct s_1402fb370_33 *)sub_144f581d0((uint8_t)v9->f0x130_32, v9->f0x178_64);
            if (v10 != NULL) {
                v11 = v10->f0x34_32;
                local_a8 = 0;
                if (v11 > 1) {
                    v8 = 0;
                }
            } else {
                local_a8 = 0;
                v8 = 0;
            }
            local_88 = local_98;
            sub_1402f2600(a1, a2, v1, &local_88, v8, 0, ((uint64_t)(&local_a8)));
            v12 = as_f32(local_b8);
            sub_1451c1c70(a1, a2, &local_b8);
            if (v5 > 3) {
                sub_1402f20e0(a1, a2, local_b8);
                sub_144ecf9b0();
                return;
            }
            if (v5 == 2) {
                sub_1402f20e0(a1, a2, local_b8);
                sub_144ecf9b0();
                return;
            }
            v13 = (struct s_1402fb370_32 *)a1->f0x258_64;
            v14 = (struct s_1402fb370_34 *)sub_1402fb760((uint16_t)v13->f0x130_32, v13->f0x190_64);
            if (v14 != NULL) {
                if ((uint8_t)sub_1402fb770(*(uint32_u *)(v14->f0x8_64 + 156)) != 0) {
                    sub_144ecf9b0();
                    return;
                }
            }
            v15 = (void *)(v3 + *(uint64_u *)&local_b1[1]);
            v16 = ((char *)(v15)) + 28;
            if (*(uint16_u *)v16 != 0xffff && 3.4028235e38f > *(float_u *)(((char *)(v15)) + 172)) {
                v17 = a1->f0x140_8;
                v18 = as_f32(local_b8);
                if ((uint8_t)sub_1402f1250(((char *)((void *)a1)) + 632, a2, &local_b8, v17 >> 7, v17 & 1, ((uint64_t)(local_b1)), !f32_lessgreater(v12, v18) & !f32_unordered(v12, v18)) != 0) {
                    sub_1402f20e0(a1, a2, local_b8);
                    sub_144ecf9b0();
                    return;
                }
                v19 = (struct s_1451bf2c0_0 *)sub_144f4a7f0(*(uint32_u *)v16);
                if ((uint8_t)sub_1451bf2c0(v19, 0, 0) != 0) {
                    sub_1402f20e0(a1, a2, local_b8);
                    sub_144ecf9b0();
                    return;
                }
            }
            v20 = (float)(int64_t)(uint64_t)(uint32_t)sub_1402fb780(a1->f0x278_32, a2) * 0.001f;
            a1->f0x2e8_f32 = v20;
            if (__builtin_expect(!!(!(0.0f >= v20)), 0)) {
                a1->f0x304_32 = *(uint32_u *)&g_14abbef40;
                sub_1402f20e0(a1, a2, local_b8);
                sub_144ecf9b0();
                return;
            }
            sub_14505a950(((char *)(sub_144eb3550(a2->f0x9c_32))) + 128, 4);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            sub_1402f20e0(a1, a2, local_b8);
            sub_144ecf9b0();
            return;
        }
        v21 = *(uint32_u *)&g_14abbef40;
        v22 = f32_fma((float)(int64_t)(uint64_t)(v21 - a1->f0x304_32), -0.001f, v7);
        a1->f0x2e8_f32 = v22;
        a1->f0x304_32 = v21;
        if (__builtin_expect(!!(!(0.0f >= v22)), 0)) {
            sub_144ecf9b0();
            return;
        }
        v6 = a2->f0x9c_32;
    }
    sub_14505a950(((char *)(sub_144eb3550(v6))) + 128, 4);
L_b28:
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0();
    return;
}

void *sub_1402fb760(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 10) & 1 ? a2 : 0);
}

int8_t sub_1402fb770(uint32_t a1)
{
    return sub_1413a26d0(a1);
}

uint64_t sub_1402fb780(uint32_t a1, struct s_1402fb780_1 *a2)
{
    if ((a1 & 0xfffffffd) != 0 || a2->f0x30_8 != 2) {
        return 0;
    }
    return sub_142e1a5d0(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2);
}

float sub_1402fb7c0(struct s_1402fb7c0_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9;
    uint128_t v2;
    void *v7;

    if (__builtin_expect(!!(a1->f0xc48_8 != 0), 0)) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x754_32;
        v4 = a2;
        if ((((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f)) ^ v4) == -1) {
            return as_f32((uint32_t)0x7f7fffff);
        }
        v2 = sub_1402fb870(a1);
        v5 = (v1 == 0 ? v3 : v1) - 1;
        if (__builtin_expect(!!(v5 == v1), 1)) {
            return as_f32((uint32_t)v2);
        }
        v6 = v4 >> ((uint8_t)v1 & 0x1f);
        v7 = ((char *)((void *)a1)) + 1880;
        v8 = v5;
        do {
            if (((uint8_t)((v4 >> ((uint8_t)v8 & 0x1f)) ^ v6) & 1) != 0) {
                return as_f32((uint32_t)v2);
            }
            v9 = (v8 == 0 ? v3 : v8) - 1;
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 3.5000002f + *(float_u *)(((char *)(v7)) + (uint64_t)v8 * 24)), 0, 32);
            v8 = v9;
        } while (v8 != v1);
    }
    return as_f32((uint32_t)v2);
}

float sub_1402fb870(struct s_1402fb870_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint64_t v4, v5;
    float v6;

    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return as_f32((uint32_t)0);
    }
    v2 = a1->f0xbe4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = sub_1451ebb70(v2, a1->f0xbe8_32);
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v5 = 0;
        do {
            v6 = 3.5000002f + *(float_u *)(((char *)((void *)a1)) + v5 + 1880);
            if (v6 > as_f32((uint32_t)v3)) break;
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v6), 0, 32);
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    return as_f32((uint32_t)v3);
}

float sub_1402fb8e0(struct s_1402fb8e0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1402fb8e0_32 *v2;
    struct s_1402fb8e0_33 *v3;
    uint128_t v5, v6, v7, v9;
    float v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1402fb8e0_32 *)sub_1451b12d0(((struct s_140244da0_34 *)(sub_144fe37f0(v1))));
    if (v2 == NULL) {
        return 3.4028235e38f;
    }
    v3 = (struct s_1402fb8e0_33 *)sub_144e24670(v1);
    if (v3 == NULL) {
        v4 = 0x7f7fffff;
    } else {
        v5 = sub_14515d830(v2->f0x1c_32, v2->f0x20_32, 1);
        VCALL(a1, 138)(a1, &local_58, 1);
        VCALL(a1, 138)(a1, &local_68, 0);
        v6 = local_68;
        v7 = local_58;
        local_88 = *(uint128_t *)a2;
        local_98 = v6;
        local_a8 = v7;
        sub_1451c1310(&local_78, &local_a8, &local_98, &local_88);
        v8 = as_f32(local_78);
        if (v8 > as_f32((uint32_t)v5)) {
            v4 = 0x7f7fffff;
        } else {
            v9 = sub_1451b7a00(v2, v8, 1);
            v4 = as_u32(as_f32((uint32_t)v9) * v3->f0xcd8_f32);
        }
    }
    return as_f32(v4);
}

struct class_1466cd380 *class_1466cd380::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd380_vtbl *)((void *)&g_1466cd380));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0xffffffff00000000;
    this->f0x40_16 = 0;
    this->f0x42_8 = 255;
    this->f0x44_32 = 0xffffffff;
    return this;
}

void sub_1402fba40(struct s_1402fba40_0 *a1, struct s_1402fba40_1 *a2)
{
    struct s_1402fba40_32 *v1;
    struct s_1402fba40_33 *v2;
    uint128_t v3;
    uint32_t v4, v6, v16, v17, v20, v22, v26, v27, v28;
    uint32_t v5, v14, v15;
    struct s_1402fba40_34 *v7;
    uint8_t v8, v9, v10, v11;
    bool v12;
    int8_t v13;
    uint64_t v18, v23, v24, v31, v33;
    struct s_144dc2ce0_2 *v19;
    struct s_144dc2c90_1 *v21;
    struct s_1402fba40_39 *v25;
    void *v29, *v30, *v32, *v35;
    struct s_1402fba40_40 *v34;
    struct s_1402fbe40_0 *v36;
    uint64_t local_e8;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a0[16];
    uint8_t local_90[24];
    uint8_t local_78[39];

    if (__builtin_expect(!!(a1->f0x131_8 != 255), 0)) {
        return;
    }
    v1 = (struct s_1402fba40_32 *)a1->f0x8_64;
    v2 = (struct s_1402fba40_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
        return;
    }
    if ((int32_t)a2->f0x15f0_32 < 1) {
        return;
    }
    VCALL(v1, 138)(v1, &local_b8, 0);
    v3 = local_b8;
    local_dc = 0x42700000;
    v4 = v2->f0x10a8_32;
    *(uint128_t *)local_78 = v3;
    *(ptr_u *)&local_78[16] = local_c8;
    *(ptr_u *)&local_78[24] = &local_dc;
    *(uint32_u *)&local_78[32] = v4;
    *(uint16_u *)&local_78[36] = 257;
    *(uint8_t *)&local_78[38] = 0;
    VCALL(a2, 14)(a2, a1->f0x8_64, local_78);
    v5 = a2->f0x15f4_32;
    if (v5 < 1) {
        return;
    }
    if (a2->f0x1684_32 == -1) {
        return;
    }
    v6 = v5 - 1;
    v7 = (struct s_1402fba40_34 *)sub_14509acd0(((char *)((void *)v2)) + 1488, v6);
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x1b_8 == 0) {
        return;
    }
    v8 = *(uint8_t *)(((char *)((void *)a2)) + (uint64_t)v6 * 160 + 173);
    v9 = v8 << 4;
    v10 = v9 == 240 ? (uint32_t)v8 : (uint32_t)v9;
    v11 = (uint8_t)sub_144dc76f0(a2, ((struct s_144dc76f0_1 *)(((char *)((void *)a2)) + 5712)), 1);
    v12 = v11 != 0;
    if (!v12 && v10 < 16) {
        return;
    }
    v13 = (int8_t)v10 >> 4;
    if ((v11 & ((uint32_t)v7->f0x1b_8 - 1 == (uint32_t)v13)) != 0) {
        return;
    }
    v14 = v5 + 1;
    v15 = a2->f0x15f0_32 - 1;
    v16 = *(uint32_u *)(((char *)((void *)a2)) + 16 + (int64_t)(v14 < v15 ? v14 : v15) * 160 + 88);
    *(uint32_u *)&local_90[12] = 0;
    *(uint32_u *)&local_90[20] = 0;
    v17 = v12 ? (uint32_t)8 : 32;
    *(uint32_u *)local_90 = v17;
    *(uint16_u *)&local_90[16] = 0xff00;
    *(uint32_u *)&local_90[4] = v16;
    *(uint32_u *)&local_90[8] = v16;
    v18 = ((int8_t (*)(FD_ANYARGS))sub_140885680)(a1, local_90, (uint8_t)v17);
    if ((uint8_t)v18 == 255) {
        return;
    }
    v19 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_a0)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v19);
    v20 = *(uint32_u *)local_a0;
    local_e8 = (uint64_t)&a1->f0x18_32;
    a1->f0x18_32 = v20;
    v21 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_a0[8]));
    a1->f0x20_64 = (uint64_t)v21;
    if (__builtin_expect(!!(sub_144dc2c90(v20, v21) == 0), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(local_e8)));
        v22 = a1->f0x18_32;
        v21 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v22 = v20;
    }
    v23 = ((uint64_t)(sub_144dc2c90(v22, v21)));
    if (v23 == 0) {
        sub_140a8dc90(a1, (uint8_t)v18);
    } else {
        *(uint32_u *)v23 = 4;
        v24 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v21))) + 211));
        *(uint8_t *)v24 = *(uint8_t *)v24 | 1;
        *(uint8_t *)(((char *)(sub_144dc2c90(a1->f0x18_32, v21))) + 212) = 1;
        *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v21))) + 4) = v6;
        *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v21))) + 6) = v5;
        a1->f0x38_32 = 0xffffffff;
        v25 = (struct s_1402fba40_39 *)sub_144dc2c90(a1->f0x18_32, v21);
        v26 = v25->f0xc_32;
        if (__builtin_expect(!!(v26 == v25->f0x8_32), 0)) {
            v27 = (v26 > 1 ? v26 >> 1 : 1) + v26;
            if (__builtin_expect(!!(v27 < 11), 0)) {
                v28 = v26;
                v29 = ((char *)((void *)v25)) + 24;
            } else {
                v29 = (void *)sub_144d9c140(4, (uint64_t)v27 << 4);
                v28 = v25->f0xc_32;
            }
            if (v28 != 0) {
                memcpy(v29, ((void *)(v25->f0x10_64)), (uint64_t)v28 << 4);
            }
            v30 = (void *)v25->f0x10_64;
            if (((v30 == NULL) | ((uint64_t)v25 + 24 == (uint64_t)v30)) == 0) {
                sub_144d9c130(((uint64_t)(v30)));
            }
            v25->f0x10_64 = (uint64_t)v29;
            v25->f0x8_32 = v27;
            v31 = v25->f0xc_32;
        } else {
            v31 = v26;
            v29 = (void *)v25->f0x10_64;
        }
        v32 = ((char *)((void *)a1)) + 288;
        v25->f0xc_32 = v31 + 1;
        v33 = ((uint64_t)(uint32_t)v31 << 4) + (uint64_t)v29;
        if (v29 != NULL) {
            *(uint64_u *)v33 = 0xbf800000;
            *(uint32_u *)(v33 + 8) = 0;
            *(uint8_t *)(v33 + 13) = 255;
        }
        *(uint8_t *)(v33 + 12) = v13;
        v34 = (struct s_1402fba40_40 *)sub_140883bb0(a1, (uint8_t)v18);
        v35 = (void *)local_e8;
        a1->f0x130_64 = v34->f0x10_64;
        *(uint128_u *)v32 = *(uint128_u *)v34;
        a1->f0x5c_32 = a1->f0x5c_32 - 1;
        a1->f0x30_32 = 4;
        a1->f0x44_8 = 1;
        a1->f0x46_8 = 1;
        v36 = (struct s_1402fbe40_0 *)a1->f0x10_64;
        local_d8 = *(uint128_u *)v35;
        sub_1402fbe40(v36, ((struct s_1402fbe40_1 *)(&local_d8)), ((struct s_1402fbe40_2 *)(a2)));
    }
    return;
}

void sub_1402fbe40(struct s_1402fbe40_0 *a1, struct s_1402fbe40_1 *a2, struct s_1402fbe40_2 *a3)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v6;
    void *v3, *v5;
    struct s_144dc2c90_1 *v7;

    if (sub_144dc2c90(a2->f0x0_32, ((struct s_1414e0810_1 *)(a2->f0x8_64))) == 0) {
        return;
    }
    sub_1451c02f0(a1);
    v1 = a1->f0x47c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x110_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = ((char *)(v3)) + (uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v4 + 1152) * 216;
            if (*(uint8_t *)(((char *)(v5)) + 210) != 0) {
                v6 = 0;
            } else {
                v6 = *(uint64_u *)(((char *)(v5)) + 192);
            }
            v2 = v2 + v6;
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    a1->f0x490_64 = v2;
    v7 = (struct s_144dc2c90_1 *)a2->f0x8_64;
    *(uint8_t *)(((char *)(sub_144dc2c90(a2->f0x0_32, v7))) + 213) = 1;
    v8 = a3->f0x160c_32;
    *(uint32_u *)(((char *)(sub_144dc2c90(a2->f0x0_32, v7))) + 204) = v8;
    return;
}

int64_t sub_1402fbf00(struct s_14505a210_0 *a1, struct s_14505a210_1 *a2)
{
    return f32_to_i64_trunc(as_f32((uint32_t)sub_1453f15c0(((struct s_140303700_1 *)(&g_14a1e8514)), sub_14505a210(a1, a2))));
}

uint64_t sub_1402fbf30(struct s_1402fdd20_0 *a1, struct s_140fdecc0_1 *a2, struct s_1456b1740_3 *a3)
{
    uint32_t local_1c;

    if (__builtin_expect(!!((uint8_t)sub_1402fdd20(a1, &local_1c) != 0), 0)) {
        return sub_1456b1740(((struct s_14094fe60_32 *)(a1)), local_1c, a2, a3);
    }
    return 0;
}

void sub_1402fbf80(struct class_1466be710 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1402fbf80_32 *v1;
    struct s_1402fbf80_33 *v2;
    struct class_1466be710 *v3;
    struct s_1402fbf80_34 *v4;
    uint64_t v5, v17, v22, v26, v34, v37, v40, v41, v44, v52;
    struct class_1466be710 *v6;
    struct s_1402fbf80_35 *v7;
    struct s_1402fbf80_36 *v8;
    uint32_t v9, v11, v19, v30, v38, v42, v45;
    int32_t v10, v12, v13, v14, v15, v16, v48;
    void *v18, *v20, *v21, *v23, *v24, *v29, *v36, *v47, *v50;
    uint8_t v25, v43, v51;
    struct s_1402fbf80_37 *v27;
    struct class_1466be710 *v28;
    struct s_14526b440_0 *v31;
    uint128_t v32, v33;
    struct s_1402f4040_0 *v35;
    int8_t v39;
    struct s_1402fbf80_40 *v46;
    struct s_1402fbf80_38 *v49;
    uint8_t local_d4[28];
    uint8_t local_b8[4];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((a1->f0x142_8 & 0x20) == 0), 1)) {
        return;
    }
    v1 = (struct s_1402fbf80_32 *)a1->f0x10_64;
    *(ptr_u *)&local_d4[4] = a1;
    *(uint64_u *)&local_d4[20] = a2;
    v2 = (struct s_1402fbf80_33 *)sub_144fe39f0(v1->f0x9c_32);
    v3 = ((struct class_1466be710 *)(*(ptr_u *)&local_d4[4]));
    v4 = ((struct s_1402fbf80_34 *)(*(ptr_u *)&local_d4[20]));
    if ((v2->f0x60_8 & 2) == 0) {
        return;
    }
    v5 = v4->f0x40_64;
    *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)(((char *)((void *)v3)) + 848);
    *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)(((char *)((void *)v3)) + 864);
    if (((a3 ^ 1) | (((uint32_t)v5 & 0x82) != 128)) == 0) {
        sub_1402fe2a0(((struct s_14012eab0_0 *)(v3->f0x260_64)));
        v6 = ((struct class_1466be710 *)(*(ptr_u *)&local_d4[4]));
        if ((v6->f0x141_8 & 2) == 0) {
            sub_140ec9d00(((struct class_1463ca1c0 *)(v6)), 0);
        }
        *(uint64_u *)(*(uint64_u *)&local_d4[20] + 80) = 0x300000001;
    } else {
        v4->f0x40_64 = v5 | 0x40000;
        v7 = (struct s_1402fbf80_35 *)v3->f0x258_64;
        v8 = (struct s_1402fbf80_36 *)v7->f0x700_64;
        if (__builtin_expect(!!((int32_t)v8->f0x15f0_32 >= 1 && v8->f0x1640_32 == 0 && v8->f0x1680_8 == 1), 1)) {
            if ((uint8_t)sub_144eb5740(v7->f0x5d0_16, v7->f0x5d8_16) != 0) {
                v9 = (int16_t)v7->f0x6e8_16;
                *(uint32_u *)local_d4 = *(uint32_u *)(((char *)((void *)v8)) + (int64_t)(int32_t)v8->f0x15f4_32 * 160 + 104);
                v10 = (uint32_t)sub_144f4aa70(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488)), local_d4, v9 - 2, v9 + 2);
                if (v10 >= 1) {
                    v11 = (*(uint8_t *)(((char *)((void *)v8)) + 16 + (int64_t)(int32_t)v8->f0x15f4_32 * 160 + 158) & 2) == 0;
                    v12 = v10 - v11 - 2;
                    v13 = ~(v12 >> 31) & v12;
                    v14 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v7)) + 1488))) - 1;
                    v15 = (v11 ^ 3) + v10;
                    v16 = v15 >= v14 ? v14 : v15;
                    v17 = *(uint64_u *)&local_d4[4] + 624;
                    v18 = (void *)(*(uint64_u *)v17 + 208);
                    sub_140e51440(((struct s_14000e2a0_36 *)(v18)));
                    sub_1402f4040(((struct s_14012eab0_0 *)(*(uint64_u *)v17)), 1);
                    v19 = v16 - v13;
                    if (v16 > v13) {
                        v20 = ((char *)((void *)v7)) + ((uint64_t)(uint32_t)v13 << 3);
                        v21 = ((char *)(v20)) + 1494;
                        v22 = 0;
                        v23 = ((char *)(v20)) + 1488;
                        do {
                            v24 = ((char *)(v21)) + (v22 << 3);
                            if (*(uint16_u *)(((char *)(v24)) - 6) == 0xffff) {
                                v25 = 0;
                            } else {
                                v25 = *(uint8_t *)v24;
                            }
                            v26 = sub_1406ee0b0(((struct s_14000e2a0_36 *)(v18)), (uint32_t)v22, v23, *(uint16_u *)(((char *)(v24)) - 2), v25);
                            v22 = v22 + 1;
                            v23 = ((char *)(v23)) + 8;
                        } while (v19 != v22);
                    }
                    sub_14509a710(((struct s_14000e2a0_36 *)(v18)), v19, ((char *)((void *)v7)) + 1488 + ((int64_t)v16 << 3));
                    v27 = ((struct s_1402fbf80_37 *)(*(ptr_u *)&local_d4[20]));
                    v28 = ((struct class_1466be710 *)(*(ptr_u *)&local_d4[4]));
                    goto L_b15;
                }
                v7 = ((struct s_1402fbf80_35 *)(*(ptr_u *)(*(uint64_u *)&local_d4[4] + 600)));
            }
        }
        v29 = ((char *)((void *)v7)) + 4720;
        sub_1402fd1e0(((struct s_140005030_32 *)(v29)), local_d4);
        if (*(uint16_u *)local_d4 == 0xffff) {
            return;
        }
        v30 = *(uint32_u *)local_d4;
        v31 = (struct s_14526b440_0 *)sub_144f4a800(v30);
        if (v31 == NULL) {
            return;
        }
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v32 = *(uint128_t *)(((char *)((void *)v31)) + 3088);
        v33 = local_58;
        local_88 = *(uint128_t *)(((char *)((void *)v31)) + 3104);
        local_78 = v32;
        local_98 = v33;
        local_a8 = u128(0x3f80000040a00000, 0x3f8000003f800000);
        if ((uint8_t)sub_140073420(&local_78, &local_88, &local_98, &local_a8) == 0) {
            return;
        }
        v34 = *(uint64_u *)&local_d4[4] + 624;
        v35 = ((struct s_14012eab0_0 *)(*(ptr_u *)v34));
        v36 = ((char *)((void *)v35)) + 208;
        *(ptr_u *)&local_b4[4] = v35;
        v37 = sub_140e51440(((struct s_14000e2a0_36 *)(v36)));
        sub_1402f4040(((struct s_14012eab0_0 *)(*(uint64_u *)v34)), 1);
        v38 = v7->f0x1318_32;
        *(uint32_u *)&local_d4[16] = (v37 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_b4 = v38;
        v39 = v7->f0x131c_8;
        if ((uint16_t)v38 == 0xffff) {
            v40 = 0;
        } else if (sub_1453bc1e0(v31, v38, (uint32_t)v39) == 0) {
            v40 = 0;
        } else {
            v41 = sub_1406ee160(((void *)(*(uint64_u *)&g_14a9e88c0)), v38, v30);
            *(uint32_u *)&local_d4[16] = 0;
            sub_1406ee0b0(((struct s_14000e2a0_36 *)(v36)), 0, local_b4, (uint16_t)v41, v39);
            v40 = 1;
        }
        sub_1456b1290(((struct s_140005030_32 *)(v29)), local_b8);
        if (*(uint16_u *)local_b8 != 0xffff) {
            v42 = *(uint32_u *)local_b8;
            if (sub_14526b440(v31, v42, (uint32_t)(int8_t)v7->f0x131d_8) != 0) {
                v43 = *(uint8_t *)&local_d4[16] != 0 ? 0 : (int32_t)v39;
                v44 = sub_1406ee160(((void *)(*(uint64_u *)&g_14a9e88c0)), v30, v42);
                v45 = v40 + 1;
                sub_1406ee0b0(((struct s_14000e2a0_36 *)(v36)), (uint32_t)v40, local_d4, (uint16_t)v44, v43);
                sub_14509a710(((struct s_14000e2a0_36 *)(v36)), v45, local_b8);
                v46 = ((struct s_1402fbf80_40 *)(*(ptr_u *)&local_b4[4]));
                goto L_b31;
            }
        }
        v46 = ((struct s_1402fbf80_40 *)(*(ptr_u *)&local_b4[4]));
        if (__builtin_expect(!!(*(uint8_t *)&local_d4[16] == 0), 0)) {
            sub_14509a710(((struct s_14000e2a0_36 *)(v36)), (uint32_t)v40, local_d4);
        }
    L_b31:
        if ((uint8_t)sub_144eb5740(v46->f0xd0_16, v46->f0xd8_16) == 0) {
            return;
        }
        v27 = ((struct s_1402fbf80_37 *)(*(ptr_u *)&local_d4[20]));
        v28 = ((struct class_1466be710 *)(*(ptr_u *)&local_d4[4]));
    L_b15:
        v27->f0x50_32 = 3;
        v47 = (void *)(v28->f0x270_64 + 208);
        v48 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v47)));
        v49 = (struct s_1402fbf80_38 *)sub_144eb7050(v47, (uint32_t)((v48 < 2 ? 1 : v48) - 1));
        v50 = *(ptr_u *)&local_d4[20];
        if (v49 != NULL) {
            v51 = v49->f0x2b_8;
            v52 = (uint64_t)v50 + ((uint64_t)((uint32_t)v51 >> 5) << 2) + 76;
            *(uint32_u *)v52 = *(uint32_u *)v52 | ((uint32_t)1 << (v51 & 0x1f));
        }
    }
    return;
}

struct class_1466cd2f0 *sub_1402fc470(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd2f0 *v1;

    v1 = (struct class_1466cd2f0 *)sub_144f97130(104);
    ((struct class_1466cd2f0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 7;
    return v1;
}

void sub_1402fc4b0(struct s_1402fc4b0_0 *a1, uint32_t a2)
{
    a1->f0xca_8 = a1->f0xca_8 | 2;
    a1->f0xa0_32 = (uint32_t)sub_144fd53c0();
    a1->f0xa4_32 = a2;
    return;
}

void sub_1402fc4e0(struct s_1402fc4e0_0 *a1, struct s_1402fc4e0_1 *a2)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 188) = *(v256_u *)(((char *)((void *)a2)) + 44);
    *(v256_u *)(((char *)((void *)a1)) + 176) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 144) = v1;
    a1->f0xdc_32 = a2->f0x4c_32;
    v3 = *(v256_u *)&a2->f0x50_32;
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)(((char *)((void *)a1)) + 224) = v3;
    a1->f0x9f0_16 = 0;
    a1->f0x9e0_16 = 0;
    sub_1402fc5d0(a1);
    sub_1402fe3b0(a1);
    a1->f0x410_32 = 0;
    sub_1402fe410(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 336)), !((a2->f0x40_32 >> 18) & 1));
    a1->f0x9dc_32 = 0xffffffff;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 160))) & 7) != 0) {
        a1->f0x9f0_8 = a1->f0x9f0_8 | 0x80;
    }
    sub_140e8d500(a1);
    sub_145309ff0(a1, a2->f0x50_32);
    sub_140579a20(*(uint32_u *)(a1->f0x408_64 + 156)); return;
}

void sub_1402fc5d0(struct s_1402fc5d0_0 *a1)
{
    a1->f0xb30_32 = 0;
    a1->f0xa24_32 = 0;
    return;
}

void sub_1402fc5e0(struct s_14505a210_0 *a1, struct s_1402fc5e0_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    sub_1453f15c0(((struct s_140303700_1 *)(v2 != 0 ? v2 + 80 : (uint64_t)&g_14a1e85c4)), v1);
    return;
}

void sub_1402fc640(struct s_1402fc640_0 *a1)
{
    uint8_t v1;
    struct class_1466cd650 *v2;

    if ((a1->f0x4_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402fc690(a1);
    if ((v1 & 2) == 0) {
        v2 = (struct class_1466cd650 *)a1->f0x18_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 2;
    return;
}

void sub_1402fc690(struct s_1402fc690_0 *a1)
{
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = ((uint64_t)(sub_1402fc6c0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd650 *sub_1402fc6c0(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd650 *v1;

    v1 = (struct class_1466cd650 *)sub_144f97130(56);
    ((struct class_1466cd650 *)(v1))->ctor(a1);
    v1->f0x28_32 = 1;
    return v1;
}

struct class_1466cd650 *class_1466cd650::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd650_vtbl *)((void *)&g_1466cd650));
    this->f0x30_8 = 255;
    return this;
}

struct class_1466cd2f0 *class_1466cd2f0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd2f0_vtbl *)((void *)&g_1466cd2f0));
    this->f0x30_16 = 0;
    this->f0x32_8 = 0;
    this->f0x34_32 = 8;
    this->f0x3c_32 = 0x1ffff;
    this->f0x40_8 = 255;
    this->f0x48_64 = 0xbf800000;
    this->f0x54_8 = 0;
    this->f0x58_64 = 0xffffffffffffffff;
    this->f0x60_32 = 0;
    return this;
}

void sub_1402fc790(struct s_1402fc790_0 *a1)
{
    uint16_t v1;
    struct class_1466cd920 *v2;

    if ((a1->f0x5_8 & 4) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1402fc7e0(a1);
    if (!((v1 >> 10) & 1)) {
        v2 = (struct class_1466cd920 *)a1->f0x60_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 4;
    return;
}

void sub_1402fc7e0(struct s_1402fc7e0_0 *a1)
{
    if (a1->f0x60_64 == 0) {
        a1->f0x60_64 = ((uint64_t)(sub_1402fc810(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd920 *sub_1402fc810(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd920 *v1;

    v1 = (struct class_1466cd920 *)sub_144f97130(112);
    ((struct class_1466cd920 *)(v1))->ctor(a1);
    v1->f0x28_32 = 10;
    return v1;
}

void class_1466cd920::vf3()
{
    struct s_1402fdbf0_1 *v1;

    v1 = (struct s_1402fdbf0_1 *)sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1402fdbf0(((struct s_1402fdbf0_0 *)(((char *)((void *)this)) + 88)), v1); return;
}

int32_t class_1463cd2d0::vf14(struct s_1400016d0_33 *a2, struct s_1402fc890_2 *a3)
{
    struct class_1463cd2d0 *self = this;
    uint64_t v1, v11;
    int32_t v2, v9, v10;
    uint8_t v3, v4;
    void *v5, *v6, *v7, *v14, *v32, *v33, *v34;
    uint32_t v8;
    uint128_t v12, v17, v18, v19, v24, v25, v26;
    float v13, v15, v16, v20, v21, v22, v27, v28, v35;
    bool v23;
    v256_t v29, v30, v31;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = a3->f0x18_64;
    local_c8 = a3->f0x10_64;
    local_c0 = v1;
    sub_1402fcdd0(self);
    v2 = self->f0x1684_32;
    v3 = self->f0x1670_8;
    v4 = self->f0x1672_8;
    v5 = ((char *)((void *)self)) + 5712;
    v6 = ((char *)((void *)self)) + 5728;
    *(uint128_t *)v5 = *(uint128_t *)a3;
    self->f0x1670_8 = 0;
    *(uint128_t *)v6 = 0;
    self->f0x1671_8 = 1;
    self->f0x1672_8 = 0;
    self->f0x1678_64 = 35;
    self->f0x1680_16 = 0;
    self->f0x1684_32 = 0xffffffff;
    self->f0x1688_32 = 0xffffffff;
    self->f0x168c_64 = 0;
    v7 = ((char *)((void *)self)) + 5792;
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(v3 != 1 || v4 != 0), 0)) {
        self->f0x1674_32 = 0;
        v8 = self->f0x15f0_32;
    } else {
        self->f0x1674_32 = (v2 > 1 ? v2 : 1) - 1;
        if ((*(uint8_t *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 40) & 0x10) != 0) {
            v8 = self->f0x15f0_32;
        } else {
            v9 = self->f0x15f0_32;
            v10 = v2 + 2;
            v8 = v9 < v10 ? v9 : v10;
        }
    }
    self->f0x1678_32 = v8;
    VCALL(a2, 142)(a2, &local_b8, 0);
    *(uint128_t *)v6 = local_b8;
    v11 = sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v5)));
    if ((uint8_t)v11 == 0) {
        self->f0x1684_32 = 0;
    } else {
        self->f0x1670_8 = 1;
        sub_144ed2800(((struct class_1463cd390 *)(self)), (uint16_t)(self->f0x1684_32 + 1));
        ((__regs_t (*)(FD_ANYARGS))sub_1402fd480)(self, a2, a3->f0x20_32,   &v12);
        if ((v4 | v3) != 1) {
            v13 = as_f32((uint32_t)v12);
            v14 = (void *)local_c0;
        } else {
            v15 = self->f0x1600_f32;
            v14 = (void *)local_c0;
            if (as_f32((uint32_t)v12) > v15) {
                v13 = f32_min_x86(v15 + 0.25f, as_f32((uint32_t)v12));
            } else {
                v13 = as_f32((uint32_t)v12);
            }
        }
        self->f0x1600_f32 = v13;
        if (a3->f0x25_8 != 1) {
            v16 = 0.0f;
        } else {
            v17 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)v5);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v21 = as_f32(rsqrtss(as_u32(v20)));
            v22 = f32_fma(f32_fma(-0.5f, v21 * v21 * v20, 0.5f), v21, v21) * v20;
            v23 = 1.1754944e-38f <= v20;
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_b8);
            v24 = local_b8;
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            v16 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)v23 & as_u32(v22)) - f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27)) + -2.5f) + -0.25f);
        }
        v29 = *(v256_u *)v5;
        v30 = *(v256_u *)&self->f0x1670_8;
        v31 = *(v256_u *)&self->f0x1690_32;
        v32 = ((char *)((void *)self)) + 5904;
        *(v256_u *)v32 = *(v256_u *)v7;
        *(v256_u *)(((char *)((void *)self)) + 5888) = v31;
        *(v256_u *)(((char *)((void *)self)) + 5856) = v30;
        v33 = ((char *)((void *)self)) + 5824;
        *(v256_u *)v33 = v29;
        if (__builtin_expect(!!((*(uint8_t *)(sub_144e24670(a2->f0x9c_32) + 18) & 4) != 0), 1)) {
            v34 = (void *)local_c8;
            self->f0x16ec_f32 = v13;
            if (__builtin_expect(!!(v13 > 0.0f), 0)) {
                sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v33)));
            }
        } else {
            v35 = v13 - v16;
            v34 = (void *)local_c8;
            if (v35 > 0.0f) {
                self->f0x16ec_f32 = v35;
                sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v33)));
            } else {
                self->f0x16ec_32 = 0;
            }
        }
        *(uint128_t *)v34 = *(uint128_t *)v32;
        *(uint128_t *)(((char *)((void *)self)) + 5680) = *(uint128_t *)v32;
        self->f0x1730_8 = 1;
        sub_1402fccc0(self, v14);
        ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x1684_32, self->f0x1690_32);
    }
    return v11;
}

void sub_1402fccc0(struct class_1463cd2d0 *a1, void *a2)
{
    int32_t v1, v3, v4;
    void *v2;
    float v5, v6, v8, v12, v13, v14;
    uint64_t v7;
    uint128_t v9, v10, v11;

    v1 = a1->f0x15f0_32 - 1;
    v2 = ((char *)((void *)a1)) + (a1->f0x1640_32 == 0 ? (uint64_t)5712 : 5824);
    v3 = *(uint32_u *)(((char *)(v2)) + 52) + 1;
    v4 = v3 >= v1 ? v1 : v3;
    v5 = *(float_u *)(((char *)((void *)a1)) + (int64_t)v4 * 160 + 108);
    if (v4 < 1) {
        v6 = v5;
    } else {
        v7 = (uint64_t)a1 + 16 + (uint64_t)(uint32_t)(v4 - 1) * 160;
        v8 = *(float_u *)(v7 + 92);
        if (__builtin_expect(!!(v8 > v5), 0)) {
            v6 = f32_fma(v5 - v8, *(float_u *)(((char *)(v2)) + 64), v8);
        } else {
            v9 = v_fsub32x4(*(uint128_t *)v7, *(uint128_u *)(((char *)(v2)) + 80));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) * 0.5f;
            v6 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v5 - v8, v8);
        }
    }
    *(float_u *)a2 = f32_min_x86(v6, *(float_u *)a2);
    return;
}

void sub_1402fcdd0(struct class_1463cd2d0 *a1)
{
    uint128_t xmm5;
    float v1;
    uint128_t v2, v4, v9, v11, v13, v14, v15, v19;
    uint32_t v3;
    int64_t v5, v6, v12, v16, v17, v21, v22, v23;
    v256_t v7, v8, v10, v18, v20, v24, v25, v26, v27, v28;

    if (a1->f0x1618_8 == 1) {
        sub_14076e890(a1);
        a1->vt->vf16(a1);
        ((struct class_1463cd210 *)(a1))->sub_1451c04d0();
        xmm5 = __clobbered_xmm5;
    }
    if (a1->f0x1619_8 != 1) {
        return;
    }
    v1 = a1->f0x1c90_f32;
    if (!(v1 >= 0.0f)) {
        v2 = 0;
        a1->vt->vf16(a1, v2); return;
    }
    v3 = a1->f0x15f0_32;
    if (v3 < 1) {
        v2 = 0;
        a1->vt->vf16(a1, v2); return;
    }
    v4 = v_eq32x4(xmm5, xmm5);
    v5 = (uint32_t)(v3 + 7) >> 3;
    v6 = (v5 << 8) + (v5 << 10);
    v7 = zext256_64((uint64_t)((int64_t)v3 - 1));
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = u128(0x1, 0x0);
    v12 = 0;
    v13 = u128(0x3, 0x2);
    v14 = u128(0x5, 0x4);
    v15 = u128(0x7, 0x6);
    do {
        v16 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v4);
        if (((uint8_t)v17 & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 108) = v1;
        }
        if (__builtin_expect(!!(((uint8_t)(v17 >> 16) & 1) != 0), 0)) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 268) = v1;
        }
        v18 = concat256_128(v13, v11);
        v19 = v_truncsats32to16x8(zext256_32(as_u32(v1)));
        v20 = concat256_128(v19, v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v21 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), 128) ^ v4);
        if (((uint8_t)v21 & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 428) = v1;
        }
        if (((uint8_t)(v21 >> 16) & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 588) = v1;
        }
        v22 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v23 = v_truncsats32to16x4((((uint128_t)v22 << 64) | v22) ^ v4);
        if (((uint8_t)(v23 >> 32) & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 748) = v1;
        }
        if (((uint8_t)(v23 >> 48) & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 908) = v1;
        }
        v24 = concat256_128(v15, v14);
        v25 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v26 = concat256_128(v_truncsats32to16x8(v25), v19);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 1068) = v1;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
            *(float_u *)(((char *)((void *)a1)) + v12 + 1228) = v1;
        }
        v27 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
        v28 = v_add64x4(v24, v256(0x8, 0x8, 0x8, 0x8));
        v12 = v12 + 1280;
        v11 = trunc128_256(v27);
        v13 = extract128_256(v27, 128);
        v14 = trunc128_256(v28);
        v15 = extract128_256(v28, 128);
    } while (v6 != v12);
    v2 = trunc128_256(v28);
    a1->vt->vf16(a1, v2); return;
}

void sub_1402fd0a0(struct s_1402fd0a0_0 *a1)
{
    uint8_t v1;
    struct class_1466ccf90 *v2;

    if ((a1->f0x4_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_8;
    sub_1402fd100(a1);
    if ((v1 & 8) == 0) {
        v2 = (struct class_1466ccf90 *)a1->f0x28_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 8;
    return;
}

void class_1466ccf90::vf3()
{
    this->f0x30_8 = 255;
    sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_1402fd100(struct s_1402fd100_0 *a1)
{
    if (a1->f0x28_64 == 0) {
        a1->f0x28_64 = ((uint64_t)(sub_1402fd130(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466ccf90 *sub_1402fd130(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccf90 *v1;

    v1 = (struct class_1466ccf90 *)sub_144f97130(56);
    ((struct class_1466ccf90 *)(v1))->ctor(a1);
    v1->f0x28_32 = 3;
    return v1;
}

struct class_1466ccf90 *class_1466ccf90::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccf90_vtbl *)((void *)&g_1466ccf90));
    return this;
}

struct class_1466cd920 *class_1466cd920::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd920_vtbl *)((void *)&g_1466cd920));
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x54_32 = 0xffffffff;
    this->f0x64_32 = 0;
    this->f0x68_8 = 0;
    this->f0x58_64 = 0;
    this->f0x60_16 = 0;
    return this;
}

void sub_1402fd1e0(struct s_1402fd1e0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x0_32;
    if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)sub_1402f41e0(a1, (uint32_t)(v1 - 1));
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1402fd210(struct s_1402fd210_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v6, v7, v8, v9, v11, v13, v15, v16, v18;
    struct s_1402fd210_32 *v3;
    struct s_1402fd210_33 *v4;
    struct s_1402fd210_34 *v5;
    struct s_1402fd210_35 *v10, *v12;
    void *v14;
    bool v17;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v1);
    if (__builtin_expect(!!(as_f32((uint32_t)v1) >= 2500.0f), 1)) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1402fd210_32 *)sub_144e24670(v2);
    if (v3 == NULL) {
        return;
    }
    if (sub_144eb35a0(a1->f0x30_8, v2) == 0) {
        return;
    }
    v4 = (struct s_1402fd210_33 *)sub_144f58170((uint16_t)v3->f0x130_32, v3->f0x190_64);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_1413a2b00(*(uint32_u *)(v4->f0x8_64 + 156)) == 0) {
            return;
        }
    }
    if (!(as_f32((uint32_t)sub_14505a210(((struct s_140001440_32 *)(sub_144eb3750(v2))), a1)) > 0.3f)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2fcd8)));
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = *(uint32_u *)&g_149e2fcf8;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v5->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v10 = (struct s_1402fd210_35 *)&g_149e2fcf8;
        } else {
            if (__builtin_expect(!!(v8 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1), 0)) {
                v11 = v6;
                v12 = (struct s_1402fd210_35 *)&g_149e2fcf8;
                v12->f0x4_32 = v11;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fcd8))); return;
            }
            if (v5->f0x0_64 == 0) {
                v10 = (struct s_1402fd210_35 *)&g_149e2fcf8;
            } else {
                v10 = v6 - *(uint32_u *)&g_149e2fcfc > 500 ? (struct s_1402fd210_35 *)&g_149e2fcf8 : NULL;
            }
        }
    } else {
        v10 = (struct s_1402fd210_35 *)&g_149e2fcf8;
    }
    v13 = *(uint32_u *)&g_149e2fd00;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = (void *)v5->f0x28_64;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)v15 << 2));
        if ((~v16 & v5->f0x30_32) != 0) {
            v12 = v10 != NULL ? v10 : (struct s_1402fd210_35 *)&g_149e2fd00;
        } else {
            v17 = (v16 & 0x7fe0000) != (v13 & 0xfffe0000);
            if (v17) {
                v12 = v10 != NULL ? v10 : (struct s_1402fd210_35 *)&g_149e2fd00;
            } else {
                if (v15 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1) {
                    v11 = v6;
                    v12 = (struct s_1402fd210_35 *)&g_149e2fd00;
                    v12->f0x4_32 = v11;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fcd8))); return;
                }
                v12 = v10 == NULL ? (struct s_1402fd210_35 *)&g_149e2fd00 : v10;
                if (v10 == NULL && !v17) {
                    if (v5->f0x0_64 != 0 && v6 - *(uint32_u *)&g_149e2fd04 <= 500) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fcd8))); return;
                    }
                    v12 = (struct s_1402fd210_35 *)&g_149e2fd00;
                }
            }
        }
    } else {
        v14 = (void *)v5->f0x28_64;
        v12 = v10 != NULL ? v10 : (struct s_1402fd210_35 *)&g_149e2fd00;
    }
    v18 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v12->f0x0_32 = (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    v11 = *(uint32_u *)&g_14abbef40;
    v12->f0x4_32 = v11;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2fcd8))); return;
}

__regs_t sub_1402fd480(struct class_1463cd2d0 *a1, struct s_1402fd480_1 *a2, float a3)
{
    int64_t rax;
    float v1, v8, v9, v10, v13, v17, v23, v25, v28, v30, v31, v34, v35, v37, v38, v39, v46, v47, v50,
        v53, v54, v55, v56, v57, v58;
    bool v2, v11, v29, v40;
    int32_t v3, v12, v14, v16;
    struct s_1402fd480_32 *v4;
    uint128_t v5, v6, v7, v18, v27, v32, v33, v36, v41, v42, v43, v44, v45, v48, v51, v52;
    uint32_t v15, v19, v20;
    uint64_t v21, v22, v26;
    void *v24;
    struct s_1402fd480_33 *v49;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint8_t local_ec[20];

    v1 = a1->f0x1ca0_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        return __regs(  rax,   (uint128_t)as_u32(v1));
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1402fd480_32 *)sub_144fe39f0(v3);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x593_8 & 1) == 0), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), local_108);
        v5 = *(uint128_t *)local_108;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v10 = f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8;
        v11 = 1.1754944e-38f <= v8;
        sub_144fe3300(a2, local_108, &local_10c);
        v12 = a1->f0x1640_32;
        local_110 = local_10c;
        v13 = f32_min_x86(f32_fma(f32_max_x86(0.0f, f32_min_x86(f32_fma(as_f32((uint32_t)-(int32_t)v11 & as_u32(v10)), 0.75f, a3 * 0.25f), 40.0f) + -10.0f), 2.772f, 10.0f), 85.06f);
        if (v12 == 0) {
            v14 = 0;
        } else {
            v14 = local_110;
        }
        v15 = a1->f0x15f0_32;
        v16 = -(int32_t)!(30.0f <= as_f32(local_110));
        *(uint128_t *)&local_ec[4] = insert128(0x41f00000, v16, 0, 32);
        v17 = v13 + as_f32(~v16 & v14);
        v18 = insert128(0x40316873, as_u32(v17), 0, 32);
        if (__builtin_expect(!!(v15 < 1), 1)) {
            rax = v15;
            return __regs(  rax,   v18);
        }
        v19 = a1->f0x15f4_32;
        v20 = v19 > 1 ? v19 : 1;
        if (__builtin_expect(!!(v19 <= v15 && v17 >= 0.0f), 0)) {
            v21 = (uint32_t)(v20 - 1);
            v22 = v21 + 1;
            v23 = (1.0f - a1->f0x1690_f32) * *(float_u *)(((char *)((void *)a1)) + v21 * 160 + 160);
            v24 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v20 * 160;
            v25 = 100.0f;
            v26 = (uint32_t)v20;
            v27 = 0;
            for (;;) {
                v28 = *(float_u *)(((char *)(v24)) - 12);
                if (v25 > v28) {
                    v29 = v28 > 60.0f;
                    if (v29) {
                        v30 = -1.5f;
                    } else {
                        v30 = -0.090909086f;
                    }
                    if (v29) {
                        v31 = 47.8f;
                    } else {
                        v31 = 10.0f;
                    }
                    if (v29) {
                        v32 = 0x41700000;
                    } else {
                        v32 = 0x40a00000;
                    }
                    v33 = v_select32x4(insert128(0x42700000, (uint32_t)-(int32_t)(60.0f < v28), 0, 32), u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd), u128(0x3c94f2093c94f209, 0x3c94f2093c94f209));
                    v34 = f32_fma(v28, as_f32((uint32_t)v33), v30);
                    v35 = as_f32((uint32_t)v32) + as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34) * v31), 0, 32)));
                    v36 = insert128(v32, as_u32(v35), 0, 32);
                    if (as_f32((uint32_t)v18) > v35) {
                        if (__builtin_expect(!!(v22 != v26), 0)) {
                            if (as_f32((uint32_t)v18) > as_f32((uint32_t)v27)) {
                                v18 = insert128(v27, as_u32(f32_max_x86(as_f32((uint32_t)v27), v35)), 0, 32);
                            }
                        } else {
                            v18 = v36;
                            v25 = v28;
                        }
                    }
                }
                if (v22 == v26) {
                    v37 = v23;
                } else {
                    v37 = *(float_u *)v24;
                }
                if (v26 >= (uint64_t)v15) break;
                v38 = as_f32((uint32_t)v27) + v37;
                if (!(as_f32((uint32_t)v18) >= v38)) break;
                v24 = ((char *)(v24)) + 160;
                v26 = v26 + 1;
                v27 = insert128(v27, as_u32(v38), 0, 32);
            }
        }
        v39 = as_f32(local_110);
        v40 = !(v39 >= 30.0f);
        v41 = (uint128_t)as_u32(v39 + 85.06f);
        if (__builtin_expect(!!(v40), 1)) {
            v42 = 0x40a00000;
        } else {
            v42 = insert128(0x40a00000, as_u32(5.0f + as_f32(local_110)), 0, 32);
        }
        v43 = v_select32x4(*(uint128_t *)&local_ec[4], u128(0x42aa1eb842aa1eb8, 0x42aa1eb842aa1eb8), v41);
        v18 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v42)), 0, 32), v42, insert128(v43, as_u32(f32_min_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v18))), 0, 32));
        if (v40) {
            rax = v15;
        } else {
            v44 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 5712), *(uint128_u *)(((char *)((void *)a1)) + 5792));
            v45 = v_fmul32x4(v44, v44);
            v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            if (!(v46 >= 400.0f)) {
                rax = v15;
            } else {
                v47 = as_f32(rsqrtss(as_u32(v46)));
                v48 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
                rax = v15;
                v18 = insert128(v48, as_u32(as_f32((uint32_t)v48) + as_f32((uint32_t)v18)), 0, 32);
            }
        }
    } else {
        v49 = (struct s_1402fd480_33 *)sub_144e24670(v3);
        v50 = v49->f0xd18_f32;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v3))), local_108);
        v51 = *(uint128_t *)local_108;
        v52 = v_fmul32x4(v51, v51);
        v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
        v54 = as_f32(rsqrtss(as_u32(v53)));
        v55 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53));
        *(float_u *)local_108 = f32_min_x86(f32_fma(f32_max_x86(0.0f, f32_min_x86(f32_fma(a3 - v55, v49->f0xd1c_f32, v55), v49->f0xd20_f32) - v49->f0xd2c_f32), v49->f0xd28_f32, f32_fma(*(float_u *)(a2->f0x20_64 + 544), v49->f0xd24_f32, 1.0f) * v50), v49->f0xd48_f32);
        sub_144fe3300(a2, &local_10c, local_ec);
        v56 = f32_fma(*(float_u *)local_ec, 0.4f, -1.5f);
        rax = (__tailcall_value(int64_t, (((struct class_1463cd210 *)(a1))->sub_1451bd5e0(((struct s_1451bd5e0_1 *)(((char *)((void *)v49)) + 3352)), local_108, ((int64_t (*)(FD_ANYARGS))v_select32x4)(insert128(0x3ecccccd, (uint32_t)-(int32_t)(v56 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v56), -0.33999997f, 1.0f)), 0, 32))))));
        v57 = *(float_u *)local_108;
        v58 = v49->f0xd3c_f32;
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v57 < v58), (uint128_t)as_u32(v58), (uint128_t)as_u32(f32_min_x86(v49->f0xd48_f32, v57)));
    }
    return __regs(  rax,   v18);
}

void sub_1402fda10(struct class_1466be710 *a1)
{
    uint64_t rbp;
    uint16_t v1;
    struct s_1402fda10_32 *v2;
    struct s_14076d330_2 *v3;
    uint32_t v4, v5, v8, v14, v15;
    struct s_1402fda10_34 *v6;
    uint8_t v7;
    struct s_1402fda10_35 *v9, *v11, *v13;
    uint64_t v10, v12;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x338_16;
    v2 = (struct s_1402fda10_32 *)a1->f0x258_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        v3 = ((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488));
    } else if ((uint8_t)sub_1402fa810(v2, (uint8_t)v1) == 0) {
        v3 = (struct s_14076d330_2 *)(a1->f0x260_64 + 544);
    } else {
        v3 = ((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488));
    }
    if (((uint8_t)v1 & 4) == 0) {
        v4 = v1;
    } else {
        a1->f0x334_8 = a1->f0x334_8 | 0x80;
        v5 = (uint32_t)v1 & 0xfffb;
        a1->f0x338_16 = v5;
        v4 = v5;
    }
    if (((uint8_t)v4 & 0x10) != 0) {
        a1->f0x338_16 = (v4 & 0xffffffaf) | 0x40;
    }
    v6 = (struct s_1402fda10_34 *)a1->f0x10_64;
    v7 = (((v2->f0x14_32 & 0x10) | (a1->f0x140_32 & 0x2000)) == 0) & *(uint8_t *)(a1->f0x260_64 + 2528);
    v8 = (rbp & 0xffffffffffffff00) | v7;
    v9 = (struct s_1402fda10_35 *)a1->f0x268_64;
    v10 = VCALL(v9, 4)(v9);
    v11 = (struct s_1402fda10_35 *)a1->f0x268_64;
    if ((uint32_t)v10 != 1) {
        v12 = VCALL(v11, 4)(v11);
        v13 = (struct s_1402fda10_35 *)a1->f0x268_64;
        if ((uint32_t)v12 != 2) {
            VCALL(v13, 6)(v13, v6, v3, v8);
        } else {
            v14 = a1->f0x140_32;
            sub_14076d330(v13, v6, v3, (__clobbered_r9 & 0xffffffffffffff00) | (a1->f0x334_8 >> 7), ((uint8_t)v14 & 8) == 0, (uint8_t)((v14 >> 14) & 1), v7);
        }
    } else {
        v15 = a1->f0x140_32;
        sub_1451c2a40(v11, v6, v3, a1->f0x334_8 >> 7, ((uint8_t)v15 & 8) == 0, (uint8_t)((v15 >> 14) & 1), v7);
    }
    local_6c = a1->f0x1d4_32;
    VCALL(v6, 138)(v6, &local_48, (a1->f0x140_32 >> 10) & 1);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_58);
    local_68 = local_48;
    sub_1402f3a80(a1, v6, &local_68, local_58, ((uint64_t)(&local_6c)), 1);
    a1->f0x334_32 = (a1->f0x334_32 & 0xfffffe7f) | 0x100;
    return;
}

void sub_1402fdbf0(struct s_1402fdbf0_0 *a1, struct s_1402fdbf0_1 *a2)
{
    struct s_1402fdbf0_32 *v1;
    struct s_1402fdbf0_33 *v2;
    struct s_14505a210_0 *v3;

    a1->f0x0_32 = 0;
    if ((a2->f0x11_8 & 0x40) != 0 || (a2->f0x14_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_1402fdbf0_32 *)sub_144f584d0(a2->f0x130_32, a2->f0x1c8_64);
    if (v1 != NULL) {
        v2 = (struct s_1402fdbf0_33 *)sub_144f8cb60(v1->f0x50_32);
        if (v2 != NULL) {
            v3 = (struct s_14505a210_0 *)sub_144eb3750(v2->f0x9c_32);
            if ((uint8_t)sub_1402fdc80(v3, v2) != 0) {
                a1->f0x0_32 = (uint32_t)sub_1456b12c0(v3, v2, a1->f0x8_8);
                a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

int8_t sub_1402fdc80(struct s_14505a210_0 *a1, struct s_1402fdc80_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v6;
    float v4;
    struct s_1402fdc80_32 *v5;
    uint128_t v7;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1406e4ca0(v1, 8) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_14505a1d0(v1);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = as_f32((uint32_t)sub_14505a210(a1, a2));
            v5 = (struct s_1402fdc80_32 *)&g_14a1e85b4;
        } else {
            v6 = ((uint64_t)(sub_1402fdfb0(a2, v3)));
            v4 = as_f32((uint32_t)sub_14505a210(a1, a2));
            v5 = (struct s_1402fdc80_32 *)(v6 + 36);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v5->f0x0_32, v5->f0x4_32,   &v7);
        v2 = v4 > as_f32((uint32_t)v7);
    }
    return v2;
}

int8_t sub_1402fdd20(struct s_1402fdd20_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1456b10a0_0 *v2, *v5, *v6, *v7, *v8, *v9;
    uint64_t v3;
    uint32_t v4;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x40_32;
    if ((v1 & 1) != 0) {
        v2 = (struct s_1456b10a0_0 *)a1->f0x30_64;
        v3 = sub_1456b10a0(v2, a1->f0x60_32, 0);
        if ((uint8_t)v3 != 0) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    if ((v1 & 2) != 0) {
        v5 = (struct s_1456b10a0_0 *)a1->f0x30_64;
        v3 = sub_1456b10a0(v5, a1->f0x60_32, 1);
        if ((uint8_t)v3 != 0) {
            v4 = 1;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    if ((v1 & 4) != 0) {
        v6 = (struct s_1456b10a0_0 *)a1->f0x30_64;
        v3 = sub_1456b10a0(v6, a1->f0x60_32, 2);
        if ((uint8_t)v3 != 0) {
            v4 = 2;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    if ((v1 & 8) != 0) {
        v7 = (struct s_1456b10a0_0 *)a1->f0x30_64;
        v3 = sub_1456b10a0(v7, a1->f0x60_32, 3);
        if ((uint8_t)v3 != 0) {
            v4 = 3;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    if ((v1 & 0x10) != 0) {
        v8 = (struct s_1456b10a0_0 *)a1->f0x30_64;
        v3 = sub_1456b10a0(v8, a1->f0x60_32, 4);
        if ((uint8_t)v3 != 0) {
            v4 = 4;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    if ((v1 & 0x20) != 0) {
        v9 = (struct s_1456b10a0_0 *)a1->f0x30_64;
        v3 = sub_1456b10a0(v9, a1->f0x60_32, 5);
        if ((uint8_t)v3 != 0) {
            v4 = 5;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    return 0;
}

void sub_1402fdea0(struct s_1402fdea0_0 *a1)
{
    uint32_t v1;
    struct class_1466ccba0 *v2;

    if ((a1->f0x7_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1402fdef0(a1);
    if (!((v1 >> 28) & 1)) {
        v2 = (struct class_1466ccba0 *)a1->f0xf0_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x3_8 = a1->f0x3_8 | 0x10;
    return;
}

void sub_1402fdef0(struct s_1402fdef0_0 *a1)
{
    if (a1->f0xf0_64 == 0) {
        a1->f0xf0_64 = ((uint64_t)(sub_1402fdf20(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466ccba0 *sub_1402fdf20(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccba0 *v1;

    v1 = (struct class_1466ccba0 *)sub_144f97130(416);
    ((struct class_1466ccba0 *)(v1))->ctor(a1);
    v1->f0x28_32 = 28;
    return v1;
}

struct class_1466ccba0 *class_1466ccba0::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccba0_vtbl *)((void *)&g_1466ccba0));
    this->f0x30_64 = 5;
    this->f0x188_8 = 0;
    this->f0x180_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_16 = 0;
    return this;
}

void *sub_1402fdfb0(struct s_1402fdfb0_0 *a1, uint64_t a2)
{
    struct s_1402fdfb0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1402fdfb0_32 *)sub_144eb35a0(a1->f0x30_8, a1->f0x9c_32);
    if (v1 == NULL || v1->f0x108_16 == 0xffff) {
        v2 = 424;
    } else {
        v3 = *(uint128_u *)(((char *)((void *)v1)) + 240);
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(v3, local_48);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 80)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v2 = 424;
        } else {
            v10 = v1->f0x15c_32;
            if (v10 > 2) {
                v2 = 424;
            } else {
                v2 = *(uint64_u *)(g_146386fc8 + ((uint64_t)v10 << 3));
            }
        }
    }
    return (void *)(a2 + v2);
}

void class_1466ccba0::vf3()
{
    uint32_t v1, v3, v6, v10, v12;
    void *v2, *v4, *v11;
    uint64_t v5, v13, v14;
    struct s_141bf2130_0 *v7;
    struct s_1402fe0a0_33 *v8;
    struct s_1402fe1f0_1 *v9;
    uint8_t local_3c[4];

    sub_140019da0(*(uint32_u *)(this->f0x8_64 + 156), local_3c);
    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 72;
        v3 = *(uint32_u *)&g_14a9516a8;
        v4 = *(ptr_u *)&g_14a9516b0;
        v5 = 0;
        v6 = v1;
        for (;;) {
            v7 = (struct s_141bf2130_0 *)sub_1417ebf80(v3, v4, *(uint32_u *)v2);
            if (v7 != NULL) {
                sub_141bf2130(v7, local_3c);
                v6 = this->f0x34_32;
                v3 = *(uint32_u *)&g_14a9516a8;
                v4 = *(ptr_u *)&g_14a9516b0;
            }
            v5 = v5 + 1;
            v2 = ((char *)(v2)) + 64;
            if (v5 >= v6) break;
        }
    }
    sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)));
    this->f0x34_32 = 0;
    v8 = (struct s_1402fe0a0_33 *)sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    v9 = (struct s_1402fe1f0_1 *)v8->f0x700_64;
    v10 = v8->f0x6ec_32;
    v11 = ((char *)((void *)v8)) + 1488;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_14522a010(((struct s_14000e2a0_36 *)(v11)));
        v12 = v8->f0x6ec_32;
    } else {
        v12 = v10;
    }
    v13 = *(uint64_u *)&g_146df5b88;
    this->f0x180_32 = v12;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    this->f0x190_f32 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), -6.103702e-5f, -2.0f);
    sub_1402fe490(this, ((struct s_14000e2a0_36 *)(v11)), 0);
    sub_1402fe1f0(this, v9); return;
}

void sub_1402fe1f0(struct class_1466ccba0 *a1, struct s_1402fe1f0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint128_t v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    if ((int32_t)a2->f0x15f0_32 < 1) {
        return;
    }
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 112;
    v3 = (uint64_t)v1 << 6;
    do {
        v4 = ((char *)(v2)) - 16;
        local_48 = *(uint128_t *)v4;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_48, 0,   &v5);
        local_58 = *(uint128_t *)v2;
        ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(a2, &local_58, 0,   &v6);
        if (as_f32((uint32_t)v5) > as_f32((uint32_t)v6)) {
            sub_140135d00(v4, v2);
        }
        v2 = ((char *)(v2)) + 64;
        v3 = v3 - 64;
    } while (v3 != 0);
    return;
}

void sub_1402fe2a0(struct s_1402fe2a0_0 *a1)
{
    struct s_1402fe2a0_32 *v1;
    uint32_t v2;

    sub_1402fe3c0(a1);
    sub_1402fe3a0(((char *)((void *)a1)) + 2532);
    sub_1402fe410(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 336)), 1);
    a1->f0x9aa_8 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 2480)));
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 2488)));
    a1->f0xa20_64 = 20;
    a1->f0x9f0_16 = 0;
    a1->f0x9e1_8 = 0;
    a1->f0x420_16 = 0;
    a1->f0x424_64 = 0xffffffff7f7fffff;
    a1->f0x850_8 = 0;
    a1->f0x438_8 = 0;
    a1->f0x434_32 = 0;
    v1 = (struct s_1402fe2a0_32 *)a1->f0x408_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 10;
    } else {
        v2 = (uint8_t)sub_144e24590(v1->f0x9c_32) != 0 ? (uint32_t)0 : 10;
    }
    a1->f0x414_32 = v2;
    a1->f0x410_32 = 0;
    a1->f0x418_32 = 0;
    a1->f0xb30_32 = 0;
    a1->f0x9d8_8 = 0;
    a1->f0x851_8 = 0;
    sub_140e8d500(a1);
    sub_1402fe3b0(a1); return;
}

void sub_1402fe3a0(void *a1)
{
    *(uint32_u *)a1 = 0xffffffff;
    return;
}

void sub_1402fe3b0(void *a1)
{
    *(uint128_t *)(((char *)(a1)) + 256) = 0;
    return;
}

void sub_1402fe3c0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 32;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 255), 0)) {
        v2 = ((char *)(a1)) + 2544;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)(a1)) + 272)));
        *(uint8_t *)(g_1480021e8 + ((uint32_t)((uint64_t)*(uint8_t *)v1 * 3) << 5)) = 0;
        *(uint8_t *)v1 = 255;
    }
    return;
}

int32_t sub_1402fe410(struct s_1402fe410_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)));
    }
    a1->f0x2a2_8 = 0;
    a1->f0x260_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 576) = v256(0, 0, 0, 0);
    a1->f0x2a0_8 = 255;
    a1->f0x2a6_8 = a1->f0x2a6_8 & 0x9f;
    a1->f0x280_64 = 0xffffffff;
    a1->f0x2a4_16 = 255;
    return sub_14057c1b0(((struct s_14057c1b0_0 *)(a1)));
}

void sub_1402fe490(struct class_1466ccba0 *a1, struct s_144eb6c10_0 *a2, uint32_t a3)
{
    void *v1, *v8, *v10, *v11, *v12, *v14;
    uint32_t v2, v4, v9;
    struct s_1402fe490_32 *v3;
    struct s_1402fe490_33 *v5;
    uint64_t v6, v13;
    struct s_1402fe490_34 *v7;
    uint128_t v15, v16;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[32];

    v1 = ((char *)((void *)a1)) + 64;
    v2 = a3;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)sub_144eb6c10(a2)) break;
        v3 = (struct s_1402fe490_32 *)sub_144eb7050(a2, v2);
        if (v3 == NULL) goto continue_b16;
        if ((v3->f0x10_8 & 0x20) == 0) goto continue_b16;
        v4 = v3->f0x14_32;
        *(ptr_u *)local_a8 = a1;
        *(ptr_u *)&local_a8[8] = &local_cc;
        local_cc = v4;
        v5 = (struct s_1402fe490_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((uint8_t)(v5->f0xfa_8 - 9) > 2), 1)) {
            *(uint64_u *)local_b8 = 0;
            *(uint128_t *)local_c8 = *(uint128_u *)v3;
            v6 = ((uint64_t)(sub_141d12f20(local_c8, local_b8, 3.4028235e38f)));
            v7 = ((struct s_14005b720_33 *)(*(ptr_u *)local_b8));
            if (__builtin_expect(!!(((v7 != NULL) & (v6 != 0)) == 1), 1)) {
                v8 = (void *)v7->f0x68_64;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    *(uint32_u *)local_c8 = 0xffffffff;
                    *(uint64_u *)&local_b8[8] = v6;
                    if ((uint8_t)sub_141b413f0(a1, *(uint32_u *)v8, local_c8) == 0) {
                        v9 = a1->f0x34_32;
                        if (v9 != a1->f0x30_32) {
                            a1->f0x34_32 = v9 + 1;
                            v10 = ((char *)(v1)) + ((uint64_t)v9 << 6);
                            *(uint64_u *)v10 = 0xffffffffffffffff;
                            v11 = ((char *)(v10)) + 8;
                            *(uint64_u *)v11 = 0;
                            *(uint8_t *)(((char *)(v10)) + 16) = 0;
                            v12 = ((char *)(v10)) + 32;
                            *(v256_u *)v12 = v256(0, 0, 0, 0);
                            *(uint32_u *)v11 = *(uint32_u *)v8;
                            *(uint32_u *)v10 = v4;
                            v13 = sub_1417ec100(((struct s_1417ec100_0 *)(v7)), v5);
                            v14 = *(ptr_u *)&local_b8[8];
                            *(uint8_t *)(((char *)(v10)) + 15) = v13;
                            *(uint128_t *)v12 = *(uint128_t *)v14;
                            *(uint128_t *)(((char *)(v10)) + 48) = *(uint128_t *)(((char *)(v14)) + 16);
                        }
                    } else {
                        *(uint32_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)local_c8 << 6) + 4) = v4;
                    }
                }
            }
        } else {
            if (*(uint8_t *)&g_14a031650 != 0) {
                v15 = 0x43610000;
            } else {
                v15 = 0x41700000;
            }
            v16 = *(uint128_u *)v3;
            *(ptr_u *)local_98 = local_a8;
            *(ptr_u *)&local_98[8] = (void *)sub_141b41310;
            *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            *(uint128_t *)local_c8 = v16;
            sub_141b41100(((struct s_140007b80_0 *)(local_98)), local_c8, v15);
        }
    continue_b16:
        v2 = v2 + 1;
    }
    return;
}
