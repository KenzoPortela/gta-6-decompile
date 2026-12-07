#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423ffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403483c0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/stats/stats_140d9a2e0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/peds/peds_141d47750.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/audio/audio_143225340.h"
#include "americas/src/sub_story/game/weapons/weapons_144210b60.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144238de0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e1b0.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/scene/scene_144a25480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/peds/peds_1453ede80.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a73c0.h"
#include "americas/src/sub_story/game/scene/scene_145b87390.h"

struct class_1465b9aa0 *class_1465b9aa0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_14423ffe0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    uint64_t v7, v9, v11;
    bool v12;

    this->vt = ((struct class_1465b9aa0_vtbl *)((void *)&g_1465b9aa0));
    v1 = (struct s_1452e2b10_0 *)this->f0x378_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x370_16);
    }
    this->f0x378_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x368_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x360_16);
    }
    this->f0x368_64 = 0;
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 768)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 688)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 608)))->dtor();
    ((struct class_146641580 *)((struct class_146641580 *)((uint64_t)this + 528)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 416)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 368)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 320)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 288)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 224)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 192)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 128)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465be650 *)((struct class_1465be650 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void class_1465be650::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144242d70(this);
        this->f0x44_8 = 1;
    }
    return;
}

uint64_t class_1465be650::vf8()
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
            sub_144240660(this);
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

void class_1465be650::vf9()
{
    sub_1442402e0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1442402e0(struct class_1465be650 *a1)
{
    uint32_t v1, v2;

    a1->f0x30_32 = 1;
    *(uint8_t *)(((char *)(sub_145073c10())) + 3066) = 0;
    if (a1->f0x58_64 == 0) {
        a1->f0x30_32 = 2;
    } else {
        sub_144240380(a1);
    }
    v1 = a1->f0x470_32;
    if ((uint8_t)sub_1428dfcd0(v1) != 0) {
        sub_140b2c820(v1, 12);
    }
    v2 = a1->f0x474_32;
    if ((uint8_t)sub_1428dfcd0(v2) != 0) {
        sub_140b2c820(v2, 12);
    }
    a1->f0x470_64 = 0;
    sub_144210b60(((struct s_144210b60_0 *)(sub_145073c10())), 0, 0); return;
}

void sub_144240380(struct class_1465be650 *a1)
{
    struct s_144240380_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v8, *v10, *v11, *v12, *v13, *v14;
    struct s_144240380_33 *v7;
    float v9;
    uint64_t local_20;

    v1 = (struct s_144240380_32 *)a1->f0x58_64;
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 91);
    v2 = (void *)local_20;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, ((char *)((void *)a1)) + 416);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 96);
    v3 = (void *)local_20;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, ((char *)((void *)a1)) + 96);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 73);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, ((char *)((void *)a1)) + 368);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 74);
    v5 = (void *)local_20;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, ((char *)((void *)a1)) + 320);
    }
    sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 107);
    v6 = (void *)local_20;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, ((char *)((void *)a1)) + 288);
    }
    v7 = (struct s_144240380_33 *)a1->f0x358_64;
    if (v7->f0x2c_8 == 1) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 62);
        v8 = (void *)local_20;
        if (v8 != NULL) {
            VCALL(v8, 4)(v8, ((char *)((void *)a1)) + 464);
        }
        v7 = (struct s_144240380_33 *)a1->f0x358_64;
    }
    v9 = v7->f0x98_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > 1e-6f) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 42);
        v10 = (void *)local_20;
        if (v10 != NULL) {
            VCALL(v10, 4)(v10, ((char *)((void *)a1)) + 160);
        }
        v7 = (struct s_144240380_33 *)a1->f0x358_64;
    }
    if (v7->f0x88_8 == 1) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 110);
        v11 = (void *)local_20;
        if (v11 != NULL) {
            VCALL(v11, 4)(v11, ((char *)((void *)a1)) + 128);
        }
    }
    if ((a1->f0x478_8 & 0x10) != 0) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 81);
        v12 = (void *)local_20;
        if (v12 != NULL) {
            VCALL(v12, 4)(v12, ((char *)((void *)a1)) + 224);
        }
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 88);
        v13 = (void *)local_20;
        if (v13 != NULL) {
            VCALL(v13, 4)(v13, ((char *)((void *)a1)) + 256);
        }
        a1->f0x478_8 = a1->f0x478_8 & 0xef;
    } else if (*(uint8_t *)(a1->f0x48_64 + 48) == 1 && (int32_t)a1->f0x3f0_32 >= 3) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_20, 81);
        v14 = (void *)local_20;
        if (v14 != NULL) {
            VCALL(v14, 4)(v14, ((char *)((void *)a1)) + 224);
        }
    }
    return;
}

void sub_144240660(struct class_1465be650 *a1)
{
    if (a1->f0x30_32 != 2) {
        a1->f0x350_64 = a1->f0x58_64;
        sub_1442406d0(a1, *(uint32_u *)&g_14a958358);
        sub_144240870(a1);
        sub_1442408c0(a1);
        sub_144240980(a1);
        if (a1->f0x30_32 == 1) {
            if ((uint8_t)sub_144240c40(a1) == 0) {
                *(uint8_t *)(((char *)(sub_145073c10())) + 3066) = 0;
                a1->f0x30_32 = 2;
            }
        }
    }
    return;
}

void sub_1442406d0(struct class_1465be650 *a1, uint32_t a2)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v4, v5, v7, v8, v10, v11;
    uint128_t v2;
    struct s_1442406d0_32 *v3, *v6, *v9;
    float v12;

    v1 = a1->f0x3f0_32;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_144242310)(a1, a2,   &xmm0);
        break;
    case 1:
        break;
    case 2:
        v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
        goto L_b7;
    case 3:
        v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
        goto L_b11;
    default:
        __unreachable();
    }
    v3 = (struct s_1442406d0_32 *)a1->f0x358_64;
    v4 = a1->f0x464_32;
    v5 = v3->f0x4_32 + v4;
    v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
    a1->f0x440_32 = (uint32_t)sub_145210d50(v3->f0x14_32, v2, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v4), 0, 32), insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v5), 0, 32), 0, 0x3f800000);
    if (v5 >= a2) {
        if ((uint8_t)sub_1442423c0(((struct s_1442423c0_0 *)(a1->f0x350_64))) == 0) {
            sub_144242530(a1, 0); return;
        }
    }
    sub_1442423e0(a1, a2);
    xmm4 = __clobbered_xmm4;
L_b7:
    v6 = (struct s_1442406d0_32 *)a1->f0x358_64;
    v7 = a1->f0x468_32;
    v8 = v6->f0x8_32 + v7;
    a1->f0x444_32 = (uint32_t)sub_145210d50(v6->f0x18_32, v2, insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v7), 0, 32), insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v8), 0, 32), 0, 0x3f800000);
    if (v8 >= a2) {
        if ((uint8_t)sub_1442423c0(((struct s_1442423c0_0 *)(a1->f0x350_64))) == 0) {
            return;
        }
    }
    sub_144242600(a1, a2);
    xmm4 = __clobbered_xmm4;
