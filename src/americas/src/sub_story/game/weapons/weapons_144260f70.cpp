#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144260f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_14038d850.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/animation/animation_1413919e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21f0.h"
#include "americas/src/sub_story/game/scene/scene_143238840.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/scene/scene_144a24fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

struct class_1465ba8e0 *class_1465ba8e0::ctor(struct class_1466477e0 *a2)
{
    struct class_1465ba8e0 *self = this;
    void *v1, *v2;
    struct s_144260f70_33 *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v13, v14, v27, v29;
    struct s_144260f70_34 *v6;
    struct s_144260f70_35 *v9;
    struct s_144260f70_36 *v12;
    struct s_144260f70_32 *v15;
    struct s_144260f70_37 *v16, *v18;
    uint64_t v17, v19, v21, v23, v24, v25;
    struct s_144260f70_38 *v20, *v22;
    struct s_144260f70_39 *v26;
    struct s_144260f70_40 *v28;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1465bf370 *)((struct class_1465bf370 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba8e0_vtbl *)((void *)&g_1465ba8e0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1466482b0;
    self->f0x78_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x80_64))->ctor();
    self->f0x80_64 = (uint64_t)&g_1466482b0;
    self->f0x98_32 = 0;
    v1 = ((char *)((void *)self)) + 168;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)self)) + 200;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 232)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 260)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 288)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 316)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 344)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)self)) + 372)));
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)self)) + 400)), &local_58, &local_48, &local_38, 0x3f800000);
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    self->f0x1f0_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 528) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 536) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 576) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 584) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 592) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 600) = 0;
    self->f0x268_32 = 0x41490fdb;
    self->f0x260_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 620) = v256(0, 0, 0, 0);
    self->f0x28b_32 = 0;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_68)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 248))));
    v3 = (struct s_144260f70_33 *)self->f0xb0_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    *(uint128_u *)v1 = local_68;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_68)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 264))));
    v6 = (struct s_144260f70_34 *)self->f0xc0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)self)) + 184) = local_68;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_68)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 336))));
    v9 = (struct s_144260f70_35 *)self->f0xd0_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    *(uint128_u *)v2 = local_68;
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_68)), ((struct s_140481920_32 *)(*(uint64_u *)(self->f0x48_64 + 448))));
    v12 = (struct s_144260f70_36 *)self->f0xe0_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)self)) + 216) = local_68;
    v15 = (struct s_144260f70_32 *)self->f0x48_64;
    v16 = (struct s_144260f70_37 *)v15->f0x120_64;
    if (v16 != NULL) {
        v17 = v16->f0x8_64;
        if (v17 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v17, v16->f0x10_32);
            v15 = (struct s_144260f70_32 *)self->f0x48_64;
        }
        v18 = (struct s_144260f70_37 *)v15->f0x120_64;
        v19 = v18->f0x18_64;
        if (v19 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v19, v18->f0x20_32);
            v15 = (struct s_144260f70_32 *)self->f0x48_64;
        }
    }
    v20 = (struct s_144260f70_38 *)v15->f0x190_64;
    if (v20 != NULL) {
        v21 = v20->f0x8_64;
        if (v21 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v21, v20->f0x10_32);
            v15 = (struct s_144260f70_32 *)self->f0x48_64;
        }
        v22 = (struct s_144260f70_38 *)v15->f0x190_64;
        v23 = v22->f0x18_64;
        if (v23 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v23, v22->f0x20_32);
            v15 = (struct s_144260f70_32 *)self->f0x48_64;
        }
    }
    v24 = v15->f0x158_64;
    if (v24 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v24, v15->f0x160_32);
        v15 = (struct s_144260f70_32 *)self->f0x48_64;
    }
    v25 = v15->f0x1c8_64;
    if (v25 != 0) {
        ((struct class_1466c7160 *)(self))->sub_141af0bd0(v25, v15->f0x1d0_32);
        v15 = (struct s_144260f70_32 *)self->f0x48_64;
    }
    v26 = (struct s_144260f70_39 *)v15->f0x180_64;
    if (v26 != NULL) {
        v27 = v26->f0x20_32;
        if (v27 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v26->f0x18_64, v27);
            v15 = (struct s_144260f70_32 *)self->f0x48_64;
        }
    }
    v28 = (struct s_144260f70_40 *)v15->f0x1f0_64;
    if (v28 != NULL) {
        v29 = v28->f0x20_32;
        if (v29 != 0) {
            ((struct class_1466c7160 *)(self))->sub_141af0bd0(v28->f0x18_64, v29);
        }
    }
    return self;
}

struct class_1465bf370 *class_1465bf370::ctor(struct class_1466477e0 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465bf370_vtbl *)((void *)&g_1465bf370));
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

struct class_1465ba8e0 *class_1465ba8e0::deleting_dtor(uint32_t a2)
{
    struct s_1442613a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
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

uint64_t class_1465bf370::vf5()
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf11(this);
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        v1 = sub_141391a90(v2);
        this->f0x44_8 = 1;
    }
    return v1;
}

uint64_t class_1465bf370::vf8()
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
            this->sub_1442616b0();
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

void class_1465bf370::vf9()
{
    sub_144261580(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_144261580(struct class_1465bf370 *a1)
{
    if (a1->f0x58_64 != 0) {
        a1->f0x30_32 = 1;
        if (0.0f >= *(float_u *)(a1->f0x48_64 + 100)) {
            sub_1442615b0(a1); return;
        }
    }
    return;
}

void sub_1442615b0(struct class_1465bf370 *a1)
{
    struct class_1466477e0 *v1;
    uint64_t v2;
    void *v3, *v5, *v6, *v8;
    struct s_1442615b0_32 *v4, *v7;
    uint64_t local_20;

    v1 = (struct class_1466477e0 *)a1->f0x48_64;
    v2 = v1->f0x10_64;
    if (v2 == 0) {
        v2 = a1->f0xa0_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)));
        v1 = (struct class_1466477e0 *)a1->f0x48_64;
    }
    if (v1->f0x118_8 == 1) {
        v3 = ((char *)((void *)a1)) + 96;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 81, v3) != 0) {
            v4 = (struct s_1442615b0_32 *)a1->f0x58_64;
            sub_141484fb0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), &local_20, 81);
            v5 = (void *)local_20;
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, v3);
            }
        }
    }
    if (*(uint8_t *)(a1->f0x48_64 + 392) == 1) {
        v6 = ((char *)((void *)a1)) + 128;
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, v6) != 0) {
            v7 = (struct s_1442615b0_32 *)a1->f0x58_64;
            sub_141484fb0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), &local_20, 88);
            v8 = (void *)local_20;
            if (v8 != NULL) {
                VCALL(v8, 4)(v8, v6);
            }
        }
    }
    return;
}

