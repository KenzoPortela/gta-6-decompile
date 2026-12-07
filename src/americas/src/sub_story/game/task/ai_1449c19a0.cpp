#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_1403869d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c920.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/network/network_1416462c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141999420.h"
#include "americas/src/sub_story/game/network/network_1419b5530.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/network/network_141ca47e0.h"
#include "americas/src/sub_story/game/network/network_141ca4bc0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7820.h"
#include "americas/src/sub_story/game/stats/stats_141ca7b70.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/scene/scene_141fe1e00.h"
#include "americas/src/sub_story/game/vfx/vfx_142134c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294f320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/task/ai_144995ef0.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/task/ai_1449c1780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/scene/scene_14509b330.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456cea40.h"
#include "americas/src/sub_story/game/camera/camera_1456cee50.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/audio/audio_1458235d0.h"
#include "americas/src/sub_story/game/text/text_1458b4190.h"
#include "americas/src/sub_story/game/script/script_1459b1af0.h"
#include "americas/src/sub_story/game/script/script_1459b1b20.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"

struct class_1466a7800 *class_1466a7800::deleting_dtor(uint32_t a2)
{
    struct s_1449c19a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1449c6e70(this);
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

struct class_1466a7800 *class_1466a7800::vf4()
{
    struct s_1449c1a70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a7800 *v10;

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
            v10 = ((struct class_1466a7800 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a7800 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x830_32, this->f0x84c_32, this->f0x868_64);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a7800::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449c1b30_32 *v1;
    uint32_t v2, v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        v1 = (struct s_1449c1b30_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_1449c1db0(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = this->f0x830_32;
                sub_1449c21a0(this->f0x1f0_32, v2, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449c1fe0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c1f00(this, v1);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1449c2bb0(((struct s_140afa8b0_36 *)(this->f0x868_64)), v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449c23b0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c2250(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1449c2f90(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_1449c2e30(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c2cd0(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1449c3530(this->f0x1f0_32, v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                sub_1449c3070(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449c2fa0(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (a3 == 1) {
                return sub_141ca7820(((struct class_1466c1a00 *)(this)));
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14499c130(((struct class_1466c1a00 *)(this)));
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466a7800::vf28()
{
    struct s_1449c1cc0_32 *v1;
    uint8_t v2;
    struct s_140af88f0_0 *v3;
    uint64_t v4;

    v1 = (struct s_1449c1cc0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0xfa_8 - 5;
    if (v2 <= 6) {
        if (((uint32_t)115 >> ((uint32_t)v2 & 0x1f)) & 1) {
            return 1;
        }
    }
    if (this->f0x830_32 != 3) {
        return 0;
    }
    if (this->f0x868_64 != 0) {
        return 0;
    }
    v3 = (struct s_140af88f0_0 *)sub_144eb3750(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_141ca7b70(v3);
        if (this->f0x870_16 != 0) {
            this->f0x870_16 = 0;
        }
        this->f0x868_64 = v4;
    }
    return 0;
}

uint64_t class_1466a7800::vf138()
{
    struct s_1449c1d50_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449c1d50_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1449c1d50_32 *)sub_144e24670(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)((void *)v1)) + 16);
        if (((uint8_t)v2 & 0x20) != 0) {
            *(uint32_u *)(((char *)((void *)v1)) + 16) = v2 & 0xffffffdf;
            if ((*(uint64_u *)(((char *)((void *)v1)) + 48) | *(uint64_u *)(((char *)((void *)v1)) + 32)) != 0) {
                return ((fn_t)*(uint64_u *)(((char *)((void *)v1)) + 56))(((char *)((void *)v1)) + 32, 5);
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1449c1db0(struct class_1466a7800 *a1)
{
    struct s_1449c1db0_33 *v1;
    uint32_t v2, v4, v5, v6, v10, v11;
    struct s_1449c1db0_32 *v3;
    uint64_t v7, v8;
    struct s_1449c1db0_34 *v9;

    if (a1->f0x830_32 == 3) {
        if (a1->f0x868_64 == 0) {
            return 1;
        }
        v1 = (struct s_1449c1db0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x10_64 + 156));
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 0x20) == 0) {
            v1->f0x10_32 = v2 | 0x20;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 5);
            }
        }
    }
    v3 = (struct s_1449c1db0_32 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    if (sub_144dc4490(v4) != 0) {
        v5 = v4;
    } else {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
        v5 = v3->f0x9c_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1403869d0(v5) == 0), 0)) {
        return 1;
    }
    v6 = a1->f0x1f0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        v8 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
        return 0;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        v8 = 5;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
    if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
        v8 = 5;
    } else {
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11 || v9->f0x0_64 == 0) {
            v8 = 5;
        } else {
            v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1449c6e50)(a1->f0x830_32, 5);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    return 0;
}

void sub_1449c1f00(struct class_1466a7800 *a1, struct s_1449c1f00_1 *a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4;
    struct s_1449c1f00_32 *v5;
    void *v8;
    uint128_t local_28;

    sub_1449c3a20(a1);
    v1 = a1->f0x1f0_32;
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_1449c6ad0(v1, &local_28, ((char *)((void *)a1)) + 256);
    v2 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x1f0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_144dc42f0(((void *)(v2 + 32)), ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)), 2, 0, 1);
        }
    }
    return;
}

void sub_1449c1fe0(struct class_1466a7800 *a1, struct s_1449c1fe0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1449c1fe0_32 *v3;
    void *v8, *v9;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_1449c68d0(a1, a2->f0xfa_8);
        v6 = a1->f0x1f0_32;
    } else {
        v6 = v1;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_1449c6ad0(v6, &local_58, ((char *)((void *)a1)) + 256);
    sub_145299b00(((struct s_14006d010_1 *)(sub_144ec2d10(a2->f0x9c_32))), 0);
    local_6c = a1->f0x1d4_32;
    v7 = (a1->f0x140_32 >> 10) & 1;
    sub_1449c3d40(a1, &local_68);
    v8 = ((char *)((void *)a1)) + 2168;
    sub_1449c6b20(a2, ((struct s_1400016d0_33 *)(sub_1404e2c40(a1->f0x1f0_32))), ((struct s_140008a30_3 *)(&local_68)), v7, ((uint64_t)(v8)), ((uint64_t)(&local_6c)));
    v9 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(((v9 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        local_48 = local_68;
        sub_1452fe170(v9, &local_48);
        sub_1453e5ef0(v9, f32_min_x86(as_f32(local_6c), 256.0f)); return;
    }
    return;
}

void sub_1449c21a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    struct s_1449c21a0_32 *v2;
    void *v4;
    uint64_t v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 != NULL) {
        v3 = v2->f0x30_32;
        v4 = (void *)v2->f0x0_64;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
        if (((((a2 ^ 1) | (((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v3) ^ v3))) == 0) & (v4 != NULL)) == 1) {
            v6 = ((uint64_t)(sub_144dc4490(a3)));
            if (v6 != 0) {
                sub_144dc4620(((struct s_140005030_32 *)(v6 + 0x3c04)), *(uint32_u *)(((char *)(v4)) + v1 * v2->f0x8_32 + 156)); return;
            }
        }
    }
    return;
}

void sub_1449c2250(struct class_1466a7800 *a1, struct s_1449c2250_1 *a2)
{
    struct s_1449c2250_32 *v1;
    struct s_1449c2250_33 *v2;
    int32_t v3;
    void *v4, *v5, *v12;
    uint64_t v6;
    uint8_t v7;
    uint32_t v8, v10, v11;
    struct s_1449c2250_34 *v9;
    struct s_144dc42f0_1 *v13;
    struct s_1449c2250_35 *v14;

    sub_1449c3a20(a1);
    v1 = (struct s_1449c2250_32 *)sub_144dc4490(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x3de4_32 = 1;
        v1->f0x3ded_8 = v1->f0x3ded_8 | 1;
        v2 = (struct s_1449c2250_33 *)a1->f0x868_64;
        if (v2 != NULL) {
            v3 = v2->f0x1004_32;
            if (v3 >= 1) {
                v4 = ((char *)((void *)v1)) + 32;
                v5 = ((char *)((void *)v2)) + 48;
                v6 = 0;
                do {
                    v7 = *(uint8_t *)(((char *)((void *)v2)) + v6 + 4080);
                    if (v7 > 19) break;
                    v8 = *(uint32_u *)(((char *)(v5)) + ((uint32_t)((uint64_t)v7 * 3) << 6) + 16);
                    if (v8 == 0x1ffff) goto continue_b11;
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v10 = v8 & 0x1ffff;
                    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                    if ((~v11 & v9->f0x30_32) != 0) goto continue_b11;
                    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b11;
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) goto continue_b11;
                    v13 = (struct s_144dc42f0_1 *)sub_1449c3ad0(((struct s_140051d40_34 *)(((char *)(v12)) + v10 * v9->f0x8_32)));
                    if (v13 != NULL) {
                        sub_144dc42f0(v4, v13, 10, 0, 1);
                    }
                continue_b11:
                    v6 = v6 + 1;
                } while ((uint64_t)v3 != v6);
            }
        }
    }
    v14 = (struct s_1449c2250_35 *)sub_144e24670(a2->f0x9c_32);
    if (v14 != NULL) {
        v14->f0xe68_32 = 0;
        v14->f0xcd0_32 = 0x3f4ccccd;
        v14->f0xcd8_32 = 0x3f4ccccd;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 2202) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2192) = 0;
    return;
}

void sub_1449c23b0(struct class_1466a7800 *a1, struct s_1449c23b0_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v14, v15, v16, v23, v25, v34, v39, v41, v42, v43;
    struct s_1449c23b0_32 *v2, *v11, *v12;
    struct s_1449c23b0_33 *v3;
    void *v6, *v21, *v36, *v37, *v45;
    struct s_140743850_0 *v7;
    struct s_1449c23b0_34 *v13;
    struct s_1449c23b0_35 *v17;
    uint8_t v18;
    uint64_t v19, v22, v29, v30, v31, v32, v35;
    struct s_1449c23b0_36 *v20;
    struct s_1449c23b0_37 *v24, *v38;
    struct s_1449c23b0_38 *v26;
    struct s_1449c23b0_39 *v27;
    struct s_1449c23b0_40 *v28;
    bool v33, v40;
    struct s_1449c23b0_41 *v44;
    uint16_t v46;
    struct s_1406481d0_0 *v47;
    uint8_t local_2b4[12];
    uint8_t local_2a8[16];
    uint8_t local_298[21];
    uint8_t local_278[305];
    uint8_t local_130[212];

    v1 = a1->f0x1f0_32;
    v2 = (struct s_1449c23b0_32 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)(uint64_t)v2 + 48) != 2) {
        return;
    }
    v7 = (struct s_140743850_0 *)sub_144da0df0(a2->f0x9c_32);
    if (v7 == NULL) {
        v8 = v1;
    } else {
        sub_140743850(v7);
        v9 = a1->f0x1f0_32;
        v10 = v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            v11 = (struct s_1449c23b0_32 *)(uint64_t)v10;
            v12 = NULL;
            goto L_b10;
        }
        v8 = v9;
        v2 = (struct s_1449c23b0_32 *)(uint64_t)v10;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        v12 = NULL;
        v11 = v2;
    } else {
        v14 = v13->f0x30_32;
        v11 = (struct s_1449c23b0_32 *)((uint32_t)(uint64_t)v2 * v13->f0x8_32 + v13->f0x0_64);
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(uint32_t)(uint64_t)v2 << 2));
        v12 = (((v8 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v11 : NULL;
    }
L_b10:
    v16 = v12->f0x9c_32;
    v17 = (struct s_1449c23b0_35 *)sub_144e24640(v16);
    if (v17 != NULL) {
        if (__builtin_expect(!!((v17->f0x78c_8 & 0x40) != 0), 0)) {
            v18 = 1;
            goto L_b13;
        }
    }
    v19 = sub_1449c35d0(a1, a2, v16);
    a1->f0x8ac_8 = a1->f0x8ac_8 | (uint8_t)v19;
    v18 = 0;
L_b13:
    *(uint32_u *)local_2b4 = a1->f0x1d4_32;
    sub_1449c3d40(a1, local_2a8);
    sub_1449c3ea0(a1, a2, local_2b4);
    v20 = (struct s_1449c23b0_36 *)sub_144fe39f0(a2->f0x9c_32);
    if (v20 == NULL) {
        return;
    }
    v21 = ((char *)((void *)a1)) + 592;
    *(ptr_u *)&local_2b4[4] = v21;
    v22 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v21)));
    v23 = a1->f0x68_32;
    v24 = (struct s_1449c23b0_37 *)a1->f0x20_64;
    if (v18 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1410497a0(((struct class_1463ca1c0 *)(v23 == 0 ? 0 : (uint64_t)v24))) == 0), 0)) {
            ((struct class_1465c1168 *)((struct class_1465c1168 *)local_278))->ctor();
            *(ptr_u *)local_278 = (void *)&g_146714218;
            *(uint128_t *)&local_278[48] = 0;
            *(uint32_u *)&local_278[64] = a1->f0x140_32;
            *(uint32_u *)&local_278[88] = 0;
            *(uint128_u *)&local_278[72] = 0;
            *(uint32_u *)&local_278[92] = a1->f0x15c_32;
            *(uint32_u *)&local_278[96] = 0;
            *(uint8_t *)&local_278[100] = 0;
            *(uint128_t *)&local_278[112] = 0;
            *(uint128_t *)&local_278[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
            *(uint128_t *)&local_278[144] = 0;
            *(uint8_t *)&local_278[160] = a1->f0x1a0_8;
            *(uint128_u *)&local_278[168] = 0;
            *(uint8_t *)&local_278[184] = a1->f0x1b8_8;
            *(uint32_u *)&local_278[208] = 0;
            *(uint128_t *)&local_278[192] = 0;
            *(uint32_u *)&local_278[212] = a1->f0x1d4_32;
            *(uint32_u *)&local_278[216] = 0;
            *(uint8_t *)&local_278[220] = 0;
            *(uint128_t *)&local_278[224] = 0;
            *(uint32_u *)&local_278[240] = a1->f0x1f0_32;
            *(uint32_u *)&local_278[244] = a1->f0x1f4_32;
            *(uint128_t *)&local_278[256] = 0;
            *(uint128_t *)&local_278[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
            *(uint128_t *)&local_278[288] = 0;
            *(uint8_t *)&local_278[304] = a1->f0x230_8;
            sub_14126a770(((struct s_140fdecc0_1 *)(local_278)), v12);
            *(uint32_u *)&local_278[92] = 0;
            v25 = *(uint32_u *)&local_278[64];
            if (!((v25 >> 30) & 1)) {
                *(uint32_u *)&local_278[64] = v25 | 0x40000000;
            }
            *(uint32_u *)&local_130[40] = 0;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_130 = (void *)&g_146714220;
            *(uint128_u *)&local_130[48] = 0;
            *(uint32_u *)&local_130[64] = 3;
            *(uint128_u *)&local_130[72] = 0;
            *(uint32_u *)&local_130[88] = 0;
            *(uint8_t *)&local_130[100] = 0;
            *(uint128_u *)&local_130[104] = 0;
            *(uint32_u *)&local_130[120] = 0;
            *(uint8_t *)&local_130[132] = 0;
            *(uint128_u *)&local_130[136] = 0;
            *(uint32_u *)&local_130[152] = 0;
            *(uint8_t *)&local_130[164] = 0;
            *(uint128_u *)&local_130[168] = 0;
            *(uint128_u *)&local_130[192] = 0;
            *(uint32_u *)&local_130[208] = 3;
            *(uint64_u *)&local_130[92] = 0x41a00000;
            *(uint64_u *)&local_130[124] = 0xbf800000;
            *(uint64_u *)&local_130[156] = 0x40800000;
            *(uint8_t *)&local_130[184] = 1;
            sub_141b7e470(((struct class_146714220 *)(local_130)), 7);
            *(uint32_u *)&local_130[92] = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), ((struct class_146714220 *)(local_130))))), 0);
        }
    } else if (((v24 == NULL) | (v23 == 0)) != 0 || (v24->f0xd0_32 & 0x7ff) != 464) {
        v26 = (struct s_1449c23b0_38 *)sub_144fe39f0(v12->f0x9c_32);
        if (v26 != NULL) {
            v27 = (struct s_1449c23b0_39 *)sub_144eb7510(((struct class_146628a10 *)(v26->f0x78_64)), 464);
            if (v27 != NULL) {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_278))->ctor();
                *(ptr_u *)local_278 = (void *)&g_146714218;
                *(uint128_t *)&local_278[48] = 0;
                *(uint32_u *)&local_278[64] = a1->f0x140_32;
                *(uint128_u *)&local_278[72] = 0;
                *(uint32_u *)&local_278[88] = 0;
                *(uint32_u *)&local_278[92] = a1->f0x15c_32;
                *(uint32_u *)&local_278[96] = 0;
                *(uint8_t *)&local_278[100] = 0;
                *(uint128_t *)&local_278[112] = 0;
                *(uint128_t *)&local_278[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
                *(uint128_t *)&local_278[144] = 0;
                *(uint8_t *)&local_278[160] = a1->f0x1a0_8;
                *(uint128_u *)&local_278[168] = 0;
                *(uint8_t *)&local_278[184] = a1->f0x1b8_8;
                *(uint32_u *)&local_278[208] = 0;
                *(uint128_t *)&local_278[192] = 0;
                v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                *(uint32_u *)&local_278[212] = a1->f0x1d4_32;
                *(uint32_u *)&local_278[216] = 0;
                *(uint8_t *)&local_278[220] = 0;
                *(uint128_t *)&local_278[224] = 0;
                *(uint32_u *)&local_278[240] = a1->f0x1f0_32;
                *(uint32_u *)&local_278[244] = a1->f0x1f4_32;
                *(uint128_t *)&local_278[256] = 0;
                *(uint128_t *)&local_278[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
                *(uint128_t *)&local_278[288] = 0;
                *(uint8_t *)&local_278[304] = a1->f0x230_8;
                v29 = v28->f0x20_64;
                for (;;) {
                    if ((uint32_t)v29 == 0x1fffe) break;
                    v30 = (uint64_t)(uint32_t)v29 << 2;
                    v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
                    v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
                    v33 = v29 == v32;
                    if (v29 == v32) {
                        v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
                        v35 = v28->f0x28_64 + v30;
                        *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
                        v36 = (void *)v28->f0x0_64;
                        if (v36 == NULL) break;
                        v37 = ((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29;
                        if (v28->f0x18_64 != 0) {
                            sub_14004c030(v28, v37);
                        }
                        *(uint64_u *)local_298 = 0xf0000000e;
                        *(uint64_u *)&local_298[8] = 0x500000005;
                        *(uint32_u *)&local_298[16] = 1;
                        *(uint8_t *)&local_298[20] = 0;
                        ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v37))->ctor_2(0, ((struct s_140fdecc0_1 *)(local_278)), 0, v27->f0x498_32, 0xffffffff, v27->f0x4f8_32, 0, ((uint64_t)(local_298)));
                        sub_1449c4590(((struct s_1449c4590_0 *)(((char *)(v37)) + 1104)), 250.0f);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v37)), 0);
                        goto L_b30;
                    }
                    v29 = v33 ? v29 : v32;
                }
                __trap("bp");
            }
        }
    }
