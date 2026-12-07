#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/task/ai_140ed1640.h"
#include "americas/src/sub_story/game/task/ai_140f123c0.h"
#include "americas/src/sub_story/game/system/system_140f229f0.h"
#include "americas/src/sub_story/game/camera/camera_140f5b3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"
#include "americas/src/sub_story/game/audio/audio_1411693e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1540.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/audio/audio_14134ff40.h"
#include "americas/src/sub_story/game/audio/audio_141350210.h"
#include "americas/src/sub_story/game/frontend/frontend_14138cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141472c00.h"
#include "americas/src/sub_story/game/peds/peds_1414756a0.h"
#include "americas/src/sub_story/game/animation/animation_1414a4a50.h"
#include "americas/src/sub_story/game/streaming/streaming_14151fda0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_14172d1d0.h"
#include "americas/src/sub_story/game/audio/audio_14181d2d0.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cf10.h"
#include "americas/src/sub_story/game/network/network_141872810.h"
#include "americas/src/sub_story/game/physics/physics_141883ff0.h"
#include "americas/src/sub_story/game/stats/stats_1418aef80.h"
#include "americas/src/sub_story/game/control/control_1419752b0.h"
#include "americas/src/sub_story/game/control/control_141975310.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/control/control_1419754a0.h"
#include "americas/src/sub_story/game/control/control_141975680.h"
#include "americas/src/sub_story/game/renderer/renderer_141991d60.h"
#include "americas/src/sub_story/game/weapons/weapons_141a18210.h"
#include "americas/src/sub_story/game/weapons/weapons_141a227d0.h"
#include "americas/src/sub_story/game/network/network_141a48400.h"
#include "americas/src/sub_story/game/network/network_141a4ef10.h"
#include "americas/src/sub_story/game/control/control_141ac68e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fca0.h"
#include "americas/src/sub_story/game/camera/camera_141b36d50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43b70.h"
#include "americas/src/sub_story/game/script/script_141b46b20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b603f0.h"
#include "americas/src/sub_story/game/script/script_141b6bff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79200.h"
#include "americas/src/sub_story/game/network/network_141bc1b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4700.h"
#include "americas/src/sub_story/game/stats/stats_141c862a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ca1800.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6550.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedc90.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedcd0.h"
#include "americas/src/sub_story/game/audio/audio_141cf1130.h"
#include "americas/src/sub_story/game/peds/peds_141cfcc40.h"
#include "americas/src/sub_story/game/audio/audio_141d0d380.h"
#include "americas/src/sub_story/game/task/ai_141d10900.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14270.h"
#include "americas/src/sub_story/game/network/network_141d27570.h"
#include "americas/src/sub_story/game/animation/animation_141d5ed00.h"
#include "americas/src/sub_story/game/network/network_141d67050.h"
#include "americas/src/sub_story/game/system/system_141d72140.h"
#include "americas/src/sub_story/game/stats/stats_141d81830.h"
#include "americas/src/sub_story/game/stats/stats_141d818c0.h"
#include "americas/src/sub_story/game/stats/stats_141d81950.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8eb30.h"
#include "americas/src/sub_story/game/scene/scene_141d99410.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3ca80.h"
#include "americas/src/sub_story/game/scene/scene_141fde6e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1ea0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1f10.h"
#include "americas/src/sub_story/game/scene/scene_141fe1fa0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1fe0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe2070.h"
#include "americas/src/sub_story/game/scene/scene_141fe20c0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2330.h"
#include "americas/src/sub_story/game/scene/scene_141fe23a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe23e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2420.h"
#include "americas/src/sub_story/game/scene/scene_141fe2460.h"
#include "americas/src/sub_story/game/scene/scene_141fe24a0.h"
#include "americas/src/sub_story/game/scene/scene_141fe2520.h"
#include "americas/src/sub_story/game/renderer/renderer_142010480.h"
#include "americas/src/sub_story/game/renderer/renderer_142010530.h"
#include "americas/src/sub_story/game/renderer/renderer_142010760.h"
#include "americas/src/sub_story/game/renderer/renderer_1420107a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420107e0.h"
#include "americas/src/sub_story/game/weapons/weapons_142010820.h"
#include "americas/src/sub_story/game/renderer/renderer_142010860.h"
#include "americas/src/sub_story/game/renderer/renderer_1420108f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142011010.h"
#include "americas/src/sub_story/game/scene/scene_142011140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142012ae0.h"
#include "americas/src/sub_story/game/audio/audio_142c29a60.h"
#include "americas/src/sub_story/game/audio/audio_142c29ba0.h"
#include "americas/src/sub_story/game/audio/audio_142c29d20.h"
#include "americas/src/sub_story/game/audio/audio_142c29da0.h"
#include "americas/src/sub_story/game/audio/audio_142c29fa0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a1b0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a3c0.h"
#include "americas/src/sub_story/game/audio/audio_142c2a420.h"
#include "americas/src/sub_story/game/audio/audio_142c2a500.h"
#include "americas/src/sub_story/game/audio/audio_142c2a720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0ec60.h"
#include "americas/src/sub_story/game/scene/scene_142e57950.h"
#include "americas/src/sub_story/game/scene/scene_142e5a4e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5af60.h"
#include "americas/src/sub_story/game/scene/scene_142e5afc0.h"
#include "americas/src/sub_story/game/scene/scene_142e5bf30.h"
#include "americas/src/sub_story/game/scene/scene_142e5c010.h"
#include "americas/src/sub_story/game/scene/scene_142e5ce30.h"
#include "americas/src/sub_story/game/scene/scene_142e5d590.h"
#include "americas/src/sub_story/game/scene/scene_142e5d9e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5dcf0.h"
#include "americas/src/sub_story/game/scene/scene_142e5e920.h"
#include "americas/src/sub_story/game/weapons/weapons_142e5f340.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb3fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1850.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3930.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c3bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4cb0.h"
#include "americas/src/sub_story/game/audio/audio_1432c5140.h"
#include "americas/src/sub_story/game/vfx/vfx_1432c56f0.h"
#include "americas/src/sub_story/game/scene/scene_1432c5a60.h"
#include "americas/src/sub_story/game/scene/scene_1432c5cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6670.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c66e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c6760.h"
#include "americas/src/sub_story/game/physics/physics_1432c69b0.h"
#include "americas/src/sub_story/game/animation/animation_1432c6f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c6fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7080.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c71e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7270.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7380.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c7450.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c75c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8d10.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9610.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c9940.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ca1f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cab40.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb170.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cb640.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cbfc0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc470.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc6d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc920.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d03b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0690.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d07e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1360.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d13f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1ee0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2190.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d2440.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d39a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d49c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5100.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d53e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5f00.h"
#include "americas/src/sub_story/game/peds/peds_1432d61d0.h"
#include "americas/src/sub_story/game/peds/peds_1432d6710.h"
#include "americas/src/sub_story/game/peds/peds_1432d7230.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d7550.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d8180.h"
#include "americas/src/sub_story/game/scene/scene_1432d8590.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d8850.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d90d0.h"
#include "americas/src/sub_story/game/peds/peds_1432d9d90.h"
#include "americas/src/sub_story/game/weapons/weapons_1432db320.h"
#include "americas/src/sub_story/game/peds/peds_1432db650.h"
#include "americas/src/sub_story/game/scene/scene_1432dc1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dd3b0.h"
#include "americas/src/sub_story/game/audio/audio_1432dd770.h"
#include "americas/src/sub_story/game/audio/audio_1432ddac0.h"
#include "americas/src/sub_story/game/audio/audio_1432ddd80.h"
#include "americas/src/sub_story/game/audio/audio_1432ddf70.h"
#include "americas/src/sub_story/game/audio/audio_1432de000.h"
#include "americas/src/sub_story/game/streaming/streaming_1432de170.h"
#include "americas/src/sub_story/game/weapons/weapons_1432de2c0.h"
#include "americas/src/sub_story/game/task/ai_1432de6c0.h"
#include "americas/src/sub_story/game/camera/camera_1432de7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432dec00.h"
#include "americas/src/sub_story/game/streaming/streaming_1432decf0.h"
#include "americas/src/sub_story/game/peds/peds_1432dee00.h"
#include "americas/src/sub_story/game/peds/peds_1432dee70.h"
#include "americas/src/sub_story/game/peds/peds_1432deef0.h"
#include "americas/src/sub_story/game/peds/peds_1432def70.h"
#include "americas/src/sub_story/game/peds/peds_1432defe0.h"
#include "americas/src/sub_story/game/peds/peds_1432df060.h"
#include "americas/src/sub_story/game/peds/peds_1432df0e0.h"
#include "americas/src/sub_story/game/audio/audio_1432df5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df610.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df690.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df710.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfb10.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfdf0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfed0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e02a0.h"
#include "americas/src/sub_story/game/physics/physics_1432e0d60.h"
#include "americas/src/sub_story/game/scene/scene_1432e0f90.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e1560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7590.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d5e0.h"
#include "americas/src/sub_story/game/text/text_1433d9770.h"
#include "americas/src/sub_story/game/physics/physics_1433d9900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ece00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ecff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ed280.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ed480.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ed730.h"
#include "americas/src/sub_story/game/weapons/weapons_145b220d0.h"

