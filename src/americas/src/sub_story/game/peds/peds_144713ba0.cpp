#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144713ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/peds/peds_140216b20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_140308f80.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/network/network_141424310.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3af50.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/peds/peds_1426fb730.h"
#include "americas/src/sub_story/game/peds/peds_14282f0c0.h"
#include "americas/src/sub_story/game/task/ai_14283ac00.h"
#include "americas/src/sub_story/game/scene/scene_14296bbb0.h"
#include "americas/src/sub_story/game/physics/physics_142c8ccf0.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/script/script_14311cbd0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/task/ai_1434f65b0.h"
#include "americas/src/sub_story/game/peds/peds_14361a960.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_14362ac10.h"
#include "americas/src/sub_story/game/peds/peds_14362ad80.h"
#include "americas/src/sub_story/game/peds/peds_1439ad660.h"
#include "americas/src/sub_story/game/peds/CANTER.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/audio/audio_1443b81d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450cd70.h"
#include "americas/src/sub_story/game/peds/peds_1446b9430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454191b0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c8970.h"

int32_t class_1466687e0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144713d30(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144713c60(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_1466687e0::vf31()
{
    struct s_144713c10_33 *v1;
    struct s_142caaa00_0 *v2;

    v1 = (struct s_144713c10_33 *)sub_144f03110(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142caaa00_0 *)v1->f0x28_64;
        if (v2 != NULL) {
            sub_142caaa30(((struct s_142caa3f0_0 *)(v2)));
            sub_142caaa00(v2);
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

void sub_144713c60(struct class_1466687e0 *a1)
{
    void *v1, *v2;
    uint8_t local_6e8[864];
    uint8_t local_388[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_4(18, 0xffffffff, 0);
    v2 = ((char *)((void *)a1)) + 312;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(v2)), ((struct class_14641c458 *)(local_388)), 0))), 0);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_6e8))->ctor_4(17, 0xffffffff, 0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(v2)), ((struct class_14641c458 *)(local_6e8)), 0))), 1);
    ((struct class_14641c458 *)((struct class_14641c458 *)local_6e8))->dtor();
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    return;
}

void sub_144713d30(struct class_1466687e0 *a1)
{
    struct s_144713d30_32 *v1;
    struct s_144713d30_34 *v2;
    struct s_144713d30_35 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144713e60(a1) != 0) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x68_32 < 2) {
        v1 = NULL;
    } else {
        v1 = (struct s_144713d30_32 *)a1->f0x28_64;
    }
    v2 = (struct s_144713d30_34 *)sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
        if (v1 == NULL) {
            sub_144ecf9b0(); return;
        }
        a1->f0xca_8 = a1->f0xca_8 | 0x20;
        sub_144ecf9b0(); return;
    }
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 49) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146668ca0 *)((struct class_146668ca0 *)v12))->ctor();
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 1);
                sub_144ecf9b0(); return;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    if ((a1->f0xca_8 & 8) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

int8_t sub_144713e60(struct class_1466687e0 *a1)
{
    struct s_144713e60_33 *v1;
    struct s_142cb0240_1 *v2;
    uint64_t v3;
    uint8_t local_9[1];

    v1 = (struct s_144713e60_33 *)sub_144f03110(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142cb0240_1 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = sub_142cb0240(local_9, v2, ((struct class_1465f5630 *)(a1)), 1);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

struct class_146668ca0 *class_146668ca0::ctor()
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_38;

    local_38 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_38)));
    v1 = ((char *)((void *)this)) + 456;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146668ca0_vtbl *)((void *)&g_146668ca0));
    *(ptr_u *)v1 = (void *)&g_146669140;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 488)));
    this->f0x1f8_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x200_64 = (uint64_t)&g_1466dff70;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 552)), 0.0f, 0.0f, 0.0f);
    this->f0x240_64 = 0;
    this->f0x248_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x31;
    if ((*(uint8_t *)&g_14a955016 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x2000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x2000000000000);
    }
    return this;
}

uint64_t class_1465304f0::class_146668ca0__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_146668ca0 *)((struct class_146668ca0 *)((uint64_t)this - 456)))->deleting_dtor(a2)));
}

int32_t class_1465304f0::class_146668ca0__vf1_off456(struct s_142caac80_2 *a2)
{
    void *v1;
    struct s_144713fe0_32 *v2;
    struct s_142caad70_0 *v3;
    uint32_t v4;
    struct s_144713fe0_34 *v5;
    struct s_144713fe0_35 *v6;
    int32_t v7;
    uint64_t v8;
    uint8_t local_21;

    v1 = ((char *)((void *)this)) - 440;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    v3 = ((struct s_142caa3f0_0 *)(*(ptr_u *)(((char *)(sub_144f03110(v2->f0x9c_32))) + 40)));
    if (v3 == NULL) {
        v4 = 7;
    } else {
        local_21 = 0;
        sub_142cabe10(v3, v2, ((uint64_t)(&local_21)), a2);
        v4 = local_21 != 0 ? (uint32_t)430 : 7;
    }
    if (a2->f0x10_32 != 19) {
        return v4;
    }
    v5 = (struct s_144713fe0_34 *)VCALL(a2, 58)(a2);
    if (v5 == NULL) {
        return v4;
    }
    v6 = (struct s_144713fe0_35 *)sub_144da10f0(v5->f0x9c_32);
    if ((v6->f0x3c0_8 & 0x20) == 0) {
        return v4;
    }
    v7 = v6->f0x3b8_32;
    if (v7 < 1) {
        return v4;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0x1850000) break;
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            return v4;
        }
    }
    sub_1447140b0(((struct s_1400016d0_33 *)(*(uint64_u *)v1)));
    return v4;
}