L_b30:
    v38 = (struct s_1449c23b0_37 *)a1->f0x20_64;
    if (((v38 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v39 = a1->f0x140_32 | 0x40000000;
        if (v38->f0x140_32 != v39) {
            v38->f0x140_32 = v39;
        }
        v40 = (uint32_t)v22 != 0;
        if (v38->f0x1b8_8 != (uint8_t)v40) {
            v38->f0x1b8_8 = v40;
        }
        sub_1453e5ef0(v38, *(uint32_u *)(v18 != 0 ? (uint64_t)local_2b4 : (v40 ? (uint64_t)local_2b4 : (uint64_t)&a1->f0x1d4_32)));
        v41 = v38->f0x140_32;
        if ((v41 >> 14) & 1) {
            v42 = v41 & 0xffffbfff;
            v38->f0x140_32 = v42;
            v43 = v42;
        } else {
            v43 = v41;
        }
        if ((uint32_t)v22 == 0) {
            v44 = (struct s_1449c23b0_41 *)sub_1408835d0(v20->f0x8_64, ((struct class_146628a10 *)(v20->f0x78_64)));
            if (v44 == NULL) {
                return;
            }
            v45 = ((char *)((void *)v44)) + 824;
            v46 = (uint32_t)v44->f0x338_16 & 0xfffffffd;
            goto L_b46;
        }
        if ((v43 & 0x100080) != 0) {
            v38->f0x140_32 = v43 & 0xffefff7f;
        }
    }
    v44 = (struct s_1449c23b0_41 *)sub_1408835d0(v20->f0x8_64, ((struct class_146628a10 *)(v20->f0x78_64)));
    if (v44 == NULL) {
        return;
    }
    if ((uint32_t)v22 == 0) {
        v45 = ((char *)((void *)v44)) + 824;
        v46 = (uint32_t)v44->f0x338_16 & 0xfffffffd;
    } else {
        v46 = (uint32_t)v44->f0x338_16 | 2;
        v45 = ((char *)((void *)v44)) + 824;
    }
L_b46:
    v44->f0x338_16 = v46;
    sub_1453e5ef0(v44, *(uint32_u *)(v18 != 0 ? (uint64_t)local_2b4 : ((uint32_t)v22 != 0 ? (uint64_t)local_2b4 : (uint64_t)&a1->f0x1d4_32)));
    if ((uint32_t)v22 != 0) {
        if (a1->f0x8ac_8 == 1) {
            v47 = (struct s_1406481d0_0 *)sub_144e24670(a2->f0x9c_32);
            sub_1406481d0(v47, ((struct s_14000e2a0_36 *)(*(uint64_u *)&local_2b4[4])));
            *(uint8_t *)v45 = *(uint8_t *)v45 | 0x44;
            a1->f0x8ac_8 = 0;
        }
    }
    return;
}

void sub_1449c2bb0(struct s_1449c2bb0_0 *a1, struct s_1449c2bb0_1 *a2)
{
    uint32_t v1, v3, v9, v11, v12;
    uint64_t v2, v7, v15;
    int32_t v4;
    void *v5, *v6, *v13;
    uint8_t v8;
    struct s_1449c2bb0_32 *v10;
    struct s_1449c2bb0_33 *v14;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (((a1 == NULL) | (v2 == 0)) != 0) {
        v3 = v1;
    } else {
        v4 = a1->f0x1004_32;
        if (v4 < 1) {
            v3 = v1;
        } else {
            v5 = ((char *)((void *)a1)) + 48;
            v6 = (void *)(v2 + 0x3c04);
            v7 = 0;
            do {
                v8 = *(uint8_t *)(((char *)((void *)a1)) + v7 + 4080);
                if (v8 > 19) break;
                v9 = *(uint32_u *)(((char *)(v5)) + ((uint32_t)((uint64_t)v8 * 3) << 6) + 16);
                if (v9 == 0x1ffff) goto continue_b10;
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) goto continue_b10;
                if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b10;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) goto continue_b10;
                v14 = (struct s_1449c2bb0_33 *)sub_1449c3ad0(((struct s_140051d40_34 *)(((char *)(v13)) + v11 * v10->f0x8_32)));
                if (v14 != NULL) {
                    sub_144dc4620(((struct s_140005030_32 *)(v6)), v14->f0x9c_32);
                }
            continue_b10:
                v7 = v7 + 1;
            } while ((uint64_t)v4 != v7);
            v3 = a2->f0x9c_32;
        }
    }
    v15 = sub_144e24670(v3);
    if (v15 == 0) {
        return;
    }
    sub_1419b5530(((struct s_1408a3b40_0 *)(v15 + 3272))); return;
}

void sub_1449c2cd0(struct class_1466a7800 *a1, struct s_1449c2cd0_1 *a2)
{
    uint8_t local_178[16];
    uint8_t local_168[305];

    sub_1449c3a20(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_t *)&local_168[48] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    *(uint64_u *)&local_168[92] = 0;
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_178);
    sub_1452fe1a0(local_168, local_178);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_168)), 0))), 0);
    sub_1458b4190(((struct s_141880730_0 *)(((char *)((void *)a1)) + 1072)));
    return;
}

