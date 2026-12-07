#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_1403007c0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/renderer/renderer_140487340.h"
#include "americas/src/sub_story/game/scene/scene_1404a8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b7840.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"
#include "americas/src/sub_story/game/peds/peds_1407f33b0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9e750.h"
#include "americas/src/sub_story/game/renderer/renderer_140dbb2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ed5490.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af2f0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"
#include "americas/src/sub_story/game/script/script_141b44830.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b88a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b8aa0.h"
#include "americas/src/sub_story/game/audio/audio_143220350.h"
#include "americas/src/sub_story/game/audio/audio_143221b20.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1441ffc60.h"
#include "americas/src/sub_story/game/network/network_144200340.h"
#include "americas/src/sub_story/game/renderer/renderer_144200a90.h"
#include "americas/src/sub_story/game/network/network_144200ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/network/network_144209ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a780.h"
#include "americas/src/sub_story/game/renderer/renderer_14420a840.h"
#include "americas/src/sub_story/game/network/network_14420ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_14420b240.h"
#include "americas/src/sub_story/game/network/network_14420b790.h"
#include "americas/src/sub_story/game/renderer/renderer_14420bb20.h"
#include "americas/src/sub_story/game/network/network_14420bce0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442112a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144211600.h"
#include "americas/src/sub_story/game/renderer/renderer_144212170.h"
#include "americas/src/sub_story/game/weapons/weapons_1442122e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b94700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d9210.h"
#include "americas/src/sub_story/game/renderer/renderer_1457739e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457740b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774130.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28cd0.h"

struct class_1465b60b0 *class_1465b60b0::deleting_dtor(uint32_t a2)
{
    struct s_145770e60_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465b60b0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = ((struct class_1465b60b0_vtbl *)((void *)&g_1465b60b0));
    ((struct class_1466e1910 *)((struct class_1466e1910 *)((uint64_t)this + 0x5c10)))->dtor();
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 0x5ba8)))->dtor();
    this->f0x5b60_64 = (uint64_t)&g_1465bbed0;
    this->f0x5b6c_32 = 0;
    v1 = this->f0x5b70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5b68_32 = 0;
    this->f0x5b70_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 0x5b28)))->dtor();
    this->f0x5ae0_64 = (uint64_t)&g_1465bbed0;
    this->f0x5aec_32 = 0;
    v2 = this->f0x5af0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x5ae8_32 = 0;
    this->f0x5af0_64 = 0;
    ((struct class_1465bd530 *)((struct class_1465bd530 *)((uint64_t)this + 0x5a90)))->dtor();
    this->f0x5a40_64 = (uint64_t)&g_1465bc2c0;
    this->f0x5a4c_32 = 0;
    v3 = this->f0x5a50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x5a48_32 = 0;
    this->f0x5a50_64 = 0;
    ((struct class_1465b8e30 *)((struct class_1465b8e30 *)((uint64_t)this + 0x59a0)))->dtor();
    this->f0x57c0_64 = (uint64_t)&g_1465b8d70;
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 0x57e8)))->dtor();
    ((struct class_1465b8b00 *)((struct class_1465b8b00 *)((uint64_t)this + 0x4950)))->dtor();
    ((struct class_1465b61c0 *)((struct class_1465b61c0 *)((uint64_t)this + 0x4730)))->dtor();
    ((struct class_1465b8b40 *)((struct class_1465b8b40 *)((uint64_t)this + 0x4300)))->dtor();
    ((struct class_1465b8ce0 *)((struct class_1465b8ce0 *)((uint64_t)this + 0x3c70)))->dtor();
    ((struct class_1465b8d20 *)((struct class_1465b8d20 *)((uint64_t)this + 0x3b40)))->dtor();
    this->f0x3870_64 = (uint64_t)&g_1465b8df0;
    ((struct class_1465b63e0 *)((struct class_1465b63e0 *)((uint64_t)this + 0x39a0)))->dtor();
    ((struct class_1465b62e0 *)((struct class_1465b62e0 *)((uint64_t)this + 0x3930)))->dtor();
    ((struct class_1465b8ca0 *)((struct class_1465b8ca0 *)((uint64_t)this + 0x35a0)))->dtor();
    ((struct class_1465b8c60 *)((struct class_1465b8c60 *)((uint64_t)this + 0x3000)))->dtor();
    ((struct class_1465b8c00 *)((struct class_1465b8c00 *)((uint64_t)this + 4688)))->dtor();
    ((struct class_1465b8b80 *)((struct class_1465b8b80 *)((uint64_t)this + 3744)))->dtor();
    ((struct class_1465b8930 *)((struct class_1465b8930 *)((uint64_t)this + 3536)))->dtor();
    ((struct class_1465b8970 *)((struct class_1465b8970 *)((uint64_t)this + 3296)))->dtor();
    this->f0xb20_64 = (uint64_t)&g_1465b89c0;
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 2872)))->dtor();
    this->f0x930_64 = (uint64_t)&g_1465b88b0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 2720)))->dtor();
    this->f0xa50_64 = (uint64_t)&g_1465bbd20;
    this->f0xa5c_32 = 0;
    v4 = this->f0xa60_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xa58_32 = 0;
    this->f0xa60_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 2560)))->dtor();
    this->f0x9b0_64 = (uint64_t)&g_1465bbc30;
    this->f0x9bc_32 = 0;
    v5 = this->f0x9c0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x9b8_32 = 0;
    this->f0x9c0_64 = 0;
    ((struct class_1465b8ac0 *)((struct class_1465b8ac0 *)((uint64_t)this + 1840)))->dtor();
    ((struct class_1465b8db0 *)((struct class_1465b8db0 *)((uint64_t)this + 1392)))->dtor();
    this->f0x370_64 = (uint64_t)&g_1465b8830;
    ((struct class_1465bd4f0 *)((struct class_1465bd4f0 *)((uint64_t)this + 1248)))->dtor();
    this->f0x490_64 = (uint64_t)&g_1465bba50;
    this->f0x49c_32 = 0;
    v6 = this->f0x4a0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x498_32 = 0;
    this->f0x4a0_64 = 0;
    ((struct class_1465b8870 *)((struct class_1465b8870 *)((uint64_t)this + 784)))->dtor();
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(__noarg); return;
}