void class_1465bf370::sub_1442616b0()
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v4;
    struct class_1466477e0 *v5;
    struct s_1442616b0_32 *v6, *v9;
    uint32_t v7, v8;

    v1 = ((char *)((void *)this)) + 96;
    v2 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 81, v1);
    v3 = 1;
    if ((uint8_t)v2 != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 88, ((char *)((void *)this)) + 128);
    }
    v5 = (struct class_1466477e0 *)this->f0x48_64;
    if (__builtin_expect(!!(v5->f0x118_8 == 1), 1)) {
        v3 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 81, v1);
        v5 = (struct class_1466477e0 *)this->f0x48_64;
    }
    if (v5->f0x188_8 == 1) {
        if (v3 != 0) {
            v3 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 88, ((char *)((void *)this)) + 128);
        }
    }
    v6 = (struct s_1442616b0_32 *)this->f0x58_64;
    this->f0x28d_8 = v6->f0x18_32 == 0;
    v7 = this->f0x30_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        if (VCALL(v6, 4)(v6)   == 0) {
            this->vt->vf9(this);
        } else {
            if (v3 == 0) {
                this->vf9();
            }
            sub_144261850(this);
            sub_144261b20(this);
            sub_144262480(this);
            sub_1442626e0(this);
            sub_144262850(this, 0);
        }
        v8 = this->f0x30_32;
    }
    if (v8 != 1) {
        return;
    }
    if (*(float_u *)(this->f0x48_64 + 100) > 0.0f) {
        if (!(0.1f >= this->f0xe8_f32) || !(0.1f >= this->f0x104_f32)) {
            v9 = (struct s_1442616b0_32 *)this->f0x58_64;
            if (VCALL(v9, 4)(v9, 0.0)   != 0) {
                sub_144261850(this);
                sub_144261b20(this);
                sub_144262cf0(this);
                sub_144262850(this, 1);
            }
        } else {
            sub_1442615b0(this);
        }
    }
    if (v4 == 0) {
        this->f0x30_32 = 2;
    }
    return;
}

void sub_144261850(struct class_1465bf370 *a1)
{
    void *v1, *v10;
    struct s_144261850_32 *v2;
    uint128_t v3, v5, v7, v11, v15, v16, v17, v19, v20, v23, v29, v31, v32, v34, v35, v36;
    struct class_1466477e0 *v4;
    float v6, v8, v9, v12, v13, v14, v21, v22, v24, v25, v26, v27, v28, v30;
    uint32_t v18;
    struct s_144fe4920_0 *v33;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x58_64;
    v2 = (struct s_144261850_32 *)VCALL(v1, 4)(v1);
    sub_144a24fa0(v2, ((char *)((void *)a1)) + 512);
    sub_144263df0(((struct class_1466477e0 *)(a1->f0x48_64)), &local_58, v2->f0x30_8, v2->f0x9c_32);
    v3 = sub_144263e60(v2);
    v4 = (struct class_1466477e0 *)a1->f0x48_64;
    if (f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3)) > v4->f0xbc_f32) {
        a1->f0x27c_32 = *(uint32_u *)&g_14a958358;
    }
    v5 = sub_144263ed0(a1, v3);
    v6 = *(float_u *)&g_14a958364;
    v7 = local_58;
    v8 = f32_max_x86(0.0f, v4->f0xb8_f32);
    *(uint128_t *)(((char *)((void *)a1)) + 432) = v7;
    a1->f0x1d0_32 = v5;
    a1->f0x1d4_f32 = v8;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5))) {
        *(uint128_t *)(((char *)((void *)a1)) + 416) = *(uint128_t *)(((char *)((void *)a1)) + 448);
    } else {
        v9 = v6 * as_f32((uint32_t)v5);
        v10 = ((char *)((void *)a1)) + 416;
        v11 = *(uint128_t *)v10;
        v12 = as_f32((uint32_t)v5) * as_f32((uint32_t)v5) * v6;
        v13 = f32_fma(v9 + v9, v8, 1.0f);
        v14 = v12 * v6;
        v15 = *(uint128_t *)(((char *)((void *)a1)) + 400);
        v16 = (uint128_t)as_u32(1.0f / (v13 + v14));
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        *(uint128_t *)v10 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v7, v15), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v11), v17);
        v7 = v_fmul32x4(v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v7))), v17);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v7;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v7;
    v18 = v4->f0x48_32;
    v19 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32);
    if (v18 == 0) {
        v24 = as_f32((uint32_t)v23);
    } else if (v18 != 2) {
        v24 = as_f32((uint32_t)sub_1407fcce0());
    } else {
        v24 = as_f32((uint32_t)sub_140653170());
    }
    v25 = v4->f0x80_f32;
    v26 = v4->f0x84_f32;
    v27 = v26 - v25;
    if (v27 >= 1e-6f) {
        v28 = (as_f32((uint32_t)v23) - v25) / v27;
        v29 = ~insert128(v23, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
    } else {
        v29 = (uint128_t)(uint32_t)-(int32_t)(v26 <= as_f32((uint32_t)v23)) & 0x3f800000;
    }
    v30 = as_f32((uint32_t)v29) * v24;
    v31 = insert128(v29, as_u32(v30), 0, 32);
    if (a1->f0x28d_8 != 0) {
        v32 = 0;
    } else if (v30 >= a1->f0x158_f32) {
        v32 = v4->f0xd0_32;
    } else {
        v32 = v4->f0xd4_32;
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 344)), v31, v32, v4->f0xd8_32, 0);
    v33 = (struct s_144fe4920_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v33 != NULL) {
        sub_144fe4920(v33, &local_48);
        v34 = local_48;
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        a1->f0x1f0_32 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    }
    return;
}