int32_t sub_1449c2e30(struct class_1466a7800 *a1, struct s_141880730_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10;
    struct s_1449c2e30_32 *v3;
    void *v6, *v8;
    struct s_1449c2e30_33 *v7;
    uint128_t v9;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) != 2) {
        return 1;
    }
    v7 = (struct s_1449c2e30_33 *)a1->f0x20_64;
    if (((v7 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return 1;
    }
    v8 = ((char *)((void *)a1)) + 1072;
    sub_141880730(((struct s_141880730_0 *)(v8)), a2, ((struct s_1400016d0_33 *)(sub_1404e2c40(v1))));
    v9 = sub_1449c3b00(a1, a2);
    if (a1->f0x818_32 == 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, local_58);
        v10 = (uint64_t)local_58;
    } else {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x810_32 << 5) + 1104);
        v10 = (uint64_t)&local_48;
    }
    sub_1452fe170(v7, ((void *)(v10)));
    v7->f0x15c_32 = 0;
    sub_1453e5ef0(v7, v9);
    return 0;
}

void sub_1449c2f90(struct class_1466a7800 *a1)
{
    sub_1458b4190(((struct s_141880730_0 *)(((char *)((void *)a1)) + 1072))); return;
}

void sub_1449c2fa0(struct class_1466a7800 *a1, struct s_1449c2fa0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1449c2fa0_32 *v3;
    void *v6;

    sub_1449c3a20(a1);
    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) == 2) {
            v7 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v7 != 0) {
                sub_144dc42f0(((void *)(v7 + 32)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), 10, 0, 1);
            }
        }
    }
    return;
}

void sub_1449c3070(struct class_1466a7800 *a1, struct s_1449c3070_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v11, v12, v18, v22, v24, v25, v26, v27;
    uint64_t v2, v14, v20;
    struct s_1449c3070_32 *v3;
    void *v6, *v13, *v19;
    struct s_140743850_0 *v7;
    struct s_1449c3070_33 *v10;
    uint128_t v15;
    struct s_1449c3070_34 *v16;
    struct s_1449c3070_35 *v17, *v21;
    uint8_t v23;
    struct s_1449c3070_36 *v28;
    uint8_t local_278[305];
    uint8_t local_130[212];

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) != 2) {
        return;
    }
    v7 = (struct s_140743850_0 *)sub_144da0df0(a2->f0x9c_32);
    if (v7 == NULL) {
        v8 = v1;
    } else {
        sub_140743850(v7);
        v9 = a1->f0x1f0_32;
        v2 = v9 & 0x1ffff;
        v8 = v9;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    v11 = v10->f0x30_32;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2));
    v13 = (void *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? (uint32_t)v2 * v10->f0x8_32 + v10->f0x0_64 : 0);
    v14 = sub_1449c35d0(a1, a2, *(uint32_u *)(((char *)(v13)) + 156));
    a1->f0x8ac_8 = a1->f0x8ac_8 | (uint8_t)v14;
    v15 = sub_1449c3870(a1, a2, ((struct s_1400016d0_33 *)(v13)));
    v16 = (struct s_1449c3070_34 *)sub_144fe39f0(a2->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        v17 = NULL;
    } else {
        v17 = (struct s_1449c3070_35 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1410497a0(v17) == 0) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)local_278))->ctor();
        *(ptr_u *)local_278 = (void *)&g_146714218;
        *(uint32_u *)&local_278[64] = a1->f0x140_32;
        *(uint128_t *)&local_278[48] = 0;
        *(uint32_u *)&local_278[88] = 0;
        *(uint128_u *)&local_278[72] = 0;
        *(uint32_u *)&local_278[92] = a1->f0x15c_32;
        *(uint32_u *)&local_278[96] = 0;
        *(uint8_t *)&local_278[100] = 0;
        *(uint128_t *)&local_278[112] = 0;
        *(uint128_t *)&local_278[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
        *(uint128_t *)&local_278[144] = 0;
        *(uint8_t *)&local_278[160] = a1->f0x1a0_8;
        *(uint128_u *)&local_278[168] = 0;
        *(uint8_t *)&local_278[184] = a1->f0x1b8_8;
        *(uint32_u *)&local_278[208] = 0;
        *(uint128_t *)&local_278[192] = 0;
        *(uint32_u *)&local_278[212] = a1->f0x1d4_32;
        *(uint32_u *)&local_278[216] = 0;
        *(uint8_t *)&local_278[220] = 0;
        *(uint128_t *)&local_278[224] = 0;
        *(uint32_u *)&local_278[240] = a1->f0x1f0_32;
        *(uint32_u *)&local_278[244] = a1->f0x1f4_32;
        *(uint128_t *)&local_278[256] = 0;
        *(uint128_t *)&local_278[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
        *(uint128_t *)&local_278[288] = 0;
        *(uint8_t *)&local_278[304] = a1->f0x230_8;
        sub_14126a770(((struct s_140fdecc0_1 *)(local_278)), ((struct s_1400016d0_33 *)(v13)));
        *(uint32_u *)&local_278[92] = 0;
        v18 = *(uint32_u *)&local_278[64];
        if (!((v18 >> 30) & 1)) {
            *(uint32_u *)&local_278[64] = v18 | 0x40000000;
        }
        *(uint32_u *)&local_130[40] = 0;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_130 = (void *)&g_146714220;
        *(uint128_u *)&local_130[48] = 0;
        *(uint128_u *)&local_130[72] = 0;
        *(uint32_u *)&local_130[64] = 3;
        *(uint32_u *)&local_130[88] = 0;
        *(uint8_t *)&local_130[100] = 0;
        *(uint128_u *)&local_130[104] = 0;
        *(uint32_u *)&local_130[120] = 0;
        *(uint8_t *)&local_130[132] = 0;
        *(uint128_u *)&local_130[136] = 0;
        *(uint32_u *)&local_130[152] = 0;
        *(uint8_t *)&local_130[164] = 0;
        *(uint128_u *)&local_130[168] = 0;
        *(uint128_u *)&local_130[192] = 0;
        *(uint32_u *)&local_130[208] = 3;
        *(uint64_u *)&local_130[92] = 0x41a00000;
        *(uint64_u *)&local_130[124] = 0xbf800000;
        *(uint64_u *)&local_130[156] = 0x40800000;
        *(uint8_t *)&local_130[184] = 1;
        sub_141b7e470(((struct class_146714220 *)(local_130)), 7);
        *(uint32_u *)&local_130[92] = 0;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), ((struct class_146714220 *)(local_130))))), 0);
    }
    v19 = ((char *)((void *)a1)) + 592;
    v20 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v19)));
    v21 = (struct s_1449c3070_35 *)a1->f0x20_64;
    if (((v21 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v22 = a1->f0x140_32 | 0x40000000;
        if (v21->f0x140_32 != v22) {
            v21->f0x140_32 = v22;
        }
        v23 = (uint32_t)v20 != 0;
        if (v21->f0x1b8_8 != v23) {
            v21->f0x1b8_8 = v23;
        }
        if ((uint32_t)v20 == 0) {
            sub_1453e5ef0(v21, a1->f0x1d4_32);
            v24 = v21->f0x140_32;
            if ((v24 >> 14) & 1) {
                v25 = v24 & 0xffffbfff;
                v21->f0x140_32 = v25;
            }
        } else {
            sub_1453e5ef0(v21, v15);
            v26 = v21->f0x140_32;
            if ((v26 & 0x104080) != 0) {
                v27 = v26 & 0xffefbf7f;
                v21->f0x140_32 = v27;
            }
        }
    }
    v28 = (struct s_1449c3070_36 *)sub_1408835d0(v16->f0x8_64, ((struct class_146628a10 *)(v16->f0x78_64)));
    if (v28 != NULL) {
        v28->f0x338_16 = ((uint32_t)v28->f0x338_16 & 0xfffffffd) + ((uint64_t)((uint32_t)v20 != 0) << 1);
        if (a1->f0x8ac_8 == 1) {
            sub_1406481d0(((struct class_146544240 *)(sub_144e24670(a2->f0x9c_32))), ((struct s_14000e2a0_36 *)(v19)));
            v28->f0x338_8 = v28->f0x338_8 | 0x44;
            a1->f0x8ac_8 = 0;
        }
    }
    return;
}

void sub_1449c3530(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1449c3530_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_144dc4490(a2)));
            if (v6 != 0) {
                sub_144dc4620(((struct s_140005030_32 *)(v6 + 0x3c04)), *(uint32_u *)(((char *)(v5)) + v1 * v2->f0x8_32 + 156)); return;
            }
        }
    }
    return;
}

int32_t sub_1449c35d0(struct class_1466a7800 *a1, struct s_1449c35d0_1 *a2, uint32_t a3)
{
    uint64_t rbx;
    struct s_1449c35d0_32 *v1;
    struct s_1449c35d0_33 *v2;
    uint32_t v3, v4, v5, v7, v10, v12, v15, v23, v25, v27;
    void *v6, *v28;
    bool v8, v9, v11;
    uint8_t v13, v16, v19, v22;
    uint64_t v14, v18, v20, v21, v29;
    int32_t v17, v24;
    uint64_t v26;
    uint32_t local_80;
    uint8_t local_79[9];
    uint32_t local_70;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_1449c35d0_32 *)sub_144f85630(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1449c35d0_33 *)sub_144e24670(a2->f0x9c_32);
    v3 = v2->f0x6ec_32;
    *(ptr_u *)&local_79[1] = ((char *)((void *)v2)) + 1488;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_14522a010(((struct s_14000e2a0_36 *)(*(uint64_u *)&local_79[1])));
        v4 = v2->f0x6ec_32;
    }
    v5 = a1->f0x36c_32;
    v6 = ((char *)((void *)a1)) + 592;
    if (v5 != 0) {
        v7 = v5;
    } else {
        sub_14522a010(((struct s_14000e2a0_36 *)(v6)));
        v7 = a1->f0x36c_32;
    }
    v8 = v4 != v7;
    v9 = (int16_t)a1->f0x368_16 > 31;
    v10 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v6)));
    v11 = v10 == 0;
    v12 = v1->f0x11c_32;
    v13 = (int32_t)(v10 - 2) <= (int16_t)a1->f0x368_16;
    v14 = (rbx & 0xffffffffffffff00) | v13;
    if (v12 != 0) {
        v15 = v12;
    } else {
        sub_14522a010(v1);
        v15 = v1->f0x11c_32;
    }
    if (v15 != a1->f0x87c_32) {
        if (v15 == 0) {
            sub_14522a010(v1);
            v15 = v1->f0x11c_32;
        }
        a1->f0x87c_32 = v15;
    } else {
        v16 = v11 | v9 | v13 | v8;
        if (v15 == 0) {
            sub_14522a010(v1);
            v15 = v1->f0x11c_32;
        }
        a1->f0x87c_32 = v15;
        if (v16 == 0) {
            return 0;
        }
    }
    VCALL(a2, 138)(a2, local_68, 0);
    if ((uint8_t)sub_140ce5ac0(v1, local_68, local_58, &local_80, ((uint64_t)(local_6c)), 0, 34, 0x7f7fffff) == 0) {
        sub_140e51440(((struct s_14000e2a0_36 *)(v6)));
        return 0;
    }
    sub_14522a0c0(((struct s_14000e2a0_36 *)(v6)), ((struct s_14000e2a0_36 *)(*(uint64_u *)&local_79[1])));
    sub_14057a9d0(((struct s_14000e2a0_36 *)(v6)), local_79);
    v17 = local_80;
    local_70 = *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v17 << 3));
    v18 = sub_144f4aa40(((struct s_14000e2a0_36 *)(v6)), &local_70);
    if (__builtin_expect(!!((uint32_t)v18 == -1), 1)) {
        sub_140e51440(((struct s_14000e2a0_36 *)(v6)));
        return 0;
    }
    v19 = (int32_t)v18 < 35;
    if (__builtin_expect(!!(((v17 > 34) | ((int32_t)v18 > 34)) != 0), 0)) {
        v20 = (uint32_t)v17;
    } else {
        v14 = (int32_t)v18;
        v21 = v17;
        for (;;) {
            if (*(uint32_u *)(((char *)(v6)) + (v14 << 3)) != *(uint32_u *)(((char *)((void *)v1)) + (v21 << 3))) {
                sub_144f9f580(((struct s_14000e2a0_36 *)(v6)), (uint32_t)v14);
                v20 = (uint32_t)v21;
                v19 = 1;
                v18 = (uint32_t)v14;
                break;
            }
            v18 = v14 + 1;
            v20 = v21 + 1;
            v19 = v14 < 34;
            if (v14 > 33) break;
            if (v21 >= 34) {
                v14 = v18;
                break;
            }
            v14 = v18;
            v21 = v20;
        }
    }
    v22 = ((int32_t)v20 < 35) & v19;
    v23 = ((uint64_t)v14 & 0xffffffffffffff00) | v22;
    if (v22 != 1) {
        return v23;
    }
    v24 = v20 - 1;
    v25 = v18 - 1;
    v26 = v25;
    local_80 = v24;
    if ((int32_t)v18 <= 35) {
        v27 = v26;
        v28 = ((char *)((void *)v1)) + ((int64_t)v24 << 3);
        v29 = v24;
        for (;;) {
            sub_14509a710(((struct s_14000e2a0_36 *)(v6)), v27, v28);
            sub_14509a6e0(((struct s_14000e2a0_36 *)(v6)), v27, *(uint16_u *)(((char *)(v28)) + 4));
            local_80 = v20;
            if ((int32_t)v27 > 33) break;
            if (__builtin_expect(!!(v29 < 34), 1)) {
                v27 = v27 + 1;
                v28 = ((char *)(v28)) + 8;
                v20 = (uint32_t)v20 + 1;
                v29 = v29 + 1;
            } else {
                break;
            }
        }
    }
    sub_1402f4cc0(((struct s_14000e2a0_36 *)(v6)), v25, 0);
    return v23;
}