struct class_14638ae20 *class_14638ae20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14638add0 *class_14638add0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14638ad30 *class_14638ad30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14638ad30::dtor()
{
    void *v1;

    this->vt = ((struct class_14638ad30_vtbl *)((void *)&g_14638ad30));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

struct class_14638ace0 *class_14638ace0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14638ace0::dtor()
{
    void *v1;

    this->vt = ((struct class_14638ace0_vtbl *)((void *)&g_14638ace0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

struct class_1463964c0 *class_1463964c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_1463964c0::dtor()
{
    this->vt = ((struct class_1463964c0_vtbl *)((void *)&g_1463964c0));
    this->vf6(); return;
}

struct class_1463952c0 *class_1463952c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463d2f20 *class_1463d2f20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1463d2ef0 *class_1463d2ef0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e5cc0 *class_1463e5cc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e5b30 *class_1463e5b30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_1463e58c0 *class_1463e58c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e5760 *class_1463e5760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e54f0 *class_1463e54f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e3ce0 *class_1463e3ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e53c0 *class_1463e53c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e5200 *class_1463e5200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e51a0 *class_1463e51a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1463e4480 *class_1463e4480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

struct class_1463e3c10 *class_1463e3c10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e3020 *class_1463e3020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

struct class_1463e2e80 *class_1463e2e80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

struct class_1463e2df0 *class_1463e2df0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

struct class_1463e17a0 *class_1463e17a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1463e17a0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463e17a0_vtbl *)((void *)&g_1463e17a0));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8); return;
    }
    return;
}