void sub_144261b20(struct class_1465bf370 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v15, v19, v20, v23, v24, v25, v27, v28, v29, v31, v32, v33,
        v34, v43, v44, v47, v49, v52, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;
    void *v2, *v10, *v12;
    float v9, v17, v26, v35, v36, v37, v38, v39, v40, v41, v42, v45, v46, v50, v51, v53, v54, v55, v56,
        v58;
    uint8_t v11, v18, v48;
    struct s_144261b20_33 *v13;
    struct s_144261b20_34 *v14;
    struct class_1466477e0 *v16;
    int32_t v21, v22, v30;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[48];
    uint8_t local_138[32];
    uint8_t local_f8[48];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    v2 = ((char *)((void *)a1)) + 480;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    local_198 = v8;
    v9 = *(float_u *)(a1->f0x48_64 + 124);
    if (a1->f0x1f0_f32 > v9 * v9) {
        sub_1442639c0(a1);
    }
    v10 = (void *)a1->f0x58_64;
    if (*(uint8_t *)(VCALL(v10, 4)(v10)   + 48) != 2) {
        v11 = 0;
    } else {
        v12 = (void *)a1->f0x58_64;
        v13 = (struct s_144261b20_33 *)VCALL(v12, 4)(v12);
        if (v13 == NULL) {
            v11 = 0;
        } else {
            v14 = (struct s_144261b20_34 *)sub_144ec2d10(v13->f0x9c_32);
            if (v14 == NULL) {
                v11 = 0;
            } else {
                v11 = (v14->f0xfc_8 >> 2) & 1;
            }
        }
    }
    a1->f0x28e_8 = v11;
    v15 = *(uint128_t *)v2;
    v16 = (struct class_1466477e0 *)a1->f0x48_64;
    v17 = v16->f0x50_f32;
    v18 = v16->f0xc_32 == 2;
    v19 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        if (__builtin_expect(!!((v18 & v11) == 0), 1)) {
            v21 = a1->f0x130_32;
            v22 = a1->f0x14c_32;
            v23 = sinf(v21);
            v24 = cosf(v21);
            v25 = sinf(v22);
            v26 = as_f32((uint32_t)as_u128(cosf(v22)));
            v27 = insert128(v23, as_u32(as_f32((uint32_t)v23) * as_f32(as_u32(v26) ^ 0x80000000)), 0, 32);
            *(uint128_t *)(((char *)((void *)a1)) + 592) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, insert128(v24, as_u32(as_f32((uint32_t)v24) * v26), 0, 32), 0, 4, 2, 3), v25, 0, 1, 4, 3), v27, 0, 1, 2, 4);
            return;
        }
    }
    v28 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v16->f0xe0_32 - 1;
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v3), v8);
    if (__builtin_expect(!!(v30 > 5), 0)) {
        v34 = 0;
    } else {
        switch ((uint64_t)v30) {
        case 0:
            v34 = 0x3f800000;
            goto L_b37;
        case 1:
            v35 = v16->f0x88_f32;
            v36 = v16->f0x8c_f32;
            v37 = a1->f0x158_f32;
            v38 = v36 - v35;
            if (v38 >= 1e-6f) {
                v39 = (v37 - v35) / v38;
                v40 = as_f32((uint32_t)~(int32_t)-(int32_t)(v39 < 0.0f) & as_u32(f32_min_x86(1.0f, v39)));
            } else {
                v40 = as_f32((uint32_t)-(int32_t)(v36 <= v37) & 0x3f800000);
            }
            v41 = v16->f0x90_f32;
            v42 = v16->f0x94_f32;
            v43 = v_fmul32x4(v8, v33);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v42 - v41;
            if (!(v45 >= 1e-6f)) {
                v47 = (uint128_t)(uint32_t)-(int32_t)(v42 <= as_f32((uint32_t)v44)) & 0x3f800000;
            } else {
                v46 = (as_f32((uint32_t)v44) - v41) / v45;
                v47 = ~insert128(v44, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
            }
            v34 = insert128(v47, as_u32(as_f32((uint32_t)v47) * v40), 0, 32);
            break;
        case 2:
            v34 = v16->f0xa0_32;
            break;
        case 3:
            local_198 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v34 = 0x3f800000;
            goto L_b37;
        case 4:
            v48 = a1->f0x28c_8;
            local_188 = v33;
            ((void (*)(FD_ANYARGS))sub_144263b70)(a1, &local_188, &local_198, ((char *)((void *)a1)) + 652,   &v49);
            v16 = (struct class_1466477e0 *)a1->f0x48_64;
            v50 = v16->f0x98_f32;
            v51 = v16->f0x9c_f32;
            v52 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
            v53 = f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v49));
            v54 = v51 - v50;
            if (v54 >= 1e-6f) {
                v55 = (v53 - v50) / v54;
                v34 = ~insert128(v52, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v55)), 0, 32);
            } else {
                v34 = (uint128_t)(uint32_t)-(int32_t)(v51 <= v53) & 0x3f800000;
            }
            if (v48 != a1->f0x28c_8) {
                sub_1442639c0(a1);
                v16 = (struct class_1466477e0 *)a1->f0x48_64;
            }
            break;
        case 5:
            if ((uint8_t)sub_14038d850(((void *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144fd3950)(196)   + 88))), local_178) == 0) {
                v34 = 0;
            } else {
                v34 = 0;
                v33 = *(uint128_t *)local_178;
            }
            break;
        default:
            __unreachable();
        }
    }
    v56 = v16->f0xa4_f32;
    if (1.5707964f > v56) {
        if (0.999999f > as_f32((uint32_t)v34)) {
            v57 = v_shuffle64x2(v33, v33, 1, 2);
            if (!(as_f32((uint32_t)v57) > -1.0f)) {
                v58 = -1.5707964f;
            } else if (!(1.0f > as_f32((uint32_t)v57))) {
                v58 = 1.5707964f;
            } else {
                v58 = as_f32((uint32_t)as_u128(asinf(v57)));
            }
            if (v58 > v56) {
                v59 = sub_1452a1570(v56 - v58);
                v60 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = rsqrtps(v62);
                v64 = v_fcmp_olt32x4(0, v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v33);
                v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
                v66 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
                v67 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v64, v64, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v66, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v65, 0x3f800000)));
                v68 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 2, 4, 7), v66));
                v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = rsqrtps(v71);
                v73 = v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72));
                v74 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                v75 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                v76 = v_fmuladd32x4(v_fneg32x4(v75), v66, v_fmul32x4(v74, v65));
                v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = rsqrtps(v79);
                v81 = v_fmul32x4(v76, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
                v82 = (uint32_t)v59;
                v83 = (uint128_t)as_u32(as_f32((uint32_t)v59) * 0.63661975f);
                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                v85 = (v84 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v86 = v_ftosi_rtz32x4(v_fadd32x4(v84, v85));
                v87 = v_sitof32x4(v86);
                v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
                v89 = v_fmul32x4(v88, v88);
                v90 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
                v91 = v86 & u128(0x100000001, 0x100000001);
                v92 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v93 = v_select32x4(v_eq32x4(v91, 0), v90, v92);
                v94 = v_select32x4(v_sub32x4(0, v91), v90, v92);
                v33 = v_fmuladd32x4(v73, v_select32x4(v_eq32x4(v86 & u128(0x200000002, 0x200000002), 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fneg32x4(v_fmul32x4(v_fmuladd32x4(v74, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v75))), v_select32x4(v_eq32x4(v_sub32x4(v86, v_eq32x4(v85, v85)) & u128(0x200000002, 0x200000002), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000)))));
            }
        }
    }