uint128_t sub_1449c3870(struct class_1466a7800 *a1, struct s_1449c3870_1 *a2, struct s_1449c3870_2 *a3)
{
    uint128_t xmm0;
    struct s_1449c3870_32 *v1;
    uint128_t v2, v4;
    struct s_1449c3870_33 *v3;
    float v5, v7, v8;
    void *v6;
    uint8_t local_a9;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = (struct s_1449c3870_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1449c3870_33 *)v1->f0x700_64;
        if ((int32_t)v3->f0x15f0_32 < 1) {
            v2 = insert128(xmm0, as_u32(f32_sqrt(v1->f0x109c_f32)), 0, 32);
        } else {
            local_a9 = 0;
            VCALL(a3, 138)(a3, local_98, 1);
            VCALL(a2, 138)(a2, local_a8, 0);
            v4 = sub_14051fa90(v3, local_a8, local_98, &local_a9);
            if (local_a9 != 0) {
                v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v5 = a1->f0x84c_f32 - as_f32((uint32_t)v4);
            ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a3,   &v2);
            if (__builtin_expect(!!(0.5f > as_f32(as_u32(v5) & 0x7fffffff)), 0)) {
                return v2;
            }
            v6 = ((char *)((void *)v1)) + 3840;
            if (!(v5 > 0.0f)) {
                if ((uint8_t)sub_1451af800(((struct s_14138a660_0 *)(v6)), 0.0) == 0) {
                    v7 = 0.5f;
                } else {
                    v7 = 0.25f;
                }
                v2 = insert128(0x40a00000, as_u32(f32_min_x86(5.0f, as_f32(as_u32(v7 * v5) & 0x7fffffff)) + as_f32((uint32_t)v2)), 0, 32);
            } else {
                if (0.0f >= as_f32((uint32_t)v2)) {
                    return 0;
                }
                if ((uint8_t)sub_1451af800(((struct s_14138a660_0 *)(v6)), 0.0) != 0) {
                    v8 = 1.0f;
                } else {
                    v8 = 0.5f;
                }
                v2 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(-v8, v5, as_f32((uint32_t)v2))));
            }
        }
    }
    return v2;
}

void sub_1449c3a20(struct class_1466a7800 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1449c3a20_32 *v3;
    void *v6;

    v1 = a1->f0x1f0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            if (*(uint8_t *)(((char *)(v6)) + v3->f0x8_32 * (uint32_t)v2 + 48) != 2) {
                sub_14126a630(a1, ((struct s_1400016d0_33 *)(sub_1449c3ad0(((struct s_140051d40_34 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)))))); return;
            }
        }
    }
    return;
}

void *sub_1449c3ad0(struct s_1449c3ad0_0 *a1)
{
    uint8_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x30_8;
        if (v1 == 2) {
            return (void *)a1;
        }
        if (v1 == 3) {
            return ((void *)(sub_144dd7510(a1->f0x9c_32)));
        }
    }
    a1 = NULL;
    return (void *)a1;
}

float sub_1449c3b00(struct class_1466a7800 *a1, void *a2)
{
    struct s_144fe3470_1 *v1;
    uint32_t v2;
    uint128_t v3, v4, v8, v9, v10, v11, v12, v14, v17, v18, v21;
    float v5, v6, v7, v13, v15, v16, v19, v20;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_144fe3470_1 *)sub_1404e2c40(a1->f0x1f0_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (a1->f0x818_32 == 0) {
            local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_b8, &local_c8);
            v3 = local_c8;
        } else {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x810_32 << 5) + 1104);
        }
        VCALL(a2, 138)(a2, &local_c8, (a1->f0x140_32 >> 10) & 1);
        v4 = v_fsub32x4(v3, local_c8);
        v5 = *(float_u *)&g_149fefb80;
        v6 = *(float_u *)&g_149fefb84;
        v7 = a1->f0x1d4_f32;
        v8 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = a1->f0x84c_f32;
        v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v13), (uint128_t)as_u32(v13), (uint128_t)*(uint32_u *)&g_149fefb78);
        v15 = v5 + as_f32((uint32_t)v14);
        v16 = v6 + as_f32((uint32_t)v14);
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(v1,   &v17);
        v18 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v15), 0, 32), (uint128_t)as_u32(v15), (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v12))));
        v19 = *(float_u *)&g_149fefb8c;
        v20 = ((as_f32((uint32_t)v18) - v15) * (v7 - as_f32((uint32_t)v17)) / (v6 - v5) + as_f32((uint32_t)v17)) * f32_fma((float)(int32_t)(30 - a1->f0x818_32) * 0.033333335f, *(float_u *)&g_149fefb88 - v19, v19);
        v21 = insert128(v18, as_u32(v20), 0, 32);
        v2 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 0.0f), 0, 32), v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v20 == 0.0f), 0, 32), v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < as_f32((uint32_t)v12)), 0, 32), (uint128_t)*(uint32_u *)&g_149fefb7c, v21), v21), v21);
    }
    return as_f32(v2);
}

void sub_1449c3d40(struct class_1466a7800 *a1, void *a2)
{
    uint32_t v1, v4, v6, v7, v13;
    struct s_1449c3d40_32 *v2;
    uint128_t v3;
    struct s_1449c3d40_33 *v5;
    struct s_1449c3d40_34 *v8;
    void *v9;
    uint64_t v10, v11;
    struct s_1449c3d40_35 *v12;
    struct s_144e40a00_0 *v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x1f0_32;
    v2 = (struct s_1449c3d40_32 *)a1->f0x10_64;
    if (sub_1449c6840(v1) == 0) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    } else {
        v4 = v1 & 0x1ffff;
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        v6 = v5->f0x30_32;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
        local_58 = *(uint128_t *)(((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4 * v5->f0x8_32 + v5->f0x0_64 : 0) + 112);
        sub_144dc3790(&local_58, &local_38);
        *(uint128_t *)a2 = local_38;
        if (a1->f0x830_32 == 3) {
            v8 = (struct s_1449c3d40_34 *)a1->f0x868_64;
            if (v8 != NULL) {
                v9 = ((char *)((void *)v8)) + 32;
                v10 = sub_144eb3750(v2->f0x9c_32);
                v11 = sub_145264da0(v9, ((void *)(v10)));
                v12 = (struct s_1449c3d40_35 *)v8->f0x1250_64;
                if (v12 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 28))(v12, v10)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 29))(v12)   != 0) {
                            return;
                        }
                    }
                }
                if ((int32_t)v11 >= 0) {
                    *(uint128_t *)a2 = *(uint128_t *)sub_1404856a0(v12, (uint32_t)v11);
                }
            }
        }
        v13 = *(uint32_u *)(((char *)(sub_1404e2c40(a1->f0x1f0_32))) + 156);
        v14 = (struct s_144e40a00_0 *)sub_1450bb780(v13);
        if (v14 == NULL) {
            return;
        }
        sub_144e40a00(v14, &local_48);
        v3 = v_fadd32x4(*(uint128_t *)a2, local_48);
    }
    *(uint128_t *)a2 = v3;
    return;
}

void sub_1449c3ea0(struct class_1466a7800 *a1, struct s_1449c3ea0_1 *a2, void *a3)
{
    struct s_1449c3ea0_32 *v1;
    struct s_1449c3ea0_33 *v2;
    struct s_1449c3ea0_34 *v3;
    void *v4;
    uint64_t v5, v8, v9, v12, v13, v20, v21, v25, v27;
    float v6, v14, v16, v17, v18, v22, v26, v28, v30, v34, v35;
    uint32_t v7, v10;
    uint128_t v11, v15, v19, v23, v24, v29, v32, v33, v36;
    struct s_14000bbd0_0 *v31;
    uint8_t local_81[1];
    uint64_t local_80;

    v1 = (struct s_1449c3ea0_32 *)a1->f0x868_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449c3ea0_33 *)v1->f0x1250_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   == 0) {
        return;
    }
    v3 = (struct s_1449c3ea0_34 *)sub_1404e2c40(a1->f0x1f0_32);
    if (v3->f0x30_8 == 3) {
        v3 = (struct s_1449c3ea0_34 *)sub_145478e80(v3, 0, 0);
    }
    v4 = (void *)(a1->f0x868_64 + 32);
    v5 = sub_145264da0(v4, ((void *)(sub_144eb3750(a2->f0x9c_32))));
    if ((int32_t)v5 < 0) {
        return;
    }
    v6 = *(float_u *)(((char *)(sub_142e3aa30(((void *)(v2->f0x3d0_64)), ((void *)(v2->f0x1100_64)), (uint32_t)v5))) + 20);
    v7 = a1->f0x8a0_32;
    if (v7 == 0) {
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        a1->f0x898_f32 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), 4.0284434e-5f, v6 + -0.66f);
    }
    v10 = *(uint32_u *)&g_14abbef40;
    if (v10 - v7 < 151) {
        v11 = a1->f0x898_32;
    } else {
        a1->f0x8a0_32 = v10;
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v13;
        v14 = a1->f0x898_f32;
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v14), u128(0xbe570a3ebe570a3e, 0xbe570a3ebe570a3e), u128(0xbe428f5cbe428f5c, 0xbe428f5cbe428f5c));
        v16 = f32_fma((float)(int32_t)((uint32_t)v13 & 0x7fff), 1.2207404e-5f, as_f32((uint32_t)v15));
        a1->f0x890_f32 = v16;
        v11 = insert128(v15, as_u32(v16 + v14), 0, 32);
    }
    v17 = v6 + -0.66f;
    a1->f0x898_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(v6 + 0.66f, as_f32((uint32_t)v11))));
    v18 = a1->f0x1d4_f32;
    ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(v3,   &v19);
    sub_144e523e0(&local_80, a2->f0xf8_16);
    v20 = local_80;
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    local_80 = v21;
    v22 = f32_max_x86(as_f32((uint32_t)v19), (float)(int32_t)((uint32_t)v21 & 0x7fffff) * 5.9604645e-7f);
    v23 = insert128(v19, as_u32(v22), 0, 32);
    ((uint128_t (*)(FD_ANYARGS))sub_142e3aa70)(v3, a2, local_81, (a1->f0x140_32 >> 10) & 1,   &v24);
    v25 = local_80;
    v26 = as_f32((uint32_t)v24) + a1->f0x898_f32;
    v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
    local_80 = v27;
    v28 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fffff), 4.7683716e-7f, 1.0f);
    v29 = insert128(0x35000000, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v26 < as_f32((uint32_t)v29)), 0, 32), v29, insert128(0x35000000, as_u32(f32_min_x86(v28, v26)), 0, 32)));
    *(float_u *)a3 = v22 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v30), v23, (uint128_t)as_u32(f32_fma(v18, 2.0f, -v22)))) * v30 / v28;
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(a2->f0x9c_32) + 1792)));
    v32 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v31)) + 5712), *(uint128_u *)(((char *)((void *)v31)) + 5792));
    v33 = v_fmul32x4(v32, v32);
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32);
    if ((uint8_t)sub_14051cc90(v31) == 0) {
        v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2176) = v_shuffle32x4(v_shuffle32x4(v36, v24 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v36, 0, 1, 4, 4);
    return;
}