L_b11:
    v9 = (struct s_1442406d0_32 *)a1->f0x358_64;
    v10 = a1->f0x46c_32;
    v11 = v9->f0xc_32 + v10;
    v12 = as_f32((uint32_t)sub_145210d50(v9->f0x1c_32, v2, insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v10), 0, 32), insert128(xmm4, as_u32((float)(int64_t)(uint64_t)v11), 0, 32), 0, 0x3f800000));
    a1->f0x448_f32 = v12;
    if (v12 >= 1e-5f) {
        sub_144242790(a1);
    }
    if (v11 <= a2) {
        a1->f0x3f0_32 = 4;
    }
    return;
}

void sub_144240870(struct class_1465be650 *a1)
{
    sub_144240e10(a1);
    sub_144241220(a1);
    sub_144241310(a1);
    sub_144241500(a1);
    sub_1442415d0(a1);
    sub_144241690(a1);
    sub_1442416e0(a1);
    sub_144241710(a1); return;
}

void sub_1442408c0(struct class_1465be650 *a1)
{
    uint32_t v1;
    struct s_1442408c0_33 *v2;
    uint128_t v3, v5;
    struct s_1442408c0_32 *v4;

    v1 = *(uint32_u *)(a1->f0x358_64 + 184);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1442408c0_33 *)sub_14050e960(((struct s_1400016d0_33 *)(a1->f0x58_64)), v1);
    if (v2 == NULL) {
        v2 = (struct s_1442408c0_33 *)sub_14030a660(((struct s_1400016d0_33 *)(a1->f0x58_64)), v1, 1.0f, 1, 0);
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 896)), 0.0f);
        if (v2 == NULL) {
            return;
        }
    }
    v3 = sub_144240dc0(a1);
    v4 = (struct s_1442408c0_32 *)a1->f0x358_64;
    ((void (*)(FD_ANYARGS))sub_1453e6220)(((char *)((void *)a1)) + 896, v3, v4->f0xa0_32, v4->f0xa4_32, 0,   &v5);
    v2->f0x30_32 = v5;
    return;
}

void sub_144240980(struct class_1465be650 *a1)
{
    struct s_144240980_32 *v1;
    struct s_1453ab2d0_0 *v2;
    void *v3, *v19, *v20, *v21, *v24, *v25, *v28, *v29;
    struct s_144240980_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_144240980_34 *v6;
    struct s_144240980_36 *v7;
    uint32_t v8, v9, v11, v12, v17, v18;
    struct s_144240980_35 *v10;
    struct s_144240980_37 *v13;
    struct s_144240980_38 *v14;
    uint64_t v15;
    struct s_144240980_39 *v16;
    struct s_1453ab2d0_0 *v22, *v23;
    struct s_1453ab2d0_0 *v26, *v27;

    if ((uint8_t)sub_144f862f0() != 0) {
        sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 864)), 0);
        sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 880)), 0); return;
    }
    v1 = (struct s_144240980_32 *)sub_14520d610();
    if (v1 == NULL) {
        v2 = NULL;
        v3 = (void *)a1->f0x350_64;
    } else {
        v4 = (struct s_144240980_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v4 == NULL) {
            v2 = NULL;
            v3 = (void *)a1->f0x350_64;
        } else {
            v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
            v6 = (struct s_144240980_34 *)sub_1452dd690(v5);
            if (v6 == NULL) {
                v7 = (struct s_144240980_36 *)sub_1452f0240(v5);
                if (v7 == NULL) {
                    v2 = NULL;
                } else {
                    v2 = (struct s_1453ab2d0_0 *)sub_1413a8340(v7->f0x220_32, v7->f0x270_8);
                }
            } else {
                v8 = v6->f0x1a0_32;
                if ((uint8_t)sub_14501bbd0(v8, v6->f0x1f0_8) == 0) {
                    v2 = NULL;
                } else {
                    v9 = v8 & 0x1ffff;
                    if (v9 == 0x1ffff) {
                        v2 = NULL;
                    } else {
                        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                        if (v10 == NULL) {
                            v2 = NULL;
                        } else {
                            v11 = v10->f0x30_32;
                            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
                            v2 = (struct s_1453ab2d0_0 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9 * v10->f0x8_32 + v10->f0x0_64 : 0);
                        }
                    }
                }
            }
            v13 = (struct s_144240980_37 *)sub_1407f0910(v5);
            if (v13 == NULL) {
                v14 = (struct s_144240980_38 *)sub_14061ae20(v5);
                if (v14 == NULL) {
                    v3 = (void *)a1->f0x350_64;
                    goto L_b11;
                }
                v15 = v14->f0x948_32;
            } else {
                v15 = v13->f0x838_32;
            }
            if (v15 == 0x1ffff) {
                v3 = (void *)a1->f0x350_64;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v17 = (uint32_t)v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v3 = (void *)a1->f0x350_64;
                } else if ((v18 & 0x7fe0000) != ((uint32_t)v15 & 0xfffe0000)) {
                    v3 = (void *)a1->f0x350_64;
                } else {
                    v19 = (void *)v16->f0x0_64;
                    v3 = (void *)a1->f0x350_64;
                    if (v19 != NULL) {
                        sub_145b87a60(((char *)(v3)) + 0x64b0, ((struct s_1400016d0_33 *)(((char *)(v19)) + v17 * v16->f0x8_32)));
                        goto L_b13;
                    }
                }
            }
        }
    }
L_b11:
    if (v2 != NULL) {
        v20 = ((char *)(v3)) + 0x65d8;
        v21 = ((char *)(v3)) + 0x65c8;
        sub_140004b40(((struct s_140004b40_0 *)(v20)));
        sub_1453ab2d0(v2, 1, ((struct s_140003fc0_0 *)(v21)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v20)));
    }
L_b13:
    v22 = (struct s_1453ab2d0_0 *)a1->f0x368_64;
    if (v22 != NULL) {
        sub_145b87a60(((char *)(v3)) + 0x64b0, v22);
        v23 = (struct s_1453ab2d0_0 *)a1->f0x368_64;
        v24 = ((char *)(v3)) + 0x65d8;
        v25 = ((char *)(v3)) + 0x65c8;
        sub_140004b40(((struct s_140004b40_0 *)(v24)));
        sub_1453ab2d0(v23, 1, ((struct s_140003fc0_0 *)(v25)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
    }
    v26 = (struct s_1453ab2d0_0 *)a1->f0x378_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_145b87a60(((char *)(v3)) + 0x64b0, v26);
        v27 = (struct s_1453ab2d0_0 *)a1->f0x378_64;
        v28 = ((char *)(v3)) + 0x65c8;
        v29 = ((char *)(v3)) + 0x65d8;
        sub_140004b40(((struct s_140004b40_0 *)(v29)));
        sub_1453ab2d0(v27, 1, ((struct s_140003fc0_0 *)(v28)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v29))); return;
    }
    return;
}