L_b37:
    v95 = local_198;
    v96 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fcmp_olt32x4(0, v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v33);
    v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
    v102 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
    v103 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v100, v100, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v102, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v101, 0x3f800000)));
    v104 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 1, 2, 4, 7), v102));
    v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = rsqrtps(v107);
    v109 = v_fmul32x4(v104, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
    v110 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
    *(uint128_t *)&local_178[32] = v109;
    v111 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
    v112 = v_fmuladd32x4(v_fneg32x4(v111), v102, v_fmul32x4(v110, v101));
    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = rsqrtps(v115);
    v117 = v_fmul32x4(v112, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116));
    *(uint128_t *)local_178 = v117;
    *(uint128_t *)&local_178[16] = v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v111));
    v118 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v121 = rsqrtps(v120);
    v122 = v_fcmp_olt32x4(0, v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v95);
    v123 = v_shuffle32x4(v122, v122, 1, 2, 4, 7);
    v124 = v_shuffle32x4(v122, v122, 2, 0, 5, 7);
    v125 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v122, v122, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v124, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v123, 0x3f800000)));
    v126 = v_fmuladd32x4(v_fneg32x4(v123), v_shuffle32x4(v125, v125, 2, 0, 5, 7), v_fmul32x4(v124, v_shuffle32x4(v125, v125, 1, 2, 4, 7)));
    v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
    v130 = rsqrtps(v129);
    v131 = v_fmul32x4(v126, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130));
    v132 = v_shuffle32x4(v131, v131, 2, 0, 5, 7);
    *(uint128_t *)&local_f8[32] = v131;
    v133 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
    v134 = v_fmuladd32x4(v_fneg32x4(v133), v124, v_fmul32x4(v123, v132));
    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
    v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
    v138 = rsqrtps(v137);
    v139 = v_fmul32x4(v134, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138));
    *(uint128_t *)local_f8 = v139;
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v132), v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v133));
    sub_140c73d40(v34, ((struct s_140118050_0 *)(local_178)), ((struct s_140118050_0 *)(local_f8)), local_138, 0, ((uint64_t)(((char *)((void *)a1)) + 576)));
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)&local_138[16];
    return;
}

void sub_144262480(struct class_1465bf370 *a1)
{
    uint128_t xmm9;
    struct class_1466477e0 *v1, *v13, *v23;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26, v27, v28, v29, v30, v31;
    uint32_t v11;

    v1 = (struct class_1466477e0 *)a1->f0x48_64;
    v2 = v1->f0x38_f32;
    if (!(v2 >= 0.0f)) {
        v3 = 1.0f;
    } else {
        v4 = v1->f0x3c_f32;
        if (!(v4 >= v2)) {
            v3 = 1.0f;
        } else {
            v6 = v1->f0x40_f32;
            v5 = v4 - v2;
            v7 = v1->f0x44_f32;
            v8 = a1->f0x158_f32;
            if (v5 >= 1e-6f) {
                v9 = (v8 - v2) / v5;
                v3 = f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32))), v7 - v6, v6);
            } else {
                v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v8), (uint128_t)as_u32(v7), (uint128_t)as_u32(v6)));
            }
        }
    }
    v10 = a1->f0x260_f32;
    v11 = *(uint32_u *)&g_14a958358;
    if (!((uint8_t)sub_144263870(a1) == 0)) {
        a1->f0x260_f32 = v3;
        v23 = (struct class_1466477e0 *)a1->f0x48_64;
        v24 = a1->f0x158_f32;
        v25 = v23->f0x28_f32;
        v26 = v23->f0x2c_f32;
        v27 = v23->f0x34_f32;
        v28 = v23->f0x30_f32;
        v29 = v26 - v25;
        if (v29 >= 1e-6f) {
            v30 = (v24 - v25) / v29;
            v31 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))), v27 - v28, v28);
        } else {
            v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= v24), (uint128_t)as_u32(v27), (uint128_t)as_u32(v28)));
        }
        a1->f0x274_32 = (uint32_t)f32_to_i64_trunc(v31 * 1000.0f) + v11;
    } else {
        v12 = ((float)(int64_t)(uint64_t)v11 - (float)(int64_t)(uint64_t)a1->f0x274_32) * 0.001f;
        if (!(0.0f > v12)) {
            v13 = (struct class_1466477e0 *)a1->f0x48_64;
            v14 = a1->f0x158_f32;
            v15 = v13->f0x18_f32;
            v16 = v13->f0x1c_f32;
            v17 = v13->f0x24_f32;
            v18 = v13->f0x20_f32;
            v19 = v16 - v15;
            if (v19 >= 1e-6f) {
                v20 = (v14 - v15) / v19;
                v21 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20))), v17 - v18, v18);
            } else {
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 <= v14), (uint128_t)as_u32(v17), (uint128_t)as_u32(v18)));
            }
            if (!(v21 > 0.0f)) {
                v3 = 0.0f;
            } else if (v21 >= 1e-6f) {
                v22 = v12 / v21;
                v3 = f32_fma(-as_f32((uint32_t)(~insert128(xmm9, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32))), v3, v3);
            } else {
                v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 <= v12) & as_u32(v3));
            }
        } else {
            v3 = 1.0f;
        }
        a1->f0x260_f32 = v3;
    }
    if (v10 > 1e-6f) {
        if (1e-6f > v3) {
            a1->f0x280_32 = v11;
        }
    }
    return;
}

void sub_1442626e0(struct class_1465bf370 *a1)
{
    uint128_t v1, v3, v5, v9, v11, v16;
    void *v2, *v4;
    struct class_1466477e0 *v6;
    uint32_t v7;
    bool v8;
    float v10, v12, v13, v14, v15;

    v1 = sub_144263560(a1);
    v2 = (void *)a1->f0x58_64;
    v3 = sub_140bbc6b0(((struct s_1400016d0_33 *)(VCALL(v2, 4)(v2))));
    v4 = (void *)a1->f0x58_64;
    v5 = sub_140bbc730(((struct s_1400016d0_33 *)(VCALL(v4, 4)(v4))));
    v6 = (struct class_1466477e0 *)a1->f0x48_64;
    v7 = v6->f0xc_32;
    if (__builtin_expect(!!(v7 == 2 && *(uint8_t *)&g_14a945104 == 0), 0)) {
        v3 = 0;
        v5 = 0;
    }
    v8 = v7 == 2;
    ((float (*)(FD_ANYARGS))sub_144263780)(a1,   &v9);
    v10 = v6->f0x70_f32;
    if (0.0f >= v10 || (v8 & a1->f0x28e_8) != 0) {
        v11 = 0x3f800000;
    } else {
        v12 = v6->f0x6c_f32;
        v13 = a1->f0x158_f32;
        v14 = v10 - v12;
        if (v14 >= 1e-6f) {
            v15 = (v13 - v12) / v14;
            v11 = ~(uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32);
        } else {
            v11 = (uint128_t)(uint32_t)-(int32_t)(v10 <= v13) & 0x3f800000;
        }
    }
    v16 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v1)), 0, 32);
    sub_144263800(a1, insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v1)), 0, 32), v9, v11, ((uint64_t)(((char *)((void *)a1)) + 232)));
    sub_144263800(a1, v16, v9, v11, ((uint64_t)(((char *)((void *)a1)) + 260)));
    return;
}