void class_1465b63e0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b63e0_vtbl *)((void *)&g_1465b63e0));
    sub_145771830(((struct class_1465b66c0 *)(((char *)((void *)this)) + 112)));
    this->vt = ((struct class_1465b63e0_vtbl *)((void *)&g_1465c0ba0));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_1465b8e30::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8e30_vtbl *)((void *)&g_1465b8e30));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 96)))->dtor();
    this->f0x18_64 = (uint64_t)&g_1465bb960;
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_1465b8970::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8970_vtbl *)((void *)&g_1465b8970));
    ((struct class_1465bd530 *)((struct class_1465bd530 *)((uint64_t)this + 144)))->dtor();
    this->f0x40_64 = (uint64_t)&g_1465bc2c0;
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return;
}

void class_1465b8db0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8db0_vtbl *)((void *)&g_1465b8db0));
    ((struct class_1465bd4b0 *)((struct class_1465bd4b0 *)((uint64_t)this + 176)))->dtor();
    this->f0x60_64 = (uint64_t)&g_1465bbb40;
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    return;
}

void class_1465b8930::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8930_vtbl *)((void *)&g_1465b8930));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 144)))->dtor();
    this->f0x48_64 = (uint64_t)&g_1465bb960;
    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    return;
}

void class_1465b8ac0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8ac0_vtbl *)((void *)&g_1465b8ac0));
    ((struct class_1465bd4b0 *)((struct class_1465bd4b0 *)((uint64_t)this + 368)))->dtor();
    this->f0x120_64 = (uint64_t)&g_1465bbb40;
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    return;
}

void class_1465bd4b0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1456d9210_0 *v5;

    this->vt = ((struct class_1465bd4b0_vtbl *)((void *)&g_1465bd4b0));
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1456d9210(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return;
}

void class_1465b8d20::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8d20_vtbl *)((void *)&g_1465b8d20));
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 224)))->dtor();
    this->f0x90_64 = (uint64_t)&g_1465bbc30;
    this->f0x9c_32 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    return;
}