uint64_t sub_144240c40(struct class_1465be650 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v5;
    float v6;
    struct s_144240c40_32 *v7;

    v1 = (void *)(a1->f0x58_64 + 472);
    v2 = sub_145014060(((struct s_1400095e0_32 *)(v1)), 91, ((char *)((void *)a1)) + 416);
    if (*(uint8_t *)(a1->f0x358_64 + 44) != 1) {
        v3 = 1;
    } else {
        v3 = 1;
        if ((uint8_t)v2 != 0) goto L_b8;
        v2 = sub_145014060(((struct s_1400095e0_32 *)(v1)), 62, ((char *)((void *)a1)) + 464);
    }
    if ((uint8_t)v2 == 0) {
        v4 = sub_145014060(((struct s_1400095e0_32 *)(v1)), 96, ((char *)((void *)a1)) + 96);
        v3 = 1;
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 73, ((char *)((void *)a1)) + 368) == 0) {
                v3 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 74, ((char *)((void *)a1)) + 320);
            }
        }
    }
L_b8:
    v5 = 1;
    v6 = *(float_u *)(a1->f0x358_64 + 152);
    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6) > 1e-6f)) {
        if (v3 == 0) {
            v5 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 107, ((char *)((void *)a1)) + 288);
        }
    } else if (v3 == 0) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 42, ((char *)((void *)a1)) + 160) == 0) {
            v5 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(v1)), 107, ((char *)((void *)a1)) + 288);
        }
    }
    v7 = (struct s_144240c40_32 *)a1->f0x358_64;
    if (v7->f0x88_8 != 1) {
        if (v5 != 0) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    } else {
        if (v5 != 0) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        v7 = (struct s_144240c40_32 *)sub_145014060(((struct s_1400095e0_32 *)(v1)), 110, ((char *)((void *)a1)) + 128);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    }
    v7 = (struct s_144240c40_32 *)sub_145014060(((struct s_1400095e0_32 *)(v1)), 81, ((char *)((void *)a1)) + 224);
    if ((uint8_t)(uint64_t)v7 == 0) {
        return sub_145014060(((struct s_1400095e0_32 *)(v1)), 88, ((char *)((void *)a1)) + 256);
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}

float sub_144240dc0(struct class_1465be650 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    float v4;

    v1 = a1->f0x3f0_32 - 1;
    if (v1 > 2) {
        v2 = 0;
    } else {
        v3 = a1->f0x358_64 + ((uint64_t)v1 << 2);
        v4 = *(float_u *)(v3 + 168);
        v2 = as_u32(f32_fma(*(float_u *)(v3 + 172) - v4, *(float_u *)(((char *)((void *)a1)) + *(uint64_u *)(g_1465c2d68 + ((uint64_t)v1 << 3))), v4));
    }
    return as_f32(v2);
}

void sub_144240e10(struct class_1465be650 *a1)
{
    void *v1, *v17;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v4, v10, v16;

    v1 = ((char *)((void *)a1)) + 448;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)(sub_140d9a2e0(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 64);
    if ((int32_t)a1->f0x3f0_32 > 1) {
        v4 = ((uint64_t)(sub_1442421c0(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)))));
        v5 = *(uint128_t *)(v4 + 64);
        v6 = *(uint128_t *)(v4 + 16);
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v8, v5));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
        v12 = v_shuffle32x4(0, *(uint128_u *)(v4 + 32), 4, 5, 6, 3);
        v13 = v_shuffle32x4(0, *(uint128_u *)(v4 + 48), 4, 5, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v12, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v13, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v11), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v15, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
            v16 = ((uint64_t)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)))));
            v11 = *(uint128_t *)(v16 + 64);
            v6 = *(uint128_t *)(v16 + 16);
            v12 = *(uint128_t *)(v16 + 32);
            v13 = *(uint128_t *)(v16 + 48);
        }
        v17 = ((char *)((void *)a1)) + 1024;
        v18 = *(uint128_t *)v17;
        if (a1->f0x448_f32 >= *(float_u *)(a1->f0x358_64 + 40)) {
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18), 0)) & 7) != 0) {
                if (*(uint8_t *)(a1->f0x48_64 + 48) == 0) {
                    v20 = a1->f0x410_32;
                    v21 = a1->f0x414_32;
                    v22 = a1->f0x418_32;
                    v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13, v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v12, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v6, v11)));
                    v24 = v_shuffle32x4(v23, v11, 0, 1, 2, 7);
                    v25 = v_fround_rtz32x4(v_fmul32x4(v8, v24));
                    v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                    v18 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v25, u128(0xc2000000c2000000, 0xc2000000c2000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11), 0, 1, 2, 7);
                    *(uint128_t *)v17 = v18;
                }
            } else {
                *(uint128_t *)v17 = v3;
                v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v28, v28, 1, 3), v_fneg32x4(v11)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v3));
                v30 = v_shuffle32x4(v_fmul32x4(v29, v6), 0, 0, 1, 2, 7);
                v31 = v_shuffle32x4(v_fmul32x4(v29, v12), 0, 0, 1, 2, 7);
                v32 = v_shuffle32x4(v_fmul32x4(v29, v13), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
                *(uint128_t *)&a1->f0x410_32 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
                v18 = v3;
            }
        }
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v18), 0)) & 7) != 0), 0)) {
            v3 = v18;
        }
        if (*(uint8_t *)(a1->f0x48_64 + 48) == 0) {
            v36 = (uint32_t)sub_1442422d0(a1);
            v3 = v_shuffle32x4(v3, v_fadd32x4(v_shuffle32x4(v3, v3, 2, 2, 2, 2), v_shuffle32x4(v36, v36, 0, 0, 0, 0)), 0, 1, 6, 3);
        }
        if (((uint8_t)(v_fcmp_olt32x4(v2, v3) >> 64) & 1) != 0) {
            v3 = v_shuffle32x4(v3, v_shuffle32x4(v2, v2, 2, 2, 6, 6), 0, 1, 6, 3);
        }
    } else if (((uint8_t)(v_fcmp_olt32x4(v2, v3) >> 64) & 1) != 0) {
        v3 = v_shuffle32x4(v3, v_shuffle32x4(v2, v2, 2, 2, 6, 6), 0, 1, 6, 3);
    }
    *(uint128_t *)v1 = v3;
    return;
}

void sub_144241220(struct class_1465be650 *a1)
{
    struct s_144241220_32 *v1, *v3;
    void *v2, *v4, *v5;
    uint64_t local_20;

    if ((a1->f0x478_8 & 0x10) == 0) {
        return;
    }
    a1->f0xf8_32 = a1->f0x45c_32;
    a1->f0x118_32 = a1->f0x460_32;
    v1 = (struct s_144241220_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1403483c0(((struct s_140072420_39 *)(((char *)((void *)v1)) + 488)), a1->f0x308_32);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2)   == 0) {
        return;
    }
    v3 = (struct s_144241220_32 *)a1->f0x58_64;
    sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_20, 81);
    v4 = (void *)local_20;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4, ((char *)((void *)a1)) + 224);
    }
    sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_20, 88);
    v5 = (void *)local_20;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, ((char *)((void *)a1)) + 256);
    }
    a1->f0x478_8 = a1->f0x478_8 & 0xef;
    return;
}

