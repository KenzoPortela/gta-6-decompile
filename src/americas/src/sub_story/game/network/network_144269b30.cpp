#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a69d0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/stats/stats_140d9be20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/renderer/renderer_141bfd190.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/renderer/renderer_144201b70.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/network/network_1451c3d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a73c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/animation/animation_145935720.h"
#include "americas/src/sub_story/game/network/network_145a54630.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

struct class_1465baf20 *class_1465baf20::ctor(struct class_146646db0 *a2)
{
    struct class_1465baf20 *self = this;
    ((struct class_1465bfa00 *)((struct class_1465bfa00 *)self))->ctor(a2);
    self->vt = ((struct class_1465baf20_vtbl *)((void *)&g_1465baf20));
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    self->f0x70_64 = 0;
    ((struct class_146646d50 *)((struct class_146646d50 *)((uint64_t)self + 120)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 160)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 208)))->ctor();
    ((struct class_1466413b0 *)((struct class_1466413b0 *)((uint64_t)self + 256)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 304)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 336)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 368)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 400)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 432)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 464)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 496)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 528)))->ctor();
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 560)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 592)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 640)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 688)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 736)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 784)))->ctor();
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 832)))->ctor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x370_64))->ctor();
    self->f0x370_64 = (uint64_t)&g_1466482b0;
    self->f0x388_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x390_64))->ctor();
    self->f0x390_64 = (uint64_t)&g_1466482b0;
    self->f0x3a8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x3b0_64))->ctor();
    self->f0x3b0_64 = (uint64_t)&g_1466482b0;
    self->f0x3c8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x3d0_64))->ctor();
    self->f0x3d0_64 = (uint64_t)&g_1466482b0;
    self->f0x3e8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x3f0_64))->ctor();
    self->f0x3f0_64 = (uint64_t)&g_1466482b0;
    self->f0x408_32 = 0;
    ((struct class_146641260 *)((struct class_146641260 *)&self->f0x410_64))->ctor();
    self->f0x410_64 = (uint64_t)&g_1465c1170;
    self->f0x428_64 = 0;
    ((struct class_146641320 *)((struct class_146641320 *)((uint64_t)self + 1072)))->ctor();
    ((struct class_146641350 *)((struct class_146641350 *)((uint64_t)self + 1184)))->ctor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)self + 1248)))->ctor();
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x580_64))->ctor();
    self->f0x580_64 = (uint64_t)&g_146648c70;
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x5d0_64))->ctor();
    self->f0x5d0_64 = (uint64_t)&g_146648c70;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)self)) + 1568)), 0.0f, 0.0f);
    self->f0x638_64 = 0;
    self->f0x640_32 = 0;
    sub_144269e10(((struct s_144269e10_0 *)(((char *)((void *)self)) + 1616)));
    sub_144269e10(((struct s_144269e10_0 *)(((char *)((void *)self)) + 1872)));
    sub_144269e10(((struct s_144269e10_0 *)(((char *)((void *)self)) + 2128)));
    *(uint128_t *)(((char *)((void *)self)) + 2384) = 0;
    self->f0x960_8 = self->f0x960_8 & 1;
    self->f0x961_8 = self->f0x961_8 & 0xc0;
    self->f0x962_8 = self->f0x962_8 & 0xe0;
    self->f0x40_32 = 100;
    return self;
}

struct class_1465bfa00 *class_1465bfa00::ctor(struct class_146646db0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bfa00_vtbl *)((void *)&g_1465bfa00));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_32 = 2;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_16 = 1;
    this->f0x46_8 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    return this;
}

struct s_144269e10_0 *sub_144269e10(struct s_144269e10_0 *a1)
{
    sub_1453e9f50();
    *(uint128_t *)a1 = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)&g_1498c13b0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 100) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 212) = v256(0, 0, 0, 0);
    a1->f0xf4_64 = 0x3ca3d70a3ca3d70a;
    return a1;
}

struct class_1465baf20 *class_1465baf20::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_144269ec0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    this->vt = ((struct class_1465baf20_vtbl *)((void *)&g_1465baf20));
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 1488)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 1408)))->dtor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 1248)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 1184)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 1072)))->dtor();
    this->f0x410_64 = (uint64_t)&g_1465c1170;
    v1 = (struct s_1452e2b10_0 *)this->f0x428_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x420_16);
    }
    this->f0x428_64 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 1008)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 976)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 944)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 912)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 880)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 832)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 784)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 736)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 688)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 640)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 560)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 528)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 496)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 400)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 368)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1465bfa00 *)((struct class_1465bfa00 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

void class_1465bfa00::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14426dac0(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465bfa00::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_14426afa0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bfa00::vf9()
{
    sub_14426a3b0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void class_1465baf20::vf13()
{
    bool v1;

    v1 = this->f0x58_64 != 0;
    if (!v1) {
        this->f0x70_64 = 0;
        this->f0x961_8 = this->f0x961_8 & 0x3f;
        this->f0x960_8 = this->f0x960_8 & 0xdf;
    }
    sub_14426a270(((struct class_1465bfa00 *)(this)), v1); return;
}

void sub_14426a270(struct class_1465bfa00 *a1, uint8_t a2)
{
    void *v1, *v2, *v4, *v6;
    struct s_14426a270_32 *v3, *v5;
    uint64_t v7, v9;
    uint8_t v8;
    uint64_t local_18;

    if (a2 != 0 || (a1->f0x960_8 & 0x20) != 0 || a1->f0x961_8 > 63) {
        if (a1->f0x70_64 != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 1248);
            v1 = (void *)a1->f0x70_64;
            VCALL(v1, 9)(v1, 0.0);
            v2 = (void *)a1->f0x70_64;
            VCALL(v2, 10)(v2, 0.0);
            a1->f0x70_64 = 0;
            v3 = (struct s_14426a270_32 *)a1->f0x58_64;
            sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 81);
            v4 = (void *)local_18;
            if (v4 != NULL) {
                VCALL(v4, 4)(v4, ((char *)((void *)a1)) + 912);
            }
            v5 = (struct s_14426a270_32 *)a1->f0x58_64;
            sub_141484fb0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), &local_18, 88);
            v6 = (void *)local_18;
            if (v6 != NULL) {
                VCALL(v6, 4)(v6, ((char *)((void *)a1)) + 944);
            }
            a1->f0x961_8 = a1->f0x961_8 & 0x3f;
        }
    }
    if ((a1->f0x960_8 & 0x20) != 0) {
        v7 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 912);
        if ((uint8_t)v7 != 0) {
            v8 = 255;
        } else {
            v9 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 944);
            v8 = -(uint8_t)v9 | 0xdf;
        }
        a1->f0x960_8 = a1->f0x960_8 & v8;
    }
    return;
}