struct class_1463e15c0 *class_1463e15c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1463e0ca0 *class_1463e0ca0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

struct class_1463df640 *class_1463df640::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_1463df420 *class_1463df420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

struct class_1463df010 *class_1463df010::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463f8a00 *class_1463f8a00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463ff450 *class_1463ff450::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463ff450::dtor()
{
    this->vt = ((struct class_1463ff450_vtbl *)((void *)&g_1463ff450));
    sub_1457e9cf0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

struct class_1463fed70 *class_1463fed70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463ff400 *class_1463ff400::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463ff400::dtor()
{
    this->vt = ((struct class_1463ff400_vtbl *)((void *)&g_1463ff400));
    sub_1457eaa50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

struct class_1463ff090 *class_1463ff090::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463ff090::dtor()
{
    this->vt = ((struct class_1463ff090_vtbl *)((void *)&g_1463ff090));
    sub_141a4ef10(((struct s_141a4ef10_0 *)(((char *)((void *)this)) + 8))); return;
}

struct class_1463e61b0 *sub_1457e75c0(struct class_1463e61b0 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1463e61b0_vtbl *)((void *)&g_1463e61b0));
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

struct class_1463e61b0 *sub_1457e7630(struct class_1463e61b0 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1463e61b0_vtbl *)((void *)&g_1463e61b0));
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}