void sub_144241310(struct class_1465be650 *a1)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    int32_t v2;
    struct s_144241310_33 *v3;
    struct s_144a25480_0 *v4;
    uint8_t local_68[32];
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)(a1->f0x358_64 + 44) != 1) {
        return;
    }
    v1 = *(uint128_t *)(((char *)(sub_143229480(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 880);
    v2 = a1->f0x3f0_32;
    if (v2 >= 2 && (v2 != 2 || (a1->f0x478_8 & 0x10) == 0)) {
        if (*(uint8_t *)(a1->f0x48_64 + 48) == 1) {
            if (1e-5f > a1->f0x448_f32) goto L_b6;
        }
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 1056);
        goto L_b12;
    }
L_b6:
    if (a1->f0x378_64 != 0) {
        v3 = (struct s_144241310_33 *)sub_14520d610();
        if (v3 != NULL) {
            v4 = (struct s_144a25480_0 *)sub_144dd7540(v3->f0x9c_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_144a25480(v4, v3, local_68) != 0) {
                    v5 = *(uint128_t *)(((char *)((void *)a1)) + 448);
                    v6 = *(uint128_t *)local_68;
                    *(uint128_t *)&local_68[16] = v_sub16x8(v6, v5);
                    v7 = v_shuffle32x4(v_fsub32x4(v6, v5), *(uint128_u *)&local_68[16], 0, 1, 2, 7);
                    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = rsqrtps(v12);
                    v1 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v1;
L_b12:
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0x3f80000000000000;
    local_48 = v1;
    sub_144241870(a1, local_68, &local_48);
    local_38 = v1;
    sub_144241b10(a1, local_68, ((struct s_1401a1ca0_37 *)(&local_38)));
    v14 = *(uint128_t *)local_68;
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v16 = v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7));
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = *(uint32_u *)&local_68[12];
    *(uint128_t *)(((char *)((void *)a1)) + 496) = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v1), v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v15)));
    a1->f0x200_8 = 1;
    return;
}

void sub_144241500(struct class_1465be650 *a1)
{
    uint8_t v1;
    struct s_144241500_32 *v2;
    int32_t v3;
    void *v4;
    float v5, v6, v8;
    uint64_t v7;

    v1 = a1->f0x478_8;
    v2 = (struct s_144241500_32 *)a1->f0x358_64;
    v3 = a1->f0x3f0_32;
    if (__builtin_expect(!!(v3 < 3), 0)) {
        v4 = ((char *)((void *)v2)) + (((uint32_t)v1 & 1) << 4);
        v5 = *(float_u *)(((char *)(v4)) + 72);
        if (v3 != 2) {
            v6 = f32_fma(-a1->f0x440_f32, v5, 1.0f);
        } else {
            v6 = f32_fma(v5 - *(float_u *)(((char *)(v4)) + 76), a1->f0x444_f32, -v5) + 1.0f;
        }
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 48) == 1), 1)) {
            if ((v1 & 8) != 0) {
                if (a1->f0x160_f32 > v2->f0x68_f32) {
                    v7 = 84;
                    v6 = *(float_u *)(((char *)((void *)v2)) + v7);
                    *(uint128_t *)(((char *)((void *)a1)) + 400) = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
                    return;
                }
            }
            v7 = 80;
            v6 = *(float_u *)(((char *)((void *)v2)) + v7);
            *(uint128_t *)(((char *)((void *)a1)) + 400) = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            return;
        }
        v8 = v2->f0x4c_f32;
        v6 = f32_fma(v8 - v2->f0x50_f32, a1->f0x448_f32, 1.0f - v8);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    return;
}

void sub_1442415d0(struct class_1465be650 *a1)
{
    uint128_t v1, v4, v5;
    float v2, v3;

    if (*(uint8_t *)(a1->f0x48_64 + 48) != 1) {
        v1 = *(uint32_u *)(a1->f0x358_64 + 124);
        if (__builtin_expect(!!((int32_t)a1->f0x3f0_32 > 2), 0)) {
            v3 = a1->f0x454_f32;
            v2 = a1->f0x448_f32;
            v4 = (uint128_t)as_u32(f32_fma(-v2, f32_fma(-a1->f0x450_f32, v2, v3), v3));
        } else {
            v4 = (uint128_t)as_u32(a1->f0x454_f32 * a1->f0x444_f32);
        }
    } else if ((int32_t)a1->f0x3f0_32 < 3) {
        v1 = 0;
        v4 = (uint128_t)as_u32(a1->f0x454_f32 * a1->f0x444_f32);
    } else if (a1->f0x448_f32 >= 1e-5f) {
        v4 = a1->f0x450_32;
        v1 = 0;
    } else {
        v4 = a1->f0x454_32;
        v1 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)a1)) + 980, v4, v1, *(uint32_u *)(a1->f0x358_64 + 128), 0,   &v5);
    a1->f0x138_32 = v5;
    return;
}

void sub_144241690(struct class_1465be650 *a1)
{
    float v1;

    v1 = *(float_u *)(a1->f0x358_64 + 152);
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1) > 1e-6f) {
        a1->f0xb8_32 = (uint32_t)sub_144241820(a1);
    }
    return;
}

void sub_1442416e0(struct class_1465be650 *a1)
{
    if (*(uint8_t *)(a1->f0x358_64 + 136) == 1) {
        a1->f0x98_32 = (uint32_t)sub_1442417d0(a1);
    }
    return;
}

void sub_144241710(struct class_1465be650 *a1)
{
    if (*(uint8_t *)(a1->f0x48_64 + 48) != 1) {
        return;
    }
    if ((uint8_t)sub_1428dfcd0(0xd9ce3485) != 0) {
        sub_140b2c820(0xd9ce3485, 20);
    }
    if ((uint8_t)sub_1428dfcd0(0x3fec5215) != 0) {
        sub_140b2c820(0x3fec5215, 20);
    }
    if (a1->f0x3f0_32 == 3) {
        if ((a1->f0x478_8 & 2) == 0) {
            if (a1->f0x448_f32 >= 1e-5f) {
                sub_140b2c820(a1->f0x470_32, 12);
                sub_140b2cb00(a1->f0x474_32, 12, 0, 1.0f, 0);
                a1->f0x478_8 = a1->f0x478_8 | 2;
            }
        }
    }
    return;
}

float sub_1442417d0(struct class_1465be650 *a1)
{
    struct s_1442417d0_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_1442417d0_32 *)a1->f0x358_64;
    v2 = a1->f0x98_f32;
    v3 = v1->f0x8c_f32;
    if (!((int32_t)a1->f0x3f0_32 > 2)) {
        v4 = f32_fma(v3 - v2, a1->f0x440_f32, v2);
    } else {
        v4 = f32_fma(v1->f0x94_f32 - v3, a1->f0x448_f32, v3);
    }
    return f32_min_x86(v2, v4);
}

float sub_144241820(struct class_1465be650 *a1)
{
    struct s_144241820_32 *v1;

    v1 = (struct s_144241820_32 *)sub_14423a8c0(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)));
    return f32_fma(a1->f0x444_f32 - a1->f0x448_f32, *(float_u *)(a1->f0x358_64 + 152), v1->f0xe40_f32);
}