struct class_1466b7fc0 *class_1466b7fc0::ctor_2(uint64_t a2, struct s_140fdecc0_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1449c4200_35 *v1;
    uint8_t v2, v11;
    uint32_t v3, v4, v5, v7, v8, v9, v10, v15, v16, v17;
    void *v6;
    uint64_t v12, v13;
    struct s_1459b1b20_1 *v14;

    v1 = (struct s_1449c4200_35 *)a9;
    v2 = a8;
    v3 = a5;
    v4 = a6;
    v5 = a7;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a3);
    this->vt = ((struct class_1466b7fc0_vtbl *)((void *)&g_1466b7fc0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_8 = 0;
    ((struct class_146385340 *)((struct class_146385340 *)((uint64_t)this + 624)))->ctor();
    sub_141a54de0(((struct s_1406492d0_0 *)(((char *)((void *)this)) + 752)));
    v6 = ((char *)((void *)this)) + 1104;
    sub_1459b1af0(((struct s_1459b1af0_0 *)(v6)));
    this->f0x478_64 = 0;
    this->f0x480_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1160) = 0;
    this->f0x498_32 = v3;
    *(uint128_t *)(((char *)((void *)this)) + 1184) = 0;
    this->f0x4b0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1208) = 0;
    this->f0x4c8_32 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 1232) = 0;
    this->f0x4e0_32 = v4;
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    this->f0x4f8_32 = v5;
    *(uint128_t *)(((char *)((void *)this)) + 1280) = 0;
    this->f0x510_8 = v2;
    *(uint128_u *)(((char *)((void *)this)) + 1304) = 0;
    this->f0x528_8 = 0;
    this->f0x530_64 = a2;
    this->f0x538_32 = a4;
    this->f0x540_8 = 0;
    this->f0x53c_32 = 0;
    this->f0x544_64 = 0x3f8000003f800000;
    this->f0x54c_64 = 0xbf800000;
    this->f0x554_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    this->f0x5a7_16 = 0;
    this->f0x5a0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1408) = v256(0, 0, 0, 0);
    this->f0x5ac_64 = 0;
    this->f0x5b4_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1464) = 0;
    this->f0x5c8_32 = 0xffffffff;
    this->f0x5d0_64 = 0;
    this->f0x5d8_16 = 0;
    this->f0x5dc_64 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 1512) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x5f8_32 = 0;
    }
    v7 = v1->f0x4_32;
    *(uint128_t *)(((char *)((void *)this)) + 1536) = 0;
    this->f0x610_32 = v7;
    v8 = v1->f0x8_32;
    *(uint128_u *)(((char *)((void *)this)) + 1560) = 0;
    this->f0x628_32 = v8;
    v9 = v1->f0xc_32;
    *(uint128_t *)(((char *)((void *)this)) + 1584) = 0;
    this->f0x640_32 = v9;
    v10 = v1->f0x10_32;
    *(uint128_u *)(((char *)((void *)this)) + 1608) = 0;
    this->f0x658_32 = v10;
    *(uint128_t *)(((char *)((void *)this)) + 1632) = 0;
    this->f0x670_32 = 30;
    v11 = v1->f0x14_8;
    *(uint128_u *)(((char *)((void *)this)) + 1656) = 0;
    this->f0x688_8 = v11;
    this->f0x690_64 = 0x4020000040200000;
    this->f0x698_32 = 0x41200000;
    this->f0x6c8_16 = 0;
    this->f0x6c0_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)this)) + 1696) = v256(0, 0, 0, 0);
    this->f0x6d0_32 = 7;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1d0;
    if ((*(uint8_t *)&g_14a95504a & 1) == 0) {
        v12 = atomic_or64((uint64_t)&g_14a955048, 0x10000);
    }
    if ((*(uint8_t *)&g_14a9550ca & 1) == 0) {
        v13 = atomic_or64((uint64_t)&g_14a9550c8, 0x10000);
    }
    v14 = (struct s_1459b1b20_1 *)this->f0x530_64;
    if (v14 == NULL) {
        v14 = (struct s_1459b1b20_1 *)sub_141ca4bc0(this->f0x4f8_32);
        this->f0x530_64 = (uint64_t)v14;
    }
    this->f0x481_8 = (uint8_t)sub_1459b1b20(((struct s_1449c4590_0 *)(v6)), v14, this->f0x538_32, this->f0x498_32, this->f0x4e0_32, this->f0x528_8) ^ 1;
    v15 = 0;
    do {
        if (!((v1->f0x0_32 >> (v15 & 0x1f)) & 1)) goto continue_1449c456a;
        v16 = this->f0x5f8_32;
        v17 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
        if ((v16 & v17) == 0) {
            this->f0x5f8_32 = v16 | v17;
        }
    continue_1449c456a:
        v15 = v15 + 1;
    } while (v15 != 25);
    return this;
}

void sub_1449c4590(struct s_1449c4590_0 *a1, uint128_t a2)
{
    float v1;

    if (a1->f0x1f_8 == 1) {
        v1 = as_f32((uint32_t)a2) - a1->f0x14_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
            return;
        }
    }
    a1->f0x1f_16 = 257;
    a1->f0x14_32 = a2;
    return;
}

struct class_1466b7fc0 *class_1466b7fc0::vf4()
{
    struct s_1449c45d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v12;
    struct class_1466b7fc0 *v10;
    uint8_t v11;
    uint8_t local_38[21];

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
            v10 = ((struct class_1466b7fc0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint64_u *)local_38 = 0xf0000000e;
            *(uint64_u *)&local_38[8] = 0x500000005;
            *(uint32_u *)&local_38[16] = 1;
            *(uint8_t *)&local_38[20] = 0;
            ((struct class_1466b7fc0 *)(v10))->ctor_2(this->f0x530_64, ((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), this->f0x538_32, this->f0x498_32, this->f0x4e0_32, this->f0x4f8_32, this->f0x510_8, ((uint64_t)(local_38)));
            v11 = this->f0x46c_8;
            *(uint8_t *)(((char *)((void *)v10)) + 1132) = v11;
            v12 = ((char *)((void *)v10)) + 1320;
            if (*(uint8_t *)v12 != v11) {
                *(uint8_t *)v12 = v11;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 1112) = this->f0x458_32;
            *(uint8_t *)(((char *)((void *)v10)) + 1342) = this->f0x53e_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466b7fc0::vf94()
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = this->f0x458_32;
    v2 = ~(v1 >> 31) & v1;
    if (this->f0x4c8_32 != v2) {
        this->f0x4c8_32 = v2;
    }
    v3 = this->f0x46c_8;
    if (this->f0x528_8 != v3) {
        this->f0x528_8 = v3;
    }
    return v3;
}

void class_1466b7fc0::vf95()
{
    struct s_1459b1b20_1 *v1;
    uint32_t v2;

    v1 = (struct s_1459b1b20_1 *)this->f0x530_64;
    if (__builtin_expect(!!(v1 == NULL && this->f0x4f8_32 != 0), 0)) {
        sub_1449c4880(this);
        v1 = (struct s_1459b1b20_1 *)this->f0x530_64;
    }
    v2 = this->f0x4c8_32;
    this->f0x538_32 = v2;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        this->f0x481_8 = (uint8_t)sub_1459b1b20(((struct s_1449c4590_0 *)(((char *)((void *)this)) + 1104)), v1, v2, this->f0x498_32, this->f0x4e0_32, this->f0x528_8) ^ 1;
    }
    return;
}

void class_1466b7fc0::vf126()
{
    uint64_t rdx;
    uint64_t v1, v2;
    uint32_t v3;
    struct s_1459b1b20_1 *v4;

    sub_144995ef0(((struct class_1466c1a00 *)(this)), rdx);
    v1 = this->f0x530_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1456cee50(((void *)(v1)));
        if (v2 == 0) {
            return;
        }
        if (*(uint32_u *)v2 == this->f0x4f8_32) {
            return;
        }
        sub_145823720(this);
        this->f0x530_64 = 0;
    }
    v3 = this->f0x4f8_32;
    if (v3 != 0) {
        v4 = (struct s_1459b1b20_1 *)sub_141ca4bc0(v3);
        this->f0x530_64 = (uint64_t)v4;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            this->f0x481_8 = (uint8_t)sub_1459b1b20(((struct s_1449c4590_0 *)(((char *)((void *)this)) + 1104)), v4, this->f0x538_32, this->f0x498_32, this->f0x4e0_32, this->f0x528_8) ^ 1;
            if (this->f0x530_64 != 0) {
                return;
            }
        }
    }
    this->f0x6d0_32 = 1;
    return;
}

void sub_1449c4880(struct class_1466b7fc0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x530_64;
    if (v1 == 0) {
        v2 = a1->f0x4f8_32;
        v1 = sub_141ca4bc0(v2);
        a1->f0x530_64 = v1;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            if ((uint8_t)sub_14294f320(v2) != 0) {
                return;
            }
            if ((uint8_t)sub_14294f050(v2) == 0) {
                return;
            }
            a1->f0x53d_8 = 1;
            return;
        }
    }
    if (a1->f0x53c_8 == 0) {
        a1->f0x53c_8 = (uint8_t)sub_1459b1ba0(((void *)(v1)));
    }
    return;
}

int32_t sub_1449c48f0(uint32_t a1)
{
    struct s_1449c48f0_32 *v1;
    struct s_1449c48f0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1449c48f0_32 *)sub_144eb3640(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (!(v1->f0x3bf0_f32 > v1->f0x3e0c_f32)) {
        return 0;
    }
    v2 = (struct s_1449c48f0_33 *)sub_144dc3fb0(v1->f0x3e04_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if (v3 != 3) {
        if (v3 != 2) {
            return 0;
        }
        v2 = (struct s_1449c48f0_33 *)sub_144eb3750(v2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
    }
    return sub_144e52850(v2->f0x9c_32);
}

int32_t sub_1449c4960(struct class_1466b7fc0 *a1, int32_t a2)
{
    uint64_t v1;
    uint128_t v2, v3;
    int32_t v4;
    uint32_t v5;
    int64_t v6;
    struct s_1449c4960_33 *v7;
    void *v8;
    uint16_t v9;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_14522be80(*(uint32_u *)(a1->f0x10_64 + 156))));
    v2 = v_fsub32x4(*(uint128_t *)(v1 + 5712), *(uint128_u *)(v1 + 5792));
    v3 = v_fmul32x4(v2, v2);
    if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 100.0f))) {
        v5 = 0xffffffff;
        v6 = 0;
    } else {
        v4 = a1->f0x458_32;
        v5 = 20;
        v6 = (uint32_t)((v4 > 10 ? v4 : 10) - 10);
    }
    v7 = (struct s_1449c4960_33 *)a1->f0x450_64;
    v8 = (void *)v7->f0x0_64;
    v9 = v7->f0x8_16;
    local_28 = *(uint128_t *)(v1 + (int64_t)a2 * 160 + 48);
    return sub_1453532e0(v8, v9, &local_28, v6, v5);
}

void sub_1449c4a00(struct s_1449c4a00_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1449c4a00_32 *v2;
    void *v5, *v7, *v8;
    struct s_1449c4a00_33 *v6;
    uint128_t local_58;
    uint8_t local_40[27];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1449c4a00_33 *)a1->f0x28_64;
            v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            VCALL(v7, 76)(v7, &local_58, v5, 0, 1, 0, 1, 0, 1, 1, 1);
            sub_141cc8570(((struct s_1400016d0_33 *)(v7)));
            *(uint64_u *)local_40 = v6->f0x450_64;
            *(uint64_u *)&local_40[8] = 0xffffffffffffffff;
            *(uint16_u *)&local_40[16] = 0;
            *(uint32_u *)&local_40[20] = 0xbf800000;
            *(uint16_u *)&local_40[24] = 0;
            *(uint8_t *)&local_40[26] = 0;
            sub_14064b880(v6, ((struct s_14064b880_1 *)(local_40)));
            v8 = (void *)v6->f0x478_64;
            VCALL(v8, 12)(v8, v7, local_40);
        }
    }
    return;
}