struct class_1463e9440 *class_1463e9440::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e9440_vtbl *)((void *)&g_1463e9440));
    sub_1457e98c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e2a30 *class_1463e2a30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e2a30_vtbl *)((void *)&g_1463e2a30));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e83d0 *class_1463e83d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e83d0_vtbl *)((void *)&g_1463e83d0));
    sub_1457b17d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e7e20 *class_1463e7e20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e7e20_vtbl *)((void *)&g_1463e7e20));
    sub_1457ea8a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e13f0 *class_1463e13f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e13f0_vtbl *)((void *)&g_1463e13f0));
    sub_1457e7940(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1463e74d0 *class_1463e74d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e74d0_vtbl *)((void *)&g_1463e74d0));
    sub_1457e7940(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e7240 *class_1463e7240::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e7240_vtbl *)((void *)&g_1463e7240));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14638ac40 *class_14638ac40::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14638ac40_vtbl *)((void *)&g_14638ac40));
    sub_1457e78f0(this->f0x18_64, this->f0x22_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463fed70::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463fed70_vtbl *)((void *)&g_1463fed70));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_1457e78f0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
    v2 = 0;
    do {
        sub_142e5e920(((struct s_142e5e920_0 *)(a1 + v2)));
        v2 = v2 + 80;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_1457e7940(struct s_1457e7940_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 96;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14638ae20::dtor()
{
    struct s_142e5d590_0 *v1;

    this->vt = ((struct class_14638ae20_vtbl *)((void *)&g_14638ae20));
    v1 = (struct s_142e5d590_0 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142e5d590(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    sub_141975310(this->f0x20_64, this->f0x2a_16); return;
}

struct class_1463e1390 *class_1463e1390::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e1390_vtbl *)((void *)&g_1463e1390));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 48)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_1463e9490 *class_1463e9490::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9490_vtbl *)((void *)&g_1463e9490));
    sub_145b220d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e9270 *class_1463e9270::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9270_vtbl *)((void *)&g_1463e9270));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e90b0 *class_1463e90b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e90b0_vtbl *)((void *)&g_1463e90b0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e5830 *class_1463e5830::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e5830_vtbl *)((void *)&g_1463e5830));
    if (__builtin_expect(!!(this->f0x5a_16 != 0), 0)) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1463e43d0 *class_1463e43d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e43d0_vtbl *)((void *)&g_1463e43d0));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e2c00 *class_1463e2c00::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e2c00_vtbl *)((void *)&g_1463e2c00));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1463e2bb0 *class_1463e2bb0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e2bb0_vtbl *)((void *)&g_1463e2bb0));
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1463e8930 *class_1463e8930::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8930_vtbl *)((void *)&g_1463e8930));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e8770 *class_1463e8770::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8770_vtbl *)((void *)&g_1463e8770));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e8720 *class_1463e8720::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8720_vtbl *)((void *)&g_1463e8720));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e8060 *class_1463e8060::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8060_vtbl *)((void *)&g_1463e8060));
    if (__builtin_expect(!!(this->f0x22_16 != 0), 0)) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e7760 *class_1463e7760::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7760_vtbl *)((void *)&g_1463e7760));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463df960 *class_1463df960::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463df960_vtbl *)((void *)&g_1463df960));
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463df7a0 *class_1463df7a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463df7a0_vtbl *)((void *)&g_1463df7a0));
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1463f9120 *class_1463f9120::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f9120_vtbl *)((void *)&g_1463f9120));
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e8ec0 *class_1463e8ec0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1463e8ec0_vtbl *)((void *)&g_1463e8ec0));
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1432d0690(((void *)(this->f0x10_64)), v1);
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14638cf60 *class_14638cf60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14638cf60_vtbl *)((void *)&g_14638cf60));
    if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1419752b0(this->f0x18_64, this->f0x22_16);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_146385fe0 *class_146385fe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146385fe0_vtbl *)((void *)&g_146385fe0));
    sub_141975680(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e9780 *class_1463e9780::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9780_vtbl *)((void *)&g_1463e9780));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e9830 *class_1463e9830::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1463e9830_vtbl *)((void *)&g_1463e9830));
    this->f0x8_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)v1;
        VTCALL(v2, 0)(v1, 1, v2, &g_1463e9830);
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1463e9660 *class_1463e9660::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9660_vtbl *)((void *)&g_1463e9660));
    sub_1457ea9c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_1463e82c0 *class_1463e82c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e82c0_vtbl *)((void *)&g_1463e82c0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_1457b3240(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463ea450 *class_1463ea450::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea450_vtbl *)((void *)&g_1463ea450));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e9f20 *class_1463e9f20::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9f20_vtbl *)((void *)&g_1463e9f20));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e9b80 *class_1463e9b80::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9b80_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463e99a0 *class_1463e99a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e99a0_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e45a0 *class_1463e45a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e45a0_vtbl *)((void *)&g_1463e45a0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e96d0 *class_1463e96d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e96d0_vtbl *)((void *)&g_1463e96d0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e40f0 *class_1463e40f0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e40f0_vtbl *)((void *)&g_1463e40f0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e93a0 *class_1463e93a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e93a0_vtbl *)((void *)&g_1463e93a0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e3b00 *class_1463e3b00::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e3b00_vtbl *)((void *)&g_1463e3ab0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1463e3ab0 *class_1463e3ab0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e3ab0_vtbl *)((void *)&g_1463e3ab0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_1463e3a60 *class_1463e3a60::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e3a60_vtbl *)((void *)&g_1463e3a60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e6160 *class_1463e6160::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6160_vtbl *)((void *)&g_1463e6160));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e6110 *class_1463e6110::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6110_vtbl *)((void *)&g_1463e6110));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e60c0 *class_1463e60c0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e60c0_vtbl *)((void *)&g_1463e60c0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e8ad0 *class_1463e8ad0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8ad0_vtbl *)((void *)&g_1463e8ad0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e6070 *class_1463e6070::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6070_vtbl *)((void *)&g_1463e6070));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e6020 *class_1463e6020::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6020_vtbl *)((void *)&g_1463e6020));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e2ce0 *class_1463e2ce0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e2ce0_vtbl *)((void *)&g_1463e2ce0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e8690 *class_1463e8690::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8690_vtbl *)((void *)&g_1463e8690));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e5f80 *class_1463e5f80::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e5f80_vtbl *)((void *)&g_1463e5f80));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e8370 *class_1463e8370::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8370_vtbl *)((void *)&g_1463e8370));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e21f0 *class_1463e21f0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e21f0_vtbl *)((void *)&g_1463e21f0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e7ee0 *class_1463e7ee0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7ee0_vtbl *)((void *)&g_1463e7ee0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e7dc0 *class_1463e7dc0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7dc0_vtbl *)((void *)&g_1463e7dc0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e7ca0 *class_1463e7ca0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7ca0_vtbl *)((void *)&g_1463e7ca0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e7c40 *class_1463e7c40::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7c40_vtbl *)((void *)&g_1463e7c40));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e1d40 *class_1463e1d40::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e1d40_vtbl *)((void *)&g_1463e1d40));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e7ac0 *class_1463e7ac0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7ac0_vtbl *)((void *)&g_1463e7ac0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e7a60 *class_1463e7a60::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7a60_vtbl *)((void *)&g_1463e7a60));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e16e0 *class_1463e16e0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e16e0_vtbl *)((void *)&g_1463e16e0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e1620 *class_1463e1620::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e1620_vtbl *)((void *)&g_1463e1620));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e7820 *class_1463e7820::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7820_vtbl *)((void *)&g_1463e7820));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e7700 *class_1463e7700::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7700_vtbl *)((void *)&g_1463e7700));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e76a0 *class_1463e76a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e76a0_vtbl *)((void *)&g_1463e76a0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e14a0 *class_1463e14a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e14a0_vtbl *)((void *)&g_1463e14a0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e1440 *class_1463e1440::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e1440_vtbl *)((void *)&g_1463e1440));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e7420 *class_1463e7420::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e7420_vtbl *)((void *)&g_1463e7420));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e0f80 *class_1463e0f80::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e0f80_vtbl *)((void *)&g_1463e0f80));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e0f20 *class_1463e0f20::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e0f20_vtbl *)((void *)&g_1463e0f20));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e0e60 *class_1463e0e60::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e0e60_vtbl *)((void *)&g_1463e0e60));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e6940 *class_1463e6940::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e6940_vtbl *)((void *)&g_1463e6940));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1463e62a0 *class_1463e62a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e62a0_vtbl *)((void *)&g_1463e62a0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1463d2f20::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463d2f20_vtbl *)((void *)&g_1463d2f20));
    if (__builtin_expect(!!(this->f0x242_16 != 0), 0)) {
        v1 = this->f0x238_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x232_16 != 0), 0)) {
        v2 = this->f0x228_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1463d2ef0 *)((struct class_1463d2ef0 *)this))->dtor(); return;
}