void sub_144241870(struct class_1465be650 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    struct s_144241870_32 *v11;
    float v14;

    if ((int32_t)a1->f0x3f0_32 < 3) {
        return;
    }
    if (*(uint8_t *)(a1->f0x48_64 + 48) != 0) {
        return;
    }
    v1 = *(uint128_t *)a3;
    v2 = (uint32_t)v1;
    v3 = v_shuffle64x2(v1, v1, 1, 2);
    v4 = v_shuffle32x4(v_shuffle32x4(v1, v1, 5, -1, -1, -1), v_shuffle32x4(v2, v2, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if (!(as_f32((uint32_t)v3) > -1.0f)) {
        v10 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v3))) {
        v10 = 0x3fc90fdb;
    } else {
        v10 = asinf(v3);
    }
    v11 = (struct s_144241870_32 *)a1->f0x358_64;
    v12 = sub_1453ede80(a1->f0x44c_32, v11->f0x30_32, a1->f0x448_32);
    ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)a1)) + 924, v12, v11->f0x3c_32, v11->f0x40_32, 0,   &v13);
    v14 = as_f32((uint32_t)sub_144a22940(v10, v13));
    v15 = (uint128_t)as_u32(v14 * 0.31830987f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (uint128_t)as_u32(v14 * 0.5f);
    v18 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v16, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v19 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v9, v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return;
}

void sub_144241b10(struct class_1465be650 *a1, void *a2, struct s_144241b10_2 *a3)
{
    struct s_144a1e420_0 *v1;
    int32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73;
    uint64_t v5;
    uint8_t v20;
    struct s_144241b10_32 *v21, *v52;
    float v33, v38, v53;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = (struct s_144a1e420_0 *)sub_14520d610();
    *(uint128_t *)&local_e8[48] = 0;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144a1e1b0(v1, *(uint32_u *)(a1->f0x358_64 + 68), local_e8) == 0) {
        return;
    }
    v2 = a1->f0x3f0_32;
    if (v2 < 3 || 1e-5f > a1->f0x448_f32 || *(uint8_t *)(a1->f0x48_64 + 48) == 0) {
        a3->f0x8_32 = 0;
    }
    v3 = *(uint128_t *)&local_e8[48];
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 448);
    v5 = *(uint64_u *)atan2f;
    local_f8 = v_sub16x8(v3, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v3, v4), local_f8, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0x3f800000);
    v15 = ((fn_t)v5)(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 3, 3), v13, 1.0f);
    v16 = a3->f0x8_32;
    v17 = ((fn_t)v5)((uint128_t)a3->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x4_32);
    v18 = v_shuffle32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v16, 4, 1, 2, 3);
    v19 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v20 = movemask64x2(v_shuffle32x4(v19, v19, 0, 0, 5, 5));
    if ((v20 & 2) != 0) {
        v15 = 0;
    }
    if ((v20 & 1) != 0) {
        v17 = 0;
    }
    if (v2 > 1 && (v2 != 2 || (a1->f0x478_8 & 0x10) == 0)) {
        if (*(uint8_t *)(a1->f0x48_64 + 48) == 0) {
            v21 = (struct s_144241b10_32 *)a1->f0x358_64;
            sub_14548ee10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 952)), v15, v21->f0x34_32, v21->f0x38_32, 0);
        }
    } else {
        sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 952)), v17);
    }
    if (*(uint8_t *)(a1->f0x48_64 + 48) == 1 && (int32_t)a1->f0x3f0_32 >= 3) {
        if (a1->f0x448_f32 >= 1e-5f) {
            v22 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
            v27 = a3->f0x0_32;
            v28 = v_shuffle32x4((uint128_t)a3->f0x4_32, v_shuffle32x4(v27, v27, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = a3->f0x8_f32;
            if (!(v33 > -1.0f)) {
                v34 = 0xbfc90fdb;
            } else if (!(1.0f > v33)) {
                v34 = 0x3fc90fdb;
            } else {
                v34 = asinf(v33);
            }
            v35 = v_shuffle64x2(v26, v26, 1, 2);
            v36 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            if (!(as_f32((uint32_t)v35) > -1.0f)) {
                v37 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v35))) {
                v37 = 0x3fc90fdb;
            } else {
                v37 = asinf(v35);
            }
            v38 = as_f32((uint32_t)sub_144a22940(v34, v37));
            v39 = (uint128_t)as_u32(v38 * 0.31830987f);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = (uint128_t)as_u32(v38 * 0.5f);
            v42 = (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v43 = v_ftosi_rtz32x4(v_fadd32x4(v40, v42));
            v44 = v_sitof32x4(v43);
            v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0)));
            v46 = v_fmul32x4(v45, v45);
            v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
            v48 = v43 & u128(0x100000001, 0x100000001);
            v49 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v50 = v_select32x4(v_eq32x4(v48, 0), v47, v49);
            v51 = v_select32x4(v_sub32x4(0, v48), v47, v49);
            *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v36, v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            if ((a1->f0x478_8 & 2) != 0) {
                v52 = (struct s_144241b10_32 *)a1->f0x358_64;
                sub_14548ee10(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 952)), v15, v52->f0x34_32, v52->f0x38_32, 0);
            } else {
                sub_140b6a600(((char *)((void *)a1)) + 952, v15);
            }
        }
    }
    if ((int32_t)a1->f0x3f0_32 <= 2 && (a1->f0x478_8 & 1) == 0) {
        v53 = as_f32((uint32_t)sub_144a22940(v17, a1->f0x3b8_32));
        v54 = (uint128_t)as_u32(v53 * 0.31830987f);
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = (uint128_t)as_u32(v53 * 0.5f);
        v57 = (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v58 = v_ftosi_rtz32x4(v_fadd32x4(v55, v57));
        v59 = v_sitof32x4(v58);
        v60 = v_fmuladd32x4(v59, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v59, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
        v61 = v_fmul32x4(v60, v60);
        v62 = v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v60);
        v63 = v58 & u128(0x100000001, 0x100000001);
        v64 = v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_select32x4(v_eq32x4(v63, 0), v62, v64);
        v66 = v_select32x4(v_sub32x4(0, v63), v62, v64);
        v67 = v_fmul32x4(v_select32x4(v_eq32x4(v58 & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0));
        v68 = v_select32x4(v_eq32x4(v_sub32x4(v58, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
        v69 = *(uint128_t *)a2;
        v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
        v71 = v_shuffle32x4(v70, v69, 0, 5, 2, 7);
        v72 = (uint32_t)v67;
        v73 = v_shuffle32x4(v70, v69, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v73, v73, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_shuffle64x2(v69, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v71, v71, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v69))));
    }
    return;
}

void *sub_1442421c0(struct s_1442421c0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x50583bff) break;
            if (v5 == 8) {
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
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x50583bff) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x50583bff) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

float sub_1442422d0(struct class_1465be650 *a1)
{
    int32_t v1;
    bool v2;
    uint32_t v3;
    struct s_1442422d0_32 *v4;
    float v5;

    v1 = a1->f0x3f0_32;
    v2 = v1 == 2;
    if (v1 < 2) {
        v3 = 0;
    } else {
        v4 = (struct s_1442422d0_32 *)a1->f0x358_64;
        v5 = v4->f0x20_f32 * a1->f0x444_f32;
        if (v2) {
            v3 = as_u32(v5);
        } else {
            v3 = as_u32(f32_fma(v4->f0x24_f32, a1->f0x448_f32, v5));
        }
    }
    return as_f32(v3);
}

void sub_144242310(struct class_1465be650 *a1, uint32_t a2)
{
    void *v1;
    struct s_144242310_32 *v2;

    a1->f0x464_32 = a2;
    a1->f0x3f0_32 = 1;
    v1 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 608);
    if (*(uint8_t *)(a1->f0x48_64 + 16) == 1) {
        v2 = (struct s_144242310_32 *)a1->f0x58_64;
        sub_140bd14b0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 91, ((char *)((void *)a1)) + 416, ((uint64_t)(v1)));
    }
    *(uint128_t *)(((char *)((void *)a1)) + 448) = *(uint128_t *)(((char *)(sub_140d9a2e0(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 64);
    if (*(uint8_t *)(a1->f0x48_64 + 48) == 1) {
        sub_144242530(a1, 1);
        sub_140b2cb00(a1->f0x470_32, 12, 0, 1.0f, 0);
    }
    return;
}

int8_t sub_1442423c0(struct s_1442423c0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x6d7c_8 & 2) >> 1;
}

void sub_1442423e0(struct class_1465be650 *a1, uint32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v7, v8, v11;
    struct s_1442423e0_33 *v5;
    uint128_t v6, v9, v10, v12, v13;

    a1->f0x468_32 = a2;
    a1->f0x3f0_32 = 2;
    v1 = ((char *)((void *)a1)) + 980;
    v2 = *(uint32_u *)(((char *)(sub_14423af70(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 48);
    sub_1453e9e70(((struct s_1408e4d10_0 *)(v1)), v2);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (struct s_1442423e0_33 *)a1->f0x358_64;
    v6 = v_shuffle32x4((uint128_t)v5->f0x74_32, (uint128_t)v5->f0x6c_32, 0, 4, 2, 3);
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)v5->f0x78_32, (uint128_t)v5->f0x70_32, 0, 4, 2, 3), v6), u128(0x3800010038000100, 0x3800010038000100));
    v10 = v_slt64x2(v_shuffle64x2((uint128_t)v4, (uint128_t)v7, 0, 2) & u128(0x7fff, 0x7fff), u128(0x3fff, 0x3fff));
    v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v11;
    v12 = v_fmuladd32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v8, (uint16_t)v11, 16, 16) & 0x7fff7fff7fff7fff)), v9, v6);
    v13 = v_select32x4(v_shuffle32x4(v10, v10, 0, 2, 2, 3), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    a1->f0x450_64 = v13;
    if ((a1->f0x478_8 & 1) != 0) {
        a1->f0x454_f32 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)) * v5->f0x84_f32;
    }
    return;
}