void sub_14426a3b0(struct class_1465bfa00 *a1)
{
    struct s_14426a3b0_32 *v1;
    float v2;
    bool v3;
    struct s_14426a3b0_33 *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v31, *v33, *v35, *v37, *v39,
        *v41, *v43, *v45, *v47, *v49, *v51, *v53, *v55, *v57, *v59, *v61, *v63, *v65, *v67, *v69, *v71,
        *v73, *v74;
    void *v28, *v30, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56, *v58,
        *v60, *v62, *v64, *v66, *v68, *v70, *v72;
    uint64_t local_18;

    if (a1->f0x58_64 != 0) {
        v1 = ((struct s_14426a3b0_32 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v1 = (struct s_14426a3b0_32 *)a1->f0x60_64;
        }
        if (v1 != NULL) {
            sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 1408);
        ((uint64_t (*)(FD_ANYARGS))sub_14422eb50)(a1, ((char *)((void *)a1)) + 1488);
        if ((*(uint8_t *)(a1->f0x58_64 + 196) & 0x40) == 0) {
            if ((uint8_t)sub_14426adb0(v1) == 0) {
                if ((uint8_t)sub_14426ade0(v1) == 0) {
                    if ((uint8_t)sub_14426ae10(v1) != 0) {
                        if (v1->f0x38_32 != 0) goto L_b66;
                        goto L_b12;
                    }
                    if ((uint8_t)sub_14426ae40(v1) == 0) goto L_b66;
                }
                v2 = v1->f0x44_f32;
                v3 = f32_unordered(v2, 0.0f);
                if (!f32_lessgreater(v2, 0.0f) && !v3) goto L_b12;
            } else if (v1->f0x6c_32 == 0) goto L_b12;
        L_b66:
            v4 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 5, ((char *)((void *)a1)) + 1072);
            v5 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 12, ((char *)((void *)a1)) + 160);
            if ((uint8_t)sub_14426ae70(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
                v6 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 39, ((char *)((void *)a1)) + 208);
            }
            v7 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 15, ((char *)((void *)a1)) + 336);
            v8 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 97, ((char *)((void *)a1)) + 368);
            v9 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 101, ((char *)((void *)a1)) + 400);
            if ((uint8_t)sub_143224e40(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
                v10 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 74, ((char *)((void *)a1)) + 592);
                v11 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 113, ((char *)((void *)a1)) + 640);
            }
            v12 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 46, ((char *)((void *)a1)) + 256);
            v13 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 42, ((char *)((void *)a1)) + 464);
            v14 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 3, ((char *)((void *)a1)) + 432);
            if ((a1->f0x962_8 & 2) != 0) {
                v15 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 44, ((char *)((void *)a1)) + 304);
                v16 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), 10, ((char *)((void *)a1)) + 832);
                v17 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), 112, ((char *)((void *)a1)) + 496);
                v18 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 66, ((char *)((void *)a1)) + 528);
                v19 = (struct s_14426a3b0_33 *)a1->f0x58_64;
                sub_14548f140(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 67, ((char *)((void *)a1)) + 560);
            }
            v20 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), 76, ((char *)((void *)a1)) + 736);
            v21 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v21->f0x1dc_32, ((void *)(v21->f0x1e0_64)), 83, ((char *)((void *)a1)) + 784);
            v22 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v22->f0x1dc_32, ((void *)(v22->f0x1e0_64)), 85, ((char *)((void *)a1)) + 976);
            v23 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), 59, ((char *)((void *)a1)) + 688);
            v24 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v24->f0x1dc_32, ((void *)(v24->f0x1e0_64)), 49, ((char *)((void *)a1)) + 880);
            v25 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), 62, ((char *)((void *)a1)) + 1184);
            v26 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v26->f0x1dc_32, ((void *)(v26->f0x1e0_64)), 107, ((char *)((void *)a1)) + 1008);
            goto L_b73;
        }
    L_b12:
        v27 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v27->f0x1dc_32, ((void *)(v27->f0x1e0_64)), &local_18, 5);
        v28 = (void *)local_18;
        if (v28 != NULL) {
            VCALL(v28, 4)(v28, ((char *)((void *)a1)) + 1072);
        }
        v29 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v29->f0x1dc_32, ((void *)(v29->f0x1e0_64)), &local_18, 12);
        v30 = (void *)local_18;
        if (v30 != NULL) {
            VCALL(v30, 4)(v30, ((char *)((void *)a1)) + 160);
        }
        if ((uint8_t)sub_14426ae70(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
            v31 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v31->f0x1dc_32, ((void *)(v31->f0x1e0_64)), &local_18, 39);
            v32 = (void *)local_18;
            if (v32 != NULL) {
                VCALL(v32, 4)(v32, ((char *)((void *)a1)) + 208);
            }
        }
        v33 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v33->f0x1dc_32, ((void *)(v33->f0x1e0_64)), &local_18, 15);
        v34 = (void *)local_18;
        if (v34 != NULL) {
            VCALL(v34, 4)(v34, ((char *)((void *)a1)) + 336);
        }
        v35 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v35->f0x1dc_32, ((void *)(v35->f0x1e0_64)), &local_18, 97);
        v36 = (void *)local_18;
        if (v36 != NULL) {
            VCALL(v36, 4)(v36, ((char *)((void *)a1)) + 368);
        }
        v37 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v37->f0x1dc_32, ((void *)(v37->f0x1e0_64)), &local_18, 101);
        v38 = (void *)local_18;
        if (v38 != NULL) {
            VCALL(v38, 4)(v38, ((char *)((void *)a1)) + 400);
        }
        if ((uint8_t)sub_143224e40(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
            v39 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v39->f0x1dc_32, ((void *)(v39->f0x1e0_64)), &local_18, 74);
            v40 = (void *)local_18;
            if (v40 != NULL) {
                VCALL(v40, 4)(v40, ((char *)((void *)a1)) + 592);
            }
            v41 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v41->f0x1dc_32, ((void *)(v41->f0x1e0_64)), &local_18, 113);
            v42 = (void *)local_18;
            if (v42 != NULL) {
                VCALL(v42, 4)(v42, ((char *)((void *)a1)) + 640);
            }
        }
        v43 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v43->f0x1dc_32, ((void *)(v43->f0x1e0_64)), &local_18, 46);
        v44 = (void *)local_18;
        if (v44 != NULL) {
            VCALL(v44, 4)(v44, ((char *)((void *)a1)) + 256);
        }
        v45 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v45->f0x1dc_32, ((void *)(v45->f0x1e0_64)), &local_18, 42);
        v46 = (void *)local_18;
        if (v46 != NULL) {
            VCALL(v46, 4)(v46, ((char *)((void *)a1)) + 464);
        }
        v47 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v47->f0x1dc_32, ((void *)(v47->f0x1e0_64)), &local_18, 3);
        v48 = (void *)local_18;
        if (v48 != NULL) {
            VCALL(v48, 4)(v48, ((char *)((void *)a1)) + 432);
        }
        if ((a1->f0x962_8 & 2) != 0) {
            v49 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v49->f0x1dc_32, ((void *)(v49->f0x1e0_64)), &local_18, 44);
            v50 = (void *)local_18;
            if (v50 != NULL) {
                VCALL(v50, 4)(v50, ((char *)((void *)a1)) + 304);
            }
            v51 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v51->f0x1dc_32, ((void *)(v51->f0x1e0_64)), &local_18, 10);
            v52 = (void *)local_18;
            if (v52 != NULL) {
                VCALL(v52, 4)(v52, ((char *)((void *)a1)) + 832);
            }
            v53 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v53->f0x1dc_32, ((void *)(v53->f0x1e0_64)), &local_18, 112);
            v54 = (void *)local_18;
            if (v54 != NULL) {
                VCALL(v54, 4)(v54, ((char *)((void *)a1)) + 496);
            }
            v55 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v55->f0x1dc_32, ((void *)(v55->f0x1e0_64)), &local_18, 66);
            v56 = (void *)local_18;
            if (v56 != NULL) {
                VCALL(v56, 4)(v56, ((char *)((void *)a1)) + 528);
            }
            v57 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_141484fb0(v57->f0x1dc_32, ((void *)(v57->f0x1e0_64)), &local_18, 67);
            v58 = (void *)local_18;
            if (v58 != NULL) {
                VCALL(v58, 4)(v58, ((char *)((void *)a1)) + 560);
            }
            a1->f0x962_8 = a1->f0x962_8 & 0xfd;
        }
        v59 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v59->f0x1dc_32, ((void *)(v59->f0x1e0_64)), &local_18, 76);
        v60 = (void *)local_18;
        if (v60 != NULL) {
            VCALL(v60, 4)(v60, ((char *)((void *)a1)) + 736);
        }
        v61 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v61->f0x1dc_32, ((void *)(v61->f0x1e0_64)), &local_18, 83);
        v62 = (void *)local_18;
        if (v62 != NULL) {
            VCALL(v62, 4)(v62, ((char *)((void *)a1)) + 784);
        }
        v63 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v63->f0x1dc_32, ((void *)(v63->f0x1e0_64)), &local_18, 85);
        v64 = (void *)local_18;
        if (v64 != NULL) {
            VCALL(v64, 4)(v64, ((char *)((void *)a1)) + 976);
        }
        v65 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v65->f0x1dc_32, ((void *)(v65->f0x1e0_64)), &local_18, 59);
        v66 = (void *)local_18;
        if (v66 != NULL) {
            VCALL(v66, 4)(v66, ((char *)((void *)a1)) + 688);
        }
        v67 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v67->f0x1dc_32, ((void *)(v67->f0x1e0_64)), &local_18, 49);
        v68 = (void *)local_18;
        if (v68 != NULL) {
            VCALL(v68, 4)(v68, ((char *)((void *)a1)) + 880);
        }
        v69 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v69->f0x1dc_32, ((void *)(v69->f0x1e0_64)), &local_18, 62);
        v70 = (void *)local_18;
        if (v70 != NULL) {
            VCALL(v70, 4)(v70, ((char *)((void *)a1)) + 1184);
        }
        v71 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_141484fb0(v71->f0x1dc_32, ((void *)(v71->f0x1e0_64)), &local_18, 107);
        v72 = (void *)local_18;
        if (v72 != NULL) {
            VCALL(v72, 4)(v72, ((char *)((void *)a1)) + 1008);
        }
    L_b73:
        v73 = (struct s_14426a3b0_33 *)a1->f0x58_64;
        sub_14548f140(v73->f0x1dc_32, ((void *)(v73->f0x1e0_64)), 4, ((char *)((void *)a1)) + 1040);
        if ((a1->f0x962_8 & 0x10) != 0) {
            v74 = (struct s_14426a3b0_33 *)a1->f0x58_64;
            sub_14548f140(v74->f0x1dc_32, ((void *)(v74->f0x1e0_64)), 40, ((char *)((void *)a1)) + 120);
        }
        sub_14426a270(a1, 1);
    }
    if ((a1->f0x962_8 & 8) != 0) {
        sub_1441f99d0();
        a1->f0x962_8 = a1->f0x962_8 & 0xf7;
    }
    a1->f0x30_32 = 1;
    return;
}

int32_t sub_14426adb0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d44b38)));
}

int32_t sub_14426ade0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d449b0)));
}

int32_t sub_14426ae10(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d453b0)));
}

int32_t sub_14426ae40(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146d44838)));
}

uint64_t sub_14426ae70(struct s_14426ae70_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v12, *v14, *v15, *v17, *v20, *v22, *v23, *v24;
    uint32_t v2, v10, v18;
    uint64_t v3, v5, v8, v11, v13, v16, v19, v21;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x4ef3293) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v14 = ((char *)(v9)) + v13;
        for (;;) {
            v15 = *(ptr_u *)v9;
            v16 = VCALL(v15, 1)(v15, &local_2c);
            if (local_2c == 0x4ef3293) break;
            if (v13 == 8) {
                v9 = v14;
                break;
            }
            v9 = ((char *)(v9)) + 8;
            v13 = v13 - 8;
        }
        v11 = a1->f0x1c_32;
        v12 = v9;
        v8 = (v16 & 0xffffffffffffff00) | 1;
        v9 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = a1->f0x2c_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = (uint64_t)v18 << 3;
        v22 = ((char *)(v17)) + v21;
        for (;;) {
            v23 = *(ptr_u *)v17;
            VCALL(v23, 1)(v23, &local_2c);
            if (local_2c == 0x4ef3293) break;
            if (__builtin_expect(!!(v21 == 8), 0)) {
                v17 = v22;
                break;
            }
            v17 = ((char *)(v17)) + 8;
            v21 = v21 - 8;
        }
        v19 = a1->f0x2c_32;
        v20 = v17;
        v17 = (void *)a1->f0x30_64;
    }
    v24 = ((char *)(v17)) + (v19 << 3);
    return ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v20 != v24);
}