void sub_1447140b0(struct s_1447140b0_0 *a1)
{
    int32_t v1, v8, v14, v15, v16, v18, v20;
    struct s_1447140b0_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v17, v19, v21;
    bool v7, v22;
    void *v10, *v11;
    struct class_146216120 *v12;
    struct s_1447140b0_35 *v13;
    uint128_t v23;
    uint8_t local_b8[72];
    uint8_t local_70[60];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1400016d0_33 *)(sub_143a4d740(v1))));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_b8)), 20.0f, 0xffffffff);
            v12 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                sub_14139fe30(((struct class_146404bd0 *)(v11)));
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = ((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32;
                v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
                v17 = v13->f0x20_64;
                v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                v19 = v16 & 0x1ffff;
                v20 = v16 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
                    v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, (v17 & 0xffffffff00000000) + v19 + 0x100000000);
                    v22 = v17 == v21;
                    if (v17 != v21) {
                        v17 = v22 ? v17 : v21;
                    } else {
                        break;
                    }
                }
                if (v13->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v13, v11);
                return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v23 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v23;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v12))->ctor(3, ((struct s_1400016d0_33 *)(v11)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v12);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146668ca0 *class_146668ca0::deleting_dtor(uint32_t a2)
{
    struct s_144714350_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_144714420(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

void sub_144714420(struct class_146668ca0 *a1)
{
    struct s_144714420_32 *v1, *v3;
    struct s_144714420_34 *v2;
    struct s_144714420_35 *v4;
    int16_t v5;
    uint64_t v6, v7;

    v1 = (struct s_144714420_32 *)a1->f0x1f8_64;
    if (v1 != NULL) {
        v2 = (struct s_144714420_34 *)sub_140309110(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
            a1->f0x1f8_64 = 0;
        } else {
            if (v1->f0x134_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
            } else if (v2->f0x2fc0_64 != (uint64_t)v1 + 4) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
            } else {
                sub_1439ad660(v2, 0);
                v3 = (struct s_144714420_32 *)a1->f0x1f8_64;
                if (v3 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
                }
            }
            a1->f0x1f8_64 = 0;
        }
    }
    a1->f0x200_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x218_64 != 0) {
        v4 = (struct s_144714420_35 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 512)));
        if (v4 != NULL) {
            v5 = a1->f0x210_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x208_64 + (v6 << 2)), a1->f0x218_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x210_16 = 0;
    a1->f0x220_64 = 0;
    a1->f0x200_64 = (uint64_t)&g_146187b70;
    if (a1->f0x212_16 != 0) {
        v7 = a1->f0x208_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 488)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

struct class_146668ca0 *class_146668ca0::vf4()
{
    struct s_144714560_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146668ca0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146668ca0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146668ca0 *)(v10))->ctor_2(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146668ca0::vf21()
{
    struct s_144714600_32 *v1;
    uint32_t v2;
    struct s_144714600_33 *v3;
    uint64_t v4;
    struct s_144714600_34 *v5;
    uint128_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144714600_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144714600_33 *)sub_144e371c0(v2);
    if (v3 != NULL && (v3->f0x63_8 & 2) == 0) {
        v4 = ((uint64_t)(sub_144d9f7c0(v2)));
        if (v4 != 0) {
            v5 = (struct s_144714600_34 *)sub_144edcaf0(sub_144d9f7c0(v2));
            *(uint64_u *)local_38 = v5->f0x0_64;
            *(uint64_u *)&local_38[8] = v5->f0x8_64;
            sub_1451280a0(((struct s_140341340_1 *)(local_38)), ((struct s_140341340_1 *)(local_48)), v1, 2, 0);
            ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf137(((struct s_1409027d0_1 *)(local_48)));
            v6 = *(uint64_u *)local_48;
            local_68 = *(uint64_u *)&local_48[8];
            local_58 = v6;
            sub_145419180(((struct s_140030d60_0 *)(v4 + 5296)), &local_58, &local_68);
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_146668ca0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144714850(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_144714880(this);
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446b9ad0(((struct class_1463fa7c0 *)(this)));
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144714970(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14348d290(((struct class_1465f5630 *)(this)));
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146668ca0::vf28()
{
    struct class_146668ca0 *self = this;
    struct s_144714780_32 *v1;
    uint32_t v2, v5, v7;
    struct s_144714780_33 *v3;
    uint8_t v4, v8;
    struct s_1450a1490_0 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(self)));
    v1 = (struct s_144714780_32 *)self->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144714780_33 *)sub_144f03110(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if ((v4 & 4) != 0) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
        if ((v4 & 2) != 0) {
            do {
                self = (struct class_146668ca0 *)self->f0x18_64;
                if (self == NULL) {
                    v5 = 1;
                    sub_144ecf9b0();
                    return v5;
                }
            } while ((self->f0xd0_32 & 0x7ff) != 255);
        }
    }
    if ((uint8_t)sub_144714820(v1) == 0) {
        v5 = 0;
        sub_144ecf9b0();
        return v5;
    }
    v6 = (struct s_1450a1490_0 *)sub_144d9f7c0(v2);
    v7 = *(uint32_u *)(sub_143a4d740(v2) + 156);
    v8 = *(uint8_t *)(((char *)(sub_144d9f7c0(v7))) + 7444);
    sub_1450a1490(v6, v8);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

int8_t sub_144714820(struct s_144714820_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_143a4d740(a1->f0x9c_32);
        v2 = v1 == v3;
    }
    return v2;
}

void sub_144714850(struct class_146668ca0 *a1)
{
    a1->f0x240_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x228_64 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int32_t sub_144714880(struct class_146668ca0 *a1)
{
    struct s_144714880_32 *v1;
    uint32_t v2, v3, v5;
    struct s_144714880_33 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144714880_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144714b10(v1->f0x9c_32) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    sub_144714b40(v1);
    sub_144714f40(a1);
    sub_144715030(a1);
    sub_1447150b0(a1);
    sub_1447151b0(a1);
    sub_1447156d0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144715b00(a1);
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = (struct s_144714880_33 *)sub_144d9f7c0(v3);
    if (v4->f0x1490_f32 > 0.0f) {
        v5 = v3;
    } else if (*(float_u *)sub_144edcaf0(v4) > 0.0f) {
        v5 = v3;
    } else {
        sub_144715f60(v3);
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    }
    sub_144715f80(v5);
    sub_144716010(a1);
    sub_144716130(a1);
    sub_1447161f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_144714970(struct class_146668ca0 *a1)
{
    struct s_144714970_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5;
    struct s_144714970_33 *v4;
    uint8_t v6;
    struct s_144714970_34 *v7;
    uint128_t v9;
    struct s_144714970_35 *v10;
    uint128_t local_58;
    uint8_t local_48[20];

    v1 = (struct s_144714970_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    if (v3 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (((uint32_t)a1->f0xca_16 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    if (a1->f0x68_32 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144714970_33 *)a1->f0x20_64;
    }
    v5 = sub_144714820(v1);
    v6 = 1;
    if ((uint8_t)v5 != 0) {
        if (sub_143a4d740(v2) != 0) {
            v6 = *(uint16_u *)sub_1404d8470(((struct s_1404d84a0_0 *)(((char *)((void *)a1)) + 488)), 0) != 1;
        }
    }
    v7 = (struct s_144714970_34 *)sub_145033e90(((void *)(v3)));
    local_58 = *(uint128_t *)v7;
    v8 = v7->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v8, 1,   &v9);
    sub_143493500(((struct s_140df2960_47 *)(v4)), v6, v9);
    *(uint32_u *)&local_48[16] = v4->f0x1d8_32;
    *(uint128_t *)local_48 = *(uint128_u *)(((char *)((void *)v4)) + 456);
    sub_14362ad80(v1, ((struct s_14362ae20_0 *)(local_48)));
    v10 = (struct s_144714970_35 *)sub_1403fe0d0(v1->f0x9c_32);
    if (v10 != NULL) {
        v10->f0x14_8 = v10->f0x14_8 | 0xf;
    }
    sub_144714a80(*(uint32_u *)(a1->f0x10_64 + 156)); return;
}

uint64_t sub_144714a80(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = sub_143a4d740(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(ptr_u *)local_20 = &local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_144714ad0;
        local_28 = v1;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}

void *sub_144714ad0(void *a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = ((char *)(v1)) + 8144;
    return ((void *)(sub_14362ac10(((struct s_1401bd0b0_0 *)(((char *)(v1)) + 0x6e60)), ((struct s_140030170_0 *)(v2)), 0)));
}

int8_t sub_144714b10(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144eb3780(a1);
    if (v1 != 0) {
        v2 = ((uint64_t)(sub_144eb37f0(((void *)(v1 + 64)))));
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144714b40(struct s_144714b40_0 *a1)
{
    int32_t v1, v3, v5, v6, v19, v20, v21, v22;
    struct s_144714b40_32 *v2;
    struct s_144714b40_33 *v4;
    void *v7, *v8, *v9, *v11;
    struct s_144714b40_34 *v10;
    struct s_144714b40_35 *v12;
    struct s_144714b40_36 *v13;
    struct s_144714b40_37 *v14;
    struct s_144714b40_38 *v15;
    struct s_144714b40_39 *v16;
    uint64_t v17, v29, v30;
    uint128_t v18, v27, v31, v32, v33;
    uint8_t v23, v25;
    struct s_144714b40_40 *v24;
    struct s_144714b40_41 *v26;
    struct s_1454191b0_0 *v28;
    uint64_t local_110;
    uint8_t local_104[9];
    uint8_t local_f8[16];
    uint8_t local_e8[25];
    uint8_t local_c0[16];
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144714b40_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x50_32;
    if (((v3 != 0x1ffff) & (uint8_t)sub_14296bbb0(v3)) != 1) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = ((char *)(v8)) + 156;
    v10 = (struct s_144714b40_34 *)sub_144da6540(*(uint32_u *)v9);
    v11 = (void *)sub_144d9f7c0(v1);
    if (((v11 == NULL) | (v10 == NULL)) != 0) {
        return;
    }
    v12 = (struct s_144714b40_35 *)sub_1450718b0(((struct s_1400016d0_33 *)(v8)), 1);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_144714b40_36 *)sub_144da6540(*(uint32_u *)v9);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_144714b40_37 *)v13->f0x10c0_64;
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_144714b40_38 *)v14->f0x10_64;
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_144714b40_39 *)sub_144edcaf0(v11);
    *(uint64_u *)local_c0 = v16->f0x0_64;
    v17 = v16->f0x8_64;
    local_110 = v17;
    *(uint64_u *)&local_c0[8] = v17;
    v18 = sub_144e2d5a0(((struct s_140341340_1 *)(local_c0)), a1, local_e8, 0, 0);
    sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, local_e8, v12->f0x2b58_16, v12->f0x2b5a_8);
    v19 = *(uint32_u *)&g_14a9b3f50;
    v20 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_e8))))), v19) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v12->f0x308_64, v12->f0x2a45_8, local_f8, v12->f0x2b54_16, v12->f0x2b56_8);
    *(uint32_u *)local_b0 = (uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_f8))))), v19);
    *(uint32_u *)&local_b0[4] = v20;
    sub_141424310(((struct s_140003340_0 *)(v15)), ((struct s_141424310_1 *)(local_104)), v18, local_b0, 0);
    if ((*(uint8_t *)&local_104[8] & 1) == 0) {
        return;
    }
    v21 = *(uint32_u *)local_104;
    v22 = *(uint32_u *)&local_104[4];
    if ((uint8_t)sub_14527f5c0(v8, 1, 0, 1) == 0) {
        v23 = 0;
    } else {
        v24 = (struct s_144714b40_40 *)sub_143622d30(((struct s_140001140_16 *)(v15->f0x0_64)), v15->f0x8_16, 0xd592283e);
        if (v24 == NULL) {
            v23 = 0;
        } else {
            v25 = v24->f0xd8_8;
            if (v25 != 0) {
                v23 = v25;
                goto L_b18;
            }
            v23 = v25;
        }
    }
    v26 = (struct s_144714b40_41 *)v10->f0x2f8_64;
    if (v26 != NULL) {
        v23 = v26->f0x284_8 == 0 ? (uint32_t)v23 : 1;
    }