void class_14638b230::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14638b230_vtbl *)((void *)&g_14638b230));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14638af70::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_14638af70_vtbl *)((void *)&g_14638af70));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (this->f0x1a_16 != 0) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_1463e5140 *class_1463e5140::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e5140_vtbl *)((void *)&g_1463e5140));
    sub_1457a97a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    this->vt = ((struct class_1463e5140_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e9a60 *class_1463e9a60::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9a60_vtbl *)((void *)&g_1463e9a60));
    sub_1457a97a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_1463e9a60_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14638b620::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_14638b620_vtbl *)((void *)&g_14638b620));
    v1 = this->f0x28_16;
    if (v1 == 0) {
        if (this->f0x2a_16 != 0) {
            v2 = this->f0x20_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(this->f0x20_64 + v4 + 8);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
        v4 = v4 + 16;
        if (v3 == v4) break;
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463f8a00::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463f8a00_vtbl *)((void *)&g_1463f8a00));
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    this->f0x12c_32 = 0;
    v2 = this->f0x130_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    return;
}

void class_14638b2d0::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14638b2d0_vtbl *)((void *)&g_14638b2d0));
    v1 = this->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    if (__builtin_expect(!!(this->f0xca_16 != 0), 0)) {
        v2 = this->f0xc0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_140ce8180(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 56)));
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_1457e98c0(struct s_1457e98c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14638b320 *class_14638b320::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14638b320_vtbl *)((void *)&g_14638b320));
    if (this->f0x52_16 != 0) {
        v1 = this->f0x48_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_14638ab50 *class_14638ab50::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14638ab50_vtbl *)((void *)&g_14638ab50));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_146343180::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct s_142c2a420_0 *v5;

    this->vt = ((struct class_146343180_vtbl *)((void *)&g_146343180));
    v1 = this->f0x10_16;
    if (v1 == 0) {
        if (this->f0x12_16 != 0) {
            v2 = this->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(this->f0x8_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_142c2a420(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            v4 = this->f0x10_16;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463e54f0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_1463e54f0_vtbl *)((void *)&g_1463e54f0));
    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_14638b500 *class_14638b500::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14638b500_vtbl *)((void *)&g_14638b500));
    if (this->f0xba_16 != 0) {
        v1 = this->f0xb0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0xa2_16 != 0) {
        v2 = this->f0x98_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_1463952c0::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463952c0_vtbl *)((void *)&g_1463952c0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

struct class_1463e8800 *class_1463e8800::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1463e8800_vtbl *)((void *)&g_1463e8800));
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)v1 * 112;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 112;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_1457e9cf0(struct s_1457e9cf0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14638cd30 *class_14638cd30::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14638cd30_vtbl *)((void *)&g_14638cd30));
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 3)(v5, 0);
            v4 = v4 + 24;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146343270::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4;
    struct s_142c29d30_0 *v6;

    this->vt = ((struct class_146343270_vtbl *)((void *)&g_146343270));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((struct s_14000cce0_41 *)(*(ptr_u *)(this->f0x18_64 + v3)));
        if (v6 != NULL) {
            sub_142c29d30(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
            v5 = this->f0x20_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
        if (v4 >= v5) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_146343220::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4;
    struct s_142c29a70_0 *v6;

    this->vt = ((struct class_146343220_vtbl *)((void *)&g_146343220));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((struct s_14000cce0_41 *)(*(ptr_u *)(this->f0x18_64 + v3)));
        if (v6 != NULL) {
            sub_142c29a70(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
            v5 = this->f0x20_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
        if (v4 >= v5) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_1463431d0::dtor()
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4;
    struct s_142c29bf0_0 *v6;

    this->vt = ((struct class_1463431d0_vtbl *)((void *)&g_1463431d0));
    v1 = this->f0x20_16;
    if (v1 == 0) {
        if (this->f0x22_16 != 0) {
            v2 = this->f0x18_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = ((struct s_142c29bf0_0 *)(*(ptr_u *)(this->f0x18_64 + v3)));
        if (v6 != NULL) {
            sub_142c29bf0(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
            v5 = this->f0x20_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
        if (v4 >= v5) break;
    }
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void class_14638b370::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1457e9fc0_32 *v4;

    this->vt = ((struct class_14638b370_vtbl *)((void *)&g_14638b370));
    v1 = this->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14001a900_38 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_140164010(((void *)(v4->f0x18_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1463e6470 *class_1463e6470::deleting_dtor(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1463e6470_vtbl *)((void *)&g_1463e6470));
    v1 = this->f0x1a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 160;
        } while (v3 != v4);
        a2 = (uint32_t)a2;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_1463e9be0 *class_1463e9be0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e9be0_vtbl *)((void *)&g_1463e9be0));
    sub_1457ea170(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_1463e9be0_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_1457ea170(struct s_1457ea170_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14638add0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    this->vt = ((struct class_14638add0_vtbl *)((void *)&g_14638add0));
    v1 = this->f0x58_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x50_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x72_16 != 0), 0)) {
        v5 = this->f0x68_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(this->f0x5a_16 != 0), 0)) {
        v6 = this->f0x50_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void class_1463e51a0::dtor()
{
    void *v1, *v2;
    uint64_t v3;

    this->vt = ((struct class_1463e51a0_vtbl *)((void *)&g_1463e51a0));
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    this->vt = ((struct class_1463e51a0_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v3 = this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1463e9fb0 *class_1463e9fb0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e9fb0_vtbl *)((void *)&g_1463e9fb0));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1463e47a0 *class_1463e47a0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e47a0_vtbl *)((void *)&g_1463e47a0));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v2 = this->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_1463e4750 *class_1463e4750::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e4750_vtbl *)((void *)&g_1463e4750));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e2fd0 *class_1463e2fd0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e2fd0_vtbl *)((void *)&g_1463e2fd0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e8c30 *class_1463e8c30::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e8c30_vtbl *)((void *)&g_1463e8c30));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e5fd0 *class_1463e5fd0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e5fd0_vtbl *)((void *)&g_1463e5fd0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e2240 *class_1463e2240::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e2240_vtbl *)((void *)&g_1463e2240));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463e1860 *class_1463e1860::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e1860_vtbl *)((void *)&g_1463e1860));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v2 = this->f0x20_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e75e0 *class_1463e75e0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e75e0_vtbl *)((void *)&g_1463e75e0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e12d0 *class_1463e12d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e12d0_vtbl *)((void *)&g_1463e12d0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_1457ea8a0(struct s_1457ea8a0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1457ea8a0_32 *v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_1400598b0_0 *)(((char *)(v1)) + 24));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_14087d240(v3);
            v5 = v3->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v3->f0x8_64 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) - 24)));
            v3 = ((struct s_1400598b0_0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_14638b3c0::dtor()
{
    struct s_1457ea930_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14638b3c0_vtbl *)((void *)&g_14638b3c0));
    v1 = (struct s_1457ea930_32 *)this->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142e5af60(((void *)(v1->f0x8_64)), v1->f0x12_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    if (__builtin_expect(!!(this->f0xc2_16 != 0), 0)) {
        v2 = this->f0xb8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0x9a_16 != 0), 0)) {
        v3 = this->f0x90_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_1457ea9c0(struct s_1457ea9c0_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1457eaa50(struct s_1457eaa50_0 *a1)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 68) = 0;
            v6 = ((char *)(v5)) + 72;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 64) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 96;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_1457eaaf0_0 *class_1463e5aa0__vf3_off1(struct s_1457eaaf0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    a1->f0x0_64 = (uint64_t)&g_1463e5aa0;
    if (a1->f0x4a_16 != 0) {
        v1 = a1->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (a1->f0x3a_16 != 0) {
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (a1->f0x2a_16 != 0) {
        v3 = a1->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

struct class_1463e9e20 *class_1463e9e20::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e9e20_vtbl *)((void *)&g_1463e9e20));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_1463e9e20_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463e50e0 *class_1463e50e0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e50e0_vtbl *)((void *)&g_1463e50e0));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_1463e50e0_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463e4c60 *class_1463e4c60::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e4c60_vtbl *)((void *)&g_1463e4c60));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1463e4c60_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463e9d00 *class_1463e9d00::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e9d00_vtbl *)((void *)&g_1463e9d00));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1463e9d00_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e4c00 *class_1463e4c00::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e4c00_vtbl *)((void *)&g_1463e4c00));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_1463e4c00_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463e9ca0 *class_1463e9ca0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e9ca0_vtbl *)((void *)&g_1463e9ca0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1463e9ca0_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1463e9ac0 *class_1463e9ac0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463e9ac0_vtbl *)((void *)&g_1463e9ac0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1463e9ac0_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463df420::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1463df420_vtbl *)((void *)&g_1463df420));
    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1, 1);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 160)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 96)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 80)));
    this->f0x44_32 = 0;
    v2 = this->f0x48_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1463df010 *)((struct class_1463df010 *)this))->dtor(); return;
}