void sub_1449c4b10(struct class_1466b7fc0 *a1)
{
    sub_1449c4880(a1);
    if (a1->f0x530_64 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_1449c4b40(struct class_1466b7fc0 *a1, struct s_1449c4b40_1 *a2)
{
    uint32_t v1, v4;
    bool v2;
    struct s_1449c4b40_32 *v3;

    v1 = a1->f0x498_32 & 0x8000000;
    v2 = v1 == 0;
    sub_140648160(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, v2);
    if (!v2) {
        v3 = (struct s_1449c4b40_32 *)sub_144e24670(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x18_32;
            if (!((v4 >> 10) & 1)) {
                v3->f0x18_32 = v4 | 0x400;
                if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                    ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 74);
                }
            }
        }
    }
    if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
        sub_14104b360(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)), a2);
    }
    a1->f0x427_8 = v1 >> 27;
    return;
}

void sub_1449c4be0(struct class_1466b7fc0 *a1, struct s_1449c4be0_1 *a2)
{
    uint64_t v1, v2, v15, v16;
    uint32_t v3, v5;
    struct s_1449c4be0_32 *v4;
    uint8_t v6, v12, v14;
    uint128_t v7, v13;
    struct s_1449c4be0_36 *v8;
    struct s_1449c4be0_33 *v9;
    int32_t v10;
    struct s_1449c4be0_34 *v11;
    uint8_t local_178[305];

    v1 = sub_140648160(a1, 0, !((a1->f0x498_32 >> 27) & 1));
    if ((a1->f0x4b0_8 & 1) != 0 || (a1->f0x462_8 & 0x10) != 0) {
        v2 = 4;
    } else {
        if (__builtin_expect(!!(a1->f0x540_8 != 1), 1)) {
            sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(a2->f0x9c_32))), 1);
            sub_140648790(a1);
            if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
                sub_141047e30(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)), 2);
            }
            v3 = a1->f0x68_32;
            v4 = (struct s_1449c4be0_32 *)a1->f0x20_64;
            if ((uint8_t)sub_14126a640(((struct class_1463ca1c0 *)(v3 != 0 ? (uint64_t)v4 : 0))) == 0) {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
                *(ptr_u *)local_178 = (void *)&g_146714218;
                v5 = a1->f0x140_32;
                *(uint128_t *)&local_178[48] = 0;
                *(uint32_u *)&local_178[88] = 0;
                *(uint32_u *)&local_178[64] = v5;
                *(uint128_u *)&local_178[72] = 0;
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
                v6 = a1->f0x46f_8;
                if (((uint8_t)((v5 >> 14) & 1) | v6 | ((a1->f0x460_8 & 4) == 0)) == 0) {
                    *(uint32_u *)&local_178[64] = v5 | 0x4000;
                }
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    ((void (*)(FD_ANYARGS))sub_14267dfe0)((uint64_t)a1->f0x458_32 * 80 + *(uint64_u *)a1->f0x450_64,   &v7);
                } else {
                    v7 = a1->f0x464_32;
                }
                *(uint32_u *)&local_178[212] = v7;
                v8 = (struct s_1449c4be0_36 *)sub_141212e60(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)));
                if ((v8->f0xd0_32 & 0x7ff) == 516) {
                    v8->f0x338_8 = v8->f0x338_8 | 0x4a;
                }
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0);
            } else if (((v4 == NULL) | (v3 == 0)) == 0) {
                if ((v4->f0xd0_32 & 0x7ff) == 516) {
                    v9 = (struct s_1449c4be0_33 *)sub_144e24670(a2->f0x9c_32);
                    if (v9 == NULL) {
                        v10 = 0;
                    } else {
                        v11 = (struct s_1449c4be0_34 *)v9->f0x700_64;
                        if ((int32_t)v11->f0x15f0_32 < 1) {
                            v10 = 0;
                        } else {
                            v10 = (uint32_t)sub_1449c4960(a1, v11->f0x15f4_32);
                        }
                    }
                    v12 = a1->f0x46f_8;
                    if (v12 != 1) {
                        ((void (*)(FD_ANYARGS))sub_14267dfe0)((uint64_t)a1->f0x458_32 * 80 + *(uint64_u *)a1->f0x450_64,   &v13);
                    } else {
                        v13 = a1->f0x464_32;
                    }
                    v14 = v12 ^ 1;
                    sub_1453e5ef0(v4, v13);
                    sub_1449c67b0(((struct class_1466bc780 *)(v4)), 0x4000, v14);
                    a1->f0x458_32 = v10;
                    if (v10 >= (int32_t)sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8))) {
                        v2 = 6;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
                    }
                    if ((uint8_t)v1 != 0) {
                        v4->f0x338_8 = v4->f0x338_8 | 0x40;
                    }
                }
            }
            if ((uint8_t)sub_140648050(a1) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_140648640(a1, a2->f0xfa_8) != 0), 0)) {
                    v15 = 5;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
                } else if ((uint8_t)sub_140648010(((struct s_1402811f0_34 *)(a1->f0x450_64)), a1->f0x458_32) == 0) {
                    v16 = 3;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
                }
                sub_140649a20(a1);
                sub_140648920(a1);
            } else {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            }
            return;
        }
        a1->f0x540_8 = 0;
        sub_1456cea40(((struct s_1449c4590_0 *)(((char *)((void *)a1)) + 1104)));
        v2 = 0;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1449c4fd0(struct class_1466b7fc0 *a1, uint32_t a2)
{
    struct s_1449c4fd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449c4fd0_32 *)sub_144e24670(a2);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if ((v2 >> 10) & 1) {
            v1->f0x18_32 = v2 & 0xfffffbff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 74);
            }
        }
    }
    if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
        sub_141fe1e00(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)));
    }
    a1->f0x427_8 = 0;
    return;
}

void sub_1449c5040(struct class_1466b7fc0 *a1, struct s_1449c5040_1 *a2)
{
    void *v1, *v2, *v16, *v17, *v18;
    struct s_1449c5040_32 *v3;
    uint8_t v4;
    uint32_t v5, v6, v14;
    uint64_t v7, v9, v10, v11, v12, v15;
    struct s_1449c5040_33 *v8;
    bool v13;
    uint8_t local_188[27];
    uint8_t local_168[305];

    *(uint64_u *)local_188 = a1->f0x450_64;
    *(uint64_u *)&local_188[8] = 0xffffffffffffffff;
    *(uint16_u *)&local_188[16] = 0;
    *(uint32_u *)&local_188[20] = 0xbf800000;
    *(uint16_u *)&local_188[24] = 0;
    *(uint8_t *)&local_188[26] = 0;
    sub_14064b880(a1, ((struct s_14064b880_1 *)(local_188)));
    v1 = (void *)a1->f0x478_64;
    a1->f0x53f_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 12))(v1, a2, local_188);
    v2 = (void *)a1->f0x478_64;
    a1->f0x478_64 = VCALL(v2, 1)(v2);
    a1->f0x480_8 = 1;
    v3 = (struct s_1449c5040_32 *)sub_144e24670(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (uint8_t)((a1->f0x460_32 >> 21) & 1) | ((a1->f0x4b0_8 & 2) >> 1);
        v5 = v3->f0x14_32;
        v6 = v5 & 0x40;
        v7 = v6 >> 6;
        if ((uint8_t)(v6 >> 6) != v4) {
            v3->f0x14_32 = (v5 & 0xffffffbf) | ((uint32_t)v4 << 6);
            if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 38, v7);
            }
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0, a1->f0x5e0_32);
            v18 = ((char *)(v17)) + 1298;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
                sub_14104b360(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)), a2);
            }
            if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
                sub_1410e3310(a2->f0x9c_32, 0);
            }
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_1449c5310(struct class_1466b7fc0 *a1, struct s_1449c5310_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v7, v10;
    uint128_t v3, v11, v12;
    struct s_1449c5310_33 *v4, *v5;
    struct s_1449c5310_34 *v6, *v18;
    struct s_1449c5310_35 *v8;
    struct s_1449c5310_36 *v9;
    float v13, v14, v15;
    bool v16;
    void *v17;
    uint128_t local_d8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[27];
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_140648050(a1) == 0), 1)) {
        if ((uint8_t)sub_140648640(a1, a2->f0xfa_8) != 0) {
            v1 = 5;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if ((a1->f0x4b0_8 & 1) == 0 && (a1->f0x462_8 & 0x10) == 0) {
        if ((uint8_t)sub_140648010(((struct s_1402811f0_34 *)(a1->f0x450_64)), a1->f0x458_32) == 0) {
            v1 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
        v1 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (*(uint32_u *)(a1->f0x478_64 + 5616) == 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint32_t)sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8)) == 0) {
        v1 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (__builtin_expect(!!(a1->f0x540_8 == 1), 0)) {
        a1->f0x540_8 = 0;
        sub_1456cea40(((struct s_1449c4590_0 *)(((char *)((void *)a1)) + 1104)));
        v1 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    sub_140648790(a1);
    if ((uint8_t)sub_140647fd0(a1->f0x498_32) != 0) {
        sub_141047e30(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624)), 2);
    }
    VCALL(a2, 138)(a2, &local_b8, (a1->f0x140_32 >> 10) & 1);
    local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    if (a1->f0x46d_8 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x1d4_32;
    }
    v3 = local_b8;
    local_bc = v2;
    local_68 = v3;
    sub_140648e70(a1, a2, &local_68, &local_d8, ((uint64_t)(&local_bc)));
    v4 = (struct s_1449c5310_33 *)a1->f0x478_64;
    a1->f0x458_32 = (uint32_t)sub_140647fb0(v4, v4->f0x15f4_32 - 1);
    if (a1->f0x53f_8 == 0) {
        if (__builtin_expect(!!(f32_min_x86(v4->f0x1608_f32 * 0.5f, 75.0f) >= v4->f0x1604_f32), 0)) {
            a1->f0x470_8 = 0;
            *(uint64_u *)local_88 = a1->f0x450_64;
            *(uint64_u *)&local_88[8] = 0xffffffffffffffff;
            *(uint16_u *)&local_88[16] = 0;
            *(uint32_u *)&local_88[20] = 0xbf800000;
            *(uint16_u *)&local_88[24] = 0;
            sub_14064b880(a1, ((struct s_14064b880_1 *)(local_88)));
            *(uint8_t *)&local_88[26] = 1;
            a1->f0x53f_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 12))(v4, a2, local_88);
            if (*(uint32_u *)(a1->f0x478_64 + 5616) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                return;
            }
            local_98 = local_b8;
            sub_140648e70(a1, a2, &local_98, &local_d8, ((uint64_t)(&local_bc)));
            v5 = (struct s_1449c5310_33 *)a1->f0x478_64;
            a1->f0x458_32 = (uint32_t)sub_140647fb0(v5, v5->f0x15f4_32 - 1);
            v6 = (struct s_1449c5310_34 *)a1->f0x20_64;
            if (((v6 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v6->f0xd0_32 & 0x7ff) == 479) {
                sub_1449c62d0(((struct class_1463cd390 *)(v6->f0x508_64)), v5);
            }
        }
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_1449c5310_35 *)sub_144dc4490(v7);
    if (v8 != NULL) {
        v9 = (struct s_1449c5310_36 *)v8->f0x3e88_64;
        if (v9 == NULL) {
            v10 = v7;
        } else {
            v9->f0x2a280_8 = v9->f0x2a280_8 | 3;
            v10 = a2->f0x9c_32;
        }
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v10))), local_88);
        v11 = *(uint128_t *)local_88;
        v12 = v_fmul32x4(v11, v11);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13));
        v16 = 5.0f > v15;
        v17 = ((char *)((void *)v8)) + 0x3d38;
        sub_140bca730(v17, 3, 3, v16);
        sub_140bca730(v17, 2, 3, v16);
        sub_140bca730(v17, 5, 3, v16);
        if (!(v15 > 5.0f)) {
            sub_14000a670(v17, 7, 5);
        } else {
            sub_140bca730(v17, 7, 5, 0);
        }
    }
    v18 = (struct s_1449c5310_34 *)a1->f0x20_64;
    if (((v18 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v18->f0xd0_32 & 0x7ff) == 479) {
            local_a8 = local_d8;
            sub_1452fe170(v18, &local_a8);
            if ((uint8_t)sub_140648260(a1) != 0) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                return;
            }
        }
    }
    if ((uint8_t)sub_140648050(a1) == 0) {
        sub_140649a20(a1);
        sub_140648920(a1);
        return;
    }
    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    return;
}