void sub_144242530(struct class_1465be650 *a1, uint8_t a2)
{
    uint16_t v1;
    bool v2;
    uint32_t v3, v4, v6, v7;
    uint64_t v5;

    v1 = *(uint32_u *)(((char *)(sub_145073c10())) + 3068) - 1;
    if (v1 > 4) {
        v2 = (a1->f0x478_8 & 1) != 0;
        v3 = v2 ? (uint32_t)0x98198496 : 0xfaaf0283;
        v4 = v2 ? (uint32_t)0xa5e32029 : 0x36087935;
    } else {
        v5 = (uint32_t)v1 << 2;
        v3 = *(uint32_u *)(g_1465c2d3c + v5);
        v4 = *(uint32_u *)(g_1465c2d50 + v5);
    }
    if (a2 == 0) {
        v6 = a1->f0x470_32;
        if (v6 != 0) {
            if (v3 != v6) {
                if ((uint8_t)sub_1428dfcd0(v6) != 0) {
                    sub_140b2c820(v6, 12);
                    sub_140b2cb00(v3, 12, 0, 1.0f, 0);
                }
            }
        }
    }
    a1->f0x470_32 = v3;
    v7 = a1->f0x474_32;
    if (v4 != v7) {
        if (v7 != 0) {
            if ((uint8_t)sub_1428dfcd0(v7) != 0) {
                return;
            }
        }
        a1->f0x474_32 = v4;
    }
    return;
}

void sub_144242600(struct class_1465be650 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    float v15;
    uint128_t local_28;

    a1->f0x46c_32 = a2;
    a1->f0x3f0_32 = 3;
    if ((a1->f0x478_8 & 8) != 0) {
        v1 = (void *)a1->f0x368_64;
        if (v1 != NULL) {
            v2 = (void *)a1->f0x378_64;
            if (v2 != NULL) {
                v3 = *(uint128_t *)(((char *)(v2)) + 112);
                v4 = *(uint128_t *)(((char *)(v1)) + 112);
                v5 = v_sub16x8(v3, v4);
                local_28 = v5;
                v6 = v_shuffle32x4(v_fsub32x4(v3, v4), v5, 0, 1, 2, 7);
                v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v8 = *(uint128_t *)(((char *)(v1)) + 64);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6), v8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                a1->f0x458_32 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            }
        }
    }
    v15 = *(float_u *)(((char *)(sub_143229480(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 888);
    if (!(v15 > -1.0f)) {
        v16 = 0xbfc90fdb;
    } else if (!(1.0f > v15)) {
        v16 = 0x3fc90fdb;
    } else {
        v16 = asinf(v15);
    }
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 924)), v16);
    a1->f0x44c_32 = v16;
    *(uint8_t *)(((char *)(sub_145073c10())) + 3066) = 1;
    return;
}