void class_1465b8870::dtor()
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1465b8870_vtbl *)((void *)&g_1465b8870));
    this->f0x18_64 = (uint64_t)&g_1465c0e40;
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1465b8870_vtbl *)((void *)&g_1465c0eb0));
    v2 = (struct s_1452e2b10_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x8_16);
    }
    this->f0x10_64 = 0;
    return;
}

void class_1465bd4f0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1406b7840_0 *v5;

    this->vt = ((struct class_1465bd4f0_vtbl *)((void *)&g_1465bd4f0));
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1406b7840(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return;
}

void class_1465b8c60::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b8c60_vtbl *)((void *)&g_1465b8c60));
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 992)))->dtor();
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 936)))->dtor();
    this->f0x360_64 = (uint64_t)&g_1465bb960;
    this->f0x36c_32 = 0;
    v1 = this->f0x370_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x368_32 = 0;
    this->f0x370_64 = 0;
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 448)))->dtor();
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 40)))->dtor(); return;
}

void class_1465bbd90::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465bbd90_vtbl *)((void *)&g_1465bbd90));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 352)))->dtor();
    this->f0x118_64 = (uint64_t)&g_1465bb960;
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 224)))->dtor();
    this->f0x98_64 = (uint64_t)&g_1465bb960;
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 96)))->dtor();
    this->f0x18_64 = (uint64_t)&g_1465bb960;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_1465b61c0::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    uint64_t v3;

    this->vt = ((struct class_1465b61c0_vtbl *)((void *)&g_1465b61c0));
    v1 = (struct s_1452e2b10_0 *)this->f0x148_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x140_16);
    }
    this->f0x148_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xe8_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xe0_16);
    }
    this->f0xe8_64 = 0;
    this->vt = ((struct class_1465b61c0_vtbl *)((void *)&g_1465c0a50));
    this->f0xc_32 = 0;
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_145771830(struct s_145771830_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;
    struct s_1452e2b10_0 *v8;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x68_64;
        v3 = (uint64_t)v1 << 8;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            v6 = *(ptr_u *)(((char *)(v5)) + 240);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v7 = *(uint64_u *)(((char *)(v5)) + 16);
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            }
            v4 = v4 + 256;
            if (v3 == v4) break;
        }
    }
    v8 = (struct s_1452e2b10_0 *)a1->f0xc8_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, a1->f0xc0_16);
    }
    a1->f0xc8_64 = 0;
    sub_1457718e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)));
    ((struct class_1465bd530 *)((struct class_1465bd530 *)a1))->dtor(); return;
}

void sub_1457718e0(struct s_1457718e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void class_1465bd530::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1457719b0_0 *v5;

    this->vt = ((struct class_1465bd530_vtbl *)((void *)&g_1465bd530));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1457719b0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return;
}

void sub_1457719b0(struct s_1457719b0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v1)) + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return;
}

void class_1465b8b80::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465b8b80_vtbl *)((void *)&g_1465b8b80));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 856)))->dtor();
    this->f0x310_64 = (uint64_t)&g_1465bb960;
    this->f0x31c_32 = 0;
    v1 = this->f0x320_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x318_32 = 0;
    this->f0x320_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 704)))->dtor();
    this->f0x270_64 = (uint64_t)&g_1465bc000;
    this->f0x27c_32 = 0;
    v2 = this->f0x280_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    ((struct class_1465bc330 *)((struct class_1465bc330 *)((uint64_t)this + 80)))->dtor(); return;
}

void class_1465b62e0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_1442048f0_0 *v5;

    this->vt = ((struct class_1465b62e0_vtbl *)((void *)&g_1465b62e0));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1442048f0_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1442048f0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_1465b62e0_vtbl *)((void *)&g_1465c0f60));
    this->f0xc_32 = 0;
    v6 = this->f0x10_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_1465bc330::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465bc330_vtbl *)((void *)&g_1465bc330));
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 464)))->dtor();
    this->f0x180_64 = (uint64_t)&g_1465bc000;
    this->f0x18c_32 = 0;
    v1 = this->f0x190_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 304)))->dtor();
    this->f0xe0_64 = (uint64_t)&g_1465bc000;
    this->f0xec_32 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 144)))->dtor();
    this->f0x40_64 = (uint64_t)&g_1465bc000;
    this->f0x4c_32 = 0;
    v3 = this->f0x50_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return;
}