void sub_144262850(struct class_1465bf370 *a1, uint8_t a2)
{
    void *v1, *v8;
    uint128_t v2, v5, v9, v10, v11, v12, v14, v15, v16;
    float v3, v4, v13, v17, v18, v19;
    struct class_1466477e0 *v6;
    uint32_t v7, v20;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = (void *)a1->f0x58_64;
    v2 = *(uint128_t *)VCALL(v1, 6)(v1);
    v3 = a1->f0x258_f32;
    v4 = as_f32(~(int32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) & (uint32_t)as_u128(atan2f((uint128_t)a1->f0x250_32 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x254_32)));
    local_bc = as_u32(v4);
    if (!(v3 > -1.0f)) {
        v5 = 0xbfc90fdb;
    } else if (!(1.0f > v3)) {
        v5 = 0x3fc90fdb;
    } else {
        v5 = asinf(v3);
    }
    local_c0 = v5;
    v6 = (struct class_1466477e0 *)a1->f0x48_64;
    v7 = a1->f0x20_32;
    v8 = (void *)a1->f0x28_64;
    ((void (*)(FD_ANYARGS))sub_144262d80)(v7, v8, ((char *)((void *)v6)) + 280,   &v9);
    a1->f0x26c_32 = v9;
    ((void (*)(FD_ANYARGS))sub_144262d80)(v7, v8, ((char *)((void *)v6)) + 392,   &v10);
    a1->f0x270_32 = v10;
    if (a2 == 0) {
        if (v6->f0x11a_8 != 1) {
            v11 = 0x3f800000;
        } else {
            v11 = sub_144262df0(a1);
            v6 = (struct class_1466477e0 *)a1->f0x48_64;
        }
        if (v6->f0x18a_8 != 1) {
            v12 = 0x3f800000;
        } else {
            v12 = sub_144262df0(a1);
            v6 = (struct class_1466477e0 *)a1->f0x48_64;
        }
        v13 = f32_fma(as_f32((uint32_t)v11), a1->f0x26c_f32, v4);
        local_bc = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v11, as_u32(v13), 0, 32), insert128(v11, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v11, as_u32(v13 + -6.2831855f), 0, 32));
        v5 = sub_1452a1570(insert128(v12, as_u32(f32_fma(as_f32((uint32_t)v12), a1->f0x270_f32, as_f32((uint32_t)v5))), 0, 32));
        local_c0 = v5;
        sub_14548ee10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 372)), v5, v6->f0xdc_32, 1.0f, 0);
    }
    v14 = v_shuffle64x2(v2, v2, 1, 2);
    v15 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= -1.0f + f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14))) & as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    local_b8 = v15;
    if (!(as_f32((uint32_t)v14) > -1.0f)) {
        v16 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v14))) {
        v16 = 0x3fc90fdb;
    } else {
        v16 = asinf(v14);
    }
    local_b4 = v16;
    v17 = a1->f0x218_f32;
    if (!(v17 > -1.0f)) {
        v18 = -1.5707964f;
    } else if (!(1.0f > v17)) {
        v18 = 1.5707964f;
    } else {
        v18 = as_f32((uint32_t)as_u128(asinf(v17)));
    }
    v19 = as_f32((uint32_t)v5) - v18;
    local_ac = a1->f0xe8_32;
    sub_144262ee0(a1, &local_ac, v19, v5, a1->f0x48_64 + 280);
    local_b0 = a1->f0x104_32;
    sub_144262ee0(a1, &local_b0, v19, v5, a1->f0x48_64 + 392);
    a1->f0x264_32 = v5;
    sub_144263160(a1, v15, &local_bc, local_ac, a1->f0x26c_32, *(uint8_t *)(a1->f0x48_64 + 380));
    sub_144263160(a1, v16, &local_c0, local_b0, a1->f0x270_32, 0);
    sub_144263350(a1->f0x20_32, ((void *)(a1->f0x28_64)), &local_bc, ((char *)((void *)a1)) + 644, *(uint64_u *)(a1->f0x48_64 + 384));
    sub_144263350(a1->f0x20_32, ((void *)(a1->f0x28_64)), &local_c0, ((char *)((void *)a1)) + 648, *(uint64_u *)(a1->f0x48_64 + 496));
    sub_1442633e0(a1, local_bc, &local_b8, ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 288)), a1->f0xc8_64, a1->f0x48_64 + 280);
    sub_1442633e0(a1, local_c0, &local_b4, ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 316)), a1->f0xd8_64, a1->f0x48_64 + 392);
    v20 = a1->f0x13c_32;
    a1->f0x78_32 = a1->f0x120_32;
    a1->f0x98_32 = v20;
    return;
}

void sub_144262cf0(struct class_1465bf370 *a1)
{
    uint128_t v1;

    if ((uint8_t)sub_144dacd70() != 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1->f0x48_64 + 100);
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 232)), 0.0, v1, 1.0f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 260)), 0.0, v1, 1.0f, 0);
    return;
}

void sub_144262d80(uint32_t a1, void *a2, struct s_144262d80_2 *a3)
{
    struct s_144262d80_32 *v1;

    v1 = (struct s_144262d80_32 *)a3->f0x8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fbdd0(a1, a2, v1->f0x20_32) == 0), 1)) {
            sub_1407fbdd0(a1, a2, v1->f0x10_32);
        }
    }
    return;
}

uint128_t sub_144262df0(struct class_1465bf370 *a1)
{
    struct s_144262df0_32 *v1;
    uint128_t v2, v4, v5;
    uint64_t v3;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144262df0_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        v3 = sub_144e63d10(v1->f0x9c_32);
        if (v3 == 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_58);
        } else {
            sub_1406e5a30(((struct s_1406e5a30_0 *)(v3 + 1600)), local_58);
        }
        local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        sub_140e1acf0(v1, local_58, &local_38, &local_28, 0, 1, 1);
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 592), local_38), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    }
    return v2;
}