L_b18:
    if (v23 == 0) {
        *(uint128_t *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_e8[24] = 2;
        sub_144e2d0f0(local_e8, v21);
        sub_144e2c700(v11, ((struct s_144e2c710_1 *)(local_e8)));
    }
    *(uint32_u *)local_f8 = v22;
    *(uint64_u *)&local_f8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_f8)), v22);
    *(uint32_u *)&local_f8[4] = 0x3f000000;
    sub_1451280a0(((struct s_140341340_1 *)(local_f8)), ((struct s_140341340_1 *)(local_e8)), a1, 2, 0);
    if (*(uint32_u *)&local_e8[12] == 0) {
        v27 = *(uint64_u *)&g_14aaf3f98;
        local_a8 = *(uint64_u *)&g_14aaf3fa0;
        local_98 = v27;
        v28 = ((struct s_140030d60_0 *)(((char *)(v11)) + 5296));
        v29 = (uint64_t)&local_98;
        v30 = (uint64_t)&local_a8;
    } else {
        v31 = local_110;
        v32 = sub_144e2d5a0(((struct s_140341340_1 *)(local_c0)), a1, local_f8, 2, 0);
        v33 = v_shuffle32x4((uint128_t)as_u32(f32_min_x86(*(float_u *)local_e8, as_f32((uint32_t)v32))), 0x3f00000000000000, 0, 5, 6, 7);
        local_88 = v_shuffle32x4(v31, 2, 4, 1, 6, 7);
        local_78 = v33;
        v28 = ((struct s_140030d60_0 *)(((char *)(v11)) + 5296));
        v29 = (uint64_t)&local_78;
        v30 = (uint64_t)&local_88;
    }
    sub_145419180(v28, ((void *)(v29)), ((void *)(v30)));
    return;
}

void sub_144714f40(struct class_146668ca0 *a1)
{
    struct s_144714f40_32 *v1;
    uint32_t v2;
    struct s_144714f40_33 *v3;
    struct s_144714f40_34 *v4;
    struct s_144714f40_35 *v5, *v6;

    v1 = (struct s_144714f40_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144714f40_33 *)sub_144f03110(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_14296bbb0(v3->f0x50_32) == 0) {
        return;
    }
    v4 = (struct s_144714f40_34 *)sub_14282f0c0(v2);
    if (v4 != NULL && (v4->f0x10_8 & 4) != 0) {
        return;
    }
    v5 = (struct s_144714f40_35 *)a1->f0x1f8_64;
    if (v5 == NULL) {
        v5 = (struct s_144714f40_35 *)sub_144f97130(352);
        if (v5 != NULL) {
            sub_14311cbd0(v5, v1);
        }
        a1->f0x1f8_64 = (uint64_t)v5;
    }
    sub_1406492d0(v5, 0, 0);
    v6 = (struct s_144714f40_35 *)a1->f0x1f8_64;
    if ((uint8_t)sub_144eb5740(v6->f0x4_16, v6->f0xc_16) != 0) {
        if (sub_140309110(v1->f0x9c_32) == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20017, 1, 1, 1, 1, 5);
        }
    }
    return;
}

void sub_144715030(struct class_146668ca0 *a1)
{
    struct s_144715030_33 *v1;
    struct s_142cabe70_0 *v2;

    sub_144716e70(a1);
    v1 = (struct s_144715030_33 *)a1->f0x10_64;
    v2 = ((struct s_142caa3f0_0 *)(*(ptr_u *)(((char *)(sub_144f03110(v1->f0x9c_32))) + 40)));
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_144715030_33 *)a1->f0x10_64;
    }
    sub_142cabe70(v2, v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768)); return;
}

void sub_1447150b0(struct class_146668ca0 *a1)
{
    struct s_1447150b0_32 *v1;
    uint32_t v2;
    struct s_1447150b0_35 *v3;
    void *v4;
    uint128_t v5, v6;
    float v7;
    uint8_t local_88[64];

    v1 = (struct s_1447150b0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (*(uint32_u *)(((char *)(sub_144fab120(v2))) + 236) == 0) {
        return;
    }
    v3 = ((struct s_142cb05c0_0 *)(*(ptr_u *)(((char *)(sub_144f03110(v2))) + 40)));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x274_8 == 1) {
        if (v3->f0x254_32 - 6 < 0xfffffffd) {
            return;
        }
    }
    v4 = (void *)sub_1451585e0(v2);
    if (v4 != NULL) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(sub_143a4d740(v2))));
        v5 = sub_145158630(v4, 3, local_88);
        v6 = sub_143628d70(*(uint32_u *)(a1->f0x10_64 + 156));
        v7 = f32_min_x86(as_f32((uint32_t)v6), 0.7f);
        sub_142cb05c0(v3, v1, v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < v7), 0, 32), insert128(v6, as_u32((v7 + as_f32((uint32_t)v5)) * 0.5f), 0, 32), v5), insert128(0x41200000, as_u32(f32_fma(v7, 10.0f, 10.0f)), 0, 32));
    }
    return;
}