void class_1463df010::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463df010_vtbl *)((void *)&g_1463df010));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

struct class_1463e4240 *class_1463e4240::deleting_dtor(uint64_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1463e4240_vtbl *)((void *)&g_1463e4240));
    this->f0x58_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a2 = (uint32_t)a2;
    }
    this->f0x40_64 = (uint64_t)&g_14671a010;
    v2 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
        a2 = (uint32_t)a2;
    }
    this->f0x28_64 = (uint64_t)&g_14671a010;
    v3 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_1463e58c0::dtor()
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_1463e58c0_vtbl *)((void *)&g_1463e58c0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_141975370(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 264)));
    v2 = this->f0x110_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x110_64 = 0;
    this->f0x80_64 = 8;
    sub_1457b3240(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

struct class_1463e2f80 *class_1463e2f80::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463e2f80_vtbl *)((void *)&g_1463e2f80));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v3 = this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463e77c0 *class_1463e77c0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463e77c0_vtbl *)((void *)&g_1463e77c0));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v3 = this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1463e8e50 *class_1463e8e50::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463e8e50_vtbl *)((void *)&g_1463e8e50));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14638b670 *class_14638b670::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;
    uint16_t v3, v4;

    this->vt = ((struct class_14638b670_vtbl *)((void *)&g_14638b670));
    if (this->f0x92_16 != 0) {
        v1 = this->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    v3 = this->f0x2a_16;
    if (v3 != 0) {
        sub_1414a5010(((void *)(this->f0x20_64)), v3);
        a2 = (uint32_t)a2;
    }
    v4 = this->f0x1a_16;
    if (v4 != 0) {
        sub_141d67050(((void *)(this->f0x10_64)), v4);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_1463e5540 *class_1463e5540::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463e5540_vtbl *)((void *)&g_1463e5540));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 96)));
    v1 = this->f0x68_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 80)));
    v2 = this->f0x58_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v3 = this->f0x48_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14638b280 *class_14638b280::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14638b280_vtbl *)((void *)&g_14638b280));
    if (__builtin_expect(!!(this->f0x12a_16 != 0), 0)) {
        v1 = this->f0x120_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1457eb790(this->f0x108_64, this->f0x112_16);
    sub_1457eb740(((void *)(this->f0xf0_64)), this->f0xfa_16);
    if (__builtin_expect(!!(this->f0xe2_16 != 0), 0)) {
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(this->f0xb2_16 != 0), 0)) {
        v3 = this->f0xa8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(this->f0x82_16 != 0), 0)) {
        v4 = this->f0x78_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_1457eb740(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(a1)) + v2))));
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_1457eb790(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    do {
        sub_142e5bf30(((struct s_142e5bf30_0 *)(a1 + v2)));
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void class_1463e53c0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6, v7;
    void *v4;

    this->vt = ((struct class_1463e53c0_vtbl *)((void *)&g_1463e53c0));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x34_32 = 0;
    v5 = this->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1463e2c50 *class_1463e2c50::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463e2c50_vtbl *)((void *)&g_1463e2c50));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x34_32 = 0;
    v3 = this->f0x38_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_1463e1c80 *class_1463e1c80::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463e1c80_vtbl *)((void *)&g_1463e1c80));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v4 = this->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1463e1980 *class_1463e1980::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463e1980_vtbl *)((void *)&g_1463e1980));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v3 = this->f0x30_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v4 = this->f0x20_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