void sub_14426afa0(struct class_1465bfa00 *a1)
{
    uint32_t v1, v2;
    struct s_14426afa0_32 *v3;
    void *v4, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35,
        *v37, *v39, *v41;
    uint64_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42,
        v43, v44, v45, v46, v47, v48;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61;
    uint8_t local_60;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint128_t local_58;

    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        local_58 = *(uint64_u *)(a1->f0x48_64 + 24);
        v3 = (struct s_14426afa0_32 *)sub_140879750(&local_58);
        if (v3 != NULL) {
            sub_14426b3f0(a1, v3);
            sub_14426c030(a1, v3);
        }
        if ((a1->f0x960_8 & 0x20) != 0 && (v3->f0xce_8 & 8) == 0) {
            v4 = (void *)a1->f0x70_64;
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4)   != 0) {
                    v5 = (void *)a1->f0x70_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5)   != 0) goto L_b9;
                }
            }
            sub_14426a270(a1, 0);
        }
    L_b9:
        v2 = a1->f0x30_32;
    }
    if (v2 != 1) {
        return;
    }
    v6 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 12, ((char *)((void *)a1)) + 160);
    v7 = (void *)a1->f0x58_64;
    local_59 = v6;
    v8 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v7)) + 472)), 5, ((char *)((void *)a1)) + 1072);
    v9 = (void *)a1->f0x58_64;
    local_5a = v8;
    v10 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v9)) + 472)), 39, ((char *)((void *)a1)) + 208);
    v11 = (void *)a1->f0x58_64;
    local_5b = v10;
    v12 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v11)) + 472)), 15, ((char *)((void *)a1)) + 336);
    v13 = (void *)a1->f0x58_64;
    local_5c = v12;
    v14 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v13)) + 472)), 97, ((char *)((void *)a1)) + 368);
    v15 = (void *)a1->f0x58_64;
    local_5d = v14;
    v16 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v15)) + 472)), 101, ((char *)((void *)a1)) + 400);
    v17 = (void *)a1->f0x58_64;
    local_5e = v16;
    v18 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v17)) + 472)), 74, ((char *)((void *)a1)) + 592);
    v19 = (void *)a1->f0x58_64;
    local_5f = v18;
    v20 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v19)) + 472)), 113, ((char *)((void *)a1)) + 640);
    v21 = (void *)a1->f0x58_64;
    local_60 = v20;
    v22 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v21)) + 472)), 46, ((char *)((void *)a1)) + 256);
    v23 = (void *)a1->f0x58_64;
    local_61 = v22;
    v24 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v23)) + 472)), 10, ((char *)((void *)a1)) + 832);
    v25 = (void *)a1->f0x58_64;
    local_62 = v24;
    v26 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v25)) + 472)), 112, ((char *)((void *)a1)) + 496);
    v27 = (void *)a1->f0x58_64;
    local_63 = v26;
    v28 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v27)) + 472)), 66, ((char *)((void *)a1)) + 528);
    v29 = (void *)a1->f0x58_64;
    local_64 = v28;
    v30 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v29)) + 472)), 67, ((char *)((void *)a1)) + 560);
    v31 = (void *)a1->f0x58_64;
    local_65 = v30;
    v32 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v31)) + 472)), 44, ((char *)((void *)a1)) + 304);
    v33 = (void *)a1->f0x58_64;
    local_66 = v32;
    v34 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v33)) + 472)), 42, ((char *)((void *)a1)) + 464);
    v35 = (void *)a1->f0x58_64;
    local_67 = v34;
    v36 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v35)) + 472)), 3, ((char *)((void *)a1)) + 432);
    v37 = (void *)a1->f0x58_64;
    local_68 = v36;
    v38 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v37)) + 472)), 76, ((char *)((void *)a1)) + 736);
    v39 = (void *)a1->f0x58_64;
    local_69 = v38;
    v40 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v39)) + 472)), 83, ((char *)((void *)a1)) + 784);
    v41 = (void *)a1->f0x58_64;
    local_6a = v40;
    v42 = sub_145014060(((struct s_1400095e0_32 *)(((char *)(v41)) + 472)), 49, ((char *)((void *)a1)) + 880);
    v43 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 85, ((char *)((void *)a1)) + 976);
    v44 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, ((char *)((void *)a1)) + 912);
    v45 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, ((char *)((void *)a1)) + 944);
    v46 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 59, ((char *)((void *)a1)) + 688);
    v47 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 62, ((char *)((void *)a1)) + 1184);
    v48 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 107, ((char *)((void *)a1)) + 1008);
    sub_14426c030(a1, 0);
    if (local_59 != 0) {
        return;
    }
    if (local_5a == 0 && local_5b == 0 && local_5c == 0 && local_5d == 0 && local_5e == 0 && local_5f == 0 && local_60 == 0 && local_61 == 0 && local_62 == 0 && local_63 == 0 && local_64 == 0 && local_65 == 0 && local_66 == 0 && local_67 == 0 && local_68 == 0 && local_69 == 0 && local_6a == 0 && (uint8_t)v42 == 0 && (uint8_t)v43 == 0 && (uint8_t)v44 == 0 && (uint8_t)v45 == 0 && (uint8_t)v46 == 0 && (uint8_t)v47 == 0 && (uint8_t)v48 == 0) {
        a1->f0x30_32 = 2;
        a1->f0x960_8 = a1->f0x960_8 & 0x3f;
        a1->f0x961_8 = a1->f0x961_8 & 0xc0;
        a1->f0x962_8 = a1->f0x962_8 & 0xf8;
    }
    return;
}