void sub_1447151b0(struct class_146668ca0 *a1)
{
    struct s_1447151b0_33 *v1, *v3;
    struct s_1447151b0_35 *v2;
    struct s_1447151b0_38 *v4;
    struct s_1447151b0_36 *v5;
    uint32_t v6, v28;
    struct s_1447151b0_39 *v7;
    uint8_t v8, v9, v15, v16, v29;
    uint64_t v10, v18;
    struct s_140264ac0_0 *v11;
    uint128_t v12, v17, v24, v26;
    float v13, v14, v21, v22;
    struct s_140c51d80_0 *v19;
    void *v20, *v23, *v25, *v27;
    uint8_t local_a8[25];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1447151b0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144714820(v1) == 0) {
        return;
    }
    v2 = ((struct s_1447151b0_35 *)(*(ptr_u *)(((char *)(sub_144f03110(v1->f0x9c_32))) + 32)));
    if (v2 == NULL) {
        return;
    }
    v2->f0x3120_64 = a1->f0x1f8_64;
    VCALL(v2, 2)(v2);
    v3 = (struct s_1447151b0_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144714820(v3) == 0) {
        v4 = NULL;
    } else {
        v5 = (struct s_1447151b0_36 *)sub_143a4d740(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144e52850(v6) == 0) {
                v4 = NULL;
            } else {
                v4 = ((struct s_14006dfe0_1 *)(*(ptr_u *)(((char *)(sub_144da6540(v6))) + 760)));
            }
        }
    }
    v7 = (struct s_1447151b0_39 *)sub_144d9f7c0(v1->f0x9c_32);
    v8 = v2->f0xa8_8;
    if ((((v8 > 1) | v8) & 1) == 0) {
        v9 = v2->f0xa9_8;
        if ((((v9 & 0x3e) == 0) & (v9 ^ 1)) != 0) {
            return;
        }
    }
    if (v4 != NULL) {
        v4->f0x94_8 = 1;
    }
    if ((v2->f0xa9_8 & 0x10) != 0) {
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v7)) + 5296))) != 0 && (v7->f0x170_32 & 0x800) == 0 && v7->f0x1610_64 == (uint64_t)v2) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(v7->f0x1fd0_64 + 156))))))), 0x55926425) == 0) {
                sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v7)) + 8144)), 4);
                sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v7)) + 8144)), 8);
            }
        }
    }
    v10 = sub_144e6ea40(v1->f0x9c_32);
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v10)));
    *(uint8_t *)local_a8 = 0;
    sub_140264ac0(v11, 0xeb66a57f, local_a8, 0x8000);
    if ((v2->f0xa8_8 & 1) != 0) {
        v12 = atan2f((uint128_t)v2->f0x10_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x14_32);
        v13 = v2->f0x88_f32;
        if (!(!(v13 > 0.0f))) {
            *(uint128_t *)local_a8 = 0;
            *(uint32_u *)&local_a8[16] = 0;
            *(float_u *)&local_a8[20] = v13;
            *(uint8_t *)&local_a8[24] = 2;
        } else {
            v14 = v2->f0x84_f32;
            if (!(v14 > 0.0f)) {
                *(uint128_t *)local_a8 = 0;
                *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
                *(uint8_t *)&local_a8[24] = 2;
            } else {
                *(uint128_t *)local_a8 = 0;
                *(uint32_u *)&local_a8[16] = 0;
                *(float_u *)&local_a8[20] = v14;
                *(uint8_t *)&local_a8[24] = 1;
            }
        }
        sub_144e2d0f0(local_a8, v12);
        sub_144e2c700(v7, ((struct s_144e2c710_1 *)(local_a8)));
    }
    v15 = v2->f0xa8_8;
    if ((v15 & 2) == 0) {
        v16 = v15;
    } else {
        v17 = atan2f((uint128_t)v2->f0x20_32 ^ u128(0x8000000080000000, 0x8000000080000000), v2->f0x24_32);
        v7->f0x173_8 = v7->f0x173_8 | 0x20;
        v18 = v7->f0x8_64;
        *(uint8_t *)local_a8 = 1;
        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)v7)) + 3760)), ((uint64_t)(local_a8)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v18 & 0xfffffffffffffff0)));
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_a8[24] = 2;
        sub_144e2d0f0(local_a8, v17);
        sub_144e2dd40(v7, ((struct s_144e2c710_1 *)(local_a8)));
        *(uint8_t *)local_a8 = 1;
        sub_140264ac0(v11, 0xebb665c5, local_a8, 5);
        v16 = v2->f0xa8_8;
    }
    if ((v16 & 0x40) != 0) {
        sub_1409d4f50(((struct s_140030170_0 *)(((char *)((void *)v7)) + 8144)), 2);
        v16 = v2->f0xa8_8;
    }
    if ((v16 & 0x20) != 0) {
        v19 = (struct s_140c51d80_0 *)sub_140512920(v1->f0x9c_32);
        sub_143a4d740(*(uint32_u *)(a1->f0x10_64 + 156));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140c51d80(v19, 3);
    }
    v20 = ((char *)((void *)v2)) + 16;
    if ((v2->f0xa9_8 & 8) != 0) {
        v21 = a1->f0x240_f32;
        v22 = v2->f0x9c_f32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x240_f32 = f32_min_x86(1.0f, f32_fma(v22, *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), v21));
    }
    sub_144716920(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144716920_1 *)(v20)));
    if ((v2->f0xa9_8 & 6) == 0) {
        return;
    }
    v23 = ((char *)((void *)v7)) + 5296;
    if (__builtin_expect(!!((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v23))) == 0 || (v7->f0x170_32 & 0x800) != 0), 0)) {
        v24 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v25 = ((char *)((void *)v7)) + 5520;
        sub_140066dc0(((struct s_140066dc0_0 *)(v25)));
        v24 = *(uint128_t *)v25;
    }
    if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(v23))) == 0 || (v7->f0x170_32 & 0x800) != 0) {
        v26 = 0x7f800000;
    } else {
        v27 = ((char *)((void *)v7)) + 5584;
        sub_1402653d0(((struct s_140030e40_0 *)(v27)));
        local_88 = *(uint128_t *)v27;
        v28 = v7->f0x15e0_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v28, 1,   &v26);
    }
    v29 = v2->f0xa9_8;
    local_78 = v24;
    sub_144716b90(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_78, v26, (v29 & 2) >> 1);
    return;
}