void sub_144242790(struct class_1465be650 *a1)
{
    uint8_t v1, v2;
    struct s_144242790_32 *v3;
    uint128_t v4, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34, v35, v36,
        v37, v38, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v61,
        v62, v63;
    uint32_t v5, v20, v31;
    void *v6, *v8, *v10, *v12, *v46;
    struct s_144242790_33 *v7, *v9, *v11, *v32;
    uint64_t v14, v15, v33, v39, v60;
    float v30, v53, v54, v55;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a0;

    if (*(uint8_t *)(a1->f0x48_64 + 48) != 1) {
        return;
    }
    v1 = a1->f0x478_8;
    v2 = v1;
    if ((v1 & 4) != 0) {
        return;
    }
    v3 = (struct s_144242790_32 *)sub_14520d610();
    if (v3 == NULL) {
        a1->f0x478_8 = (v2 & 0xf9) | 4;
        return;
    }
    if ((~v3->f0xa4_32 & 0x7ffe) == 0) {
        v4 = 0x3e860a92;
    } else {
        v5 = v3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
            v4 = 0x3e17e9d8;
        } else {
            v4 = 0x3e860a92;
        }
    }
    a1->f0x340_64 = 0;
    v6 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 768);
    v7 = (struct s_144242790_33 *)a1->f0x58_64;
    sub_141484fb0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), &local_a0, 74);
    v8 = (void *)local_a0;
    if (v8 != NULL) {
        VCALL(v8, 4)(v8, ((char *)((void *)a1)) + 320);
    }
    if (*(uint8_t *)(a1->f0x358_64 + 44) == 1) {
        v9 = (struct s_144242790_33 *)a1->f0x58_64;
        v10 = ((char *)((void *)a1)) + 464;
        sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 62, v10);
        if (*(uint8_t *)(a1->f0x48_64 + 16) == 1) {
            v11 = (struct s_144242790_33 *)a1->f0x58_64;
            sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 62, v10, ((uint64_t)(v6)));
        }
    }
    v12 = (void *)a1->f0x368_64;
    if (v12 == NULL) {
        v13 = *(uint128_t *)(((char *)((void *)v3)) + 64);
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(((uint32_t)v15 & 0x7fff) < 0x3fff) << 2));
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v13);
    } else {
        v22 = *(uint128_t *)(((char *)(v12)) + 64);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v20 = a1->f0x458_32 ^ 0x80000000;
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    }
    v27 = v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0);
    v28 = v_fmul32x4(v27, v21);
    v29 = atan2f(v_fmuladd32x4(v_fneg32x4(v27), v21, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v28, v28, 1, 1, 3, 3));
    v30 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
    v31 = -(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30) + -1.0f);
    if (*(uint8_t *)(a1->f0x48_64 + 16) == 1) {
        v32 = (struct s_144242790_33 *)a1->f0x58_64;
        sub_140bd14b0(v32->f0x1dc_32, ((void *)(v32->f0x1e0_64)), 81, ((char *)((void *)a1)) + 224, ((uint64_t)(v6)));
    }
    a1->f0xf8_32 = ~v31 & (uint32_t)v29;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v28;
    v33 = ((uint64_t)(sub_1442421c0(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)))));
    v34 = *(uint128_t *)(v33 + 64);
    v35 = *(uint128_t *)(v33 + 16);
    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
    v38 = v_fround_rtz32x4(v_fmul32x4(v37, v34));
    v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v35, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f800000) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(v35, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        v43 = v_shuffle32x4(0, *(uint128_u *)(v33 + 32), 4, 5, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0x3f80000000000000) & v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(v43, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
            v44 = v_shuffle32x4(0, *(uint128_u *)(v33 + 48), 4, 5, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(v44, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v42, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                    v40 = *(uint128_t *)(((char *)(sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 64);
                    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v42 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v40);
                }
            }
        }
    }
    v46 = (void *)(a1->f0x350_64 + 408);
    v47 = *(uint128_t *)(((char *)(sub_140d9a2e0(((struct s_1405cb100_0 *)(v46))))) + 64);
    local_b8 = v_sub16x8(v47, v40);
    v48 = v_shuffle32x4(v_fsub32x4(v47, v40), local_b8, 0, 1, 2, 7);
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    v55 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53)), 5.0f);
    v56 = tanf(v4);
    v57 = insert128(v56, as_u32(f32_fma(v55, as_f32((uint32_t)v56), as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)))), 0, 32);
    v58 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0)), v28, v42), v57, 0, 1, 4, 3);
    v59 = v_fround_rtz32x4(v_fmul32x4(v37, v58));
    v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
    v61 = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v59, u128(0xc2000000c2000000, 0xc2000000c2000000), v58), v57, 0, 1, 4, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = v61;
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = v61;
    local_c8 = v_sub16x8(v61, v40);
    v62 = v_shuffle32x4(v_fsub32x4(v61, v40), local_c8, 0, 1, 2, 7);
    v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v62);
    v2 = a1->f0x478_8;
    a1->f0x478_8 = (v2 & 0xf9) | 4;
    return;
}

void sub_144242d70(struct class_1465be650 *a1)
{
    if (*(uint16_u *)(((char *)(sub_145073c10())) + 3068) != 0) {
        if (*(uint32_u *)(a1->f0x48_64 + 12) == 1) {
            a1->f0x350_64 = a1->f0x58_64;
            *(uint8_t *)(((char *)(sub_145073c10())) + 3066) = 0;
            a1->f0x30_32 = 0;
            sub_144242dd0(a1);
            sub_144243300(a1); return;
        }
    }
    return;
}

void sub_144242dd0(struct class_1465be650 *a1)
{
    uint128_t v1, v2, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37,
        v38, v39, v40, v41, v43, v45;
    uint64_t v3;
    struct s_144242dd0_33 *v4;
    struct s_144242dd0_34 *v5;
    struct s_144242dd0_35 *v6;
    struct s_144242dd0_32 *v7;
    float v8, v33, v42, v44, v47, v48, v49, v50;
    struct s_144242dd0_38 *v9;
    int8_t v10;
    struct s_14073da00_1 *v11;
    void *v12, *v13, *v18, *v19;
    struct s_144242dd0_39 *v14;
    bool v15;
    struct s_144242dd0_40 *v16;
    struct s_14073da00_1 *v17;
    struct class_146646dd0 *v24, *v46;
    uint128_t local_78;

    a1->f0x3f0_32 = 0;
    a1->f0x464_32 = *(uint32_u *)&g_14a958358;
    a1->f0x468_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = 0;
    a1->f0x450_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = *(uint128_t *)(((char *)(sub_143229480(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 16);
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    *(uint128_t *)(((char *)((void *)a1)) + 1024) = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint64_u *)(((char *)((void *)a1)) + 1072) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1080) = 0x3f80000000000000;
    sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 896)), 0.0f);
    v4 = (struct s_144242dd0_33 *)sub_14423a8c0(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)));
    v5 = (struct s_144242dd0_34 *)sub_1405cb220(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)));
    v6 = (struct s_144242dd0_35 *)sub_145162240(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408)));
    v7 = (struct s_144242dd0_32 *)a1->f0x350_64;
    if (v7->f0x18_32 == 0) {
        v8 = f32_max_x86(v5->f0x8_f32, *(float_u *)(a1->f0x48_64 + 44));
    } else {
        v8 = v5->f0x8_f32;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 352) = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
    a1->f0x78_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0x3f8000003f800000;
    a1->f0x98_32 = *(uint32_u *)(((char *)(sub_144243490(((struct s_1405cb100_0 *)(((char *)((void *)v7)) + 408))))) + 8);
    a1->f0xb8_32 = v4->f0x20_32;
    a1->f0xd8_32 = v4->f0x10_32;
    a1->f0x138_32 = *(uint32_u *)(((char *)(sub_14423af70(((struct s_1405cb100_0 *)(a1->f0x350_64 + 408))))) + 8);
    v9 = (struct s_144242dd0_38 *)sub_144f820f0();
    v10 = (a1->f0x478_8 & 0xfe) | ((v9->f0x33a_8 >> 2) & 1);
    a1->f0x478_8 = v10;
    v11 = (struct s_14073da00_1 *)((void * (*)(FD_ANYARGS))sub_144f96b80)(v10);
    v12 = ((char *)((void *)a1)) + 864;
    sub_14073da00(((struct s_140351ea0_33 *)(v12)), v11);
    v13 = ((char *)((void *)a1)) + 880;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v13)), 0);
    a1->f0x458_32 = 0xbf800000;
    if (a1->f0x368_64 != 0) {
        sub_1407fdf90(((struct s_1407fdf90_0 *)(sub_144ea4d00())), ((char *)((void *)a1)) + 1112);
    }
    v14 = (struct s_144242dd0_39 *)sub_14520d610();
    v15 = v14 == NULL;
    if (!v15) {
        v16 = (struct s_144242dd0_40 *)sub_144dd7540(v14->f0x9c_32);
        if (v16 != NULL) {
            v17 = (struct s_14073da00_1 *)v16->f0x898_64;
            sub_1450bc1b0(((struct s_140030be0_0 *)(v13)), ((struct s_1400016d0_33 *)(v16->f0x588_64)));
            if (v17 != NULL && a1->f0x368_64 == 0 && a1->f0x378_64 != 0) {
                sub_14073da00(((struct s_140351ea0_33 *)(v12)), v17);
            }
        }
    }
    v18 = (void *)a1->f0x368_64;
    a1->f0x478_8 = (a1->f0x478_8 & 0xf1) | ((v18 != NULL) << 3);
    if (v18 != NULL) {
        v19 = (void *)a1->f0x378_64;
        if (v19 != NULL) {
            v20 = *(uint128_t *)(((char *)(v19)) + 112);
            v21 = *(uint128_t *)(((char *)(v18)) + 112);
            v22 = v_sub16x8(v20, v21);
            local_78 = v22;
            v23 = v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7);
            v24 = (struct class_146646dd0 *)a1->f0x48_64;
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = *(uint128_t *)(((char *)(v18)) + 64);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23), v26), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            a1->f0x460_32 = v24->f0x28_32;
            v33 = *(float_u *)(((char *)((void *)v24)) + ((uint64_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 1e-6f) << 2) + 32);
            a1->f0x45c_f32 = v33;
            v34 = *(uint128_t *)(((char *)(v18)) + 80);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38);
            v40 = v_fmul32x4(v39, v34);
            v41 = atan2f(v_fmuladd32x4(v_fneg32x4(v34), v39, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v40, v40, 1, 1, 3, 3));
            v42 = as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2));
            v43 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42) + -1.0f) & v41;
            v44 = as_f32((uint32_t)v43) + v33;
            a1->f0x45c_32 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44 + 3.1415927f), insert128(v43, as_u32(v44), 0, 32), insert128(v43, as_u32(v44 + 6.2831855f), 0, 32)), insert128(v43, as_u32(v44 + -6.2831855f), 0, 32));
            sub_1442437c0(a1); return;
        }
    }
    if (v15) {
        return;
    }
    v45 = sub_1442435a0(((struct class_146646dd0 *)(a1->f0x48_64)), ((struct s_140316980_32 *)(a1->f0x350_64)), v14);
    v46 = (struct class_146646dd0 *)a1->f0x48_64;
    if (v46->f0xf4_f32 > as_f32((uint32_t)v45)) {
        v47 = v6->f0x1ca0_f32 + v6->f0x1c30_f32;
        a1->f0x45c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47 + 3.1415927f), (uint128_t)as_u32(v47), (uint128_t)as_u32(v47 + 6.2831855f)), (uint128_t)as_u32(v47 + -6.2831855f));
        v48 = as_f32((uint32_t)sub_1452a1570(v6->f0x1ca4_f32 + v6->f0x1c34_f32));
        v49 = f32_min_x86(as_f32((uint32_t)v45), v48);
        a1->f0x460_f32 = v49;
        if (-1e-6f > v49 - v48) {
            v50 = v46->f0xf8_f32;
            if (v48 > v50) {
                a1->f0x460_f32 = f32_max_x86(v49, v50);
                sub_1442437c0(a1); return;
            }
        }
    }
    return;
}