void sub_144262ee0(struct class_1465bf370 *a1, void *a2, float a3, uint128_t a4, uint64_t a5)
{
    struct s_144262ee0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v19, v22, v23, v24, v25, v26, v27, v28;
    bool v10;
    uint128_t v15, v17, v18;
    uint32_t v16, v20, v21;

    v1 = (struct s_144262ee0_32 *)a5;
    v2 = v1->f0x14_f32;
    if (__builtin_expect(!!(0.0f >= v2), 0)) {
        v3 = -0.5f;
    } else {
        v4 = v1->f0x10_f32;
        v5 = a1->f0x158_f32;
        v6 = v2 - v4;
        if (v6 >= 1e-6f) {
            v7 = (v5 - v4) / v6;
            if (0.0f > v7) {
                v3 = 0.5f;
            } else {
                v8 = f32_min_x86(1.0f, v7);
                if (!(v8 > 0.0f)) {
                    v3 = 0.5f;
                } else if (!(1.0f > v8)) {
                    v3 = -0.5f;
                } else {
                    v3 = as_f32((uint32_t)as_u128(cosf(v8 * 3.1415927f))) * 0.5f;
                }
            }
        } else if (!(v5 >= v2)) {
            v3 = 0.5f;
        } else {
            v3 = -0.5f;
        }
    }
    v9 = a1->f0x260_f32;
    v10 = f32_unordered(v9, 0.0f);
    if (f32_lessgreater(v9, 0.0f) || v10) {
        v11 = 1.0f;
        *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
        return;
    }
    v12 = v1->f0x58_f32;
    if (!(v12 >= 0.0f)) {
        v11 = 1.0f;
        *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
        return;
    }
    v13 = a1->f0x264_f32;
    if (!(f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 1e-6f)) {
        v11 = 1.0f;
        *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
        return;
    }
    v14 = f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3);
    if (!(v14 > 1e-6f) || !(f32_max_x86(as_f32((uint32_t)a4 ^ 0x80000000), as_f32((uint32_t)a4)) > 1e-6f)) {
        v11 = 1.0f;
        *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
        return;
    }
    v15 = a1->f0x174_32;
    v16 = *(uint32_u *)&g_14a958358;
    v17 = v_fsub32x4(v_shuffle32x4(a4, (uint128_t)as_u32(v13), 0, 4, 2, 3), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v18 = v_select32x4(v_fcmp_olt32x4(v17, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v17, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    if ((f32_lessgreater(as_f32((uint32_t)v18), v19) || f32_unordered(as_f32((uint32_t)v18), v19)) && v14 > v12) {
        a1->f0x278_32 = v16;
        v20 = v16;
    } else {
        v20 = a1->f0x278_32;
    }
    v21 = v1->f0x5c_32;
    v22 = (float)(int64_t)(uint64_t)(v1->f0x60_32 + v21);
    v23 = (float)(int64_t)(uint64_t)v21;
    v24 = (float)(int64_t)(uint64_t)(v16 - v20);
    v25 = v22 - v23;
    if (v25 >= 1e-6f) {
        v26 = (v24 - v23) / v25;
        if (__builtin_expect(!!(0.0f > v26), 0)) {
            v27 = 0.5f;
            v11 = 0.5f - v27;
            *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
            return;
        }
        v28 = f32_min_x86(1.0f, v26);
        if (__builtin_expect(!!(!(v28 > 0.0f)), 0)) {
            v27 = 0.5f;
            v11 = 0.5f - v27;
            *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
            return;
        }
        if (1.0f > v28) {
            v27 = as_f32((uint32_t)as_u128(cosf(v28 * 3.1415927f))) * 0.5f;
            v11 = 0.5f - v27;
            *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
            return;
        }
    } else if (!(v24 >= v22)) {
        v27 = 0.5f;
        v11 = 0.5f - v27;
        *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
        return;
    }
    v27 = -0.5f;
    v11 = 0.5f - v27;
    *(float_u *)a2 = v11 * (0.5f - v3) * *(float_u *)a2;
    return;
}

void sub_144263160(struct class_1465bf370 *a1, uint128_t a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint128_t v3, v7, v11, v13;
    int32_t v5;
    float v6, v8, v9, v10, v12, v14;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!((int32_t)((uint32_t)a2 & 0x7fffffff) > 2139095039), 0)) {
        v3 = v1;
        *(uint32_u *)a3 = v3;
        return;
    }
    v4 = *(uint32_u *)a3;
    v5 = v4 & 0x7fffffff;
    if (__builtin_expect(!!((int32_t)((uint32_t)a4 & 0x7fffffff) > 2139095039 || v5 > 2139095039), 0)) {
        v3 = v1;
        *(uint32_u *)a3 = v3;
        return;
    }
    if (v2 == 0) {
        v3 = sub_1453ede80(a2, v4, a4);
        *(uint32_u *)a3 = v3;
        return;
    }
    v6 = a1->f0x268_f32;
    if (!(v6 > 12.56637f)) {
        v7 = v4;
    } else {
        a1->f0x268_32 = a2;
        v7 = *(uint32_u *)a3;
        v6 = as_f32((uint32_t)a2);
    }
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v8), insert128(v7, as_u32(v8), 0, 32), insert128(v7, as_u32(v8 + 6.2831855f), 0, 32)), insert128(v7, as_u32(v8 + -6.2831855f), 0, 32)));
    if (!(f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9) > 0.00017453292f)) {
        a1->f0x268_32 = 0x41490fdb;
        *(uint32_u *)a3 = a2;
        return;
    }
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v8, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    v14 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32), v13)), as_f32((uint32_t)a4), v6);
    v3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 + 3.1415927f), insert128(a4, as_u32(v14), 0, 32), insert128(a4, as_u32(v14 + 6.2831855f), 0, 32)), insert128(a4, as_u32(v14 + -6.2831855f), 0, 32));
    *(uint32_u *)a3 = v3;
    return;
}

void sub_144263350(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144263350_32 *v1;
    float v2, v3;
    uint64_t v4;

    v1 = (struct s_144263350_32 *)a5;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407fbdd0(a1, a2, v1->f0x20_32) != 0), 0)) {
        return;
    }
    v2 = *(float_u *)a3;
    if (v2 >= v1->f0x0_f32) {
        v3 = v1->f0x4_f32;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4);
        if (v3 >= v2) {
            *(uint32_u *)a3 = 0;
            *(uint32_u *)a4 = v4;
            return;
        }
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4);
    }
    if ((uint32_t)v4 - *(uint32_u *)a4 <= v1->f0x10_32) {
        *(uint32_u *)a3 = 0;
    }
    return;
}

__regs_t sub_1442633e0(struct class_1465bf370 *a1, uint128_t a2, void *a3, struct s_1453e9e70_0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm5;
    uint64_t rax;
    struct s_1442633e0_33 *v1;
    struct s_1442633e0_32 *v2;
    uint128_t v3, v7, v8;
    uint8_t v4;
    float v5;
    int32_t v6;

    v1 = (struct s_1442633e0_33 *)a5;
    v2 = (struct s_1442633e0_32 *)a6;
    if (__builtin_expect(!!(a1->f0x28d_8 != 0), 0)) {
        v3 = 0;
    } else if (v1 == NULL) {
        v4 = (uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), v2->f0x48_32);
        v3 = ((float (*)(FD_ANYARGS))sub_145210d50)(v2->f0x28_32, a1->f0x158_32, v2->f0x18_32, v2->f0x1c_32, *(uint32_u *)(v4 != 0 ? (uint64_t)v2 + 76 : (uint64_t)v2 + 32), *(uint32_u *)(v4 == 0 ? (uint64_t)v2 + 36 : (uint64_t)v2 + 80),   &rax);
        xmm5 = __clobbered_xmm5;
    } else {
        v3 = ((uint128_t (*)(FD_ANYARGS))sub_14519d310)(v1->f0x14_32, v1->f0x18_64, a1->f0x158_32,   &rax);
    }
    v5 = a1->f0x260_f32;
    v6 = *(uint32_u *)a3;
    if (v5 >= 0.999999f) {
        sub_1453e9e70(a4, v6);
        v7 = (uint128_t)as_u32(v5);
    } else {
        sub_140b6a600(a4, v6);
        ((void (*)(FD_ANYARGS))sub_14548ee10)(a4, a2, v3, *(uint32_u *)(a1->f0x48_64 + 96), 0,   &rax,   &v7);
        *(uint32_u *)a3 = v7;
        xmm5 = __clobbered_xmm5;
    }
    if (v2->f0x1_8 != 1) {
        return __regs(  rax,   v7);
    }
    v8 = sub_1453ede80(*(uint32_u *)a3, a2, insert128(xmm5, as_u32((float)*(int32_u *)(g_14a94518c + ((uint64_t)(*(uint32_u *)(a1->f0x48_64 + 12) == 2) << 2)) * *(float_u *)&g_14a945150), 0, 32));
    *(uint32_u *)a3 = v8;
    return __tailcall(sub_140b6a600(a4, v8));
}