void sub_1447156d0(struct s_1447156d0_0 *a1)
{
    struct s_1447156d0_32 *v1;
    uint64_t v2, v4, v5, v9, v16, v17, v19, v34;
    uint32_t v3, v18, v21, v24, v36;
    void *v6;
    struct s_1447156d0_35 *v7;
    uint128_t v8, v22, v25, v28, v30, v32, v35, v37, v38;
    uint8_t v10;
    struct s_1447156d0_36 *v11;
    struct s_144e2d5a0_0 *v12;
    struct s_1447156d0_47 *v13;
    int32_t v14, v42, v44;
    struct s_1447156d0_39 *v15;
    struct s_1447156d0_40 *v20;
    struct s_1447156d0_41 *v23;
    float v26, v27, v29, v39, v40;
    struct s_1447156d0_42 *v31;
    struct s_1447156d0_43 *v33;
    struct s_1447156d0_45 *v41;
    struct s_1447156d0_38 *v43;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = (struct s_1447156d0_32 *)sub_143a4d740(a1->f0x9c_32);
    v2 = sub_144714820(a1);
    v3 = v1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        v4 = sub_144e6ea40(v3);
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x32f6219e);
        }
    } else if (*(uint64_u *)(((char *)(sub_144da6540(v3))) + 760) == 0) {
        v5 = 0;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v1);
        v6 = (void *)sub_1451585e0(a1->f0x9c_32);
        v7 = ((struct s_140084d70_33 *)(*(ptr_u *)(((char *)(sub_144da6540(v1->f0x9c_32))) + 760)));
        v8 = ((uint128_t (*)(FD_ANYARGS))sub_145158630)(v6, 3, local_98,   &v9);
        v10 = v7->f0x1cd_8;
        v5 = (v9 & 0xffffffffffffff00) | v10;
        if (as_f32((uint32_t)v8) > 0.75f && v10 != 0) {
            v11 = (struct s_1447156d0_36 *)sub_144d9f7c0(a1->f0x9c_32);
            v12 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v11);
            if (as_f32((uint32_t)sub_144e2d5a0(v12, ((struct s_1400016d0_33 *)(v11->f0x8_64 & 0xfffffffffffffff0)), &local_c8, 0, 0)) >= 1.501f) {
                v13 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1640)));
                v14 = v13->f0x10_32;
                if (v14 < 0) {
                    return;
                }
                v15 = ((struct class_1463c1270 *)(*(ptr_u *)(((char *)((void *)v13)) + ((int64_t)v14 << 3) + 32)));
                if (v15 == NULL) {
                    return;
                }
                if ((v15->f0xd0_32 & 0x7ff) != 268) {
                    return;
                }
                v16 = 5;
                v17 = 2;
                sub_1456c8970(v15, v16, v17);
                return;
            }
            if ((v7->f0x1cd_8 & 1) != 0) goto L_b9;
            v5 = 0;
        }
    }
    if ((uint8_t)v5 == 0) {
        v18 = a1->f0x9c_32;
        v19 = ((uint64_t)(sub_144d9f7c0(v18)));
        v20 = (struct s_1447156d0_40 *)sub_144ecfea0(((void *)(v19)));
        local_a8 = *(uint128_t *)v20;
        v21 = v20->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v21, 1,   &v22);
        v23 = (struct s_1447156d0_41 *)sub_145033e90(((void *)(v19)));
        local_b8 = *(uint128_t *)v23;
        v24 = v23->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v24, 1,   &v25);
        v26 = as_f32((uint32_t)v25) - as_f32((uint32_t)v22);
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v28 = fmodf(v27 + v26, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
        v31 = (struct s_1447156d0_42 *)sub_144e63d10(v18);
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v33 = (struct s_1447156d0_43 *)v31->f0x860_64;
            if (v33 == NULL) {
                sub_144fe4920(v31, local_98);
                v32 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v31)) + 2112));
            } else if ((v33->f0x1d_8 & 2) == 0) {
                sub_144fe4920(v31, local_98);
                v32 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v31)) + 2112));
            } else {
                v34 = v31->f0x688_64;
                *(uint64_u *)local_98 = v34;
                local_d0 = 0xffffffff00000000;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v35);
                v36 = (uint32_t)(uint16_t)v35 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v31))->vf47(local_98, &local_d0, v36) == 0) {
                    sub_144fe4920(v31, local_98);
                    v32 = v_fsub32x4(*(uint128_t *)local_98, *(uint128_u *)(((char *)((void *)v31)) + 2112));
                } else {
                    sub_144fe4920(v31, local_98);
                    sub_14551d6b0(local_d0, &local_c8, v36);
                    v32 = v_fsub32x4(*(uint128_t *)local_98, local_c8);
                }
            }
        }
        v37 = v_shuffle64x2(v32, v32, 1, 2);
        v38 = ~insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32) & 0x3f800000;
        if (!(0.15707964f > f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37)))) {
            v39 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), 0xbf800000, ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) == 0.0f), 0, 32) & 0x3f800000));
            v40 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), 0xbf800000, v38));
            if (v39 == v40) {
                return;
            }
        }
        if (!(f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30)) >= 0.7853982f)) {
            return;
        }
        v41 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1640)));
        v42 = v41->f0x10_32;
        if (v42 < 0) {
            return;
        }
        v15 = ((struct class_1463c1270 *)(*(ptr_u *)(((char *)((void *)v41)) + ((int64_t)v42 << 3) + 32)));
        if (v15 == NULL) {
            return;
        }
        if ((v15->f0xd0_32 & 0x7ff) != 268) {
            return;
        }
        if (0.0f > as_f32((uint32_t)v30)) {
            v16 = 3;
            v17 = 1;
            sub_1456c8970(v15, v16, v17);
            return;
        }
        if (!(as_f32((uint32_t)v38) > 0.0f)) {
            v16 = 3;
            v17 = 3;
            sub_1456c8970(v15, v16, v17);
            return;
        }
        v16 = 3;
        v17 = 0;
        sub_1456c8970(v15, v16, v17);
        return;
    }
L_b9:
    v43 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1640)));
    v44 = v43->f0x10_32;
    if (v44 < 0) {
        return;
    }
    v15 = ((struct class_1463c1270 *)(*(ptr_u *)(((char *)((void *)v43)) + ((int64_t)v44 << 3) + 32)));
    if (v15 == NULL) {
        return;
    }
    if ((v15->f0xd0_32 & 0x7ff) != 268) {
        return;
    }
    v16 = 4;
    v17 = 2;
    sub_1456c8970(v15, v16, v17);
    return;
}

void sub_144715b00(struct class_146668ca0 *a1)
{
    uint64_t v1, v13, v14, v15, v16, v19, v27, v29, v31;
    int32_t v2, v7, v18, v24, v25, v26, v28, v30;
    struct s_144715b00_34 *v3;
    struct s_144715b00_35 *v4;
    uint128_t v5, v33;
    float v6, v10;
    int8_t v8;
    struct s_14017c310_0 *v9;
    struct s_145224ba0_1 *v11;
    struct s_144715b00_37 *v12;
    bool v17, v32;
    void *v20, *v21;
    struct class_146216120 *v22;
    struct s_144715b00_39 *v23;
    uint32_t local_cc;
    uint8_t local_c8;
    uint8_t local_88[60];

    if ((uint8_t)sub_144716260(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        sub_1447162d0(a1, 0.0);
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144715b00_34 *)sub_144e63d10(v2);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x234_8 & 0x40) != 0), 0)) {
        sub_1447162d0(a1, 0.0); return;
    }
    v4 = (struct s_144715b00_35 *)sub_140512920(v2);
    if (v4 != NULL) {
        if (v4->f0x12cc_8 == 1) {
            sub_1447162d0(a1, v4->f0x12c8_32);
            v4->f0x12cc_8 = 0;
        }
    }
    sub_144716330(a1);
    if ((uint8_t)sub_144716800(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        v5 = a1->f0x228_32;
    } else {
        a1->f0x240_32 = 0x3f800000;
        a1->f0x238_32 = 0x3f800000;
        a1->f0x228_64 = 0x3f800000;
        v5 = 0x3f800000;
    }
    v6 = f32_min_x86(as_f32((uint32_t)v5), 1.0f);
    local_cc = as_u32(v6);
    v7 = *(uint32_u *)v1;
    v8 = *(uint8_t *)(((char *)(sub_144f03110(v7))) + 16);
    v9 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v7))));
    sub_14017c310(v9, 0xfc2bbdbb, &local_cc, 10);
    if (v8 >= 0) {
        if (__builtin_expect(!!((uint8_t)sub_14506d5a0(*(uint32_u *)v1) == 0), 1)) {
            return;
        }
        v10 = v6 + -1.0f;
        if (!(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10))) {
            return;
        }
        v11 = (struct s_145224ba0_1 *)sub_143a4d740(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v11 == NULL) {
            return;
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_c8)), v11);
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 == v16) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_146404bd0 *)((struct class_146404bd0 *)v21))->ctor(((struct s_1401013c0_1 *)(&local_c8)), *(uint32_u *)&g_149e41bbc, 0xffffffff);
                v22 = (struct class_146216120 *)sub_140871a00();
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    sub_14139fe30(((struct class_146404bd0 *)(v21)));
                    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v24 = ((uint64_t)v21 - v23->f0x0_64) / v23->f0x8_32;
                    v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                    v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
                    v27 = v23->f0x20_64;
                    v28 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                    v29 = v26 & 0x1ffff;
                    v30 = v26 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v23->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
                        v31 = atomic_cas64((uint64_t)&v23->f0x20_64, v27, v29 + ((v27 & 0xffffffff00000000) + 0xc1c860a8) + 0x3e379f58);
                        v32 = v27 == v31;
                        if (v27 != v31) {
                            v27 = v32 ? v27 : v31;
                        } else {
                            break;
                        }
                    }
                    if (v23->f0x18_64 == 0) {
                        return;
                    }
                    sub_140189080(v23, v21);
                    return;
                }
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v33 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_88[32] = v33;
                *(ptr_u *)local_88 = local_88;
                *(uint32_u *)&local_88[8] = 0;
                *(uint32_u *)&local_88[24] = 0;
                *(uint8_t *)&local_88[28] = 0;
                *(uint64_u *)&local_88[16] = 0xffffffff00000000;
                *(uint32_u *)&local_88[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_88)));
                ((struct class_146216120 *)(v22))->ctor(3, ((struct s_1400016d0_33 *)(v21)), 0, 405, ((uint64_t)(local_88)), 0, 0, 0);
                sub_140871790(*(uint32_u *)v1, v22);
                return;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
    local_c8 = 1;
    sub_140264ac0(v9, 0xc1c860a8, &local_c8, 1);
    return;
}