void sub_1449c57a0(struct class_1466b7fc0 *a1, struct s_1449c57a0_1 *a2)
{
    struct s_1449c57a0_32 *v1;
    uint32_t v2;
    struct s_1449c57a0_33 *v3, *v4;

    v1 = (struct s_1449c57a0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (((uint8_t)v2 & 0x40) != 0) {
            v1->f0x14_32 = v2 & 0xffffffbf;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 38);
            }
        }
        v3 = (struct s_1449c57a0_33 *)v1->f0x700_64;
        sub_14038c920(v3, ((struct s_1400016d0_33 *)(a1->f0x478_64)));
        v4 = (struct s_1449c57a0_33 *)a1->f0x478_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        a1->f0x480_8 = 0;
        a1->f0x478_64 = (uint64_t)v3;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        sub_142134c70(a2->f0x9c_32);
    }
    if ((uint8_t)sub_140647fd0(a1->f0x498_32) == 0) {
        return;
    }
    sub_141fe1e00(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 624))); return;
}

void sub_1449c5870(struct class_1466b7fc0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    struct s_144dc76b0_0 *v1;
    uint128_t v2, v6;
    void *v3, *v15, *v16;
    float v4;
    uint8_t v5;
    struct s_1449c5870_32 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint32_t v13;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    v1 = (struct s_144dc76b0_0 *)a1->f0x478_64;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v1, 15.0f, __noarg, a4,   &v2);
    sub_1451c1630(v1, local_178, v2);
    v3 = ((char *)((void *)a1)) + 1408;
    *(uint128_t *)v3 = *(uint128_t *)local_178;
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
    v4 = a1->f0x1d4_f32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    v5 = a1->f0x230_8;
    *(uint8_t *)&local_178[304] = v5;
    *(uint64_u *)&local_178[92] = 0x41200000;
    *(float_u *)&local_178[212] = f32_max_x86(v4, 5.0f);
    if (v5 != 0) {
        *(uint8_t *)&local_178[304] = 0;
    }
    local_188 = *(uint128_t *)v3;
    sub_1452fe1a0(local_178, &local_188);
    *(uint32_u *)&local_178[240] = 0x1ffff;
    v6 = *(uint32_u *)&local_178[244];
    local_1a8 = 0;
    local_198 = v6;
    if ((uint8_t)sub_144fdb1a0(&local_198, &local_1a8) == 0) {
        *(uint32_u *)&local_178[244] = 0;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (__builtin_expect(!!(v7->f0x18_64 != 0), 0)) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_1449c5ae0(struct class_1466b7fc0 *a1, struct s_1449c5ae0_1 *a2)
{
    struct s_1449c5ae0_32 *v1;
    uint8_t v2, v3;
    struct s_1449c5ae0_33 *v4;
    struct s_1449c5ae0_34 *v5;
    void *v6, *v8, *v12;
    uint16_t v7;
    uint32_t v9;
    uint64_t v10, v11, v13, v27;
    uint128_t v14, v15, v16, v17, v21, v22, v24, v25, v26;
    float v18, v19, v20, v23;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1449c5ae0_32 *)a1->f0x478_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (int32_t)v1->f0x15f0_32 < 1;
    }
    v3 = (uint8_t)sub_140648050(a1) | v2;
    v4 = (struct s_1449c5ae0_33 *)a1->f0x20_64;
    if (((v4 == NULL) | (a1->f0x68_32 == 0)) != 0 || (v4->f0xd0_32 & 0x7ff) != 465) {
        if (v3 != 0) goto L_b12;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 465) != 0) goto L_b12;
        if ((v3 | v4->f0x230_8) != 0) goto L_b12;
    }
    v5 = (struct s_1449c5ae0_34 *)a1->f0x530_64;
    v6 = ((char *)((void *)a1)) + 1408;
    v7 = v5->f0x8_16;
    v8 = (void *)v5->f0x0_64;
    local_98 = *(uint128_t *)v6;
    v9 = (uint32_t)sub_1453532e0(v8, v7, &local_98, 0, 0xffffffff);
    if (v9 != -1) {
        v10 = (uint64_t)v9 * 80;
        v11 = sub_144fe3840(a2, 0);
        v12 = ((char *)(v8)) + v10;
        sub_140291040(&local_68, *(uint32_u *)(((char *)(v12)) + 16));
        v13 = (uint32_t)v11;
        VCALL(a2, 142)(a2, &local_78, v13);
        sub_144fe3470(&local_88, a2, 0);
        v14 = local_88;
        VCALL(a2, 138)(a2, &local_a8, v13);
        v15 = v_fmul32x4(local_68, local_78);
        v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(0, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v17 = v_fmul32x4(v14, v14);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18)), 0.05263158f, -0.05263158f);
        v21 = v_select32x4(insert128(0x3d579436, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v20), 9.0f, 1.0f)), 0, 32));
        v22 = v_fsub32x4(*(uint128_t *)v6, local_a8);
        v23 = f32_max_x86(*(float_u *)(((char *)(v12)) + 28), *(float_u *)(((char *)(v12)) + 32));
        v24 = v_fmul32x4(v22, v22);
        v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        if (((uint8_t)(v_fcmp_ole32x4(v26, (uint128_t)as_u32(v23 * v23)) | v_fcmp_ole32x4(v26, insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21)), 0, 32))) & 1) == 0) {
            return;
        }
    }
L_b12:
    if ((a1->f0x4b0_8 & 1) != 0 || (a1->f0x462_8 & 0x10) != 0) {
        v27 = 4;
    } else {
        v27 = (uint32_t)(uint8_t)sub_140648010(((struct s_1402811f0_34 *)(a1->f0x450_64)), a1->f0x458_32) ^ 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v27);
    return;
}

void sub_1449c5d70(struct class_1466b7fc0 *a1, struct s_1449c5d70_1 *a2)
{
    struct s_1449c5d70_32 *v1;
    uint32_t v2, v9, v12, v13, v14, v36, v46;
    struct s_1449c5d70_33 *v3;
    uint64_t v4, v5, v6, v7, v42, v43, v44, v47;
    bool v8, v45;
    struct s_1449c5d70_34 *v10;
    struct s_1449c5d70_35 *v11;
    float v15, v16, v17, v19, v21, v22, v24, v37, v38, v40;
    uint128_t v18, v20, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v39, v41;
    void *v27, *v48, *v49;

    v1 = (struct s_1449c5d70_32 *)sub_144e24670(a2->f0x9c_32);
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 0x40) != 0) {
        v1->f0x10_32 = v2 & 0xffffffbf;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 6);
        }
    }
    if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v4 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v5 = (uint32_t)v4;
            v6 = (*(uint32_u *)(v3->f0x28_64 + (v5 << 2)) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 != v7) {
                v4 = v8 ? v4 : v7;
            } else {
                v9 = v5;
                break;
            }
        }
    } else {
        if (__builtin_expect(!!((a1->f0x142_8 & 2) != 0), 0)) {
            v10 = (struct s_1449c5d70_34 *)a1->f0x20_64;
            if (((v10 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return;
            }
            v11 = (struct s_1449c5d70_35 *)sub_145299740(a2->f0x9c_32);
            if (v11 != NULL) {
                sub_1408ee440(((struct s_1408ee440_0 *)(((char *)((void *)v11)) + 184)));
                sub_1408ee440(((struct s_1408ee440_0 *)(((char *)((void *)v11)) + 264)));
                v11->f0xbc_32 = 0x3c1374bc;
                v11->f0x10c_32 = 0x3c1374bc;
            }
            sub_1453e5ef0(v10, 0.5f);
            v12 = a1->f0x45c_32;
            if (v12 != -1) {
                v13 = v12;
            } else {
                v13 = (uint32_t)sub_1404e8550(*(uint16_u *)(a1->f0x450_64 + 8)) - 1;
            }
            if ((a1->f0x460_8 & 1) != 0) {
                v14 = v10->f0x368_32;
                if (((uint8_t)v14 & 1) == 0) {
                    v10->f0x368_32 = v14 | 1;
                }
                v15 = *(float_u *)(*(uint64_u *)a1->f0x530_64 + (uint64_t)v13 * 80 + 16);
                v16 = v15 + 1.5707964f;
                v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
                v18 = fmodf(v17 + v16, 6.2831855f);
                v19 = as_f32((uint32_t)v18) - v17;
                v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 4.712389f), (uint128_t)as_u32(v16), v20), v20));
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, 0xc0490fdb));
                v23 = fmodf(v22 + v21, 6.2831855f);
                v24 = as_f32((uint32_t)v23) - v22;
                v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
                v10->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32));
                v10->f0x590_32 = 0x1ffff;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 1456))) & 7) == 0) {
                    v10->f0x614_32 = 0;
                    return;
                }
                v26 = 0;
            } else {
                v27 = *(ptr_u *)a1->f0x530_64;
                v28 = v_fsub32x4(*(uint128_t *)(((char *)(v27)) + (uint64_t)v13 * 80), *(uint128_u *)(((char *)(v27)) + (uint64_t)(v13 - 1) * 80));
                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = rsqrtps(v31);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                v34 = v_shuffle32x4(v33, v33, 1, 1, 3, 3);
                v35 = atan2f(v34, v33);
                v36 = v10->f0x368_32;
                v37 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)) & 0x40c90fdb) + as_f32((uint32_t)v35);
                if (((uint8_t)v36 & 1) == 0) {
                    v10->f0x368_32 = v36 | 1;
                }
                v38 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v39 = fmodf(v38 + v37, 6.2831855f);
                v40 = as_f32((uint32_t)v39) - v38;
                v41 = v_select32x4(insert128(v39, (uint32_t)-(int32_t)(v40 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v39, as_u32(v40), 0, 32));
                v10->f0x5d4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v41)), v41, insert128(v41, as_u32(as_f32((uint32_t)v41) + 6.2831855f), 0, 32));
                v10->f0x590_32 = 0x1ffff;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v10)) + 1456))) & 7) == 0) {
                    v10->f0x614_32 = 0;
                    return;
                }
                v26 = 0;
            }
            *(uint128_t *)(((char *)((void *)v10)) + 1456) = v26;
            v10->f0x614_32 = 0;
            return;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v42 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v42 == 0x1fffe) {
                __trap("bp");
            }
            v5 = (uint32_t)v42;
            v43 = (*(uint32_u *)(v3->f0x28_64 + (v5 << 2)) & 0x1ffff) | (v42 & 0xffffffff00000000);
            v44 = atomic_cas64((uint64_t)&v3->f0x20_64, v42, v43);
            v45 = v42 == v44;
            v42 = v45 ? v42 : v44;
            if (v45) {
                v9 = v5;
                break;
            }
        }
    }
    v46 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v47 = v3->f0x28_64 + (v5 << 2);
    *(uint32_u *)v47 = *(uint32_u *)v47 | v3->f0x30_32;
    v48 = (void *)v3->f0x0_64;
    if (v48 == NULL) {
        __trap("bp");
    }
    v49 = ((char *)(v48)) + v3->f0x8_32 * v9;
    if (v3->f0x18_64 != 0) {
        sub_14004c030(v3, v49);
    }
    ((struct class_1466c1590 *)((struct class_1466c1590 *)v49))->ctor(0);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v49)), 0); return;
}