void class_1465b8ca0::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465b8ca0_vtbl *)((void *)&g_1465b8ca0));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 640)))->dtor();
    this->f0x238_64 = (uint64_t)&g_1465bb960;
    this->f0x244_32 = 0;
    v1 = this->f0x248_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 320)))->dtor();
    this->f0xf0_64 = (uint64_t)&g_1465bbc30;
    this->f0xfc_32 = 0;
    v2 = this->f0x100_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    ((struct class_1465bd470 *)((struct class_1465bd470 *)((uint64_t)this + 128)))->dtor();
    this->f0x30_64 = (uint64_t)&g_1465bc1d0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return;
}

void class_1465bd470::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144207350_0 *v5;

    this->vt = ((struct class_1465bd470_vtbl *)((void *)&g_1465bd470));
    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_144207350(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return;
}

void class_1465b8b40::dtor()
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = ((struct class_1465b8b40_vtbl *)((void *)&g_1465b8b40));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 776)))->dtor();
    this->f0x2c0_64 = (uint64_t)&g_1465bb960;
    this->f0x2cc_32 = 0;
    v1 = this->f0x2d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 648)))->dtor();
    this->f0x240_64 = (uint64_t)&g_1465bb960;
    this->f0x24c_32 = 0;
    v2 = this->f0x250_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 496)))->dtor();
    this->f0x1a0_64 = (uint64_t)&g_1465bbd20;
    this->f0x1ac_32 = 0;
    v3 = this->f0x1b0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    ((struct class_1465bd530 *)((struct class_1465bd530 *)((uint64_t)this + 336)))->dtor();
    this->f0x100_64 = (uint64_t)&g_1465bc2c0;
    this->f0x10c_32 = 0;
    v4 = this->f0x110_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 176)))->dtor();
    this->f0x60_64 = (uint64_t)&g_1465bbc30;
    this->f0x6c_32 = 0;
    v5 = this->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    return;
}

void class_1465b8c00::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = ((struct class_1465b8c00_vtbl *)((void *)&g_1465b8c00));
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 4416)))->ctor_3();
    sub_145772380(((struct s_140e4e3d0_0 *)(((char *)((void *)this)) + 2672)));
    this->f0xa30_64 = (uint64_t)&g_1465c0cf0;
    this->f0xa3c_32 = 0;
    v1 = this->f0xa40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xa38_32 = 0;
    this->f0xa40_64 = 0;
    this->f0x990_64 = (uint64_t)&g_1465c0d60;
    this->f0x99c_32 = 0;
    v2 = this->f0x9a0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x998_32 = 0;
    this->f0x9a0_64 = 0;
    this->f0x8f0_64 = (uint64_t)&g_1465c0dd0;
    this->f0x8fc_32 = 0;
    v3 = this->f0x900_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8f8_32 = 0;
    this->f0x900_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 2232)))->dtor();
    this->f0x870_64 = (uint64_t)&g_1465bbed0;
    this->f0x87c_32 = 0;
    v4 = this->f0x880_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x878_32 = 0;
    this->f0x880_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 2104)))->dtor();
    this->f0x7f0_64 = (uint64_t)&g_1465bbed0;
    this->f0x7fc_32 = 0;
    v5 = this->f0x800_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x7f8_32 = 0;
    this->f0x800_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 1952)))->dtor();
    this->f0x750_64 = (uint64_t)&g_1465bc000;
    this->f0x75c_32 = 0;
    v6 = this->f0x760_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x758_32 = 0;
    this->f0x760_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)this + 1792)))->dtor();
    this->f0x6b0_64 = (uint64_t)&g_1465bc000;
    this->f0x6bc_32 = 0;
    v7 = this->f0x6c0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x6b8_32 = 0;
    this->f0x6c0_64 = 0;
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 1304)))->dtor();
    ((struct class_1465bbf40 *)((struct class_1465bbf40 *)((uint64_t)this + 896)))->dtor();
    ((struct class_1465bbe10 *)((struct class_1465bbe10 *)((uint64_t)this + 480)))->dtor();
    ((struct class_1465bbe10 *)((struct class_1465bbe10 *)((uint64_t)this + 64)))->dtor(); return;
}