void sub_14426b3f0(struct class_1465bfa00 *a1, struct s_14426b3f0_1 *a2)
{
    struct s_14426c7a0_1 *v1, *v5, *v68, *v69;
    uint64_t v2, v6, v50, v53, v76, v89, v97;
    void *v3, *v4, *v15, *v16, *v74, *v75;
    uint32_t v7, v8, v9, v10, v12, v13, v17, v42, v44, v70, v71, v88, v91, v94, v98;
    uint16_t v11, v62;
    struct s_14426b3f0_33 *v14;
    float v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v51, v63, v64, v66, v67, v79, v80, v85, v86, v87, v96;
    uint128_t v43, v45, v46, v48, v49, v54, v55, v56, v57, v58, v59, v60, v61, v73, v77, v78, v82, v83,
        v84;
    v256_t v47;
    struct s_14426b3f0_32 *v52;
    bool v65;
    int8_t v72;
    struct class_146646db0 *v81, *v90, *v93;
    uint8_t v92, v95;
    uint8_t local_1c0[24];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[256];

    if (a1->f0x950_32 != a2->f0xcc_32) {
        sub_14426c280(a1, a2);
        v1 = ((struct s_14426a3b0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (v1 == NULL) {
            v1 = (struct s_14426c7a0_1 *)a1->f0x60_64;
        }
        sub_14426c7a0(a1, v1, a2);
        sub_14426cde0(a1, a2->f0xcc_32);
        a1->f0x950_32 = a2->f0xcc_32;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v2);
    sub_14426ce30(((struct s_14426ce30_0 *)(local_158)), a2);
    v3 = ((char *)((void *)a1)) + 1872;
    if (__builtin_expect(!!((uint8_t)sub_14426cf70(((struct s_144269e10_0 *)(v3)), ((struct s_14426cf70_1 *)(local_158))) == 0), 0)) {
        v4 = (void *)a1->f0x68_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 15))(v4, local_158)   != 0) {
            if (a1->f0x954_32 != 0) {
                if ((uint8_t)sub_14426cf70(((struct s_144269e10_0 *)(local_158)), ((struct s_14426cf70_1 *)(((char *)((void *)a1)) + 2128))) != 0) goto L_b12;
            }
            a1->f0x954_32 = v2;
            a1->f0x960_8 = (a1->f0x960_8 & 0xfd) | (((a2->f0x10c_32 == 0) & ~a2->f0x115_8) << 1);
            sub_14426a270(a1, 0);
            v5 = ((struct s_14426a3b0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            if (v5 == NULL) {
                v5 = (struct s_14426c7a0_1 *)a1->f0x60_64;
            }
            sub_14426c7a0(a1, v5, a2);
            memcpy(((char *)((void *)a1)) + 1616, v3, 256);
            memcpy(((char *)((void *)a1)) + 2128, local_158, 256);
            if ((a1->f0x960_8 & 2) != 0) {
                v6 = a1->f0x58_64 + 196;
                *(uint16_u *)v6 = *(uint16_u *)v6 | 0x4c;
            }
        L_b12:
            v7 = (uint32_t)v2 - a1->f0x954_32;
            v8 = a2->f0x10c_32;
            if (v7 <= v8) {
                sub_14426d5c0(a1, a2->f0x110_32, v8, v7);
            } else {
                a1->f0x954_32 = 0;
                memcpy(((char *)((void *)a1)) + 2128, local_158, 256);
                memcpy(v3, local_158, 256);
                memcpy(((char *)((void *)a1)) + 1616, local_158, 256);
                v9 = a1->f0x62c_32;
                v10 = a1->f0x7b0_32;
                a1->f0x628_32 = v10;
                a1->f0x620_32 = v10;
                a1->f0x624_32 = v9;
            }
        }
    }
    v11 = a2->f0xcc_32;
    if ((v11 >> 10) & 1) {
        a1->f0x168_32 = a1->f0x7bc_32;
    }
    a1->f0x1c8_32 = *(uint32_u *)((v11 >> 14) & 1 ? (uint64_t)a1 + 1996 : a1->f0x48_64 + 32);
    v12 = a2->f0xcc_32;
    if (((uint8_t)v12 & 0x40) == 0) {
        v13 = v12;
    } else {
        *(uint64_u *)(((char *)((void *)a1)) + 672) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a1)) + 680) = 0x3f8000003f800000;
        if (a1->f0x7c0_f32 > 1e-6f) {
            if ((uint8_t)sub_14426cf70(((struct s_144269e10_0 *)(v3)), ((struct s_14426cf70_1 *)(((char *)((void *)a1)) + 2128))) != 0) {
                v14 = (struct s_14426b3f0_33 *)sub_140512ae0();
                if (v14 == NULL) goto L_b36;
                v15 = ((char *)((void *)v14)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 36) << 2);
                sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, local_1a8, *(uint16_u *)(((char *)(v15)) + 0x2a50), *(uint8_t *)(((char *)(v15)) + 0x2a52));
                v16 = ((char *)((void *)v14)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 40) << 2);
                sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, local_1c0, *(uint16_u *)(((char *)(v16)) + 0x2a50), *(uint8_t *)(((char *)(v16)) + 0x2a52));
                v17 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1a8))))), 0, 0.5f, v17) == 0) {
                    if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c0))))), 0, 0.5f, v17) == 0) {
                        if ((a2->f0xce_8 & 0x20) == 0) {
                            if (a2->f0x115_8 != 1) goto L_b36;
                            goto L_b34;
                        }
                        v18 = *(float_u *)&g_14a958364;
                        v19 = a1->f0x7b0_f32;
                        v20 = *(float_u *)(a1->f0x48_64 + 44);
                        a1->f0x628_f32 = v19;
                        a1->f0x630_f32 = v20;
                        a1->f0x634_32 = 0x3f800000;
                        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20))) {
                            v21 = a1->f0x620_f32;
                            v22 = a1->f0x624_f32;
                            v23 = f32_fma(v20 * v18, 2.0f, 1.0f);
                            v24 = v20 * v20 * v18;
                            v25 = v24 * v18;
                            v26 = 1.0f / (v25 + v23);
                            a1->f0x620_f32 = f32_fma(v22, v18, f32_fma(v21, v23, v25 * v19)) * v26;
                            v27 = f32_fma(v24, v19 - v21, v22) * v26;
                            a1->f0x624_f32 = v27;
                            goto L_b36;
                        }
                        a1->f0x620_f32 = v19;
                        v28 = a1->f0x62c_f32;
                        a1->f0x624_f32 = v28;
                        goto L_b36;
                    }
                }
                v29 = a1->f0x7b0_f32;
                if ((a2->f0xce_8 & 0x20) != 0) {
                    v30 = a1->f0x7c4_f32;
                    if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x358637bd, (uint128_t)as_u32(v30)) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v30))) & 1) == 0) {
                        v29 = v30;
                    }
                }
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_1c0))))), 0, 0.5f, v17) == 0) {
                    v29 = a1->f0x7c0_f32;
                }
                v31 = *(float_u *)&g_14a958364;
                v32 = *(float_u *)(a1->f0x48_64 + 44);
                a1->f0x628_f32 = v29;
                a1->f0x630_f32 = v32;
                a1->f0x634_32 = 0x3f800000;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v32) ^ u128(0x8000000080000000, 0x8000000080000000))), v32))) {
                    v33 = a1->f0x620_f32;
                    v34 = a1->f0x624_f32;
                    v35 = f32_fma(v32 * v31, 2.0f, 1.0f);
                    v36 = v32 * v32 * v31;
                    v37 = v36 * v31;
                    v38 = 1.0f / (v37 + v35);
                    a1->f0x620_f32 = f32_fma(v34, v31, f32_fma(v33, v35, v37 * v29)) * v38;
                    v39 = f32_fma(v36, v29 - v33, v34) * v38;
                    a1->f0x624_f32 = v39;
                    goto L_b36;
                }
                a1->f0x620_f32 = v29;
                v40 = a1->f0x62c_f32;
                a1->f0x624_f32 = v40;
                goto L_b36;
            }
        }
    L_b34:
        v41 = a1->f0x62c_f32;
        v42 = a1->f0x7b0_32;
        a1->f0x628_32 = v42;
        a1->f0x620_32 = v42;
        a1->f0x624_f32 = v41;
    L_b36:
        v43 = a1->f0x620_32;
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v13 = a2->f0xcc_32;
    }
    v44 = a1->f0x7b8_32;
    a1->f0x188_32 = a1->f0x7b4_32;
    a1->f0x1a8_32 = v44;
    v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v46 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45);
    if ((v13 >> 16) & 1) {
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_1400016d0_33 *)(a2->f0x40_64)));
        v47 = *(v256_u *)(((char *)((void *)a1)) + 2016);
        *(v256_u *)(((char *)((void *)a1)) + 1136) = *(v256_u *)(((char *)((void *)a1)) + 2048);
        *(v256_u *)(((char *)((void *)a1)) + 1104) = v47;
        a1->f0x490_8 = 1;
        v13 = a2->f0xcc_32;
        v48 = *(uint128_t *)(((char *)((void *)a1)) + 2064);
    } else {
        v49 = v_fround_rtz32x4(v_fmul32x4(v46, u128(0x4880000046a8c000, 0x4880000048800000)));
        v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v48 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x4880000046a8c000, 0x4880000048800000)), 0x46a8c000, 0, 1, 4, 3), ((uint128_t)v50 << 64) | v50, 0, 1, 2, 4);
    }
    if (((uint8_t)v13 & 4) != 0) {
        v48 = *(uint128_t *)v3;
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v48;
        *(uint128_t *)(((char *)((void *)a1)) + 240) = v48;
        v13 = a2->f0xcc_32;
    }
    if ((int16_t)v13 <= -1) {
        v51 = a1->f0x7d0_f32;
        if (v51 > 1e-6f) {
            v52 = (struct s_14426b3f0_32 *)a1->f0x58_64;
            v53 = (v52->f0x29c_8 & 2) == 0 ? (uint64_t)v52 + 32 : (uint64_t)v52 + 208;
            v54 = *(uint128_t *)(v53 + 48);
            v55 = (uint128_t)as_u32(v51 + a1->f0x620_f32 - a1->f0x7b0_f32);
            v56 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(v53 + 16), v54);
            *(uint128_t *)&local_1c0[8] = v54;
            v57 = v_shuffle32x4(v56, *(uint128_u *)&local_1c0[8], 0, 1, 2, 7);
            v58 = v_fround_rtz32x4(v_fmul32x4(v57, v46));
            v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
            v48 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v58, u128(0xc2000000c2000000, 0xc2000000c2000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v57), 0, 1, 2, 7);
        }
    }
    if ((v13 >> 17) & 1) {
        v48 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    }
    v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v48);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v61, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v61, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 288) = v48;
        if ((a1->f0x962_8 & 2) != 0) {
            a1->f0x148_32 = 0x3f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 864) = 0x434800003dcccccd;
            *(uint64_u *)(((char *)((void *)a1)) + 872) = 0x3dcccccd3dcccccd;
            a1->f0x208_32 = 0x3f800000;
            a1->f0x228_32 = 0;
            a1->f0x248_32 = 0x358637bd;
        }
    }
    v62 = a2->f0xcc_32;
    if ((v62 >> 11) & 1) {
        a1->f0x1e8_32 = a1->f0x7c8_32;
    }
    if (((uint8_t)v62 & 8) != 0) {
        a1->f0x388_32 = a1->f0x7a4_32;
    }
    if (((uint8_t)v62 & 1) != 0) {
        v63 = a1->f0x63c_f32;
        v64 = a2->f0xa4_f32;
        v65 = f32_unordered(v63, v64);
        if (f32_lessgreater(v63, v64) || v65) goto L_14426bb51;
    }
    if (((uint8_t)v62 & 2) != 0) {
        v66 = a1->f0x640_f32;
        v67 = a2->f0xa0_f32;
        if (v66 == v67) goto L_b63;
    L_14426bb51:
        v68 = ((struct s_14426a3b0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (v68 != NULL) {
            sub_14426c7a0(a1, v68, a2);
        } else {
            v69 = (struct s_14426c7a0_1 *)a1->f0x60_64;
            sub_14426c7a0(a1, v69, a2);
        }
    }
L_b63:
    if ((a1->f0x960_8 & 0x20) != 0) {
        if ((a2->f0xcc_8 & 1) != 0) {
            *(uint64_u *)(((char *)((void *)a1)) + 768) = 0x40490fdbc0490fdb;
            *(uint64_u *)(((char *)((void *)a1)) + 776) = 0xc0490fdbc0490fdb;
            v70 = a2->f0xa4_32;
            a1->f0x3a8_32 = v70;
            a1->f0x63c_32 = v70;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 768) = *(uint128_t *)(((char *)((void *)a2)) + 128);
        }
        if ((a2->f0xcc_8 & 2) != 0) {
            *(uint64_u *)(((char *)((void *)a1)) + 816) = 0x3fc6d3f2bfc6d3f2;
            *(uint64_u *)(((char *)((void *)a1)) + 824) = 0xbfc6d3f2bfc6d3f2;
            v71 = a2->f0xa0_32;
            a1->f0x3c8_32 = v71;
            a1->f0x640_32 = v71;
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 816) = *(uint128_t *)(((char *)((void *)a1)) + 1936);
        }
    } else {
        v72 = a1->f0x961_8;
        if ((v72 & 0x40) != 0) {
            a1->f0x3a8_32 = a1->f0x7ac_32;
        }
        if (v72 <= -1) {
            a1->f0x3c8_32 = a1->f0x7a8_32;
        }
        v73 = *(uint128_t *)(((char *)((void *)a1)) + 1936);
        *(uint128_t *)(((char *)((void *)a1)) + 768) = *(uint128_t *)(((char *)((void *)a1)) + 1920);
        *(uint128_t *)(((char *)((void *)a1)) + 816) = v73;
    }
    v74 = ((char *)((void *)a1)) + 1904;
    v75 = ((char *)((void *)a1)) + 720;
    *(uint128_t *)v75 = *(uint128_t *)v74;
    if ((a2->f0xce_8 & 0xc) == 0) {
        return;
    }
    v76 = ((uint64_t)(sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)))));
    v77 = v_fmul32x4(*(uint128_t *)v74, *(uint128_u *)(v76 + 2688));
    v78 = v_fmul32x4(v77, v77);
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v80 = as_f32(rsqrtss(as_u32(v79)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79)) > 1e-6f)) {
        v81 = (struct class_146646db0 *)a1->f0x48_64;
        if (v81->f0x4c_8 != 1) {
            a1->f0x960_8 = a1->f0x960_8 & 0xfe;
        } else {
            v82 = a1->f0x958_64;
            v83 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if ((v_shuffle32x4(v83, v83, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                a1->f0x960_8 = a1->f0x960_8 & 0xfe;
            } else {
                v84 = v_fmul32x4(v82, v82);
                v85 = f32_min_x86(a1->f0x844_f32, a1->f0x848_f32);
                v86 = v85 * v85;
                v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
                a1->f0x960_8 = (a1->f0x960_8 & 0xfe) | (v87 > v86);
                if (v87 > v86) {
                    v88 = v81->f0x48_32;
                    v89 = a1->f0x844_64;
                    local_188 = *(uint128_t *)&a1->f0x830_32;
                    local_198 = *(uint128_t *)&a1->f0x820_32;
                    sub_144203690(a1->f0x840_32, ((struct s_140008a30_3 *)(&local_198)), ((struct s_140008a30_3 *)(&local_188)), v89, (uint32_t)(v89 >> 32), ((uint64_t)(((char *)((void *)a1)) + 2392)), ((uint64_t)(((char *)((void *)a1)) + 2396)), v88);
                }
            }
        }
    } else {
        v90 = (struct class_146646db0 *)a1->f0x48_64;
        v92 = v90->f0x4e_8;
        local_168 = 0;
        v91 = a1->f0x7ac_32;
        sub_144203390(1.0f, v77, a1->f0x820_32, a1->f0x824_32, ((uint64_t)(((char *)((void *)a1)) + 2392)), v90->f0x30_32, ((uint64_t)(&local_168)), v92, v91);
        v93 = (struct class_146646db0 *)a1->f0x48_64;
        v95 = v93->f0x4d_8;
        v94 = a1->f0x7a8_32;
        local_178 = 0;
        sub_144203390(1.0f, v_shuffle32x4(v77, v77, 1, 1, 3, 3), a1->f0x830_32, a1->f0x834_32, ((uint64_t)(((char *)((void *)a1)) + 2396)), v93->f0x30_32, ((uint64_t)(&local_178)), v95, v94);
        a1->f0x960_8 = a1->f0x960_8 & 0xfe;
    }
    *(uint128_t *)v75 = 0;
    if ((a2->f0xce_8 & 8) != 0) {
        v96 = a1->f0x95c_f32;
        a1->f0x3a8_f32 = a1->f0x958_f32 + a1->f0x7ac_f32;
        a1->f0x3c8_f32 = v96 + a1->f0x7a8_f32;
    } else {
        v97 = a1->f0x48_64 + 79;
        sub_144a22600(a1->f0x7ac_32, a1->f0x7a8_32, a1->f0x958_32, a1->f0x95c_32, *(uint8_t *)v97, ((uint64_t)(local_1a8)), ((uint64_t)(local_1c0)));
        *(uint128_t *)(((char *)((void *)a1)) + 1216) = *(uint128_t *)local_1a8;
        a1->f0x4d0_8 = 1;
        if (*(uint8_t *)v97 != 0) {
            v98 = 0;
        } else {
            v98 = *(uint32_u *)local_1c0;
        }
        a1->f0x408_32 = v98;
    }
    return;
}

void sub_14426c030(struct class_1465bfa00 *a1, struct s_14426c030_1 *a2)
{
    uint64_t v1, v7;
    uint8_t v2, v5, v8, v13, v14, v15;
    uint32_t v3, v6, v16, v17;
    void *v4, *v9, *v10, *v11;
    uint128_t v12;
    struct class_1462b07f0 *v18;
    uint8_t local_d8[168];

    if (a1->f0x68_64 == 0) {
        a1->f0x960_8 = a1->f0x960_8 & 0xf3;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
        if (a2 == NULL) {
            v2 = 0;
        } else {
            v3 = a1->f0x954_32;
            v2 = ((uint32_t)v1 - v3 < a2->f0x10c_32) | ((uint32_t)v1 == v3);
        }
        v4 = (void *)a1->f0x68_64;
        v5 = a1->f0x960_8;
        v6 = (uint32_t)v5 & 4;
        v7 = VCALL(v4, 11)(v4);
        v8 = v7 << 2;
        if ((uint8_t)v7 != 0 && v2 == 0) {
            v9 = (void *)a1->f0x68_64;
            v8 = (0.999999f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 7))(v9))) << 2;
        }
        a1->f0x960_8 = (a1->f0x960_8 & 0xfb) | v8;
        v10 = (void *)a1->f0x68_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 11))(v10)   == 0), 1)) {
            v11 = (void *)a1->f0x68_64;
            v12 = VCALL(v11, 7)(v11);
            v13 = (as_f32((uint32_t)v12) > 1e-6f) << 3;
        } else {
            v13 = 0;
        }
        v14 = a1->f0x960_8;
        a1->f0x960_8 = (v14 & 0xf7) | v13;
        v15 = v13 == 0;
        if ((((uint8_t)v6 != 0) & ((v14 & 0x14) == 0)) != 0 || ((v5 >> 3) & v15) != 0) {
            v16 = v6 >> 2;
            v17 = *(uint32_u *)(a1->f0x48_64 + 28);
            ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
            v18 = ((struct class_1462b07f0 *)(*(ptr_u *)&g_149df7888));
            *(uint32_u *)&local_d8[160] = v17;
            *(uint32_u *)&local_d8[164] = v16;
            *(uint32_u *)&local_d8[16] = 0x372df472;
            *(ptr_u *)local_d8 = (void *)&g_1465c1a70;
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                sub_145bd9120();
                v18 = ((struct class_1462b07f0 *)(*(ptr_u *)&g_149df7888));
            }
            ((struct class_1462b0740 *)((struct class_1462b0740 *)v18))->vf1(((struct s_1401b3190_35 *)(local_d8)), 0);
            a1->f0x960_8 = a1->f0x960_8 | 0x10;
            ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
        }
    }
    if (a2 != NULL) {
        a2->f0x114_8 = (a1->f0x960_8 >> 2) & 1;
    }
    return;
}