uint128_t sub_144263560(struct class_1465bf370 *a1)
{
    void *v1;
    uint128_t v2, v3, v20, v22, v24;
    struct s_144263560_32 *v4;
    float v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v23, v25, v26, v27;
    struct class_1466477e0 *v6;
    struct s_144263560_33 *v19;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x58_64;
    v2 = *(uint128_t *)VCALL(v1, 6)(v1);
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    local_58 = v2;
    v3 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_58)), ((struct s_140005a50_0 *)(&local_48)));
    v4 = (struct s_144263560_32 *)a1->f0xa8_64;
    v5 = f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3));
    if (v4 == NULL) {
        v6 = (struct class_1466477e0 *)a1->f0x48_64;
        v7 = 0.017453292f * v6->f0x78_f32;
        v8 = 0.017453292f * v6->f0x74_f32;
        v9 = v7 - v8;
        if (__builtin_expect(!!(v9 >= 1e-6f), 1)) {
            v10 = (v5 - v8) / v9;
            if (!(0.0f > v10)) {
                v11 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v10), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v10), 0, 32)));
                if (!(v11 > 0.0f)) {
                    v12 = 0.5f;
                    v13 = 0.5f - v12;
                    goto L_b11;
                }
                if (1.0f > v11) {
                    v14 = as_f32((uint32_t)as_u128(cosf(v11 * 3.1415927f))) * 0.5f;
                    v13 = 0.5f - v14;
                    goto L_b11;
                }
                v15 = -0.5f;
            } else {
                v15 = -0.5f;
            }
        } else {
            if (v5 >= v7) {
                v16 = 0.5f;
                v13 = 0.5f - v16;
                goto L_b11;
            }
            v15 = -0.5f;
        }
        v13 = 0.5f - v15;
    } else {
        v13 = as_f32((uint32_t)sub_14519d310(v4->f0x14_32, ((struct s_14519d310_1 *)(v4->f0x18_64)), v5));
        v6 = (struct class_1466477e0 *)a1->f0x48_64;
    }
L_b11:
    v17 = v6->f0x110_f32;
    if (v5 > v17) {
        v18 = v6->f0x114_f32;
        if (v18 > v5) {
            sub_143238840(f32_min_x86(v5 - v17, v18 - v5));
        }
    }
    v19 = (struct s_144263560_33 *)a1->f0xb8_64;
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        v20 = 0x3f800000;
    } else {
        v21 = a1->f0x258_f32;
        if (!(v21 > -1.0f)) {
            v22 = 0xbfc90fdb;
        } else if (!(1.0f > v21)) {
            v22 = 0x3fc90fdb;
        } else {
            v22 = asinf(v21);
        }
        v20 = sub_14519d310(v19->f0x14_32, ((struct s_14519d310_1 *)(v19->f0x18_64)), v22);
    }
    v23 = as_f32((uint32_t)v20) * v13;
    v24 = insert128(v20, as_u32(v23), 0, 32);
    v25 = *(float_u *)(a1->f0x48_64 + 228);
    if (v25 > 1e-6f) {
        v26 = v25 * 1000.0f;
        v27 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a958358 - a1->f0x280_32);
        if (v26 >= 1e-6f) {
            v24 = insert128(v20, as_u32(f32_fma(f32_min_x86(1.0f, v27 / v26), v23 + -1.0f, 1.0f)), 0, 32);
        } else {
            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= v27), v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
        }
    }
    return v24;
}

float sub_144263780(struct class_1465bf370 *a1)
{
    uint32_t v1;
    struct class_1466477e0 *v2;
    float v3, v4, v5, v6, v7, v8, v9;

    if (a1->f0x28d_8 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_1466477e0 *)a1->f0x48_64;
        v3 = a1->f0x158_f32;
        v4 = v2->f0x50_f32;
        v5 = v2->f0x54_f32;
        v6 = v2->f0x5c_f32;
        v7 = v2->f0x58_f32;
        v8 = v5 - v4;
        if (v8 >= 1e-6f) {
            v9 = (v3 - v4) / v8;
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v6 - v7, v7);
        }
        v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 <= v3), (uint128_t)as_u32(v6), (uint128_t)as_u32(v7));
    }
    return as_f32(v1);
}

uint64_t sub_144263800(struct class_1465bf370 *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5)
{
    struct s_140b6a2b0_0 *v1;
    uint128_t v2;

    v1 = (struct s_140b6a2b0_0 *)a5;
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)(v1, a2, a3, *(uint32_u *)(a1->f0x48_64 + 96), 0,   &v2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140b6a600)(v1, (1.0f - a1->f0x260_f32) * a4 * as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2)))))));
}

int8_t sub_144263870(struct class_1465bf370 *a1)
{
    struct s_144263870_33 *v1;
    uint8_t v2;
    struct s_144263870_32 *v3;
    uint32_t v4;
    struct s_144db8640_0 *v5;
    uint128_t v6, v8;
    struct s_144db8640_0 *v7;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 233) != 1), 0)) {
        v1 = (struct s_144263870_33 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
        if (*(uint8_t *)(a1->f0x48_64 + 232) == 0) {
            v2 = v1->f0xb04_8;
        } else {
            v2 = v1->f0xafc_f32 > 1e-12f;
        }
    } else {
        v3 = (struct s_144263870_32 *)sub_140512ae0();
        if (v3 == NULL) {
        } else {
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_40, v3->f0x2a6c_16, v3->f0x2a6e_8);
            sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_48, v3->f0x2a68_16, v3->f0x2a6a_8);
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_40)));
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v5, 0, v4,   &v6);
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)))) {
                a1 = (struct class_1465bf370 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
            } else {
                v7 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_48)));
                ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v7, 0, v4,   &v8);
                a1 = (struct class_1465bf370 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8))));
            }
        }
        v2 = (v3 != NULL) & (uint8_t)(uint64_t)a1;
    }
    return v2;
}