void class_1465bbf40::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465bbf40_vtbl *)((void *)&g_1465bbf40));
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 352)))->dtor();
    this->f0x118_64 = (uint64_t)&g_1465bbed0;
    this->f0x124_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 224)))->dtor();
    this->f0x98_64 = (uint64_t)&g_1465bbed0;
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 96)))->dtor();
    this->f0x18_64 = (uint64_t)&g_1465bbed0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void class_1465bbe10::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1465bbe10_vtbl *)((void *)&g_1465bbe10));
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 360)))->dtor();
    this->f0x120_64 = (uint64_t)&g_1465bbed0;
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 232)))->dtor();
    this->f0xa0_64 = (uint64_t)&g_1465bbed0;
    this->f0xac_32 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 96)))->dtor();
    this->f0x18_64 = (uint64_t)&g_1465bbed0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_145772380(struct s_145772380_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    ((struct class_1465b6250 *)((struct class_1465b6250 *)((uint64_t)a1 + 1648)))->dtor();
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 1592)))->dtor();
    a1->f0x5f0_64 = (uint64_t)&g_1465bb960;
    a1->f0x5fc_32 = 0;
    v1 = a1->f0x600_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x5f8_32 = 0;
    a1->f0x600_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)a1 + 1440)))->dtor();
    a1->f0x550_64 = (uint64_t)&g_1465bc000;
    a1->f0x55c_32 = 0;
    v2 = a1->f0x560_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x558_32 = 0;
    a1->f0x560_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 1304)))->dtor();
    a1->f0x4d0_64 = (uint64_t)&g_1465bb960;
    a1->f0x4dc_32 = 0;
    v3 = a1->f0x4e0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x4d8_32 = 0;
    a1->f0x4e0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 1176)))->dtor();
    a1->f0x450_64 = (uint64_t)&g_1465bb960;
    a1->f0x45c_32 = 0;
    v4 = a1->f0x460_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x458_32 = 0;
    a1->f0x460_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 1048)))->dtor();
    a1->f0x3d0_64 = (uint64_t)&g_1465bb960;
    a1->f0x3dc_32 = 0;
    v5 = a1->f0x3e0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x3d8_32 = 0;
    a1->f0x3e0_64 = 0;
    a1->f0x340_64 = (uint64_t)&g_1465c0c80;
    a1->f0x34c_32 = 0;
    v6 = a1->f0x350_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x348_32 = 0;
    a1->f0x350_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 776)))->dtor();
    a1->f0x2c0_64 = (uint64_t)&g_1465bb960;
    a1->f0x2cc_32 = 0;
    v7 = a1->f0x2d0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 648)))->dtor();
    a1->f0x240_64 = (uint64_t)&g_1465bb960;
    a1->f0x24c_32 = 0;
    v8 = a1->f0x250_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 520)))->dtor();
    a1->f0x1c0_64 = (uint64_t)&g_1465bb960;
    a1->f0x1cc_32 = 0;
    v9 = a1->f0x1d0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 392)))->dtor();
    a1->f0x140_64 = (uint64_t)&g_1465bb960;
    a1->f0x14c_32 = 0;
    v10 = a1->f0x150_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    ((struct class_1465bd5f0 *)((struct class_1465bd5f0 *)((uint64_t)a1 + 240)))->dtor();
    a1->f0xa0_64 = (uint64_t)&g_1465bc000;
    a1->f0xac_32 = 0;
    v11 = a1->f0xb0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    return;
}