struct class_1465c1a70 *class_1465c1a70::vf1()
{
    struct class_1465c1a70 *v1;

    v1 = (struct class_1465c1a70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1465c1a70_vtbl *)((void *)&g_1465c1ee0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 0x372df472;
        v1->vt = ((struct class_1465c1a70_vtbl *)((void *)&g_1465c1a70));
    }
    return v1;
}

struct class_1465c1ee0 *class_1465c1ee0::vf1()
{
    struct class_1465c1ee0 *v1;

    v1 = (struct class_1465c1ee0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1465c1ee0_vtbl *)((void *)&g_1465c1ee0));
        v1->f0x10_32 = 0x372df472;
        v1->f0xa0_64 = this->f0xa0_64;
    }
    return v1;
}

void sub_14426c280(struct class_1465bfa00 *a1, struct s_14426c280_1 *a2)
{
    uint32_t v1, v2, v20, v21;
    void *v3;
    struct s_14426c280_32 *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v22, *v23, *v24, *v25;

    sub_14426da30(a1, a2->f0xcc_32);
    v1 = a2->f0xcc_32;
    if ((v1 >> 16) & 1) {
        if ((a1->f0x962_8 & 1) != 0) {
            v2 = v1;
        } else {
            v3 = ((char *)((void *)a1)) + 1040;
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_1400016d0_33 *)(a2->f0x40_64)));
            v4 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bbc950(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 4, v3);
            v5 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 5, ((char *)((void *)a1)) + 1072, a1->f0x68_64);
            a1->f0x962_8 = a1->f0x962_8 | 1;
            v2 = a2->f0xcc_32;
        }
    } else {
        v2 = v1;
    }
    if (((uint8_t)v2 & 4) != 0) {
        if ((a1->f0x960_8 & 0x40) == 0) {
            v6 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 12, ((char *)((void *)a1)) + 160, a1->f0x68_64);
            v7 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 46, ((char *)((void *)a1)) + 256, a1->f0x68_64);
            if ((uint8_t)sub_14426ae70(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
                v8 = (struct s_14426c280_32 *)a1->f0x58_64;
                sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 39, ((char *)((void *)a1)) + 208, a1->f0x68_64);
            }
            a1->f0x960_8 = a1->f0x960_8 | 0xc0;
            v2 = a2->f0xcc_32;
        }
    }
    if ((v2 >> 17) & 1) {
        if ((int8_t)a1->f0x960_8 >= 0) {
            v9 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 46, ((char *)((void *)a1)) + 256, a1->f0x68_64);
            a1->f0x960_8 = a1->f0x960_8 | 0x80;
            v2 = a2->f0xcc_32;
        }
    }
    if ((v2 & 0x38004) != 0) {
        if ((a1->f0x962_8 & 2) == 0) {
            v10 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 44, ((char *)((void *)a1)) + 304, a1->f0x68_64);
            v11 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 10, ((char *)((void *)a1)) + 832, a1->f0x68_64);
            v12 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 112, ((char *)((void *)a1)) + 496, a1->f0x68_64);
            v13 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 66, ((char *)((void *)a1)) + 528, a1->f0x68_64);
            v14 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 67, ((char *)((void *)a1)) + 560, a1->f0x68_64);
            a1->f0x962_8 = a1->f0x962_8 | 2;
            v2 = a2->f0xcc_32;
        }
    }
    if ((v2 >> 10) & 1) {
        if ((a1->f0x961_8 & 1) == 0) {
            v15 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 15, ((char *)((void *)a1)) + 336, a1->f0x68_64);
            a1->f0x961_8 = a1->f0x961_8 | 1;
            v2 = a2->f0xcc_32;
        }
    }
    if ((v2 >> 8) & 1) {
        if ((a1->f0x961_8 & 2) == 0) {
            v16 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), 97, ((char *)((void *)a1)) + 368, a1->f0x68_64);
            a1->f0x961_8 = a1->f0x961_8 | 2;
            v2 = a2->f0xcc_32;
        }
    }
    if ((v2 >> 9) & 1) {
        if ((a1->f0x961_8 & 4) == 0) {
            v17 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), 101, ((char *)((void *)a1)) + 400, a1->f0x68_64);
            a1->f0x961_8 = a1->f0x961_8 | 4;
            v2 = a2->f0xcc_32;
        }
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        if ((a1->f0x961_8 & 8) == 0) {
            if ((uint8_t)sub_143224e40(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))) != 0) {
                v18 = (struct s_14426c280_32 *)a1->f0x58_64;
                sub_140bd14b0(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 74, ((char *)((void *)a1)) + 592, a1->f0x68_64);
                v19 = (struct s_14426c280_32 *)a1->f0x58_64;
                sub_140bd14b0(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 113, ((char *)((void *)a1)) + 640, a1->f0x68_64);
                a1->f0x961_8 = a1->f0x961_8 | 8;
            }
        }
    }
    v20 = a2->f0xcc_32;
    if ((v20 >> 11) & 1) {
        if ((a1->f0x961_8 & 0x10) != 0) {
            v21 = v20;
        } else {
            v22 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v22->f0x1dc_32, ((void *)(v22->f0x1e0_64)), 42, ((char *)((void *)a1)) + 464, a1->f0x68_64);
            a1->f0x961_8 = a1->f0x961_8 | 0x10;
            v21 = a2->f0xcc_32;
        }
    } else {
        v21 = v20;
    }
    if (((uint8_t)v21 & 8) != 0) {
        if ((a1->f0x961_8 & 0x20) == 0) {
            v23 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), 49, ((char *)((void *)a1)) + 880, a1->f0x68_64);
            a1->f0x961_8 = a1->f0x961_8 | 0x20;
            v21 = a2->f0xcc_32;
        }
    }
    if ((v21 >> 18) & 1) {
        if ((a1->f0x962_8 & 4) == 0) {
            v24 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v24->f0x1dc_32, ((void *)(v24->f0x1e0_64)), 62, ((char *)((void *)a1)) + 1184, a1->f0x68_64);
            v25 = (struct s_14426c280_32 *)a1->f0x58_64;
            sub_140bd14b0(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), 107, ((char *)((void *)a1)) + 1008, a1->f0x68_64);
            a1->f0x962_8 = a1->f0x962_8 | 4;
            v21 = a2->f0xcc_32;
        }
    }
    if ((v21 >> 19) & 1) {
        a1->f0x958_64 = 0;
    }
    return;
}