struct class_1463e7580 *class_1463e7580::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1463e7580_vtbl *)((void *)&g_1463e7580));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v2 = this->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v4 = this->f0x18_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1463e3290 *class_1463e3290::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint16_t v4, v5;

    this->vt = ((struct class_1463e3290_vtbl *)((void *)&g_1463e3290));
    this->f0x5c_32 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    if (this->f0x52_16 != 0) {
        v2 = this->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
            a2 = (uint32_t)a2;
        }
    }
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v4 = this->f0x32_16;
    if (v4 != 0) {
        sub_1432d1360(((void *)(this->f0x28_64)), v4);
        a2 = (uint32_t)a2;
    }
    v5 = this->f0x22_16;
    if (v5 != 0) {
        sub_1432d13f0(((void *)(this->f0x18_64)), v5);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146343130::dtor()
{
    uint16_t v1, v3, v6, v8;
    uint64_t v2, v5, v7, v10, v11;
    struct s_1457ebd80_32 *v4;
    struct s_142c2a720_0 *v9;

    this->vt = ((struct class_146343130_vtbl *)((void *)&g_146343130));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_1416aa870_32 *)(*(ptr_u *)(this->f0x20_64 + (v2 << 3))));
            if (v4 != NULL) {
                if (v4->f0x12_16 != 0) {
                    v5 = v4->f0x8_64;
                    if (v5 != 0) {
                        sub_144d9c130(v5);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v3 = this->f0x28_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = this->f0x38_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = ((struct s_142c2a720_0 *)(*(ptr_u *)(this->f0x30_64 + (v7 << 3))));
            if (v9 != NULL) {
                sub_142c2a720(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 72);
                v8 = this->f0x38_16;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    if (this->f0x3a_16 != 0) {
        v10 = this->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v11 = this->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void class_1463e15c0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1463e15c0_vtbl *)((void *)&g_1463e15c0));
    sub_1457a97a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 144)));
    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v2 = this->f0x78_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v3 = this->f0x68_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v4 = this->f0x58_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    v5 = this->f0x48_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x34_32 = 0;
    v6 = this->f0x38_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return;
}