void class_1465b6250::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    this->vt = ((struct class_1465b6250_vtbl *)((void *)&g_1465b6250));
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v1)) + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 112);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_1465b6250_vtbl *)((void *)&g_1465c0ef0));
    this->f0xc_32 = 0;
    v6 = this->f0x10_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 240);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_1466e1910::dtor()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    this->vt = ((struct class_1466e1910_vtbl *)((void *)&g_1466e1910));
    v1 = (struct s_1450cb0e0_0 *)this->f0x1280_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 4736);
    }
    this->f0x1280_64 = 0;
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4720)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4704)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4688)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4656)));
    this->f0x11f4_32 = 0;
    v2 = this->f0x11f8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x11f0_32 = 0;
    this->f0x11f8_64 = 0;
    this->f0x11c4_32 = 0;
    v3 = this->f0x11c8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x11c0_32 = 0;
    this->f0x11c8_64 = 0;
    this->f0x1194_32 = 0;
    v4 = this->f0x1198_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x1190_32 = 0;
    this->f0x1198_64 = 0;
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4480)));
    sub_145772b50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4440)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 4424)));
    sub_145772fd0(((struct s_145772fd0_0 *)(((char *)((void *)this)) + 3472)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3240)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 3224)));
    ((struct class_1466e18c0 *)((struct class_1466e18c0 *)((uint64_t)this + 2672)))->dtor();
    sub_145773180(((struct s_145773180_0 *)(((char *)((void *)this)) + 2208)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2136)));
    this->f0x7bc_32 = 0;
    v5 = this->f0x7c0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x7b8_32 = 0;
    this->f0x7c0_64 = 0;
    this->f0x78c_32 = 0;
    v6 = this->f0x790_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x788_32 = 0;
    this->f0x790_64 = 0;
    this->f0x75c_32 = 0;
    v7 = this->f0x760_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x758_32 = 0;
    this->f0x760_64 = 0;
    this->f0x72c_32 = 0;
    v8 = this->f0x730_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x728_32 = 0;
    this->f0x730_64 = 0;
    this->f0x6fc_32 = 0;
    v9 = this->f0x700_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x6f8_32 = 0;
    this->f0x700_64 = 0;
    sub_145772a80(((struct s_145772a80_0 *)(((char *)((void *)this)) + 1712)));
    ((struct class_1466e18f0 *)((struct class_1466e18f0 *)((uint64_t)this + 1456)))->dtor();
    ((struct class_1466e1890 *)((struct class_1466e1890 *)((uint64_t)this + 928)))->dtor();
    this->f0x320_64 = (uint64_t)&g_1466e18d0;
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 904)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 888)));
    sub_145b28f90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 872)));
    sub_145b28f90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 856)));
    sub_145772a30(((char *)((void *)this)) + 688);
    sub_145772da0(((struct s_145772da0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}

void sub_145772a30(void *a1)
{
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(a1)) + 8)), 7);
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)(a1)) + 56)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)(a1)) + 40)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)(a1)) + 24))); return;
}

void sub_145772a80(struct s_145772a80_0 *a1)
{
    uint16_t v1, v2;

    sub_145772ad0(((struct s_14004cb50_0 *)(a1)));
    v1 = a1->f0x32_16;
    if (v1 != 0) {
        sub_144b94700(((void *)(a1->f0x28_64)), v1);
    }
    v2 = a1->f0x22_16;
    if (v2 != 0) {
        sub_144b94700(((void *)(a1->f0x18_64)), v2);
    }
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_145772ad0(struct s_14092c790_0 *a1)
{
    sub_14092c790(a1);
    sub_1414d7480(((struct s_140b46080_32 *)(a1))); return;
}

void class_1466e18f0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466e18f0_vtbl *)((void *)&g_1466e18f0));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 128)))->dtor();
    this->f0x38_64 = (uint64_t)&g_1465bb960;
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return;
}

void sub_145772b50(struct s_145772b50_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v1);
            }
            *(uint64_u *)v1 = 0;
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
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

void class_1466e1890::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466e1890_vtbl *)((void *)&g_1466e1890));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 432)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 416)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 400)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)));
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 304)))->dtor();
    this->f0xe0_64 = (uint64_t)&g_1465bbd20;
    this->f0xec_32 = 0;
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 144)))->dtor();
    this->f0x40_64 = (uint64_t)&g_1465bbd20;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return;
}

void sub_145772ca0(struct s_145772ca0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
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

void class_1465bd570::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1403007c0_0 *v5;

    this->vt = ((struct class_1465bd570_vtbl *)((void *)&g_1465bd570));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_1403007c0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return;
}