void sub_144715f60(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(a1))) + 20));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    return;
}

void sub_144715f80(uint32_t a1)
{
    struct s_144715f80_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144715f80_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL || (int8_t)v1->f0x171_8 >= 0), 1)) {
        return;
    }
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_28)), 0.0);
    v1->f0x1490_32 = *(uint32_u *)local_28;
    v1->f0x1494_32 = 0x3f000000;
    v1->f0x1498_64 = *(uint64_u *)&local_28[8];
    v1->f0x14a0_32 = 0;
    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), 0.0); return;
}

void sub_144716010(struct class_146668ca0 *a1)
{
    struct s_144716010_32 *v1, *v3;
    void *v2;
    struct class_146668ca0 *v4;
    uint128_t v5, v6;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_30;

    v1 = (struct s_144716010_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_1451280a0(((struct s_140341340_1 *)(sub_144edcaf0(v2))), ((struct s_140341340_1 *)(local_88)), v1, 2, 0);
    v3 = (struct s_144716010_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144714820(v3) != 0) {
        v4 = a1;
        for (;;) {
            v4 = (struct class_146668ca0 *)v4->f0x18_64;
            if (v4 == NULL) break;
            if ((v4->f0xd0_32 & 0x7ff) == 255) goto L_b8;
        }
        v5 = *(uint64_u *)local_88;
        local_58 = *(uint64_u *)&local_88[8];
        local_48 = v5;
        sub_1443b81d0(v3, ((struct s_14309eb70_0 *)(&local_30)), &local_48, &local_58);
        *(uint128_u *)local_88 = local_30;
    }
L_b8:
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(local_88)));
    v6 = *(uint64_u *)local_88;
    local_78 = *(uint64_u *)&local_88[8];
    local_68 = v6;
    sub_145419180(((struct s_140030d60_0 *)(((char *)(v2)) + 5296)), &local_68, &local_78);
    return;
}

void sub_144716130(struct class_146668ca0 *a1)
{
    struct s_144716130_32 *v1;
    uint32_t v2;
    struct s_144716130_33 *v3;
    void *v4;

    v1 = (struct s_144716130_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141e3af50(v1) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144716130_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        sub_140df3760(((struct s_1401bd0b0_0 *)(((char *)((void *)v3)) + 0x6e60)), v2);
        if ((uint8_t)sub_140df34f0(v1->f0x9c_32) != 0) {
            v4 = ((char *)((void *)v3)) + 8144;
            sub_140a00d80(((struct s_140030170_0 *)(v4)), 0);
            ((void (*)(FD_ANYARGS))sub_140a00ca0)(v4, 0);
            ((void (*)(FD_ANYARGS))sub_140bd3520)(v4, 0);
            ((uint64_t (*)(FD_ANYARGS))sub_144714a80)(*(uint32_u *)(a1->f0x10_64 + 156), 0);
            if ((uint8_t)sub_140df3630(v3->f0x6e60_16) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
            }
        }
    }
    return;
}

void sub_1447161f0(struct s_1447161f0_0 *a1)
{
    uint64_t rbx;
    struct s_1447161f0_32 *v1;
    uint32_t v2;
    struct s_1447161f0_33 *v3;
    struct s_1447161f0_34 *v4;

    if ((uint8_t)sub_144714820(a1) == 0) {
        return;
    }
    v1 = (struct s_1447161f0_32 *)sub_143a4d740(a1->f0x9c_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_1447161f0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1447161f0_34 *)v3->f0x2f8_64;
            if (v4 != NULL) {
                v2 = (rbx & 0xffffffffffffff00) | (v4->f0x284_8 ^ 1);
            }
        }
    }
    sub_140bf8e50(a1, 0, v2, 0); return;
}

int32_t sub_144716260(struct s_144716260_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    if ((uint8_t)sub_144716800(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)(v2 + 94) & 4) != 0 || (*(uint8_t *)(v2 + 234) & 4) != 0) {
        return v3;
    }
    v4 = ((uint64_t)(sub_1450dbe50(v1)));
    if (v4 != 0) {
        if (*(float_u *)(((char *)(sub_144df8430(((void *)(v4))))) + 64) > 0.0f) {
            return v3;
        }
    }
    return 0;
}

void sub_1447162d0(struct class_146668ca0 *a1, float a2)
{
    uint64_t v1;

    a1->f0x240_32 = as_u32(a2);
    a1->f0x238_32 = as_u32(a2);
    a1->f0x228_32 = as_u32(a2);
    a1->f0x22c_32 = 0;
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xfc2bbdbb); return;
}