struct class_1463e1ce0 *class_1463e1ce0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1463e1ce0_vtbl *)((void *)&g_1463e1ce0));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v2 = this->f0x60_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463e2e80::dtor()
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    this->vt = ((struct class_1463e2e80_vtbl *)((void *)&g_1463e2e80));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 160)));
    v2 = this->f0xa8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0xa8_64 = 0;
    this->f0x94_32 = 0;
    v3 = this->f0x98_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v4 = this->f0x88_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v5 = this->f0x78_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    sub_1457b3240(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x24_32 = 0;
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_1463e5b30::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6, v7, v8;
    void *v4;

    this->vt = ((struct class_1463e5b30_vtbl *)((void *)&g_1463e5b30));
    v1 = this->f0x74_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x78_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = this->f0x74_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x84_32 = 0;
    v5 = this->f0x88_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x74_32 = 0;
    v6 = this->f0x78_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v7 = this->f0x68_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v8 = this->f0x58_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    return;
}

void class_1463e5200::dtor()
{
    uint32_t v1, v3, v5, v7;
    uint64_t v2, v4, v6, v8, v9, v10, v11;

    this->vt = ((struct class_1463e5200_vtbl *)((void *)&g_1463e5200));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(this->f0x28_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = this->f0x24_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x34_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(uint64_u *)(this->f0x38_64 + (v6 << 3));
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                v7 = this->f0x34_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0x34_32 = 0;
    v9 = this->f0x38_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v10 = this->f0x28_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1463e5200_vtbl *)((void *)&g_1463e61b0));
    this->f0x14_32 = 0;
    v11 = this->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_1463e5760::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v9, v10, v11;
    uint16_t v5, v7;
    struct s_1432c3bf0_0 *v8;

    this->vt = ((struct class_1463e5760_vtbl *)((void *)&g_1463e5760));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x28_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = ((struct s_1432c3bf0_0 *)(*(ptr_u *)(this->f0x20_64 + (v6 << 3))));
            if (v8 != NULL) {
                sub_1432c3bf0(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                v7 = this->f0x28_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    this->f0x34_32 = 0;
    v9 = this->f0x38_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (this->f0x2a_16 != 0) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    this->f0x14_32 = 0;
    v11 = this->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_1463e3c10::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v13;
    bool v12;

    this->vt = ((struct class_1463e3c10_vtbl *)((void *)&g_1463e3c10));
    v1 = this->f0x10_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b12:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v13 = this->f0x18_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x18_64 = 0;
    return;
}

void class_1463e0ca0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1463e0ca0_vtbl *)((void *)&g_1463e0ca0));
    this->f0x8c_32 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v2 = this->f0x80_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v3 = this->f0x70_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v4 = this->f0x60_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v5 = this->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v6 = this->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return;
}

void class_1463e3ce0::dtor()
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v13;
    bool v12;

    this->vt = ((struct class_1463e3ce0_vtbl *)((void *)&g_1463e3ce0));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b12;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b12:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            if (v9 == v8) break;
            v4 = v11;
        }
    }
    sub_1457ec950(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v13 = this->f0x28_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x28_64 = 0;
    return;
}

void sub_1457ec950(struct s_1457ec950_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1432c54c0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_1432c54c0_0 *)(((char *)(v1)) + 8));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_1432c54c0(v3);
            v3 = ((struct s_1432c54c0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_1463e0cf0 *class_1463e0cf0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1463e0cf0_vtbl *)((void *)&g_1463e0cf0));
    this->f0xac_32 = 0;
    v1 = this->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v2 = this->f0xa0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        a2 = (uint32_t)a2;
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v3 = this->f0x90_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        a2 = (uint32_t)a2;
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    v4 = this->f0x80_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v5 = this->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
        a2 = (uint32_t)a2;
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_1463d2ef0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    this->vt = ((struct class_1463d2ef0_vtbl *)((void *)&g_1463d2ef0));
    if (this->f0x212_16 != 0) {
        v1 = this->f0x208_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x202_16 != 0) {
        v2 = this->f0x1f8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x1f2_16 != 0) {
        v3 = this->f0x1e8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x1e2_16 != 0) {
        v4 = this->f0x1d8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x1d2_16 != 0) {
        v5 = this->f0x1c8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x1c2_16 != 0) {
        v6 = this->f0x1b8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x1b2_16 != 0) {
        v7 = this->f0x1a8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x1a2_16 != 0) {
        v8 = this->f0x198_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x192_16 != 0) {
        v9 = this->f0x188_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0x13a_16 != 0) {
        v10 = this->f0x130_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (this->f0x12a_16 != 0) {
        v11 = this->f0x120_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (this->f0x9a_16 != 0) {
        v12 = this->f0x90_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0x82_16 != 0) {
        v13 = this->f0x78_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    this->f0x4c_32 = 0;
    v14 = this->f0x50_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v15 = this->f0x38_64;
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    }
    return;
}