void sub_145772da0(struct s_145772da0_0 *a1)
{
    uint64_t v1, v2, v3;

    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 400)))->dtor();
    a1->f0x148_64 = (uint64_t)&g_1465bb960;
    a1->f0x154_32 = 0;
    v1 = a1->f0x158_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 272)))->dtor();
    a1->f0xc8_64 = (uint64_t)&g_1465bb960;
    a1->f0xd4_32 = 0;
    v2 = a1->f0xd8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 144)))->dtor();
    a1->f0x48_64 = (uint64_t)&g_1465bb960;
    a1->f0x54_32 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void class_1466e18c0::dtor()
{
    struct s_145772e90_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;

    this->vt = ((struct class_1466e18c0_vtbl *)((void *)&g_1466e18c0));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 328)));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 480)), 7);
    v1 = (struct s_145772e90_32 *)this->f0x150_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 312)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 296)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 280)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 264)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 248)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 216)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 200)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 184)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 168)));
    sub_145772ca0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 152)));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 96)))->dtor();
    this->f0x18_64 = (uint64_t)&g_1465bb960;
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_145772fd0(struct s_145772fd0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 792)))->dtor();
    a1->f0x2d0_64 = (uint64_t)&g_1465bb960;
    a1->f0x2dc_32 = 0;
    v1 = a1->f0x2e0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x2d8_32 = 0;
    a1->f0x2e0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 664)))->dtor();
    a1->f0x250_64 = (uint64_t)&g_1465bb960;
    a1->f0x25c_32 = 0;
    v2 = a1->f0x260_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x258_32 = 0;
    a1->f0x260_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 536)))->dtor();
    a1->f0x1d0_64 = (uint64_t)&g_1465bb960;
    a1->f0x1dc_32 = 0;
    v3 = a1->f0x1e0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x1d8_32 = 0;
    a1->f0x1e0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 408)))->dtor();
    a1->f0x150_64 = (uint64_t)&g_1465bb960;
    a1->f0x15c_32 = 0;
    v4 = a1->f0x160_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 280)))->dtor();
    a1->f0xd0_64 = (uint64_t)&g_1465bb960;
    a1->f0xdc_32 = 0;
    v5 = a1->f0xe0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 192)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 176)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 160)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 144))); return;
}