__regs_t sub_1442639c0(struct class_1465bf370 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8;
    uint128_t v7, v10, v12, v13, v16;
    struct class_1466477e0 *v9;
    uint32_t v11;
    float v14, v15;

    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 288)), 0.0f);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 316)), 0.0f);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 372)), 0.0f);
    v1 = ((char *)((void *)a1)) + 344;
    sub_14076ff70(((struct s_14076ff70_0 *)(v1)), 0.0f);
    v2 = ((char *)((void *)a1)) + 232;
    sub_14076ff70(((struct s_14076ff70_0 *)(v2)), 0.0f);
    v3 = ((char *)((void *)a1)) + 260;
    sub_14076ff70(((struct s_14076ff70_0 *)(v3)), 0.0f);
    v4 = ((char *)((void *)a1)) + 400;
    v5 = ((char *)((void *)a1)) + 432;
    *(uint128_t *)v5 = *(uint128_t *)v4;
    v6 = ((char *)((void *)a1)) + 448;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)((void *)a1)) + 416;
    *(uint128_t *)v8 = v7;
    v9 = (struct class_1466477e0 *)a1->f0x48_64;
    if (v9->f0x4c_8 != 1) {
        return __regs(  (uint64_t)v9,   v7);
    }
    v10 = *(uint128_t *)(sub_145220e30() + 112);
    sub_14076ff70(((struct s_14076ff70_0 *)(v2)), 1.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(v3)), 1.0f);
    *(uint128_t *)v5 = v10;
    *(uint128_t *)v4 = v10;
    *(uint128_t *)v8 = *(uint128_t *)v6;
    v11 = *(uint32_u *)(a1->f0x48_64 + 72);
    if (v11 == 0) {
        v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = as_f32(rsqrtss(as_u32(v14)));
        v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
    } else if (v11 != 2) {
        v16 = sub_1407fcce0();
    } else {
        v16 = sub_140653170();
    }
    return __tailcall(sub_14076ff70(((struct s_14076ff70_0 *)(v1)), v16));
}

void sub_144263b70(struct class_1465bf370 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3;
    struct s_144263b70_33 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_144ec2da0_0 *v18;
    uint8_t v19, v23, v24;
    float v20, v21;
    struct class_1466477e0 *v22;

    v1 = (void *)a1->f0x58_64;
    if (*(uint8_t *)(VCALL(v1, 4)(v1)   + 48) != 2) {
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x58_64;
        v2 = (struct s_144263b70_33 *)VCALL(v3, 4)(v3);
    }
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = v_fmul32x4(v5, v4);
    v7 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7))));
    v8 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10);
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = v_fmul32x4(v9, v9);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v14), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v16 = v_select32x4(v9, v_fmuladd32x4(v_fneg32x4(v15), v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v13, v15));
    v17 = v_select32x4(v_shuffle64x2(v7, v7, 1, 3), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    if (v2 == NULL) {
        return;
    }
    v18 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint8_t *)a4;
    v20 = as_f32((uint32_t)sub_144ec2f00(v18));
    v21 = f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20);
    if (v19 != 1) {
        if (1e-6f > v21) {
            if (-1e-6f > as_f32((uint32_t)sub_144ec2d60(v18))) {
                v22 = (struct class_1466477e0 *)a1->f0x48_64;
                if (a1->f0x158_f32 > v22->f0x50_f32) {
                    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17)) > 1.5707964f), 0)) {
                        v23 = 1;
                        *(uint8_t *)a4 = v23;
                    }
                }
            }
        }
    } else if (1e-6f > v21) {
        if (as_f32((uint32_t)sub_144ec2d60(v18)) > 1e-6f) {
            if (a1->f0x158_f32 > *(float_u *)(a1->f0x48_64 + 80) && 1.5707964f > f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17))) {
                v24 = 0;
                *(uint8_t *)a4 = v24;
            }
        }
    }
    if (*(uint8_t *)a4 == 1) {
        *(uint128_t *)a3 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return;
}

void sub_144263df0(struct class_1466477e0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_t *)(sub_145220e30() + 112);
    if (((a3 == 3) & a1->f0xea_8) == 1) {
        v2 = sub_144e63d10(a4);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            *(uint128_t *)a2 = *(uint128_t *)(v2 + 1568);
            return;
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

float sub_144263e60(struct s_144263e60_0 *a1)
{
    uint32_t v1, v3;
    struct s_143d200b0_0 *v2;
    struct s_144263e60_32 *v4;

    if (a1->f0x30_8 != 2) {
        return 0.0f;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
        v2 = (struct s_143d200b0_0 *)sub_144ec2d10(v1);
        if (v2 != NULL) {
            return sub_143d200b0(v2);
        }
        v3 = 0;
    } else {
        v4 = (struct s_144263e60_32 *)sub_144f80af0(v1);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x910_32;
        }
    }
    return as_f32(v3);
}

float sub_144263ed0(struct class_1465bf370 *a1, float a2)
{
    struct class_1466477e0 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct class_1466477e0 *)a1->f0x48_64;
    if (a1->f0x28d_8 != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0xb4_32;
    }
    if (!(f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2) > v1->f0xbc_f32)) {
        return as_f32(v2);
    }
    v3 = v1->f0xc0_f32;
    v4 = v1->f0xc4_f32;
    v5 = v4 - v3;
    if (!(v5 > 1e-6f)) {
        return as_f32(v2);
    }
    v6 = v1->f0xc8_f32;
    v7 = v1->f0xcc_f32;
    v8 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a958358 - a1->f0x27c_32);
    if (v5 >= 1e-6f) {
        v9 = (v8 - v3) / v5;
        v10 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), v7 - v6, v6);
    } else {
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 <= v8), (uint128_t)as_u32(v7), (uint128_t)as_u32(v6)));
    }
    return v10 * as_f32(v2);
}

void class_1465ba8e0::dtor()
{
    struct s_144263fa0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v11, v12;
    struct s_144263fa0_33 *v4;
    struct s_144263fa0_34 *v7;
    struct s_144263fa0_35 *v10;

    this->vt = ((struct class_1465ba8e0_vtbl *)((void *)&g_1465ba8e0));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 168)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 184)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 200)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 216)));
    v1 = (struct s_144263fa0_32 *)this->f0xe0_64;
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
    v4 = (struct s_144263fa0_33 *)this->f0xd0_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_144263fa0_34 *)this->f0xc0_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    v10 = (struct s_144263fa0_35 *)this->f0xb0_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 128)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bf370 *)((struct class_1465bf370 *)this))->deleting_dtor(); return;
}

void class_1465bf370::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465bf370_vtbl *)((void *)&g_1465bf370));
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

struct class_1465bf370 *class_1465bf370::deleting_dtor_2(uint32_t a2)
{
    struct s_144264230_32 *v1;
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