void sub_14426c7a0(struct class_1465bfa00 *a1, struct s_14426c7a0_1 *a2, struct s_14426c7a0_2 *a3)
{
    int8_t v1;
    uint8_t v2, v5, v6, v7, v8, v9, v42, v43;
    bool v3;
    uint128_t v4, v33;
    uint32_t v10, v41;
    void *v11, *v17, *v26, *v27, *v37, *v39, *v44;
    uint64_t v12, v20, v21, v22, v24, v25, v35, v36;
    uint16_t v13, v14, v15, v16;
    v256_t v18, v19, v23, v28, v29, v30, v31, v32, v34;
    struct class_146694670 *v38;
    struct class_146694670 *v40;
    struct s_14426c7a0_32 *v45, *v46, *v47, *v48;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    v1 = a1->f0x961_8;
    v2 = (v1 & 0x40) == 0;
    v3 = v1 > -1;
    if (__builtin_expect(!!(a1->f0x70_64 != 0), 0)) {
        return;
    }
    v4 = a3->f0xcc_32;
    v5 = movemask32x4(v_sgt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) & u128(0x100000002, 0x8100000082000), 0));
    v6 = v5 & v3;
    v7 = (v5 >> 3) & v2;
    v9 = (v5 >> 2) & v3;
    v8 = (v5 >> 1) & v2;
    if (__builtin_expect(!!((v8 | v6 | (v7 | v9)) == 0), 0)) {
        return;
    }
    v10 = a3->f0x10c_32;
    local_c0 = (uint64_t)a3;
    v11 = ((char *)((void *)a1)) + 1248;
    local_c8 = (uint64_t)a2;
    a1->f0x53c_32 = v10;
    a1->f0x4e8_32 = 0x5e623f10;
    if (__builtin_expect(!!((uint8_t)sub_14426adb0(a2) != 0), 0)) {
        a1->f0x4e8_64 = a2->f0x8_64;
        sub_145a54630(((struct s_140123730_33 *)(((char *)((void *)a1)) + 1264)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
        if ((void *)&a1->f0x500_64 == &a2->f0x20_64) {
            v12 = __clobbered_rcx;
        } else {
            v13 = a1->f0x508_16;
            v14 = a2->f0x28_16;
            if (__builtin_expect(!!(v13 == v14 || a1->f0x50a_16 == 0), 0)) {
                v15 = v13;
                v16 = v14;
                v12 = __clobbered_rcx;
            } else {
                v12 = a1->f0x500_64;
                if (v12 == 0) {
                    v15 = v13;
                    v16 = v14;
                } else {
                    sub_144d9c130(v12);
                    v15 = a1->f0x508_16;
                    v16 = a2->f0x28_16;
                    v12 = __clobbered_rcx;
                }
            }
            if (__builtin_expect(!!(v15 != v16), 1)) {
                a1->f0x508_16 = v16;
                a1->f0x50a_16 = v16;
                if (v16 == 0) {
                    a1->f0x500_64 = 0;
                    goto L_b29;
                }
                local_b0 = (uint64_t)&a2->f0x20_64;
                local_a8 = (uint64_t)v11;
                v17 = (void *)sub_144d9c140(4, (uint32_t)v16 << 2);
                v18 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v19 = v_eq32x8(v18, v18);
                v20 = (uint64_t)v16 + 0x3fffffffffffffff;
                v21 = v20 & 0x3fffffffffffffff;
                v22 = v21 - ((uint32_t)v20 & 7) + 8;
                local_a0 = v22;
                v23 = or256(v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v24 = 0;
                v25 = 0;
                do {
                    v26 = ((char *)(v17)) + v24;
                    v27 = ((char *)(v26)) + 16;
                    local_b8 = (uint64_t)v27;
                    v12 = (uint64_t)v26 + 28;
                    v24 = v24 + 32;
                    v28 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                    v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v19);
                    v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
                    v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v19);
                    v33 = (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
                    v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v17,   v25,   0,   trunc128_256(v34),   0,   extract128_256(v34, 128));
                    v25 = v25 + 8;
                } while (v22 != v25);
                a1->f0x500_64 = (uint64_t)v17;
                v16 = a1->f0x508_16;
            } else {
                v17 = (void *)a1->f0x500_64;
            }
            if (v16 != 0) {
                v12 = a2->f0x20_64;
                v35 = (uint32_t)v16 << 2;
                v36 = 0;
                do {
                    *(uint32_u *)(((char *)(v17)) + v36) = *(uint32_u *)(v12 + v36);
                    v36 = v36 + 4;
                } while (v35 != v36);
            }
        }
    L_b29:
        *(uint128_u *)(((char *)((void *)a1)) + 1296) = *(uint128_u *)(((char *)((void *)a2)) + 48);
        a1->f0x530_32 = a2->f0x50_32;
        a1->f0x528_64 = a2->f0x48_64;
        *(v256_u *)(((char *)((void *)a1)) + 1336) = *(v256_u *)(((char *)((void *)a2)) + 88);
        v37 = (void *)a2->f0x80_64;
        v38 = (struct class_146694670 *)a1->f0x560_64;
        if (v37 == NULL) {
            if (v38 != NULL) {
                v38->vt->vf0_deleting_dtor(v38, 1);
                v12 = __clobbered_rcx;
            }
            a1->f0x560_64 = 0;
        } else {
            if (__builtin_expect(!!(v38 == NULL), 1)) {
                v38 = (struct class_146694670 *)sub_144f97130(48);
                if (v38 != NULL) {
                    local_b8 = (uint64_t)v38;
                    ((struct class_146694670 *)(v38))->ctor();
                }
                a1->f0x560_64 = (uint64_t)v38;
            }
            sub_14157bba0(v37, v38);
            v12 = __clobbered_rcx;
        }
        v39 = (void *)a2->f0x90_64;
        v40 = (struct class_146694670 *)a1->f0x570_64;
        if (v39 == NULL) {
            if (v40 != NULL) {
                v40->vt->vf0_deleting_dtor(v40, 1);
                v12 = __clobbered_rcx;
            }
            a1->f0x570_64 = 0;
        } else {
            if (__builtin_expect(!!(v40 == NULL), 1)) {
                v40 = (struct class_146694670 *)sub_144f97130(48);
                if (v40 != NULL) {
                    local_b8 = (uint64_t)v40;
                    ((struct class_146694670 *)(v40))->ctor();
                }
                a1->f0x570_64 = (uint64_t)v40;
            }
            sub_14157bba0(v39, v40);
            v12 = __clobbered_rcx;
        }
        a1->f0x578_8 = a2->f0x98_8;
        v41 = a3->f0x10c_32;
        if (v41 != 0) {
            a1->f0x53c_32 = v41;
            a1->f0x550_32 = a3->f0x110_32;
            a1->f0x4e8_32 = a2->f0x8_32;
        }
        v42 = a1->f0x960_8;
        if ((v42 & 2) != 0) {
            v43 = 2;
        } else if (a3->f0x115_8 != 0 || a1->f0x53c_32 != 0) {
            v43 = 0;
        } else {
            v43 = (a1->f0x54c_32 == 0) << 1;
        }
        a1->f0x960_8 = (v42 & 0xfd) | v43;
    }
    a1->f0x54c_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1296) = 0;
    v44 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v11);
    a1->f0x70_64 = (uint64_t)v44;
    if (v8 != 0) {
        v45 = (struct s_14426c7a0_32 *)a1->f0x58_64;
        sub_140bd14b0(v45->f0x1dc_32, ((void *)(v45->f0x1e0_64)), 81, ((char *)((void *)a1)) + 912, ((uint64_t)(v44)));
        a1->f0x961_8 = a1->f0x961_8 | 0x40;
        v44 = (void *)a1->f0x70_64;
    }
    if (v6 != 0) {
        v46 = (struct s_14426c7a0_32 *)a1->f0x58_64;
        sub_140bd14b0(v46->f0x1dc_32, ((void *)(v46->f0x1e0_64)), 88, ((char *)((void *)a1)) + 944, ((uint64_t)(v44)));
        a1->f0x961_8 = a1->f0x961_8 | 0x80;
        v44 = (void *)a1->f0x70_64;
    }
    a1->f0x960_8 = a1->f0x960_8 & 0xdf;
    if (v44 == NULL) {
        return;
    }
    if (v7 != 0) {
        v47 = (struct s_14426c7a0_32 *)a1->f0x58_64;
        sub_140bd14b0(v47->f0x1dc_32, ((void *)(v47->f0x1e0_64)), 81, ((char *)((void *)a1)) + 912, ((uint64_t)(v44)));
        a1->f0x960_8 = a1->f0x960_8 | 0x20;
    }
    if (v9 != 0) {
        v48 = (struct s_14426c7a0_32 *)a1->f0x58_64;
        sub_140bd14b0(v48->f0x1dc_32, ((void *)(v48->f0x1e0_64)), 88, ((char *)((void *)a1)) + 944, a1->f0x70_64);
        a1->f0x960_8 = a1->f0x960_8 | 0x20;
    }
    return;
}