void sub_145773180(struct s_145773180_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    a1->f0x18c_32 = 0;
    v1 = a1->f0x190_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x180_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 384);
    }
    a1->f0x180_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x178_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    a1->f0x14c_32 = 0;
    v4 = a1->f0x150_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x11c_32 = 0;
    v5 = a1->f0x120_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0xec_32 = 0;
    v6 = a1->f0xf0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xbc_32 = 0;
    v7 = a1->f0xc0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 168)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 152)));
    sub_1415af280(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 136)));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)a1 + 80)))->dtor();
    a1->f0x8_64 = (uint64_t)&g_1465bb960;
    a1->f0x14_32 = 0;
    v8 = a1->f0x18_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void class_1465bb960::ctor_3()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->f0x8c0_64 = (uint64_t)&g_1465c0c10;
    this->f0x8cc_32 = 0;
    v1 = this->f0x8d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8c8_32 = 0;
    this->f0x8d0_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 2176)))->dtor();
    this->f0x838_64 = (uint64_t)&g_1465bbed0;
    this->f0x844_32 = 0;
    v2 = this->f0x848_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x840_32 = 0;
    this->f0x848_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 2040)))->dtor();
    this->f0x7b0_64 = (uint64_t)&g_1465bbed0;
    this->f0x7bc_32 = 0;
    v3 = this->f0x7c0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x7b8_32 = 0;
    this->f0x7c0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1912)))->dtor();
    this->f0x730_64 = (uint64_t)&g_1465bb960;
    this->f0x73c_32 = 0;
    v4 = this->f0x740_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x738_32 = 0;
    this->f0x740_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1784)))->dtor();
    this->f0x6b0_64 = (uint64_t)&g_1465bb960;
    this->f0x6bc_32 = 0;
    v5 = this->f0x6c0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x6b8_32 = 0;
    this->f0x6c0_64 = 0;
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 1304)))->dtor();
    ((struct class_1465bbd90 *)((struct class_1465bbd90 *)((uint64_t)this + 896)))->dtor();
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 840)))->dtor();
    this->f0x300_64 = (uint64_t)&g_1465bb960;
    this->f0x30c_32 = 0;
    v6 = this->f0x310_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 712)))->dtor();
    this->f0x280_64 = (uint64_t)&g_1465bb960;
    this->f0x28c_32 = 0;
    v7 = this->f0x290_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 584)))->dtor();
    this->f0x200_64 = (uint64_t)&g_1465bbed0;
    this->f0x20c_32 = 0;
    v8 = this->f0x210_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    ((struct class_1465bd670 *)((struct class_1465bd670 *)((uint64_t)this + 456)))->dtor();
    this->f0x180_64 = (uint64_t)&g_1465bbed0;
    this->f0x18c_32 = 0;
    v9 = this->f0x190_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 328)))->dtor();
    this->f0x100_64 = (uint64_t)&g_1465bb960;
    this->f0x10c_32 = 0;
    v10 = this->f0x110_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 200)))->dtor();
    this->f0x80_64 = (uint64_t)&g_1465bb960;
    this->f0x8c_32 = 0;
    v11 = this->f0x90_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 72)))->dtor();
    this->vt = ((struct class_1465bb960_vtbl *)((void *)&g_1465bb960));
    this->f0xc_32 = 0;
    v12 = this->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_1465b8ce0::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    this->vt = ((struct class_1465b8ce0_vtbl *)((void *)&g_1465b8ce0));
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1528)))->dtor();
    this->f0x5b0_64 = (uint64_t)&g_1465bb960;
    this->f0x5bc_32 = 0;
    v1 = this->f0x5c0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5b8_32 = 0;
    this->f0x5c0_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 1400)))->dtor();
    this->f0x530_64 = (uint64_t)&g_1465bb960;
    this->f0x53c_32 = 0;
    v2 = this->f0x540_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x538_32 = 0;
    this->f0x540_64 = 0;
    ((struct class_1465bd5b0 *)((struct class_1465bd5b0 *)((uint64_t)this + 1248)))->dtor();
    this->f0x490_64 = (uint64_t)&g_1465bbc30;
    this->f0x49c_32 = 0;
    v3 = this->f0x4a0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x498_32 = 0;
    this->f0x4a0_64 = 0;
    ((struct class_1465bd570 *)((struct class_1465bd570 *)((uint64_t)this + 1088)))->dtor();
    this->f0x3f0_64 = (uint64_t)&g_1465bbd20;
    this->f0x3fc_32 = 0;
    v4 = this->f0x400_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x3f8_32 = 0;
    this->f0x400_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 952)))->dtor();
    this->f0x370_64 = (uint64_t)&g_1465bb960;
    this->f0x37c_32 = 0;
    v5 = this->f0x380_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x378_32 = 0;
    this->f0x380_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 824)))->dtor();
    this->f0x2f0_64 = (uint64_t)&g_1465bb960;
    this->f0x2fc_32 = 0;
    v6 = this->f0x300_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 696)))->dtor();
    this->f0x270_64 = (uint64_t)&g_1465bb960;
    this->f0x27c_32 = 0;
    v7 = this->f0x280_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 568)))->dtor();
    this->f0x1f0_64 = (uint64_t)&g_1465bb960;
    this->f0x1fc_32 = 0;
    v8 = this->f0x200_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 440)))->dtor();
    this->f0x170_64 = (uint64_t)&g_1465bb960;
    this->f0x17c_32 = 0;
    v9 = this->f0x180_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    ((struct class_1465bd630 *)((struct class_1465bd630 *)((uint64_t)this + 312)))->dtor();
    this->f0xf0_64 = (uint64_t)&g_1465bb960;
    this->f0xfc_32 = 0;
    v10 = this->f0x100_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0xb0_64 = (uint64_t)&g_1465c0ac0;
    this->f0xbc_32 = 0;
    v11 = this->f0xc0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0x70_64 = (uint64_t)&g_1465c0b30;
    this->f0x7c_32 = 0;
    v12 = this->f0x80_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    return;
}