void sub_144716330(struct class_146668ca0 *a1)
{
    struct s_144716330_32 *v1;
    int32_t v2, v6, v24, v25, v36;
    struct s_144716330_33 *v3;
    struct s_144716330_34 *v4;
    struct s_144716330_35 *v5;
    int64_t v7, v18, v26, v31, v33;
    float v8, v10, v12, v14, v15, v16, v17, v27, v29, v30, v32, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_144716330_36 *v9;
    struct s_144716330_37 *v11;
    struct s_144716330_38 *v13;
    uint8_t v19, v21;
    struct s_140264ac0_0 *v20;
    struct s_1407e3090_0 *v22;
    struct s_144716330_39 *v23;
    uint128_t v28;
    int32_t v34, v35;
    uint8_t local_a8[32];
    uint8_t local_88[25];

    v1 = (struct s_144716330_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144716330_33 *)sub_143a4d740(v2);
    if (v3 != NULL) {
        v4 = (struct s_144716330_34 *)sub_144da6540(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144716330_35 *)v4->f0x2f8_64;
            if (v5 != NULL) {
                if (v5->f0x1cd_8 == 1 && v5->f0x218_64 != 0) {
                    v6 = a1->f0x240_32;
                    v7 = sub_144716880(v6);
                    v8 = *(float_u *)&g_149e41bb0;
                    v9 = (struct s_144716330_36 *)sub_14525f330(v2);
                    if (v9 == NULL) {
                        v10 = as_f32(v6);
                    } else {
                        v11 = (struct s_144716330_37 *)v9->f0x658_64;
                        if (v11 == NULL) {
                            v12 = 1.0f;
                            v10 = as_f32(v6);
                            v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))) * v8;
                        } else {
                            v13 = (struct s_144716330_38 *)v11->f0x18_64;
                            if (v13 == NULL) {
                                v14 = 1.0f;
                                v10 = as_f32(v6);
                                v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))) * v8;
                            } else if (v13->f0x8_32 != 0) {
                                v15 = 1.0f;
                                v10 = as_f32(v6);
                                v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))) * v8;
                            } else {
                                v16 = as_f32((uint32_t)sub_14041e590(v11, v9));
                                v10 = a1->f0x240_f32;
                                v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))) * v8;
                            }
                        }
                    }
                    v17 = f32_min_x86(v10 + v8, *(float_u *)&g_149e41bb4);
                    a1->f0x240_f32 = v17;
                    a1->f0x244_32 = *(uint32_u *)&g_14abbef40;
                    v18 = sub_144716880(v17);
                    if ((uint32_t)v18 > (uint32_t)v7) {
                        if ((int32_t)v18 <= (int32_t)a1->f0x248_32) {
                            v19 = 0;
                        } else {
                            v20 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
                            v21 = v1->f0x30_8;
                            v22 = (struct s_1407e3090_0 *)sub_1453df200(v21);
                            if (v22 != NULL) {
                                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                                v24 = (uint32_t)(((uint64_t)v1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                                *(ptr_u *)local_a8 = local_88;
                                *(ptr_u *)&local_a8[8] = (void *)sub_14244aa20;
                                *(uint32_u *)&local_88[4] = (((uint32_t)v21 & 0x1f) << 17) | v24 | ((v25 << 5) & 0xffc00000);
                                *(ptr_u *)&local_a8[16] = (void *)sub_140ac0700;
                                *(uint32_u *)&local_88[8] = 0;
                                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                sub_1407e3090(v22, v1, 0xe61709e7, local_a8);
                            }
                            *(uint8_t *)local_a8 = 1;
                            sub_140264ac0(v20, 0x3fa551ac, local_a8, 10);
                            v17 = a1->f0x240_f32;
                            v18 = (uint32_t)v18;
                            v19 = 1;
                        }
                        *(ptr_u *)local_88 = v3;
                        *(ptr_u *)&local_88[8] = v1;
                        *(float_u *)&local_88[16] = v17;
                        *(uint32_u *)&local_88[20] = v18;
                        *(uint8_t *)&local_88[24] = v19;
                        *(ptr_u *)local_a8 = local_88;
                        *(ptr_u *)&local_a8[8] = (void *)sub_1447168b0;
                        *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
                    }
                }
            }
        }
    }
    v26 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    v27 = *(float_u *)(v26 != 0 ? v26 + 84 : (uint64_t)&g_14abbef4c);
    ((void (*)(FD_ANYARGS))sub_14361a960)(1, *(uint32_u *)&g_149e41bc4, a1->f0x244_32, *(uint32_u *)&g_149e41bc0,   &v28);
    v29 = a1->f0x240_f32;
    v30 = f32_fma(-(as_f32((uint32_t)v28) * v27), *(float_u *)&g_149e41bb8, v29);
    v31 = sub_144716880(v29);
    v32 = f32_max_x86(v30, 0.0f);
    a1->f0x240_f32 = v32;
    v33 = sub_144716880(v32);
    v34 = a1->f0x248_32;
    if ((uint32_t)v33 >= (uint32_t)v31) {
        v35 = v34;
    } else {
        v36 = v34 > -1 ? 0xffffffff : (uint32_t)v31;
        a1->f0x248_32 = v36;
        v35 = v36;
    }
    if (v35 >= 0) {
        v37 = 1.0f / (float)(int64_t)(uint64_t)(*(uint32_u *)&g_149e41bd0 + 1);
        v38 = v37 * (float)(int64_t)(uint64_t)(uint32_t)v33;
        v39 = f32_fma(v37, (float)(int64_t)(uint64_t)((uint32_t)v33 + 1), -v38);
        if (v39 != 0.0f) {
            v40 = v32 - v38;
            if (v40 != 0.0f) {
                v41 = v40 / v39;
                v42 = as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41)));
            } else {
                v42 = 0.0f;
            }
        } else {
            v42 = 0.0f;
        }
        if (*(float_u *)&g_149e41bd4 > v42) {
            a1->f0x248_32 = 0xffffffff;
        }
    }
    v43 = *(float_u *)&g_149e41bc8;
    a1->f0x230_f32 = v43;
    v44 = f32_max_x86(0.0f, *(float_u *)&g_149e41bcc);
    a1->f0x234_f32 = v44;
    a1->f0x238_f32 = v32;
    v45 = a1->f0x228_f32;
    v46 = *(float_u *)&g_14abbef4c;
    v47 = v45 - v32;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)), v32) * 1e-6f >= f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47)) || (v48 = a1->f0x22c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)))), 1)) {
        if (!(1e-6f > v43)) {
            v49 = v46 * v43;
            v50 = a1->f0x22c_f32;
            v51 = v43 * v43 * v46;
            v52 = f32_fma(v49 + v49, v44, 1.0f);
            v53 = v46 * v51;
            v54 = 1.0f / (v52 + v53);
            a1->f0x228_f32 = f32_fma(v50, v46, f32_fma(v45, v52, v53 * v32)) * v54;
            a1->f0x22c_f32 = f32_fma(v51, v32 - v45, v50) * v54;
        } else {
            a1->f0x228_f32 = v32;
            a1->f0x22c_32 = 0;
        }
    } else {
        a1->f0x228_f32 = v32;
    }
    return;
}

int32_t sub_144716800(uint32_t a1)
{
    uint64_t rbp;
    struct s_144716800_32 *v1;
    void *v2, *v6;
    uint32_t v3, v4;
    struct s_144716800_33 *v5;

    v1 = (struct s_144716800_32 *)sub_144eb3780(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = ((char *)((void *)v1)) + 64;
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)sub_144db6280(v1->f0x8_64);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 < v4);
            if (v3 >= v4) {
                return rbp;
            }
            v5 = (struct s_144716800_33 *)sub_144db6390(v2, v3);
            if (v5 == NULL) goto continue_b6;
            v6 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5->f0x9c_32) + 1616))), 17);
            if (v6 != NULL) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 141))(v6)   != 0), 1)) {
                    return rbp;
                }
            }
        continue_b6:
            v3 = v3 + 1;
        }
    }
    rbp = 0;
    return rbp;
}

uint64_t sub_144716880(float a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_149e41bd0;
    v2 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)(v1 + 1) * a1));
    return v2 < v1 ? v2 : v1;
}