void sub_144243300(struct class_1465be650 *a1)
{
    struct s_144243300_32 *v1;
    void *v2, *v3;
    struct s_144243300_33 *v4;
    float v5;

    if (*(uint8_t *)(a1->f0x48_64 + 16) != 1) {
        return;
    }
    v1 = (struct s_144243300_32 *)a1->f0x58_64;
    v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 528);
    sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 74, ((char *)((void *)a1)) + 320, ((uint64_t)(v2)));
    sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 73, ((char *)((void *)a1)) + 368, ((uint64_t)(v2)));
    sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 107, ((char *)((void *)a1)) + 288, ((uint64_t)(v2)));
    v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 688);
    sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 96, ((char *)((void *)a1)) + 96, ((uint64_t)(v3)));
    v4 = (struct s_144243300_33 *)a1->f0x358_64;
    if (v4->f0x2c_8 == 1) {
        sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 62, ((char *)((void *)a1)) + 464, ((uint64_t)(v2)));
        v4 = (struct s_144243300_33 *)a1->f0x358_64;
    }
    v5 = v4->f0x98_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > 1e-6f) {
        sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 42, ((char *)((void *)a1)) + 160, ((uint64_t)(v2)));
        v4 = (struct s_144243300_33 *)a1->f0x358_64;
    }
    if (v4->f0x88_8 == 1) {
        sub_140bd14b0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 110, ((char *)((void *)a1)) + 128, ((uint64_t)(v2)));
    }
    return;
}

void *sub_144243490(struct s_144243490_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x8e0cfffb) break;
            if (v5 == 8) {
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
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x8e0cfffb) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x8e0cfffb) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

float sub_1442435a0(struct class_146646dd0 *a1, struct s_1442435a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(((char *)(a3)) + 96);
    v2 = *(uint128_t *)(((char *)(a3)) + 112);
    v3 = *(uint128_t *)(((char *)(a3)) + 80);
    local_99 = 0;
    v4 = a1->f0xfc_32;
    v5 = a1->f0x100_32;
    v6 = *(uint128_t *)(((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208) + 48);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v2));
    local_88 = v8;
    v9 = sub_140039840(&local_88, &local_99, 0, 0.0, 4);
    if (local_99 != 1) {
        v10 = 0x40490fdb;
    } else {
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v11, v11, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), v3), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v8);
        local_98 = v17;
        v18 = sub_140039840(&local_98, &local_99, 0, 0.0, 4);
        if (local_99 != 1) {
            v10 = 0x40490fdb;
        } else {
            v19 = v_fsub32x4(v_shuffle32x4(v17, v18, 0, 1, 4, 3), v_shuffle32x4(v8, v9, 0, 1, 4, 3));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v10 = asinf(v_shuffle32x4(v24, v24, 2, 3, 4, 5));
        }
    }
    return as_f32((uint32_t)v10);
}

void sub_1442437c0(struct class_1465be650 *a1)
{
    struct class_146646dd0 *v1;
    void *v2;
    struct s_1442437c0_32 *v3, *v4;

    v1 = (struct class_146646dd0 *)a1->f0x48_64;
    if (v1->f0x10_8 == 1) {
        if ((a1->f0x478_8 & 0x10) == 0) {
            a1->f0x340_32 = v1->f0x1c_32;
            a1->f0x344_32 = 0;
            v2 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(((char *)((void *)a1)) + 768);
            v3 = (struct s_1442437c0_32 *)a1->f0x58_64;
            sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 81, ((char *)((void *)a1)) + 224, ((uint64_t)(v2)));
            v4 = (struct s_1442437c0_32 *)a1->f0x58_64;
            sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 88, ((char *)((void *)a1)) + 256, ((uint64_t)(v2)));
            a1->f0x478_8 = a1->f0x478_8 | 0x10;
        }
    }
    return;
}

void class_1465be650::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v9, *v11;
    uint64_t v6, v7, v8, v10, v15, v16;
    bool v13;
    struct s_1452e2b10_0 *v14;

    this->vt = ((struct class_1465be650_vtbl *)((void *)&g_1465be650));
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

struct class_1465be650 *class_1465be650::deleting_dtor_2(uint32_t a2)
{
    struct s_1442439f0_32 *v1;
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