void sub_14426cde0(struct class_1465bfa00 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (a2 >> 22) & 1;
    if ((uint8_t)((a1->f0x962_8 & 8) == 0) != (uint8_t)v1) {
        return;
    }
    if ((a2 >> 22) & 1) {
        sub_1441f99c0();
        v2 = 8;
    } else {
        sub_1441f99d0();
        v2 = 0;
    }
    a1->f0x962_8 = (a1->f0x962_8 & 0xf7) | v2;
    return;
}

struct s_14426ce30_0 *sub_14426ce30(struct s_14426ce30_0 *a1, struct s_14426ce30_1 *a2)
{
    void *v1, *v2, *v7;
    uint128_t v3, v5, v6;
    v256_t v4, v8;

    v1 = ((char *)((void *)a1)) + 144;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0;
    v2 = ((char *)((void *)a1)) + 176;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = 0;
    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    a1->f0x50_64 = a2->f0xa0_64;
    v3 = v_shuffle32x4((uint128_t)a2->f0xac_64, (uint128_t)a2->f0xa8_32, 1, 0, 4, 7);
    v4 = *(v256_t *)&g_146163840;
    __unknown("unlifted vpermps mem=read",   a2,   trunc128_256(v4),   extract128_256(v4, 128),   &v5,   &v6);
    *(v256_u *)(((char *)((void *)a1)) + 88) = v_shuffle32x8(concat256_128(v5, v6), zext256_128(v3), 8, 9, 10, 3, 4, 5, 6, 7);
    a1->f0x78_64 = a2->f0xd0_64;
    a1->f0x80_32 = a2->f0xd8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)((void *)a2)) + 240);
    a1->f0xf0_64 = a2->f0x100_64;
    a1->f0xf8_32 = a2->f0x108_32;
    v7 = (void *)a2->f0x40_64;
    if (v7 != NULL) {
        v8 = *(v256_u *)(((char *)(v7)) + 64);
        *(v256_u *)v2 = *(v256_u *)(((char *)(v7)) + 96);
        *(v256_u *)v1 = v8;
    }
    return a1;
}