void sub_1447168b0(struct s_1447168b0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[208];

    ((struct class_146231790 *)((struct class_146231790 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a1->f0x14_32, *(uint32_u *)&g_149e41bd0, a1->f0x18_8);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_144716920(struct s_144716920_0 *a1, struct s_144716920_1 *a2)
{
    struct s_144716920_32 *v1;
    void *v2, *v15;
    float v3, v9, v16;
    uint32_t v4, v5, v10;
    struct s_1454191b0_0 *v6;
    uint64_t v7, v8, v14, v18, v19;
    uint128_t v11, v17;
    struct s_144716920_33 *v12;
    struct s_144716920_34 *v13;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if ((uint8_t)sub_144714820(a1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_144716920_32 *)sub_143a4d740(a1->f0x9c_32);
    }
    if ((a2->f0x98_8 & 8) != 0) {
        v2 = (void *)sub_144d9f7c0(a1->f0x9c_32);
        v3 = f32_max_x86(0.0f, a2->f0x7c_f32);
        *(float_u *)local_d8 = v3;
        *(uint64_u *)&local_d8[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), v3);
        *(uint32_u *)&local_d8[4] = 0x3f000000;
        v4 = a2->f0x90_32;
        if (v4 != -1) {
            v5 = v4;
        } else {
            v5 = *(uint32_u *)&local_d8[12];
        }
        if (v5 == 0) {
            local_88 = 2;
            local_78 = 0x3f00000000000000;
            v6 = ((struct s_140030d60_0 *)(((char *)(v2)) + 5296));
            v7 = (uint64_t)&local_78;
            v8 = (uint64_t)&local_88;
        } else {
            sub_1451280a0(((struct s_140341340_1 *)(sub_144edcaf0(v2))), ((struct s_140341340_1 *)(local_38)), a1, 2, 0);
            sub_1451280a0(((struct s_140341340_1 *)(local_d8)), ((struct s_140341340_1 *)(local_48)), a1, 2, 0);
            v9 = *(float_u *)local_48;
            v10 = *(uint32_u *)&local_38[12];
            *(uint32_u *)&local_48[8] = 2;
            *(float_u *)local_48 = f32_min_x86(v9, *(float_u *)local_38);
            *(uint32_u *)&local_48[12] = v10;
            v11 = *(uint64_u *)local_48;
            local_68 = *(uint64_u *)&local_48[8];
            local_58 = v11;
            v6 = ((struct s_140030d60_0 *)(((char *)(v2)) + 5296));
            v7 = (uint64_t)&local_58;
            v8 = (uint64_t)&local_68;
        }
        sub_145419180(v6, ((void *)(v7)), ((void *)(v8)));
        if (v1 != NULL) {
            v12 = (struct s_144716920_33 *)sub_144da6540(v1->f0x9c_32);
            if (v12 != NULL) {
                v13 = (struct s_144716920_34 *)v12->f0x2f8_64;
                if (v13 != NULL) {
                    v13->f0xea_8 = 1;
                }
            }
        }
    } else {
        if ((a2->f0x99_8 & 1) == 0) {
            return;
        }
        v14 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
        sub_1451280a0(((struct s_140341340_1 *)(v14 + 5264)), ((struct s_140341340_1 *)(local_d8)), a1, 2, 0);
        v15 = (void *)(v14 + 5296);
        v16 = f32_max_x86(0.0f, (1.0f - a2->f0x84_f32) * *(float_u *)local_d8);
        if (!(v16 > 0.0f)) {
            local_a8 = 2;
            v17 = 0x3f00000000000000;
            v18 = (uint64_t)local_98;
            v19 = (uint64_t)&local_a8;
        } else {
            local_c8 = insert128(u128(0x200000002, 0x200000002), *(uint32_u *)&local_d8[12], 32, 32);
            v17 = v_shuffle32x4((uint128_t)as_u32(v16), 0x3f00000000000000, 0, 5, 6, 7);
            v18 = (uint64_t)local_b8;
            v19 = (uint64_t)&local_c8;
        }
        *(uint128_t *)v18 = v17;
        sub_145419180(((struct s_140030d60_0 *)(v15)), ((void *)(v18)), ((void *)(v19)));
    }
    return;
}

void sub_144716b90(struct s_144716b90_0 *a1, void *a2, float a3, uint8_t a4)
{
    struct s_144716b90_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v18, v20;
    bool v6, v21;
    int32_t v7, v13, v14, v15, v17, v19;
    void *v9, *v10;
    struct class_146216120 *v11;
    struct s_144716b90_35 *v12;
    uint128_t v22;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[60];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_98 = *(uint128_t *)a2;
            local_a8 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v10))->ctor((uint32_t)a4 + 1, 0, &local_a8, 1, ((uint64_t)(&local_98)), a3);
            v11 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                sub_140216b20(((struct class_1463fa7c0 *)(v10)));
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0x1ffff;
                v19 = v15 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, (v16 & 0xffffffff00000000) + v18 + 0x100000000);
                    v21 = v16 == v20;
                    if (v16 != v20) {
                        v16 = v21 ? v16 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v12, v10); return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v22 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_88[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_88[32] = v22;
            *(ptr_u *)local_88 = local_88;
            *(uint32_u *)&local_88[8] = 0;
            *(uint32_u *)&local_88[24] = 0;
            *(uint8_t *)&local_88[28] = 0;
            *(uint64_u *)&local_88[16] = 0xffffffff00000000;
            *(uint32_u *)&local_88[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_88)));
            ((struct class_146216120 *)(v11))->ctor(3, ((struct s_1400016d0_33 *)(v10)), 0, 405, ((uint64_t)(local_88)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v11);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144716e70(struct class_146668ca0 *a1)
{
    struct s_144716e70_32 *v1;
    struct s_144716e70_33 *v2;
    uint16_t v3, v7, v16;
    void *v4, *v5, *v17;
    struct s_144716e70_34 *v6;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint32_t v14;
    struct s_14542dfb0_0 *v15;

    v1 = (struct s_144716e70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144716e70_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x28_64 == 0) {
        return;
    }
    if (a1->f0x210_16 != 0) {
        return;
    }
    v3 = *(uint16_u *)&g_149e41ee8;
    v4 = ((char *)((void *)a1)) + 512;
    v5 = ((char *)((void *)a1)) + 456;
    if (a1->f0x218_64 != 0) {
        v6 = (struct s_144716e70_34 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
        if (v6 != NULL) {
            v7 = a1->f0x210_16;
            if (v7 != 0) {
                v8 = 0;
                do {
                    sub_1453b5fd0(v6->f0x1790_32, ((void *)(v6->f0x1798_64)), *(uint32_u *)(a1->f0x208_64 + (v8 << 2)), a1->f0x218_64);
                    v8 = v8 + 1;
                } while (v7 != v8);
            }
        }
    }
    a1->f0x210_16 = 0;
    a1->f0x220_64 = (uint64_t)v1;
    a1->f0x218_64 = (uint64_t)v5;
    if (a1->f0x212_16 < v3) {
        v9 = a1->f0x208_64;
        v10 = sub_144d9c140(4, (uint32_t)v3 << 2);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x212_16 = v3;
        a1->f0x208_64 = v10;
    }
    if (*(uint16_u *)&g_149e41ee8 == 0) {
        return;
    }
    v11 = a1->f0x218_64;
    if (v11 == 0) {
        return;
    }
    v12 = 44;
    v13 = 1;
    for (;;) {
        if (v11 != 0) {
            v14 = *(uint32_u *)(*(uint64_u *)&g_149e41ee0 + v12);
            v15 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v4)));
            if (v15 != NULL) {
                v17 = (void *)a1->f0x208_64;
                v16 = a1->f0x210_16;
                a1->f0x210_16 = v16 + 1;
                *(uint32_u *)(((char *)(v17)) + ((uint64_t)v16 << 2)) = v14;
                sub_1453b9a10(v15, v14, a1->f0x218_64);
            }
        }
        if (v13 >= *(uint16_u *)&g_149e41ee8) break;
        v11 = a1->f0x218_64;
        v13 = v13 + 1;
        v12 = v12 + 104;
    }
    return;
}

struct class_146668ca0 *class_146668ca0::ctor_2(struct class_1461bf888 *a2)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor_2(a2);
    v1 = ((char *)((void *)this)) + 456;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_146668ca0_vtbl *)((void *)&g_146668ca0));
    *(ptr_u *)v1 = (void *)&g_146669140;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_8 = 0;
    sub_1411f5570(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 488)));
    this->f0x1f8_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x200_64 = (uint64_t)&g_1466dff70;
    sub_1408e4d10(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 552)), 0.0f, 0.0f, 0.0f);
    this->f0x240_64 = 0;
    this->f0x248_32 = 0xffffffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x31;
    if ((*(uint8_t *)&g_14a955016 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955010, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x2000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955090, 0x2000000000000);
    }
    return this;
}