int32_t sub_1449c6200(struct class_1466b7fc0 *a1, uint8_t a2)
{
    if ((uint8_t)(a2 - 5) > 1 || (a1->f0x142_8 & 2) == 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1449c6240(struct s_1449c6240_0 *a1)
{
    struct s_1449c6240_32 *v1;
    struct s_1449c6240_33 *v2;
    uint64_t v3;
    struct s_1449c6240_34 *v4;
    uint64_t local_18;

    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        return;
    }
    v1 = (struct s_1449c6240_32 *)sub_145299740(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449c6240_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    local_18 = v3;
    v4 = (struct s_1449c6240_34 *)sub_14144db20(&local_18);
    sub_1408ee440(((struct s_1408ee440_0 *)(((char *)((void *)v1)) + 184)));
    sub_1408ee440(((struct s_1408ee440_0 *)(((char *)((void *)v1)) + 264)));
    v1->f0xbc_32 = v4->f0x54_32;
    v1->f0x10c_32 = v4->f0x7c_32;
    return;
}

void sub_1449c62d0(struct s_14038c920_0 *a1, struct s_14038c920_1 *a2)
{
    if (a1 != NULL) {
        sub_14038c920(a1, a2); return;
    }
    return;
}

void *sub_1449c62e0(struct s_1449c62e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v20;
    void *v7, *v11, *v17;
    struct s_1449c62e0_32 *v8, *v9;
    struct s_1449c62e0_33 *v15, *v16;
    struct s_1449c62e0_34 *v19;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_1449c62e0_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 4;
        }
        v9 = (struct s_1449c62e0_32 *)v9->f0x8_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 == v2) {
        if (a1->f0x17_8 == 0) {
            v11 = v7;
        } else {
            v12 = (uint32_t)sub_1400f6200(v2);
            v13 = (uint64_t)v12 << 3;
            v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
            memset(v11, 0, v13);
            v14 = 0;
            do {
                v15 = ((struct s_1449c62e0_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_1449c62e0_33 *)v15->f0x8_64;
                    v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                    v15->f0x8_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v2);
            a1->f0x8_32 = v12;
            if (v7 == NULL) {
                v18 = v12;
            } else {
                sub_144d9c130(((uint64_t)(v7)));
                v18 = a1->f0x8_32;
            }
            a1->f0x0_64 = (uint64_t)v11;
            v2 = v18;
            v7 = v11;
        }
        v6 = *(uint32_u *)a2 % v2;
        v8 = ((struct s_1449c62e0_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v19 = (struct s_1449c62e0_34 *)sub_144f97130(16);
    if (v19 != NULL) {
        v19->f0x0_32 = *(uint32_u *)a2;
        v19->f0x4_32 = 0xffffffff;
        v19->f0x8_64 = (uint64_t)v8;
    }
    v20 = v6 << 3;
    *(ptr_u *)(((char *)(v7)) + v20) = v19;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v20) + 4);
}

void sub_1449c6470(struct s_1449c6470_0 *a1, uint128_t a2)
{
    struct s_1449c6470_32 *v1;

    a1->f0x550_32 = a2;
    if (a1->f0x10_64 == 0 || a1->f0x530_64 == 0) {
        return;
    }
    v1 = (struct s_1449c6470_32 *)a1->f0x478_64;
    if (v1 != NULL && (int32_t)v1->f0x15f0_32 >= 1) {
        if ((a1->f0x49b_8 & 2) != 0) {
            sub_14311fa30(v1, a2); return;
        }
        sub_14064d4c0(v1, a2);
        a1->f0x5d4_32 = *(uint32_u *)(a1->f0x478_64 + 5644);
    }
    return;
}

uint128_t sub_1449c64e0(struct class_1466b7fc0 *a1, struct s_1449c64e0_1 *a2, struct s_1449c64e0_2 *a3)
{
    float v1, v4, v5, v6, v7;
    uint128_t v2, v8;
    void *v3;
    uint8_t local_58[12];

    v1 = a1->f0x554_f32;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        return 0;
    }
    if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x530_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = *(float_u *)(*(uint64_u *)v3 + (uint64_t)a1->f0x458_32 * 80 + 8);
            VCALL(a2, 138)(a2, local_58, 0);
            v5 = v4 + a1->f0x554_f32;
            v6 = a3->f0x8_f32 - v5;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
                v2 = 0;
            } else {
                v7 = *(float_u *)&local_58[8] - v5;
                v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v2 = ~insert128(v8, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v8), v7) <= 1e-6f), 0, 32) & (uint128_t)as_u32(v5);
            }
        }
    }
    return v2;
}

int8_t sub_1449c65e0(uint32_t a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = (void *)(((char *)(sub_144eb4210(a1))) + 192);
    local_28 = v1;
    return sub_144ed86f0(((struct s_14096bda0_0 *)(v2)), &local_28);
}

void sub_1449c6620(struct class_1466b7fc0 *a1)
{
    struct s_1449c6620_32 *v1;
    struct s_1449c6620_33 *v2;
    struct s_1449c6620_34 *v3, *v8, *v10;
    void *v4;
    int32_t v5;
    uint64_t v6;
    int64_t v7, v9;
    uint32_t v11;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1449c6620_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449c6620_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 756));
    v4 = ((char *)((void *)v2)) + 1488;
    if ((int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v4))) >= 1) {
        v5 = (uint32_t)sub_144f4aa40(((struct s_14000e2a0_36 *)(v4)), v3);
        sub_14509b330(((struct s_14000e2a0_36 *)(v4)), (uint32_t)(~(v5 >> 31) & v5));
        v6 = sub_144eb6c10(((struct s_14000e2a0_36 *)(v4)));
        v7 = 0;
        v8 = v3;
        for (;;) {
            if (v7 >= (int32_t)sub_144eb6c10(v3)) break;
            sub_14509a710(((struct s_14000e2a0_36 *)(v4)), (uint32_t)v7, v8);
            sub_14509a6e0(((struct s_14000e2a0_36 *)(v4)), (uint32_t)v7, v8->f0x4_16);
            v7 = v7 + 1;
            v8 = ((struct s_14000e2a0_36 *)(((char *)((void *)v8)) + 8));
        }
        if (v5 >= 1) {
            sub_1402f4cc0(((struct s_14000e2a0_36 *)(v4)), ((int32_t)v6 > 2 ? (uint32_t)v6 : 2) - 2, 0);
        }
        sub_1406481d0(((struct class_146544240 *)(v2)), ((struct s_14000e2a0_36 *)(v4))); return;
    }
    v9 = 0;
    v10 = v3;
    for (;;) {
        if (v9 >= (int32_t)sub_144eb6c10(v3)) break;
        sub_14509a710(((struct s_14000e2a0_36 *)(v4)), (uint32_t)v9, v10);
        sub_14509a6e0(((struct s_14000e2a0_36 *)(v4)), (uint32_t)v9, v10->f0x4_16);
        v9 = v9 + 1;
        v10 = ((struct s_14000e2a0_36 *)(((char *)((void *)v10)) + 8));
    }
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    v11 = v2->f0x6e8_32;
    sub_1402f4cc0(((struct s_14000e2a0_36 *)(v4)), (uint32_t)(uint16_t)((int16_t)v11 > 1 ? v11 : 1) - 1, ((uint64_t)(local_48)));
    sub_1406481d0(((struct class_146544240 *)(v2)), ((struct s_14000e2a0_36 *)(v4)));
    return;
}

void sub_1449c67b0(struct s_1449c67b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    if (a3 == 0) {
        v1 = ~a2;
        for (;;) {
            v2 = a1->f0x140_32;
            if ((v2 & a2) != 0) {
                a1->f0x140_32 = v2 & v1;
            }
            if (a1->f0x68_32 == 0) {
                return;
            }
            a1 = (struct s_1449c67b0_0 *)a1->f0x20_64;
            if (a1 == NULL) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 48))(a1)   == 0) {
                return;
            }
        }
    }
    do {
        v3 = a1->f0x140_32;
        if ((v3 & a2) == 0) {
            a1->f0x140_32 = v3 | a2;
        }
        if (a1->f0x68_32 == 0) {
            return;
        }
        a1 = (struct s_1449c67b0_0 *)a1->f0x20_64;
        if (a1 == NULL) {
            return;
        }
    } while (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 48))(a1)   != 0);
    return;
}

uint64_t sub_1449c6840(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1449c6840_32 *v2;
    void *v5, *v6;
    uint8_t v7;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        v7 = *(uint8_t *)(((char *)(v6)) + 48);
        if (__builtin_expect(!!(v7 == 2), 1)) {
            return (uint64_t)v6;
        }
        if (v7 == 3) {
            v6 = (void *)sub_144dd7510(*(uint32_u *)(((char *)(v6)) + 156));
            if (v6 != NULL) {
                return (uint64_t)v6;
            }
        }
    }
    return 0;
}

void sub_1449c68d0(struct class_1466a7800 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t local_238[305];
    uint8_t local_f0[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_238[48] = 0;
    *(uint32_u *)&local_238[64] = v1;
    *(uint32_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[92] = a1->f0x15c_32;
    *(uint32_u *)&local_238[96] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = a1->f0x230_8;
    if ((~v1 & 0x20040000) != 0) {
        *(uint32_u *)&local_238[64] = v1 | 0x20040000;
    }
    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[40] = 0;
    *(uint128_u *)&local_f0[48] = 0;
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint32_u *)&local_238[92] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint8_t *)&local_f0[184] = 1;
    *(uint64_u *)&local_f0[156] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2, ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(local_f0))))), 0);
    return;
}

void sub_1449c6ad0(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)(((char *)(a3)) + 272);
    local_38 = v1;
    sub_1449c6d10(a1, &local_38, &local_28);
    sub_1452fe1a0(a3, &local_28);
    return;
}

void sub_1449c6b20(void *a1, struct s_144fe3470_1 *a2, struct s_1449c6b20_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3;
    float v4, v6, v7, v8, v9, v10;
    uint32_t v5, v11;
    uint128_t v12, v13, v14, v15;
    uint8_t local_88[8];
    uint8_t local_78[8];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a4;
    v4 = *(float_u *)v1;
    VCALL(a1, 142)(a1, local_78, v3);
    VCALL(a1, 138)(a1, local_88, v3);
    v5 = *(uint32_u *)&g_14abbef40;
    if (v5 < *(uint32_u *)v2) {
        v6 = 0.0f;
        *(float_u *)v1 = v6;
        return;
    }
    v7 = a3->f0x0_f32 - *(float_u *)local_88;
    v8 = a3->f0x4_f32 - *(float_u *)&local_88[4];
    v9 = f32_fma(v8, *(float_u *)&local_78[4], v7 * *(float_u *)local_78);
    v10 = f32_fma(v8, v8, v7 * v7);
    if (!(v9 > 1.0f)) {
        if (!(2500.0f > v10)) {
            v6 = 8.0f;
            *(float_u *)v1 = v6;
            return;
        }
        if ((uint8_t)a4 != 0) {
            v11 = 0xbf800000;
        } else {
            v11 = 0x3f800000;
        }
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 80)), *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 0.0f)) {
            v6 = 8.0f;
        } else if (!(-1.5f > v9)) {
            *(uint32_u *)v2 = v5 + 100;
            ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v14);
            v6 = f32_max_x86(f32_min_x86(*(float_u *)v1, as_f32((uint32_t)v14) + -10.0f), 0.0f);
        } else {
            *(uint32_u *)v2 = v5 + 500;
            v6 = 0.0f;
        }
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v15);
        if (__builtin_expect(!!(!(225.0f > v10)), 1)) {
            if (!(625.0f > v10)) {
                return;
            }
            v6 = f32_min_x86(*(float_u *)v1, as_f32((uint32_t)v15) + 10.0f);
        } else {
            v6 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v15) + f32_min_x86(4.0f, v9 + -1.1f), f32_sqrt(v10) * 3.0f), v4);
        }
    }
    *(float_u *)v1 = v6;
    return;
}

void sub_1449c6d10(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v6, v7, v8, v9, v14;
    uint32_t v2, v4, v5;
    struct s_1449c6d10_32 *v3;
    float v10, v11, v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = a1 & 0x1ffff;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    local_48 = *(uint128_t *)(((((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v2 * v3->f0x8_32 + v3->f0x0_64 : 0) + 112);
    sub_144dc3790(&local_48, &local_68);
    local_58 = v1;
    sub_144dc3790(&local_58, &local_38);
    v6 = local_68;
    v7 = v_fsub32x4(v6, local_38);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    if (!(v12 > 15.0f)) {
        v13 = v12 * 0.06666667f;
        v14 = (uint128_t)as_u32(1.0f - v13);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v6));
    } else {
        *(uint128_t *)a3 = local_68;
    }
    return;
}

int32_t sub_1449c6e50(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)(g_1466c7fe8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1449c6e70(struct class_1466a7800 *a1)
{
    a1->f0x380_64 = (uint64_t)&g_1466c3510;
    a1->f0x3fc_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)a1)) + 960)));
    a1->f0x380_64 = (uint64_t)&g_146302d80;
    if (a1->f0x38d_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 896)));
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