int8_t sub_14426cf70(struct s_14426cf70_0 *a1, struct s_14426cf70_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43,
        v44, v46, v47, v48, v49, v51, v52, v53, v54, v56, v57, v58, v59, v61, v62, v63, v64, v66, v67,
        v68, v69, v71, v72, v73, v74, v76, v77, v78, v79, v81, v82, v83, v84, v86, v87, v88, v89, v90,
        v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    float v25, v30, v35, v40, v45, v50, v55, v60, v65, v70, v75, v80, v85;
    uint32_t v94;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), v_sub16x8(v2, v1), 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0 || (v5 = *(uint128_t *)(((char *)((void *)a2)) + 16), v6 = *(uint128_t *)(((char *)((void *)a1)) + 16), v7 = v_shuffle32x4(v_fsub32x4(v6, v5), v_sub16x8(v6, v5), 0, 1, 2, 7), v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0)) {
        return 0;
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0 || (v11 = *(uint128_t *)(((char *)((void *)a1)) + 48), v12 = *(uint128_t *)(((char *)((void *)a2)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0) || (v13 = *(uint128_t *)(((char *)((void *)a1)) + 64), v14 = *(uint128_t *)(((char *)((void *)a2)) + 64), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v14) & v_fcmp_ole32x4(v14, v_fadd32x4(v13, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0) || (v15 = *(uint128_t *)(((char *)((void *)a2)) + 192), v16 = *(uint128_t *)(((char *)((void *)a1)) + 192), v17 = v_shuffle32x4(v_fsub32x4(v16, v15), v_sub16x8(v16, v15), 0, 1, 2, 7), v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16)), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0) || (v19 = *(uint128_t *)(((char *)((void *)a1)) + 176), v20 = *(uint128_t *)(((char *)((void *)a1)) + 160), v21 = *(uint128_t *)(((char *)((void *)a2)) + 176), v22 = *(uint128_t *)(((char *)((void *)a2)) + 160), v23 = *(uint128_t *)(((char *)((void *)a1)) + 144), v24 = *(uint128_t *)(((char *)((void *)a2)) + 144), (~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v21, v_fadd32x4(v19, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v22, v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd))) & (v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v21) & v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v22)) & (v_fcmp_ole32x4(v24, v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd))) & v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v24)), 31)) & 7) != 0)) {
        return 0;
    }
    v25 = a1->f0x50_f32;
    v26 = a2->f0x50_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint128_t)as_u32(v25 + -1e-6f);
    v29 = (uint128_t)as_u32(v25 + 1e-6f);
    if ((v_fcmp_ole32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27) & v_fcmp_ole32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v30 = a1->f0x54_f32, v31 = a2->f0x54_32, v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0), v33 = (uint128_t)as_u32(v30 + -1e-6f), v34 = (uint128_t)as_u32(v30 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & v_fcmp_ole32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v35 = a1->f0x5c_f32, v36 = a2->f0x5c_32, v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0), v38 = (uint128_t)as_u32(v35 + -1e-6f), v39 = (uint128_t)as_u32(v35 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v37) & v_fcmp_ole32x4(v37, v_shuffle32x4(v39, v39, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v40 = a1->f0x58_f32, v41 = a2->f0x58_32, v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0), v43 = (uint128_t)as_u32(v40 + -1e-6f), v44 = (uint128_t)as_u32(v40 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42) & v_fcmp_ole32x4(v42, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v45 = a1->f0x60_f32, v46 = a2->f0x60_32, v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0), v48 = (uint128_t)as_u32(v45 + -1e-6f), v49 = (uint128_t)as_u32(v45 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v47) & v_fcmp_ole32x4(v47, v_shuffle32x4(v49, v49, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v50 = a1->f0x64_f32, v51 = a2->f0x64_32, v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0), v53 = (uint128_t)as_u32(v50 + -1e-6f), v54 = (uint128_t)as_u32(v50 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52) & v_fcmp_ole32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v55 = a1->f0x68_f32, v56 = a2->f0x68_32, v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0), v58 = (uint128_t)as_u32(v55 + -1e-6f), v59 = (uint128_t)as_u32(v55 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57) & v_fcmp_ole32x4(v57, v_shuffle32x4(v59, v59, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v60 = a1->f0x6c_f32, v61 = a2->f0x6c_32, v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0), v63 = (uint128_t)as_u32(v60 + -1e-6f), v64 = (uint128_t)as_u32(v60 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v62) & v_fcmp_ole32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v65 = a1->f0x70_f32, v66 = a2->f0x70_32, v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0), v68 = (uint128_t)as_u32(v65 + -1e-6f), v69 = (uint128_t)as_u32(v65 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v67) & v_fcmp_ole32x4(v67, v_shuffle32x4(v69, v69, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v70 = a1->f0x74_f32, v71 = a2->f0x74_32, v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0), v73 = (uint128_t)as_u32(v70 + -1e-6f), v74 = (uint128_t)as_u32(v70 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v72) & v_fcmp_ole32x4(v72, v_shuffle32x4(v74, v74, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v75 = a1->f0x78_f32, v76 = a2->f0x78_32, v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0), v78 = (uint128_t)as_u32(v75 + -1e-6f), v79 = (uint128_t)as_u32(v75 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v77) & v_fcmp_ole32x4(v77, v_shuffle32x4(v79, v79, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v80 = a1->f0x7c_f32, v81 = a2->f0x7c_32, v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0), v83 = (uint128_t)as_u32(v80 + -1e-6f), v84 = (uint128_t)as_u32(v80 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v82) & v_fcmp_ole32x4(v82, v_shuffle32x4(v84, v84, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v85 = a1->f0x80_f32, v86 = a2->f0x80_32, v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0), v88 = (uint128_t)as_u32(v85 + -1e-6f), v89 = (uint128_t)as_u32(v85 + 1e-6f), (v_fcmp_ole32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v87) & v_fcmp_ole32x4(v87, v_shuffle32x4(v89, v89, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) || (v90 = *(uint128_t *)(((char *)((void *)a1)) + 208), v91 = *(uint128_t *)(((char *)((void *)a2)) + 208), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v90, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v91) & v_fcmp_ole32x4(v91, v_fadd32x4(v90, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 3) != 0)) {
        return 0;
    }
    v92 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    v93 = *(uint128_t *)(((char *)((void *)a2)) + 224);
    v94 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v92, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v93) & v_fcmp_ole32x4(v93, v_fadd32x4(v92, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    if ((~(uint8_t)v94 & 3) == 0) {
        v95 = *(uint128_t *)(((char *)((void *)a1)) + 240);
        v96 = a2->f0xf0_32;
        v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
        v98 = (uint128_t)as_u32(as_f32((uint32_t)v95) + -1e-6f);
        v99 = (uint128_t)as_u32(as_f32((uint32_t)v95) + 1e-6f);
        if ((v_fcmp_ole32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v97) & v_fcmp_ole32x4(v97, v_shuffle32x4(v99, v99, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v100 = *(uint128_t *)&a2->f0xf0_32;
            v101 = v_shuffle32x4(v95, v95, 1, 1, 5, 5);
            v102 = v_shuffle32x4(v100, v100, 1, 1, 5, 5);
            if ((v_fcmp_ole32x4(v_fadd32x4(v101, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v102) & v_fcmp_ole32x4(v102, v_fadd32x4(v101, u128(0x358637bd358637bd, 0x358637bd358637bd))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v103 = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
                v104 = v_shuffle32x4(v100, v100, 2, 2, 6, 6);
                return (v_fcmp_ole32x4(v_fadd32x4(v103, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v104) & v_fcmp_ole32x4(v104, v_fadd32x4(v103, u128(0x358637bd358637bd, 0x358637bd358637bd))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

void sub_14426d5c0(struct class_1465bfa00 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v4, v5, v7, v8;
    v256_t v6;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_145210d50(a2, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a4), 0, 32), 0.0, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a3), 0, 32), 0, 0x3f800000);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1616);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 2128);
    local_38 = v2;
    sub_1406b76f0(local_128, v1, &local_38, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 1872) = *(uint128_t *)local_128;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 1648);
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 2160);
    local_58 = v3;
    sub_1451c3fd0(local_128, v1, &local_58, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 1904) = *(uint128_t *)local_128;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1664);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 2176);
    local_78 = v4;
    sub_1451c3fd0(local_128, v1, &local_78, &local_88);
    *(uint128_t *)(((char *)((void *)a1)) + 1920) = *(uint128_t *)local_128;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 1680);
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 2192);
    local_98 = v5;
    sub_1451c3fd0(local_128, v1, &local_98, &local_a8);
    *(uint128_t *)(((char *)((void *)a1)) + 1936) = *(uint128_t *)local_128;
    sub_1402a69d0(local_128, v1, a1->f0x6a0_32, a1->f0x8a0_32);
    a1->f0x7a0_32 = *(uint32_u *)local_128;
    sub_1402a69d0(local_128, v1, a1->f0x6a4_32, a1->f0x8a4_32);
    a1->f0x7a4_32 = *(uint32_u *)local_128;
    a1->f0x7b0_32 = (uint32_t)sub_144f59040(v1, a1->f0x6b0_32, a1->f0x8b0_32);
    sub_1402a69d0(local_128, v1, a1->f0x6ac_32, a1->f0x8ac_32);
    a1->f0x7ac_32 = *(uint32_u *)local_128;
    sub_1402a69d0(local_128, v1, a1->f0x6a8_32, a1->f0x8a8_32);
    a1->f0x7a8_32 = *(uint32_u *)local_128;
    a1->f0x7b4_32 = (uint32_t)sub_144f59040(v1, a1->f0x6b4_32, a1->f0x8b4_32);
    a1->f0x7b8_32 = (uint32_t)sub_144f59040(v1, a1->f0x6b8_32, a1->f0x8b8_32);
    a1->f0x7bc_32 = (uint32_t)sub_144f59040(v1, a1->f0x6bc_32, a1->f0x8bc_32);
    a1->f0x7c0_32 = (uint32_t)sub_144f59040(v1, a1->f0x6c0_32, a1->f0x8c0_32);
    a1->f0x7c8_32 = (uint32_t)sub_144f59040(v1, a1->f0x6c8_32, a1->f0x8c8_32);
    a1->f0x7cc_32 = (uint32_t)sub_144f59040(v1, a1->f0x6cc_32, a1->f0x8cc_32);
    a1->f0x7d0_32 = (uint32_t)sub_144f59040(v1, a1->f0x6d0_32, a1->f0x8d0_32);
    sub_1406b7620(local_128, v1, ((struct s_140118050_0 *)(((char *)((void *)a1)) + 1760)), ((struct s_140118050_0 *)(((char *)((void *)a1)) + 2272)), 0, 0);
    v6 = *(v256_u *)local_128;
    *(v256_u *)(((char *)((void *)a1)) + 2048) = *(v256_u *)&local_128[32];
    *(v256_u *)(((char *)((void *)a1)) + 2016) = v6;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 1824);
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 2336);
    local_b8 = v7;
    sub_1451c3fd0(local_128, v1, &local_b8, &local_c8);
    *(uint128_t *)(((char *)((void *)a1)) + 2080) = *(uint128_t *)local_128;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 1840);
    local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 2352);
    local_d8 = v8;
    sub_1451c3fd0(local_128, v1, &local_d8, &local_e8);
    *(uint128_t *)(((char *)((void *)a1)) + 2096) = *(uint128_t *)local_128;
    a1->f0x840_32 = (uint32_t)sub_144f59040(v1, a1->f0x740_32, a1->f0x940_32);
    a1->f0x844_32 = (uint32_t)sub_144f59040(v1, a1->f0x744_32, a1->f0x944_32);
    a1->f0x848_32 = (uint32_t)sub_144f59040(v1, a1->f0x748_32, a1->f0x948_32);
    return;
}

void sub_14426da30(struct class_1465bfa00 *a1, uint32_t a2)
{
    uint8_t v1, v3;
    struct s_14426da30_32 *v2, *v4;

    v1 = a1->f0x962_8;
    if ((a2 >> 20) & 1) {
        if ((v1 & 0x10) != 0) {
            return;
        }
        a1->f0x90_8 = 1;
        a1->f0x8a_8 = a1->f0x8a_8 | 1;
        v2 = (struct s_14426da30_32 *)a1->f0x58_64;
        sub_140bbc950(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 40, ((char *)((void *)a1)) + 120);
        v3 = a1->f0x962_8 | 0x10;
    } else {
        if ((v1 & 0x10) == 0) {
            return;
        }
        v4 = (struct s_14426da30_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 40, ((char *)((void *)a1)) + 120);
        v3 = a1->f0x962_8 & 0xef;
    }
    a1->f0x962_8 = v3;
    return;
}

void sub_14426dac0(struct class_1465bfa00 *a1)
{
    struct class_146646db0 *v1;
    uint32_t v2, v3, v11, v15;
    struct s_14426c7a0_1 *v4;
    struct s_14426dac0_32 *v5;
    struct s_14426dac0_33 *v6, *v7, *v9, *v13, *v14;
    void *v8, *v10;
    uint8_t v12;
    uint128_t local_138;
    uint8_t local_128[264];

    v1 = (struct class_146646db0 *)a1->f0x48_64;
    v2 = v1->f0x18_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x1c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14426c7a0_1 *)v1->f0x10_64;
    if (v4 == NULL) {
        v4 = (struct s_14426c7a0_1 *)a1->f0x60_64;
    }
    if (v4 == NULL) {
        return;
    }
    local_138 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_14426dac0_32 *)sub_140879750(&local_138);
    if (v5 == NULL) {
        return;
    }
    a1->f0x960_8 = (a1->f0x960_8 & 0xf3) | 4;
    a1->f0x68_64 = ((uint64_t)(((struct class_1466c7160 *)(a1))->sub_144230730(v4)));
    sub_14426dd70(a1, v5->f0xb4_32);
    a1->f0x960_8 = a1->f0x960_8 & 0xbf;
    a1->f0x961_8 = 0;
    a1->f0x962_8 = a1->f0x962_8 & 0xea;
    sub_14426cde0(a1, v5->f0xcc_32);
    a1->f0x950_32 = v5->f0xcc_32;
    sub_14426c280(a1, v5);
    v6 = (struct s_14426dac0_33 *)a1->f0x58_64;
    sub_140bd14b0(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 3, ((char *)((void *)a1)) + 432, a1->f0x68_64);
    v7 = (struct s_14426dac0_33 *)a1->f0x58_64;
    sub_140bd14b0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 85, ((char *)((void *)a1)) + 976, a1->f0x68_64);
    a1->f0x610_64 = 0;
    v8 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 1488);
    v9 = (struct s_14426dac0_33 *)a1->f0x58_64;
    sub_140bd14b0(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 59, ((char *)((void *)a1)) + 688, ((uint64_t)(v8)));
    sub_14426c7a0(a1, v4, v5);
    a1->f0x5c0_64 = 0;
    v10 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 1408);
    v11 = v5->f0xcc_32;
    if (((uint8_t)v11 & 0x10) == 0) {
        v12 = v11;
    } else {
        v13 = (struct s_14426dac0_33 *)a1->f0x58_64;
        sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 76, ((char *)((void *)a1)) + 736, ((uint64_t)(v10)));
        v12 = v5->f0xcc_32;
    }
    if ((v12 & 0x20) != 0) {
        v14 = (struct s_14426dac0_33 *)a1->f0x58_64;
        sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 83, ((char *)((void *)a1)) + 784, ((uint64_t)(v10)));
    }
    v15 = v5->f0xa8_32;
    a1->f0x628_32 = v15;
    a1->f0x620_32 = v15;
    a1->f0x624_32 = a1->f0x62c_32;
    a1->f0x638_32 = v15;
    sub_14426ce30(((struct s_14426ce30_0 *)(local_128)), v5);
    memcpy(((char *)((void *)a1)) + 1872, local_128, 256);
    memcpy(((char *)((void *)a1)) + 2128, local_128, 256);
    memcpy(((char *)((void *)a1)) + 1616, local_128, 256);
    a1->f0x960_8 = a1->f0x960_8 & 0xef;
    sub_14426b3f0(a1, v5);
    sub_14426c030(a1, v5);
    a1->f0x958_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_14426dd70(struct class_1465bfa00 *a1, int32_t a2)
{
    int32_t v1;

    a1->f0x418_32 = a2;
    a1->f0x438_32 = a2;
    a1->f0xa8_32 = a2;
    a1->f0xd8_32 = a2;
    a1->f0x258_32 = a2;
    a1->f0x108_32 = a2;
    a1->f0x138_32 = a2;
    a1->f0x1b8_32 = a2;
    a1->f0x1d8_32 = a2;
    a1->f0x178_32 = a2;
    a1->f0x198_32 = a2;
    a1->f0x2e8_32 = a2;
    a1->f0x318_32 = a2;
    a1->f0x378_32 = a2;
    a1->f0x3d8_32 = a2;
    a1->f0x158_32 = a2;
    v1 = a2 > 95 ? a2 : 95;
    a1->f0x288_32 = v1;
    a1->f0x398_32 = v1;
    a1->f0x3b8_32 = v1;
    a1->f0x2b8_32 = v1;
    a1->f0x4a8_32 = a2;
    return;
}

void class_1465bfa00::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bfa00_vtbl *)((void *)&g_1465bfa00));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((char *)(v2)) + 8;
        v10 = v7 + 16;
        do {
            v11 = ((char *)(v9)) + v10;
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(v11)), 5);
            if (v4 == v3) {
                v12 = v3;
                goto continue_b16;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b16;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b16:
            v10 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    v14 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v14 != NULL) {
        sub_1452e2b10(v14, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v15 = this->f0x28_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v16 = this->f0x18_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bfa00 *class_1465bfa00::deleting_dtor_2(uint32_t a2)
{
    struct s_14426df80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
