#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b79200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669db0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296b8d0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/scene/scene_142e7eaa0.h"
#include "americas/src/sub_story/game/scene/scene_142e7eb10.h"
#include "americas/src/sub_story/game/task/ai_143467460.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_14372c320.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/peds/peds_14399b2f0.h"
#include "americas/src/sub_story/game/task/ai_14415a860.h"
#include "americas/src/sub_story/game/task/ai_14415a8c0.h"
#include "americas/src/sub_story/game/task/ai_14415a8f0.h"
#include "americas/src/sub_story/game/animation/animation_14415a940.h"
#include "americas/src/sub_story/game/peds/peds_1446f3f60.h"
#include "americas/src/sub_story/game/peds/peds_1446f61d0.h"
#include "americas/src/sub_story/game/peds/peds_1446fb250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466ddcf0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 10) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_144b7a730(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144b7a4f0(this);
        case 1:
            if (a3 == 2) {
                sub_144b7a9b0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b7a840(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7a7d0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b7aa30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7a9c0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_144b7ac80(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b7ac00(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144b7ab70(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_144b7ad30(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b7acd0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7aca0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144b7afa0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b7ae40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7ad50(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b7b310(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144b7b310(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 8:
            if (a3 == 2) {
                sub_144b7b1c0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b7b130(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7afd0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                sub_144b7b2f0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b7b270(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b7b1e0(this);
            return 0;
        case 10:
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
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

int32_t class_1466ddcf0::vf28()
{
    uint32_t v1;
    uint8_t local_11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    local_11 = 0;
    if ((uint8_t)sub_144b79ba0(this, &local_11) != 0) {
        if (local_11 != 1) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        this->f0x2a5_8 = 1;
    }
    sub_144b79dc0(this->f0x130_32);
    sub_144b79e50(this);
    sub_144b79ed0(this);
    sub_144b79f20(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
    sub_144b79f70(this);
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    *(uint8_t *)&g_14ab43370 = 1;
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

struct s_140f1af60_33 *class_1466ddcf0::vf31()
{
    struct s_144b79500_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v6, v9;
    struct s_144b79500_34 *v4;
    void *v7;
    struct s_144b79500_35 *v10;
    struct s_144b79500_36 *v11;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b79500_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3656;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0x7f;
        sub_1446faf00(v1);
    }
    v3 = this->f0x130_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = sub_144e6ea40(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                    if (v8 == 0) {
                        v9 = v3;
                    } else {
                        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v8))))), 0xbe6ff8e3);
                        v9 = this->f0x130_32;
                    }
                    v10 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    v11 = (struct s_144b79500_36 *)sub_1403fe0d0(*(uint32_u *)(v10->f0x0_64 + (v9 & 0x1ffff) * v10->f0x8_32 + 156));
                    if (v11 != NULL) {
                        v11->f0x4c_32 = 0x1ffff;
                        v11->f0x6e_8 = v11->f0x6e_8 & 0xfd;
                        v11->f0x10_8 = v11->f0x10_8 & 0xdf;
                    }
                }
            }
        }
    }
    sub_144b79680(((struct s_1400016d0_33 *)(this->f0x10_64)), 0.0f);
    sub_144b796c0(this->f0x10_64, this->f0x130_32);
    sub_144b79750(this);
    sub_144b797d0(this);
    sub_144b79860(this);
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)this;
    *(ptr_u *)&local_30[8] = (void *)sub_144b798c0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}

void class_1466ddcf0::vf33()
{
    struct s_1446faf00_0 *v1;

    v1 = (struct s_1446faf00_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1446faf00(v1); return;
    }
    return;
}

void sub_144b79680(struct s_144b79680_0 *a1, float a2)
{
    struct s_144b79680_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144b79680_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x904_32 = as_u32(a2);
        }
    }
    return;
}

uint64_t sub_144b796c0(uint64_t a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144b796c0_32 *v2;
    uint32_t v3, v4, v8, v9;
    void *v5;
    struct s_144b796c0_33 *v6;
    struct s_144b796c0_34 *v7;

    v1 = a1 == 0;
    if (__builtin_expect(!!(((a2 == 0x1ffff) | v1) != 0), 0)) {
        return   (rax & 0xffffffffffffff00) | v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a2 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return   v3;
    }
    if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return   v3;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = (struct s_144b796c0_33 *)(uint64_t)v3;
    } else {
        v6 = (struct s_144b796c0_33 *)sub_144f03110(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        v7 = (struct s_144b796c0_34 *)v6->f0x38_64;
        if (v7 != NULL) {
            v8 = atomic_and32((uint64_t)&v7->f0x70_8, 0xfffffffe);
            v9 = atomic_and32((uint64_t)&v7->f0x70_8, 0xffffbfff);
            if ((v7->f0x70_8 & 4) == 0) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142e7eb10)(v7)));
            }
        }
    }
    return   (uint64_t)v6;
}

void sub_144b79750(struct class_1466ddcf0 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_21 = 255;
        sub_140ac7480(v2, 0x6d7dcc06, ((uint64_t)(sub_144b79a90)), a1, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_140ac7480(v2, 0xff704a53, ((uint64_t)(sub_144b79a90)), a1, ((uint64_t)(&local_22)));
    }
    return;
}

void sub_144b797d0(struct class_1466ddcf0 *a1)
{
    struct s_144b797d0_32 *v1;
    uint64_t v2;
    struct s_1455ba040_0 *v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (struct s_144b797d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v2)));
            local_21 = 255;
            sub_140ac7480(v3, 0x6d7dcc06, ((uint64_t)(sub_144b79930)), a1, ((uint64_t)(&local_21)));
            local_22 = 255;
            sub_140ac7480(v3, 0xff704a53, ((uint64_t)(sub_144b79930)), a1, ((uint64_t)(&local_22)));
        }
    }
    return;
}

void sub_144b79860(struct class_1466ddcf0 *a1)
{
    struct s_144b79860_32 *v1;
    uint64_t v2;
    struct s_1455ba040_0 *v3;
    uint8_t local_9;

    v1 = (struct s_144b79860_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v2)));
            local_9 = 255;
            sub_140ac7480(v3, 0xc1017580, ((uint64_t)(sub_144b79900)), a1, ((uint64_t)(&local_9)));
        }
    }
    return;
}

uint64_t sub_144b798c0(void *a1)
{
    struct s_144b798c0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14097db60_33 *)(*(ptr_u *)a1));
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x19c_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    return sub_14415a8c0(((struct s_14402e340_39 *)(((char *)((void *)v1)) + 320)));
}

uint64_t sub_144b79900(struct s_144b79900_0 *a1)
{
    uint64_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_144b796c0)(a1->f0x10_64, a1->f0x130_32,   &v1);
    a1->f0x2a4_8 = 1;
    return v1;
}

void sub_144b79930(struct s_144b79930_0 *a1, uint32_t a2)
{
    bool v1;
    uint32_t v2, v4, v5;
    struct s_144b79930_32 *v3;
    struct s_142d4f6e0_1 *v6;

    v1 = a2 == 0xff704a53;
    sub_144b799d0(a1, v1, 1);
    a1->f0x2a3_8 = 1;
    a1->f0x2a0_8 = v1;
    if (a1->f0x298_8 != (uint8_t)v1) {
        a1->f0x298_8 = v1;
    }
    v2 = a1->f0x130_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (struct s_142d4f6e0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                sub_142d4f6e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6); return;
            }
        }
    }
    v6 = NULL;
    sub_142d4f6e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v6); return;
}

void sub_144b799d0(struct s_144b799d0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_144b799d0_32 *v1;
    struct s_144b799d0_33 *v2;
    struct s_144b799d0_34 *v3;
    uint32_t v4, v5, v6, v7;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b799d0_33 *)sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156));
    v3 = (struct s_144b799d0_34 *)v2->f0x38_64;
    if (v3 != NULL) {
        sub_142e7eb10(v3);
        v4 = atomic_and32((uint64_t)&v3->f0x70_32, 0xfffffffe);
        v5 = atomic_and32((uint64_t)&v3->f0x70_32, 0xfffffffb);
        v6 = atomic_or32((uint64_t)&v3->f0x70_32, 0x4000);
        sub_142e7eae0(((struct s_142e7eaa0_0 *)(v3)), a2 ^ 1);
    }
    v2->f0x10_8 = v2->f0x10_8 | 0x20;
    if (a3 != 0) {
        a1->f0x240_32 = 0;
        a1->f0x230_64 = 0;
        a1->f0x258_32 = 0;
        a1->f0x248_64 = 0;
        v7 = *(uint32_u *)&g_14a950ed8;
        a1->f0x270_32 = v7;
        a1->f0x260_32 = v7;
        a1->f0x264_32 = 0;
    }
    return;
}

void sub_144b79a90(struct s_144b79a90_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144b79a90_32 *v2;
    struct s_142d4f6e0_1 *v5;

    sub_144b79b00(a1);
    a1->f0x2a3_8 = 1;
    v1 = a1->f0x130_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (struct s_142d4f6e0_1 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                sub_142d4f6e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5); return;
            }
        }
    }
    v5 = NULL;
    sub_142d4f6e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5); return;
}

uint64_t sub_144b79b00(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_144b79b50;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_144b79b50(void *a1)
{
    struct s_144b79b50_32 *v1;
    struct s_144b79b50_33 *v2;
    struct s_14296b8d0_0 *v3;

    v1 = ((struct class_1466ddcf0 *)(*(ptr_u *)a1));
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_14296b8d0_0 *)sub_1403fe0d0(*(uint32_u *)(v2->f0x0_64 + (v1->f0x130_32 & 0x1ffff) * v2->f0x8_32 + 156));
    sub_14296b8d0(v3);
    sub_144b799d0(v1, v1->f0x2a0_8, 1); return;
}

int32_t sub_144b79ba0(struct class_1466ddcf0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v9, v12, v15, v16, v19, v20, v21;
    struct s_144b79ba0_32 *v3;
    void *v6, *v17;
    struct s_144b79ba0_33 *v7;
    uint64_t v8, v23;
    struct s_144b79ba0_34 *v10;
    struct s_144b79ba0_35 *v11;
    struct s_144b79ba0_36 *v13;
    struct s_144b79ba0_37 *v14;
    struct s_144b79ba0_38 *v18;
    struct s_144f3ea40_0 *v22;

    *(uint8_t *)a2 = 0;
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x130_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v1;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return v1;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v1;
    }
    v7 = (struct s_144b79ba0_33 *)a1->f0x10_64;
    if (v7 == NULL) {
        return v1;
    }
    v8 = v4 * v3->f0x8_32;
    v9 = v7->f0x9c_32;
    v10 = (struct s_144b79ba0_34 *)sub_144fa1860(v9);
    if (v10 == NULL || (v10->f0xe42_8 & 0x20) != 0) {
        return v1;
    }
    v11 = (struct s_144b79ba0_35 *)sub_144e63d10(v9);
    if (v11 != NULL && (v11->f0x234_8 & 0x40) != 0) {
        return v1;
    }
    v12 = *(uint32_u *)(((char *)(v6)) + v8 + 156);
    v13 = (struct s_144b79ba0_36 *)sub_144fa1860(v12);
    v14 = (struct s_144b79ba0_37 *)sub_144da10f0(v12);
    if (__builtin_expect(!!(((v14 == NULL) | (v13 == NULL)) != 0 || (a1->f0xc0_8 & 8) != 0 || a1->f0x2a2_8 != 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144b7a3e0(a1) != 0), 0)) {
        return v1;
    }
    *(uint8_t *)a2 = 1;
    v16 = a1->f0x130_32;
    v15 = *(uint32_u *)&g_14a950f50;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v16 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v17 = NULL;
        } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
            v17 = NULL;
        } else {
            v17 = (void *)(v19 * v18->f0x8_32 + v18->f0x0_64);
        }
    }
    if ((uint8_t)sub_142669db0(((struct s_14005feb0_0 *)(v7)), v17, v15) == 0 || (v13->f0xe59_8 & 0x10) != 0) {
        return v1;
    }
    if (!(a1->f0xd4_f32 > 1.0f)) {
        return 0;
    }
    v21 = ror32((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 1);
    if (v21 <= 5) {
        switch ((uint64_t)v21) {
        case 0: case 2: case 5:
            return 0;
        case 1: case 3:
            break;
        case 4:
            v22 = (struct s_144f3ea40_0 *)v14->f0x650_64;
            v23 = 11;
            goto L_b26;
        default:
            __unreachable();
        }
    }
    if ((uint8_t)sub_144b7a4a0(a1->f0x130_32) != 0) {
        return 0;
    }
    v22 = (struct s_144f3ea40_0 *)v14->f0x650_64;
    v23 = 10;
L_b26:
    if (sub_144f3ea40(v22, v23) == 0) {
        return v1;
    }
    return 0;
}

void sub_144b79dc0(uint32_t a1)
{
    struct s_144b79dc0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_140264ac0_0 *v6;
    uint8_t local_1;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_144e6ea40(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != 0) {
                v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
                local_1 = 1;
                sub_140264ac0(v6, 0xbe6ff8e3, &local_1, 0x8000);
            }
        }
    }
    return;
}

void sub_144b79e50(struct class_1466ddcf0 *a1)
{
    uint32_t v1;
    uint8_t local_14[1];
    uint8_t local_13[1];
    uint8_t local_12[1];
    uint8_t local_11;

    sub_140bfa000(((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_11, local_12, local_13, ((uint64_t)(local_14)));
    if (local_11 != 1) {
        if ((uint8_t)sub_144b7a2c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_32) == 0) {
            v1 = *(uint32_u *)&g_14a950eb8;
        } else {
            v1 = *(uint32_u *)&g_14a950ebc;
        }
        a1->f0x284_32 = v1;
    } else {
        a1->f0x284_32 = 0;
    }
    return;
}

void sub_144b79ed0(struct class_1466ddcf0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_144fd53c0();
    if ((uint32_t)v1 - a1->f0x1f8_32 > *(uint32_u *)&g_14a950db4) {
        v2 = a1->f0x2a0_8;
        if (v2 != a1->f0x298_8) {
            v3 = v2 ^ 1;
            a1->f0x2a0_8 = v3;
            sub_144b799d0(a1, v3, 1); return;
        }
    }
    return;
}

void sub_144b79f20(struct s_144b79f20_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((((a2 & 0x1fc0000) == 0x200000) | ((*(uint8_t *)(sub_144fa1860(a1->f0x9c_32) + 3684) & 0x20) == 0)) == 0), 0)) {
        sub_1446fb250(a1); return;
    }
    sub_1446faf00(a1); return;
}

void sub_144b79f70(struct class_1466ddcf0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint8_t local_48[12];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x130_32;
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    if ((uint8_t)sub_144b7a060(&local_38, v1) == 0) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x19c_8) == 0) {
            return;
        }
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_28 = local_48;
        *(ptr_u *)&local_28[8] = (void *)sub_144b7a2a0;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_28;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        a1->f0xdc_8 = a1->f0xdc_8 + 1;
        *(ptr_u *)local_48 = a1;
        *(ptr_u *)local_28 = local_48;
        *(ptr_u *)&local_28[8] = (void *)sub_144b7a0e0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_48[8] = v4;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_28;
    }
    *(uint64_u *)(v3 + 24) = v2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v3)));
    return;
}

int8_t sub_144b7a060(void *a1, uint32_t a2)
{
    struct s_144b7a060_32 *v1;
    float v2;
    uint128_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_28);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = *(float_u *)&g_14a950f0c;
    v3 = v_fsub32x4(local_28, local_38);
    v4 = v_fmul32x4(v3, v3);
    return v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

uint64_t sub_144b7a0e0(struct s_144b7a0e0_0 *a1)
{
    struct s_144b7a0e0_32 *v1;
    void *v2;
    struct s_144b7a0e0_33 *v3;
    uint64_t v4, v10, v15, v18;
    uint32_t v5, v8, v9;
    struct s_145478e80_0 *v6;
    struct s_144b7a0e0_34 *v7;
    v256_t v11;
    uint128_t v12, v13;
    struct s_144b7a0e0_35 *v14;
    struct s_144b7a0e0_36 *v16;
    struct s_144b7a0e0_37 *v17;
    uint8_t local_90[20];
    uint8_t local_78[64];

    v1 = (struct s_144b7a0e0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = ((char *)((void *)v1)) + 320;
    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x19c_8) == 0) {
        sub_14415a860(((struct s_14415a860_0 *)(v2)), 256);
    }
    v3 = (struct s_144b7a0e0_33 *)v1->f0x10_64;
    v4 = ((uint64_t)(sub_145478e80(v3, 0, 0)));
    v5 = v1->f0x130_32;
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_145478e80_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    v10 = ((uint64_t)(sub_145478e80(v6, 0, 0)));
    if (v4 != v10) {
        *(uint64_u *)local_90 = v4;
        *(uint32_u *)&local_90[16] = 2;
        *(uint64_u *)&local_90[8] = v10;
        v11 = *(v256_u *)(v4 + 64);
        *(v256_u *)&local_78[16] = *(v256_u *)(v4 + 80);
        *(v256_u *)local_78 = v11;
        v12 = *(uint128_t *)(v4 + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        sub_14415a940(((struct s_14415a860_0 *)(v2)), a1->f0x8_32, ((struct s_140c91f00_32 *)(local_90)), ((struct s_140050480_35 *)(local_78)));
    }
    v14 = (struct s_144b7a0e0_35 *)sub_144f01260(v3->f0x9c_32);
    if (v14 != NULL) {
        v15 = sub_14415a8f0(((struct s_14415a860_0 *)(v2)), v3);
        sub_14399b2f0((uint16_t)v14->f0x10_32, v1->f0x198_32, (uint8_t)v15);
    }
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v17 = (struct s_144b7a0e0_37 *)sub_144f01260(*(uint32_u *)(v16->f0x0_64 + (v1->f0x130_32 & 0x1ffff) * v16->f0x8_32 + 156));
    if (__builtin_expect(!!(v17 != NULL), 1)) {
        v18 = sub_14415a8f0(((struct s_14415a860_0 *)(v2)), v3);
        v17 = (struct s_144b7a0e0_37 *)sub_14399b2f0((uint16_t)v17->f0x10_32, v1->f0x198_32, (uint8_t)v18);
    }
    return (uint64_t)v17;
}

uint64_t sub_144b7a2a0(void *a1)
{
    struct s_144b7a2a0_32 *v1;

    v1 = ((struct s_140502f70_0 *)(*(ptr_u *)a1));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return sub_14415a8c0(((struct s_14402e340_39 *)(((char *)((void *)v1)) + 320)));
}

int8_t sub_144b7a2c0(struct s_144b7a2c0_0 *a1, uint32_t a2)
{
    struct s_144b7a2c0_32 *v1;
    uint128_t v2, v5, v6, v7, v8;
    struct s_144b7a2c0_33 *v3;
    uint32_t v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_78 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v2 = v_fsub32x4(local_58, local_68);
    v3 = (struct s_144b7a2c0_33 *)sub_144ecfea0(sub_144d9f7c0(a1->f0x9c_32));
    local_98 = *(uint128_t *)v3;
    v4 = v3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v4, 1,   &v5);
    v6 = cosf(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v_shuffle32x4(as_u128(sinf(v5)) ^ u128(0x8000000080000000, 0x8000000080000000), v6, 0, 4, -1, -1)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= 0.0f;
}

int8_t sub_144b7a3e0(struct class_1466ddcf0 *a1)
{
    uint8_t v1;
    struct s_144b7a3e0_32 *v2;
    float v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        v1 = 0;
    } else {
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, &local_28);
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_143628b10(((struct s_1400016d0_33 *)((a1->f0x130_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), &local_38, 0);
        v3 = *(float_u *)&g_14a950f10;
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_fmul32x4(v4, v4);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v3 * v3) {
            v1 = 1;
        } else {
            v1 = as_f32((uint32_t)(v_shuffle64x2(v4, v4, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a950f14;
        }
    }
    return v1;
}

int8_t sub_144b7a4a0(uint32_t a1)
{
    struct s_144b7a4a0_32 *v1;
    struct s_144b7a4a0_33 *v2;

    if (*(uint8_t *)&g_14a950d20 == 1) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = (struct s_144b7a4a0_33 *)sub_144e23bb0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
        if (v2 != NULL) {
            return (v2->f0x10_8 & 0x10) >> 4;
        }
    }
    return 0;
}

int32_t sub_144b7a4f0(struct class_1466ddcf0 *a1)
{
    struct s_144b7a4f0_32 *v1, *v13;
    void *v2, *v3, *v11;
    struct s_144b7a4f0_33 *v4;
    int16_t v5, v10;
    uint64_t v6, v7, v8;
    struct s_14542dfb0_0 *v9;
    uint8_t v12, v15;
    uint32_t v14, v17, v19;
    struct s_144b7a4f0_34 *v16;
    struct s_140a00f00_0 *v18;
    struct s_144b7a4f0_35 *v20;
    uint128_t local_48;

    v1 = (struct s_144b7a4f0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1412c6ec0(v1->f0x9c_32, 0) != 0) {
        if ((uint8_t)sub_140482910(v1, 1) != 0) {
            return 2;
        }
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v2 = ((char *)((void *)a1)) + 520;
    v3 = ((char *)((void *)a1)) + 256;
    if (a1->f0x220_64 != 0) {
        v4 = (struct s_144b7a4f0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
        if (v4 != NULL) {
            v5 = a1->f0x218_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(a1->f0x210_64 + (v6 << 2)), a1->f0x220_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x218_16 = 0;
    a1->f0x228_64 = (uint64_t)v1;
    a1->f0x220_64 = (uint64_t)v3;
    if (a1->f0x21a_16 == 0) {
        v7 = a1->f0x210_64;
        v8 = sub_144d9c140(4, 4);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x21a_16 = 1;
        a1->f0x210_64 = v8;
        if (a1->f0x220_64 == 0) goto L_144b7a646;
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v2)));
    if (v9 != NULL) {
        v11 = (void *)a1->f0x210_64;
        v10 = a1->f0x218_16;
        a1->f0x218_16 = v10 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2)) = 32;
        sub_1453b9a10(v9, 32, a1->f0x220_64);
    }
L_144b7a646:
    v12 = (uint8_t)sub_144b7cb30(a1);
    a1->f0x2a0_8 = v12;
    if (a1->f0x298_8 != v12) {
        a1->f0x298_8 = v12;
    }
    v13 = (struct s_144b7a4f0_32 *)a1->f0x10_64;
    v14 = a1->f0x130_32;
    v15 = (uint8_t)sub_144b7cdf0(v13, v14);
    a1->f0x1e0_8 = v15;
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_14361fc00(((struct s_140005a50_0 *)(&local_48)), v1, ((void *)((v14 & 0x1ffff) * v16->f0x8_32 + v16->f0x0_64)), ((struct s_140005a50_0 *)(&g_14a950d40)), 1, 1, v15);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = local_48;
    sub_144b7d1c0(v13);
    v17 = v1->f0x9c_32;
    v18 = (struct s_140a00f00_0 *)sub_144d9f7c0(v17);
    if (v18 == NULL) {
        v19 = v17;
    } else {
        sub_1409c4a90(v18, 0, 0);
        v19 = v1->f0x9c_32;
    }
    v20 = (struct s_144b7a4f0_35 *)sub_144e23bb0(v19);
    if ((v20 == NULL || (v20->f0x10_8 & 0x10) == 0) && a1->f0x2a1_8 == 0) {
        sub_144b7d330(a1);
    }
    sub_144ecf9b0();
    return 0;
}

void sub_144b7a730(struct class_1466ddcf0 *a1)
{
    uint64_t v1;
    struct s_140440d80_0 *v2;
    uint128_t v3;
    uint32_t v4;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2a1_8 != 0) {
        v1 = 5;
    } else {
        v2 = (struct s_140440d80_0 *)a1->f0x10_64;
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 464);
        local_28 = v3;
        if ((uint8_t)sub_144b7d150(&local_28, &local_38) == 0) {
            v1 = 1;
        } else {
            v4 = a1->f0x130_32;
            if (__builtin_expect(!!((uint8_t)sub_144b7c480(v2, v4) == 0), 1)) {
                v1 = 2;
            } else {
                v1 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144b7a4a0)(v4, 2)   != 0 ? (uint32_t)9 : 3;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_144b7a7d0(struct class_1466ddcf0 *a1)
{
    struct s_144b7a7d0_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144b7a4a0(a1->f0x130_32) == 0) {
        sub_144b7c400(a1);
    } else {
        sub_144b7b430(a1);
    }
    sub_144b7ce30(a1);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)(((char *)(sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156)))) + 110));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    sub_144ecf9b0(); return;
}

void sub_144b7a840(struct class_1466ddcf0 *a1)
{
    uint8_t v1;
    struct s_144b7a840_32 *v2, *v11;
    uint32_t v3, v9;
    uint64_t v4, v10, v13;
    bool v5;
    struct s_144b7a840_33 *v6;
    void *v7;
    struct s_144b7a840_34 *v8;
    struct s_14529f360_0 *v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b7c930(a1);
    v1 = (uint8_t)sub_144b7cb30(a1);
    a1->f0x2a0_8 = v1;
    if (a1->f0x298_8 != v1) {
        a1->f0x298_8 = v1;
    }
    if ((uint8_t)sub_144b7c620(a1) == 0) {
        if ((int32_t)a1->f0x280_32 < 0) goto L_b12;
    } else {
        v2 = (struct s_144b7a840_32 *)a1->f0x10_64;
        v3 = a1->f0x130_32;
        v4 = sub_144b7c480(v2, v3);
        v5 = (int32_t)a1->f0x280_32 > -1;
        if ((v5 | (uint8_t)v4) == 0) goto L_b12;
        if (!v5) {
            a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
            v6 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = (void *)v6->f0x28_64;
            v8 = (struct s_144b7a840_34 *)sub_1403fe0d0(*(uint32_u *)(v6->f0x0_64 + (v3 & 0x1ffff) * v6->f0x8_32 + 156));
            v9 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v8->f0x4c_32 = (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
    }
    if (a1->f0x2a3_8 == 0) {
        v10 = sub_144b7a4a0(a1->f0x130_32);
        v11 = (struct s_144b7a840_32 *)a1->f0x10_64;
        if ((uint8_t)v10 == 0) {
            sub_144b7c3c0(v11);
        } else {
            sub_144b7b340(v11);
        }
    }
    sub_144b7b380(a1);
L_b12:
    v12 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v12 != NULL) {
        if ((uint8_t)sub_1407fb410(v12, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688))) != 0) {
            v13 = (uint8_t)sub_144b7a4a0(a1->f0x130_32) != 0 ? (uint32_t)9 : 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_144b7cb90(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    v13 = 10;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
    sub_144ecf9b0(); return;
}

void sub_144b7a9b0(struct class_1466ddcf0 *a1)
{
    a1->f0x1e0_8 = 255;
    return;
}

void sub_144b7a9c0(struct class_1466ddcf0 *a1)
{
    struct s_144b7a9c0_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_144b7a4a0(a1->f0x130_32) == 0) {
        sub_144b7c400(a1);
    } else {
        sub_144b7b430(a1);
    }
    sub_144b7c7f0(a1);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = ((uint64_t)(((char *)(sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156)))) + 110));
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    sub_144ecf9b0(); return;
}

void sub_144b7aa30(struct class_1466ddcf0 *a1)
{
    struct s_144b7aa30_32 *v1, *v10;
    int32_t v2, v8, v12;
    uint64_t v3, v9;
    bool v4;
    struct s_144b7aa30_33 *v5;
    void *v6;
    struct s_144b7aa30_34 *v7;
    struct s_14529f360_0 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b7aa30_32 *)a1->f0x10_64;
    v2 = a1->f0x130_32;
    v3 = sub_144b7c480(v1, v2);
    v4 = (int32_t)a1->f0x280_32 > -1;
    if ((v4 | (uint8_t)v3) == 1) {
        if (__builtin_expect(!!(!v4), 1)) {
            a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
            v5 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = (void *)v5->f0x28_64;
            v7 = (struct s_144b7aa30_34 *)sub_1403fe0d0(*(uint32_u *)(v5->f0x0_64 + (v2 & 0x1ffff) * v5->f0x8_32 + 156));
            v8 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7->f0x4c_32 = (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        if (a1->f0x2a3_8 == 0) {
            v9 = sub_144b7a4a0(a1->f0x130_32);
            v10 = (struct s_144b7aa30_32 *)a1->f0x10_64;
            if ((uint8_t)v9 == 0) {
                sub_144b7c3c0(v10);
            } else {
                sub_144b7b340(v10);
            }
        }
        sub_144b7b380(a1);
        v1 = (struct s_144b7aa30_32 *)a1->f0x10_64;
    }
    v11 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v11 != NULL) {
        if ((uint8_t)sub_1407fb410(v11, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688))) != 0) goto L_b12;
    }
    if ((uint8_t)v3 == 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144b7c530(a1) == 0) {
        sub_144ecf9b0(); return;
    }
L_b12:
    v12 = (uint8_t)sub_144b7a4a0(a1->f0x130_32) != 0 ? (uint32_t)9 : 3;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
    sub_144ecf9b0(); return;
}

void sub_144b7ab70(struct class_1466ddcf0 *a1)
{
    struct s_144b7ab70_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_144b7ab70_33 *v4;
    uint32_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x10_64;
    v3 = (void *)v1->f0x28_64;
    v4 = (struct s_144b7ab70_33 *)sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156));
    v5 = (uint32_t)((v2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4->f0x4c_32 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if ((int32_t)a1->f0x280_32 <= -1) {
        sub_144b7c400(a1);
        a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144ecf9b0(); return;
}

void sub_144b7ac00(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2a3_8 == 0) {
        sub_144b7c3c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    sub_144b7b380(a1);
    if (a1->f0x2a3_8 == 0) {
        if (!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x280_32) * 0.001f > *(float_u *)&g_14a950f00)) {
            sub_144ecf9b0(); return;
        }
        sub_144b799d0(a1, a1->f0x2a0_8, 1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    sub_144ecf9b0(); return;
}

void sub_144b7ac80(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b797d0(a1);
    sub_144ecf9b0(); return;
}

void sub_144b7aca0(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b7c370(a1);
    sub_144b7c270(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_144ecf9b0(); return;
}

void sub_144b7acd0(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b7c2d0(a1);
    if (a1->f0x2a4_8 == 0) {
        if (!(a1->f0xd4_f32 > *(float_u *)&g_14a950f00)) {
            sub_144ecf9b0(); return;
        }
        sub_144b796c0(a1->f0x10_64, a1->f0x130_32);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    sub_144ecf9b0(); return;
}

void sub_144b7ad30(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b79860(a1);
    sub_144ecf9b0(); return;
}

void sub_144b7ad50(struct class_1466ddcf0 *a1)
{
    struct s_144b7ad50_33 *v1;
    struct s_144b7ad50_32 *v2;
    struct s_144b7ad50_34 *v3;
    uint32_t v4;
    uint64_t v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2a1_8 == 1) {
        sub_144b7c230(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_144b799d0(a1, a1->f0x2a0_8, 1);
    }
    a1->f0x2a1_8 = 0;
    a1->f0x2a5_8 = 0;
    v1 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_144b7ad50_32 *)a1->f0x10_64;
    v3 = (struct s_144b7ad50_34 *)sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156));
    v3->f0x6e_8 = v3->f0x6e_8 & 0xfd;
    v4 = (uint32_t)(((uint64_t)v2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3->f0x4c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v3->f0x10_8 = v3->f0x10_8 | 0x20;
    v5 = sub_144fa1860(v2->f0x9c_32) + 3656;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 0x80;
    sub_144b7c270(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_144b79680(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)&g_14a950d28);
    sub_144b7b710(a1);
    sub_144ecf9b0(); return;
}

void sub_144b7ae40(struct class_1466ddcf0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v11, v12, v13;
    struct s_144b7ae40_32 *v2;
    void *v5;
    struct s_144b7ae40_34 *v10;
    uint128_t local_78;
    uint8_t local_68[72];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b7b550(a1);
    sub_144b7b380(a1);
    sub_144b7b760(a1);
    sub_144b799d0(a1, a1->f0x2a0_8, 0);
    v1 = a1->f0x130_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        ((struct s_145224aa0_0 * (*)(FD_ANYARGS))sub_145224aa0)(local_68, ((char *)(v5)) + v3 * v2->f0x8_32, 0);
                        sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xcd6405cd, ((struct s_1404e9720_34 *)(local_68)));
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144b7b780() != 0), 0)) {
        v6 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
    } else {
        if (a1->f0x2a5_8 == 0) {
            v7 = a1->f0x130_32;
            local_78 = *(uint128_t *)(a1->f0x10_64 + 112);
            if ((uint8_t)sub_144b7b7a0(&local_78, v7) == 0) goto L_b10;
        }
        if (__builtin_expect(!!((uint8_t)sub_144b7b820(a1) != 0), 0)) {
            v8 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            sub_144ecf9b0();
            return;
        }
    L_b10:
        v9 = a1->f0x1c8_32;
        if (v9 == 0x1ffff) {
            sub_144ecf9b0();
            return;
        }
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((v9 ^ v11) <= 0x1ffff) {
            v12 = v10->f0x30_32;
            if ((v11 & v12) == v12) {
                if (v10->f0x0_64 != 0) {
                    v13 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
                }
            }
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_144b7afa0(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b79680(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0f);
    sub_144b7b4b0(a1);
    sub_144ecf9b0(); return;
}

void sub_144b7afd0(struct class_1466ddcf0 *a1)
{
    struct s_144b7afd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v14, v15, v16, v18, v19, v21;
    void *v9, *v10;
    struct s_144b7afd0_33 *v13;
    struct s_144b7afd0_34 *v17;
    struct s_1446f61d0_1 *v20;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x2a7_16 = 0;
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
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x130_32;
            if (v11 == 0x1ffff) {
                v12 = 0;
            } else {
                v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = 0;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = 0;
                } else {
                    v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
                }
            }
            v16 = a1->f0x1c8_32;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((v16 ^ v19) > 0x1ffff) {
                    v20 = NULL;
                } else {
                    v21 = v17->f0x30_32;
                    if ((v19 & v21) != v21) {
                        v20 = NULL;
                    } else {
                        v20 = (struct s_1446f61d0_1 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                    }
                }
            } else {
                v20 = NULL;
            }
            ((struct class_146666870 *)((struct class_146666870 *)v10))->ctor(v20, v12, 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_144b7b710(a1);
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144b7b130(struct class_1466ddcf0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b7b550(a1);
    sub_144b7b380(a1);
    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        sub_144ecf9b0(); return;
    }
    if (a1->f0x2a7_8 != 1) {
        if (a1->f0x2a8_8 != 1) {
            v1 = 10;
        } else {
            sub_144b796c0(a1->f0x10_64, a1->f0x130_32);
            v1 = 10;
        }
    } else {
        a1->f0x1c8_32 = 0x1ffff;
        v1 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_144b7b1c0(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b7b4b0(a1);
    sub_144ecf9b0(); return;
}

void sub_144b7b1e0(struct class_1466ddcf0 *a1)
{
    struct s_144b7b1e0_32 *v1;
    void *v2;
    struct s_144b7b1e0_33 *v3;
    uint32_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)v1->f0x28_64;
    v3 = (struct s_144b7b1e0_33 *)sub_1403fe0d0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156));
    v4 = (uint32_t)((a1->f0x10_64 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3->f0x4c_32 = (*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if ((int32_t)a1->f0x280_32 <= -1) {
        sub_144b7b430(a1);
        a1->f0x280_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144ecf9b0(); return;
}

void sub_144b7b270(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2a3_8 == 0) {
        sub_144b7b340(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    sub_144b7b380(a1);
    if (a1->f0x2a3_8 == 0) {
        if (!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x280_32) * 0.001f > *(float_u *)&g_14a950d24)) {
            sub_144ecf9b0(); return;
        }
        sub_144b79b00(a1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    sub_144ecf9b0(); return;
}

void sub_144b7b2f0(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_144b79750(a1);
    sub_144ecf9b0(); return;
}

void sub_144b7b310(struct class_1466ddcf0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    sub_144ecf9b0(); return;
}

void sub_144b7b340(struct s_144b7b340_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    local_1 = 1;
    sub_140264ac0(v1, 0xdc9aaa5b, &local_1, 1);
    return;
}

uint64_t sub_144b7b380(struct class_1466ddcf0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint64_t v2;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    local_19 = 1;
    sub_140264ac0(v1, 0xbe6ff8e3, &local_19, 1);
    if (a1->f0x298_8 == 1) {
        local_1a = 1;
        sub_140264ac0(v1, 0x26b9a5d7, &local_1a, 1);
    }
    v2 = sub_144b7a2c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x130_32);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        local_1b = 1;
        v2 = sub_140264ac0(v1, 0x959561ad, &local_1b, 1);
    }
    return v2;
}

void sub_144b7b430(struct class_1466ddcf0 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_21 = 255;
        sub_14077c630(v2, 0x6d7dcc06, ((uint64_t)(sub_144b79a90)), a1, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_14077c630(v2, 0xff704a53, ((uint64_t)(sub_144b79a90)), a1, ((uint64_t)(&local_22)));
    }
    return;
}

void sub_144b7b4b0(struct class_1466ddcf0 *a1)
{
    struct s_1455ba040_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    local_9 = 255;
    sub_140ac7480(v1, 0x290e16e3, ((uint64_t)(sub_144b7b500)), a1, ((uint64_t)(&local_9)));
    return;
}

float sub_144b7b500(struct s_144b7b500_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x2a0_8 ^ 1;
    a1->f0x2a0_8 = v1;
    sub_144b799d0(a1, v1, 1);
    v2 = a1->f0x284_32;
    a1->f0x258_32 = v2;
    a1->f0x248_32 = v2;
    a1->f0x24c_32 = 0;
    return as_f32(v2);
}

void sub_144b7b550(struct class_1466ddcf0 *a1)
{
    int32_t v1;

    if (a1->f0x2a0_8 == a1->f0x298_8) {
        v1 = a1->f0x27c_32;
        if (v1 >= 0) {
            if ((uint8_t)sub_1407caee0(a1->f0x278_32, (uint32_t)v1) == 0) {
                return;
            }
        }
        sub_144b7b5b0(a1); return;
    }
    a1->f0x278_32 = *(uint32_u *)&g_14a950ef8;
    a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_144b7b5b0(struct class_1466ddcf0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v11, v12;
    struct s_144b7b5b0_32 *v9;
    float v10, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[20];

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 64);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    local_68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v7 = *(uint128_t *)(((char *)(v1)) + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    sub_140e7f960(((struct s_140003340_34 *)(local_48)), &local_58, &local_68);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_143628b10(((struct s_1400016d0_33 *)((a1->f0x130_32 & 0x1ffff) * v9->f0x8_32 + v9->f0x0_64)), &local_68, 1);
    v10 = *(float_u *)&g_14a950db0;
    v11 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_48, local_68), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) + *(float_u *)&local_48[16];
    if (a1->f0x298_8 != 0) {
        v10 = as_f32(as_u32(v10) ^ 0x80000000);
    }
    sub_144b7b6d0(a1, v13 > v10);
    return;
}

void sub_144b7b6d0(struct class_1466ddcf0 *a1, uint8_t a2)
{
    bool v1;
    uint32_t v2;

    v1 = a1->f0x298_8 == a2;
    if (!v1) {
        v2 = (uint32_t)sub_144fd53c0();
        if (a1->f0x1f8_32 != v2) {
            a1->f0x1f8_32 = v2;
        }
    }
    if (!v1) {
        a1->f0x298_8 = a2;
    }
    return;
}

void sub_144b7b710(struct class_1466ddcf0 *a1)
{
    struct s_1455b9fd0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    local_9 = 255;
    sub_1409e5a90(v1, 0x290e16e3, ((uint64_t)(sub_144b7b500)), a1, ((uint64_t)(&local_9)));
    return;
}

void sub_144b7b760(struct class_1466ddcf0 *a1)
{
    sub_144b7b8d0(a1);
    sub_144b7bd70(a1); return;
}

int8_t sub_144b7b780(void)
{
    struct s_144b7b780_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0xcd6405cd);
}

int8_t sub_144b7b7a0(void *a1, uint32_t a2)
{
    struct s_144b7b7a0_32 *v1;
    float v2;
    uint128_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a1;
    sub_144dc3790(&local_48, &local_28);
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_58 = *(uint128_t *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_38);
    v2 = *(float_u *)&g_14a950d2c;
    v3 = v_fsub32x4(local_28, local_38);
    v4 = v_fmul32x4(v3, v3);
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v2 * v2;
}

int8_t sub_144b7b820(struct class_1466ddcf0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x230_f32;
    if (v1 > *(float_u *)&g_14a950e9c + 0.01f) {
        return 0;
    }
    if (*(float_u *)&g_14a950e98 + -0.01f > v1) {
        return 0;
    }
    v2 = a1->f0x248_f32;
    if (!(v2 > *(float_u *)&g_14a950ebc + 0.01f) && !(*(float_u *)&g_14a950eb8 + -0.01f > v2)) {
        v3 = a1->f0x260_f32;
        if (__builtin_expect(!!(!(v3 > *(float_u *)&g_14a950ee4 + 0.01f) && !(*(float_u *)&g_14a950ee0 + -0.01f > v3)), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_144b7b8d0(struct class_1466ddcf0 *a1)
{
    float v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint128_t v3, v4, v5;
    void *v6, *v7;
    uint8_t local_98[12];

    sub_144b7be00(a1, ((struct s_1401a1ca0_37 *)(local_98)));
    if (a1->f0x2a0_8 != a1->f0x298_8 || (a1->f0x2a5_8 & 1) != 0) {
        v1 = *(float_u *)local_98;
        v2 = *(float_u *)&g_14a950e98;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a950e9c, v1)));
        v4 = *(uint64_u *)&local_98[4];
        v5 = v_shuffle32x4(*(uint128_u *)&g_14a950eb8, (uint128_t)*(uint32_u *)&g_14a950ee0, 0, 4, 2, 3);
        *(uint64_u *)&local_98[4] = v_select32x4(v_fcmp_olt32x4(v4, v5), v5, v_fmin_x86_32x4(v_shuffle32x4(*(uint128_u *)&g_14a950ebc, (uint128_t)*(uint32_u *)&g_14a950ee4, 0, 4, 2, 3), v4));
        v6 = (void *)&g_14a950e68;
        v7 = (void *)&g_14a950e74;
        v8 = 1.0f;
        v9 = as_f32((uint32_t)v3);
        v10 = 1.0f;
    } else {
        v6 = (void *)&g_14a950e64;
        v7 = (void *)&g_14a950e70;
        v8 = *(float_u *)&g_14a950e6c;
        v9 = *(float_u *)local_98;
        v10 = *(float_u *)&g_14a950e78;
    }
    v11 = *(float_u *)v6;
    v12 = *(float_u *)v7;
    v13 = f32_max_x86(0.0f, v8);
    a1->f0x238_f32 = v11;
    a1->f0x23c_f32 = v13;
    a1->f0x240_f32 = v9;
    v14 = a1->f0x230_f32;
    v15 = *(float_u *)&g_14abbef4c;
    v16 = v14 - v9;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)), f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)) || (v17 = a1->f0x234_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)))), 1)) {
        if (!(1e-6f > v11)) {
            v18 = v15 * v11;
            v20 = v11 * v11 * v15;
            v19 = a1->f0x234_f32;
            v21 = f32_fma(v13, v18 + v18, 1.0f);
            v22 = v20 * v15;
            v23 = 1.0f / (v21 + v22);
            a1->f0x230_f32 = f32_fma(v19, v15, f32_fma(v14, v21, v22 * v9)) * v23;
            a1->f0x234_f32 = v23 * f32_fma(v20, v9 - v14, v19);
        } else {
            a1->f0x230_f32 = v9;
            a1->f0x234_32 = 0;
        }
    } else {
        a1->f0x230_f32 = v9;
    }
    a1->f0x250_f32 = v11;
    a1->f0x254_f32 = v13;
    v24 = *(float_u *)&local_98[4];
    a1->f0x258_f32 = v24;
    v25 = a1->f0x248_f32;
    v26 = v25 - v24;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25)), f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26)) || (v27 = a1->f0x24c_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27)))), 1)) {
        if (!(1e-6f > v11)) {
            v28 = v15 * v11;
            v29 = a1->f0x24c_f32;
            v30 = v11 * v11 * v15;
            v31 = f32_fma(v28 + v28, v13, 1.0f);
            v32 = v15 * v30;
            v33 = 1.0f / (v32 + v31);
            a1->f0x248_f32 = f32_fma(v29, v15, f32_fma(v25, v31, v32 * v24)) * v33;
            a1->f0x24c_f32 = v33 * f32_fma(v30, v24 - v25, v29);
        } else {
            a1->f0x248_f32 = v24;
            a1->f0x24c_32 = 0;
        }
    } else {
        a1->f0x248_f32 = v24;
    }
    a1->f0x268_f32 = v12;
    v34 = f32_max_x86(0.0f, v10);
    a1->f0x26c_f32 = v34;
    v35 = *(float_u *)&local_98[8];
    a1->f0x270_f32 = v35;
    v36 = a1->f0x260_f32;
    v37 = v36 - v35;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36)), f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37)) || (v38 = a1->f0x264_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38)))), 1)) {
        if (!(1e-6f > v12)) {
            v39 = a1->f0x264_f32;
            v40 = v12 * v12 * v15;
            v41 = f32_fma(v15, v12 * (v34 + v34), 1.0f);
            v42 = v15 * v40;
            v43 = 1.0f / (v41 + v42);
            a1->f0x260_f32 = f32_fma(v39, v15, f32_fma(v36, v41, v35 * v42)) * v43;
            a1->f0x264_f32 = f32_fma(v40, v35 - v36, v39) * v43;
        } else {
            a1->f0x260_f32 = v35;
            a1->f0x264_32 = 0;
        }
    } else {
        a1->f0x260_f32 = v35;
    }
    return;
}

void sub_144b7bd70(struct class_1466ddcf0 *a1)
{
    struct s_1404b52b0_0 *v1;
    uint8_t local_28[16];

    v1 = (struct s_1404b52b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    sub_144b7bdd0(a1, local_28);
    sub_1404b52b0(v1, 0xa4cf7e5c, local_28, 1);
    return;
}

void sub_144b7bdd0(struct class_1466ddcf0 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0x230_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x248_32, 0, 4, 2, 3), (uint128_t)a1->f0x260_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_144b7be00(struct class_1466ddcf0 *a1, struct s_144b7be00_1 *a2)
{
    struct s_144b7be00_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v19, v20, v26, v27, v30, v35,
        v36;
    uint32_t v15, v17, v18, v21, v22, v23, v25, v28, v29, v31, v32, v33;
    float v24, v34, v38, v40;
    struct s_144b7be00_33 *v37;
    struct s_144b7be00_34 *v39;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint8_t local_70;
    uint128_t local_68;

    v1 = (struct s_144b7be00_32 *)a1->f0x10_64;
    sub_144b7c0d0(a1, ((struct s_1400044d0_16 *)(&local_68)));
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_68);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 96)), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)((void *)v1)) + 80)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = sub_14061b740(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint32_u *)&g_14a950e88, *(uint32_u *)&g_14a950e8c, *(uint32_u *)&g_14a950e90, *(uint32_u *)&g_14a950e94, *(uint32_u *)&g_14a950ea0, *(uint32_u *)&g_14a950ea4, 0);
    a2->f0x0_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14);
    if (!(0.0f > as_f32((uint32_t)v13))) {
        v15 = *(uint32_u *)&g_14a950eb4;
        v16 = *(uint32_u *)&g_14a950eac;
        v17 = *(uint32_u *)&g_14a950ec4;
        v18 = *(uint32_u *)&g_14a950ec0;
        local_70 = 0;
        local_78 = v17;
        local_80 = v18;
        local_88 = v15;
        v19 = 0;
        v20 = 0;
    } else {
        v21 = *(uint32_u *)&g_14a950ec0;
        if (v21 == 1) {
            v22 = 2;
        } else if (v21 != 2) {
            v22 = v21;
        } else {
            v22 = 1;
        }
        v20 = *(uint32_u *)&g_14a950eb0;
        v19 = *(uint32_u *)&g_14a950ea8;
        v23 = *(uint32_u *)&g_14a950ec4;
        local_80 = v22;
        local_70 = 0;
        local_88 = 0;
        local_78 = v23;
        v16 = 0;
    }
    a2->f0x4_32 = (uint32_t)sub_14061b740(v13, v19, v16, v20, local_88, local_80, local_78, local_70);
    v24 = *(float_u *)&g_14a950ecc;
    if (!(v24 > as_f32((uint32_t)v12))) {
        v25 = *(uint32_u *)&g_14a950edc;
        v26 = *(uint32_u *)&g_14a950ed8;
        v27 = *(uint32_u *)&g_14a950ed0;
        v28 = *(uint32_u *)&g_14a950eec;
        v29 = *(uint32_u *)&g_14a950ee8;
        local_70 = 0;
        local_78 = v28;
        local_80 = v29;
        v30 = (uint128_t)as_u32(v24);
    } else {
        v31 = *(uint32_u *)&g_14a950ee8;
        if (v31 == 1) {
            v32 = 2;
        } else if (v31 != 2) {
            v32 = v31;
        } else {
            v32 = 1;
        }
        v25 = *(uint32_u *)&g_14a950ed8;
        v26 = *(uint32_u *)&g_14a950ed4;
        v30 = *(uint32_u *)&g_14a950ec8;
        v33 = *(uint32_u *)&g_14a950eec;
        local_80 = v32;
        local_70 = 0;
        local_78 = v33;
        v27 = (uint128_t)as_u32(v24);
    }
    v34 = as_f32((uint32_t)sub_14061b740(v12, v30, v27, v26, v25, local_80, local_78, local_70));
    a2->f0x8_f32 = v34;
    v35 = sub_140de03c0(v1);
    ((void (*)(FD_ANYARGS))sub_144b7c1e0)(*(uint32_u *)(a1->f0x10_64 + 156),   &v36);
    v37 = (struct s_144b7be00_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v37 == NULL) {
        v38 = 1.0f;
    } else {
        v39 = (struct s_144b7be00_34 *)v37->f0x928_64;
        if (v39 == NULL) {
            v38 = 1.0f;
        } else {
            v38 = v39->f0x28_f32;
        }
    }
    v40 = f32_max_x86(as_f32((uint32_t)v35), as_f32((uint32_t)v36)) - v38 + *(float_u *)&g_14a950ef0;
    if (v40 > v34) {
        a2->f0x8_f32 = v40;
    }
    return;
}

void sub_144b7c0d0(struct class_1466ddcf0 *a1, struct s_144b7c0d0_1 *a2)
{
    struct s_144b7c0d0_32 *v1;
    struct s_144b7c0d0_33 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_14361fac0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156), local_2c, local_30, &local_34, ((uint64_t)(&local_38)));
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v2->f0x8_32;
    v4 = *(uint128_t *)(v3 + 80);
    v5 = *(uint128_t *)(v3 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = (uint128_t)as_u32(*(float_u *)&g_14a950ef4 * as_f32(local_34));
    v12 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5));
    v13 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + as_f32(local_38);
    *(uint128_t *)a2 = v12;
    a2->f0x8_f32 = v13;
    return;
}

void sub_144b7c1e0(uint32_t a1)
{
    struct s_144b7c1e0_32 *v1;

    v1 = (struct s_144b7c1e0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        (void)((uint8_t)sub_144dd7660(v1->f0x6d8_32, 17) == 0);
    }
    return;
}

uint64_t sub_144b7c230(uint32_t a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    v2 = ((char *)(v1)) + 8144;
    sub_140a00ca0(((struct s_140030170_0 *)(v2)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140bd3520)(((struct s_140030170_0 *)(v2)))));
}

void sub_144b7c270(uint32_t a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_400[144];
    uint8_t local_370[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(25, 0xffffffff, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->dtor();
    }
    return;
}

uint64_t sub_144b7c2d0(struct class_1466ddcf0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    local_19 = 1;
    sub_140264ac0(v1, 0x9182efb6, &local_19, 1);
    v2 = a1->f0x298_8;
    if (a1->f0x2a0_8 != v2) {
        if ((uint8_t)sub_144b7b820(a1) == 0) {
            return sub_140264ac0(v1, 0x26b9a5d7, ((char *)((void *)a1)) + 672, 1);
        }
    }
    local_1a = v2;
    return sub_140264ac0(v1, 0x26b9a5d7, &local_1a, 1);
}

void sub_144b7c370(struct class_1466ddcf0 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_14077c630(v2, 0xc1017580, ((uint64_t)(sub_144b79900)), a1, ((uint64_t)(&local_9)));
    }
    return;
}

void sub_144b7c3c0(struct s_144b7c3c0_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    local_1 = 1;
    sub_140264ac0(v1, 0xaa47e41a, &local_1, 1);
    return;
}

void sub_144b7c400(struct class_1466ddcf0 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_22;
    uint8_t local_21;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_21 = 255;
        sub_14077c630(v2, 0x6d7dcc06, ((uint64_t)(sub_144b79930)), a1, ((uint64_t)(&local_21)));
        local_22 = 255;
        sub_14077c630(v2, 0xff704a53, ((uint64_t)(sub_144b79930)), a1, ((uint64_t)(&local_22)));
    }
    return;
}

int8_t sub_144b7c480(struct s_140440d80_0 *a1, uint32_t a2)
{
    uint128_t v1, v5;
    struct s_144b7c480_32 *v2;
    float v3, v4, v6;

    v1 = sub_140440d80(a1);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = as_f32((uint32_t)v1) - as_f32((uint32_t)sub_140440d80(((struct s_1400016d0_33 *)((a2 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64))));
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    return *(float_u *)&g_14a950d34 > as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

int32_t sub_144b7c530(struct class_1466ddcf0 *a1)
{
    struct s_144b7c530_32 *v1;
    uint32_t v2;
    uint128_t v3;
    float v4;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144b7c530_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), v2));
        if (f32_fma(v4, v4, as_f32((uint32_t)v3) * as_f32((uint32_t)v3)) > 0.0f) {
            return sub_144b7c620(a1);
        }
    }
    return 0;
}

int8_t sub_144b7c620(struct class_1466ddcf0 *a1)
{
    struct s_144b7c620_32 *v1;
    uint64_t v2, v6, v9;
    struct s_144b7c620_33 *v3;
    uint128_t v4, v7, v10, v11, v12, v16, v17;
    struct s_144b7c620_34 *v5;
    uint32_t v8;
    uint8_t v13;
    void *v14;
    float v15;
    uint8_t local_b8[16];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (struct s_144b7c620_33 *)sub_144e63d10(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_144b7c620_34 *)v3->f0x860_64;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            sub_144e40a00(v3, local_b8);
            v4 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        } else if ((v5->f0x1d_8 & 2) == 0) {
            sub_144e40a00(v3, local_b8);
            v4 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v3)) + 2096));
        } else {
            v6 = v3->f0x688_64;
            local_a0 = 0xffffffff00000000;
            *(uint64_u *)local_b8 = v6;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
            v8 = (uint32_t)(uint16_t)v7 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_b8, &local_a0, v8) == 0) {
                sub_144e40a00(v3, local_b8);
                v4 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)v3)) + 2096));
            } else {
                sub_144e40a00(v3, local_b8);
                local_78 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_78, &local_68);
                v9 = local_a0;
                local_88 = local_68;
                sub_14551dd20(v9, &local_58, &local_88, v8);
                v4 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
            }
        }
    }
    v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)))) {
        v13 = 0;
    } else {
        v14 = (void *)a1->f0x10_64;
        local_98 = *(uint128_t *)(((char *)(v14)) + 112);
        sub_144dc3790(&local_98, local_b8);
        v15 = *(float_u *)&g_14a950f04;
        v16 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)a1)) + 464));
        v17 = v_fmul32x4(v16, v16);
        v13 = v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    return v13;
}

void sub_144b7c7f0(struct class_1466ddcf0 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_144b7c7f0_33 *v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = sub_140440d80(((struct s_1400016d0_33 *)((a1->f0x130_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v4 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v4;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_1411f2b40(((struct class_1466e16d8 *)(local_4f8)), v3);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_144b7c930(struct class_1466ddcf0 *a1)
{
    uint32_t v1, v4, v12;
    struct s_144b7c930_32 *v2;
    uint8_t v3;
    struct s_144b7c930_33 *v5;
    void *v6, *v10;
    struct s_1405bd470_0 *v7;
    struct s_144b7c930_34 *v8;
    uint64_t v9, v14;
    struct s_144b7c930_35 *v11;
    uint128_t v13;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[20];
    uint8_t local_128[224];

    v1 = a1->f0x130_32;
    v2 = (struct s_144b7c930_32 *)a1->f0x10_64;
    v3 = (uint8_t)sub_144b7cdf0(v2, v1);
    a1->f0x1e0_8 = v3;
    v4 = v1 & 0x1ffff;
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_14361fc00(((struct s_140005a50_0 *)(local_148)), v2, ((void *)(v5->f0x8_32 * v4 + v5->f0x0_64)), ((struct s_140005a50_0 *)(&g_14a950d40)), 1, 1, v3);
    v6 = ((char *)((void *)a1)) + 464;
    *(uint128_t *)v6 = *(uint128_t *)local_148;
    v7 = (struct s_1405bd470_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v7 != NULL) {
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v8->f0x0_64 + v4 * v8->f0x8_32 + 156))));
        if (v9 != 0) {
            v10 = ((char *)((void *)a1)) + 688;
            v11 = (struct s_144b7c930_35 *)sub_144ecfea0(((void *)(v9)));
            local_168 = *(uint128_t *)v11;
            v12 = v11->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v12, 1, 64,   &v13);
            *(ptr_u *)local_148 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_128)));
            *(ptr_u *)local_148 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_128[176] = 0;
            *(uint32_u *)&local_128[180] = 0x3f800000;
            *(uint8_t *)&local_128[192] = 0;
            *(uint64_u *)&local_128[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_128[216] = 0x4234000041a00000;
            *(uint32_u *)&local_148[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_128)));
            v14 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_128[112] = 0;
            *(uint64_u *)&local_128[136] = v14;
            *(uint64_u *)&local_128[120] = 0;
            *(uint32_u *)&local_128[160] = 0xbf800000;
            *(uint32_u *)&local_128[152] = 0;
            *(uint8_t *)&local_128[176] = 0;
            *(uint8_t *)&local_128[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_148)), v13);
            sub_1405bd7f0(v7, ((struct s_140003340_34 *)(local_148)), ((struct class_1461bf888 *)(v10)));
        }
        local_158 = *(uint128_t *)v6;
        sub_1405bd470(v7, &local_158, 0, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)));
    }
    return;
}

int8_t sub_144b7cb30(struct class_1466ddcf0 *a1)
{
    void *v1, *v6;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144b7cb30_32 *v5;
    uint128_t local_18;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x130_32;
    if (a1->f0x2a1_8 != 1) {
        v3 = sub_144b7cdf0(v1, v2);
        v4 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 == 0);
    } else {
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v6 = (void *)((v2 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64);
        local_18 = *(uint128_t *)(((char *)(v1)) + 112);
        v4 = sub_14361f9d0(&local_18, ((struct s_1400016d0_33 *)(v6)));
    }
    return v4;
}

int8_t sub_144b7cb90(struct class_1466ddcf0 *a1)
{
    struct s_1450718c0_0 *v1;
    struct s_144b7cb90_32 *v2;
    uint32_t v3;
    uint128_t v4, v8, v9, v12, v14, v18;
    struct s_144db8640_0 *v5;
    float v6, v10, v11, v13, v16, v17, v19;
    uint64_t v7;
    struct s_144b7cb90_33 *v15;
    uint64_t local_b8;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_144b7c620(a1) == 0) {
        v1 = (struct s_1450718c0_0 *)a1->f0x10_64;
        v2 = (struct s_144b7cb90_32 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_a8, v2->f0x2b58_16, v2->f0x2b5a_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_a8))))), v3);
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_b8, v2->f0x2b54_16, v2->f0x2b56_8);
            v5 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_b8)));
            v6 = as_f32((uint32_t)sub_14501bc80(v5, v3));
            if (__builtin_expect(!!(f32_fma(v6, v6, as_f32((uint32_t)v4) * as_f32((uint32_t)v4)) > 1e-6f), 0)) {
                v7 = *(uint64_u *)atan2f;
                v8 = ((fn_t)v7)(v5, v4 ^ u128(0x8000000080000000, 0x8000000080000000), u128(0x8000000080000000, 0x8000000080000000));
                ((void (*)(FD_ANYARGS))sub_140be3690)(  &v9);
                v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v8);
                v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, 0xc0490fdb));
                v12 = fmodf(v11 + v10, 6.2831855f);
                v13 = as_f32((uint32_t)v12) - v11;
                v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
                local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_88, &local_a8);
                v15 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_98 = *(uint128_t *)(v15->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v15->f0x8_32 + 112);
                sub_144dc3790(&local_98, &local_b8);
                v16 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(&local_98, &local_b8)) - as_f32((uint32_t)v14);
                v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, 0xc0490fdb));
                v18 = fmodf(v17 + v16, 6.2831855f);
                v19 = as_f32((uint32_t)v18) - v17;
                return as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > *(float_u *)&g_14a950f08;
            }
        }
    }
    return 0;
}

int8_t sub_144b7cdf0(void *a1, uint32_t a2)
{
    struct s_144b7cdf0_32 *v1;
    void *v2;
    uint128_t local_18;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)((a2 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
    local_18 = *(uint128_t *)(((char *)(a1)) + 112);
    return sub_14361f9d0(&local_18, ((struct s_1400016d0_33 *)(v2)));
}

void sub_144b7ce30(struct class_1466ddcf0 *a1)
{
    uint32_t v1, v7, v10, v11, v15;
    struct s_14529f360_0 *v2;
    struct s_144b7ce30_33 *v3;
    float v4, v6, v8, v12;
    uint128_t v5, v16;
    bool v9;
    struct s_144b7ce30_34 *v13;
    struct s_144b7ce30_35 *v14;
    uint64_t v17, v20, v21;
    uint16_t v18;
    void *v19, *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[112];
    uint8_t local_6c8[20];
    uint8_t local_6a8[232];
    uint64_t local_508;
    uint8_t local_500[26];
    uint8_t local_428[144];
    uint8_t local_398[16];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144b7ce30_33 *)sub_144d9f7c0(v1);
    local_8c8 = *(uint128_t *)(((char *)((void *)a1)) + 464);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8b8))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_8c8);
    *(uint32_u *)&local_6a8[228] = *(uint32_u *)&g_14a950d30;
    if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) {
        v4 = v3->f0x14a0_f32;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32));
        *(uint32_u *)local_398 = v5;
        *(uint64_u *)&local_398[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_398)), v5);
        v6 = *(float_u *)local_398;
        v7 = *(uint32_u *)&local_398[12];
        v8 = *(float_u *)&local_8b8[96];
        v9 = f32_unordered(v6, v8);
        if (__builtin_expect(!!(f32_lessgreater(v6, v8) || v9), 0)) {
            v10 = *(uint32_u *)&local_398[8];
        } else {
            v11 = *(uint32_u *)&local_398[8];
            if (v7 != *(uint32_u *)&local_8b8[108] || v11 != *(uint32_u *)&local_8b8[104]) {
                v10 = v11;
            } else {
                v12 = *(float_u *)&local_8b8[100];
                if (f32_lessgreater(v12, 0.5f)) {
                    v10 = v11;
                } else {
                    if (!f32_unordered(v12, 0.5f)) goto L_144b7cf78;
                    v10 = v11;
                }
            }
        }
        *(float_u *)&local_8b8[96] = v6;
        *(uint32_u *)&local_8b8[100] = 0x3f000000;
        *(uint32_u *)&local_8b8[108] = v7;
        *(uint32_u *)&local_8b8[104] = v10;
    }
L_144b7cf78:
    v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v14 = (struct s_144b7ce30_35 *)sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(v13->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v13->f0x8_32 + 156)));
    local_8d8 = *(uint128_t *)v14;
    v15 = v14->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_8d8, v15, 1,   &v16);
    *(uint32_u *)&local_6c8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_6a8)));
    *(uint8_t *)&local_6a8[112] = 0;
    v17 = *(uint64_u *)&g_14a955128;
    *(uint64_u *)&local_6a8[136] = v17;
    *(uint64_u *)&local_6a8[120] = 0;
    *(uint32_u *)&local_6a8[160] = 0xbf800000;
    *(uint32_u *)&local_6a8[152] = 0;
    *(uint8_t *)&local_6a8[176] = 0;
    *(uint8_t *)&local_6a8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_6c8)), 1);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_6c8)), v16);
    *(uint8_t *)&local_500[25] = *(uint8_t *)&local_500[25] | 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor(((struct s_1403f7a80_1 *)(local_8b8)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 688)), ((struct class_1461bf888 *)(local_428)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    *(ptr_u *)local_8b8 = (void *)&g_1466e1680;
    v18 = *(uint16_u *)&local_500[18];
    if (v18 != 0) {
        v19 = *(ptr_u *)&local_500[8];
        v20 = (uint32_t)v18 << 3;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, v22);
            }
            v21 = v21 + 8;
            *(uint64_u *)v22 = 0;
        } while (v20 != v21);
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_500));
    if (v24 != NULL) {
        sub_1450cb0e0(v24, local_500);
    }
    *(uint64_u *)local_500 = 0;
    v25 = (struct s_1450cb0e0_0 *)local_508;
    if (v25 != NULL) {
        sub_1450cb0e0(v25, &local_508);
    }
    return;
}

int8_t sub_144b7d150(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v5;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, &local_28);
    v2 = v_fsub32x4(v1, local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_14a950d30;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}

void sub_144b7d1c0(struct s_144b7d1c0_0 *a1)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_144b7d1c0_32 *v3;
    bool v8;
    void *v11, *v12, *v14;
    struct s_144b7d1c0_33 *v13;
    uint8_t local_3d8[16];
    uint8_t local_3c8[652];

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1451cada0(v1)));
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1412c6ec0(v1, 0) == 0) {
        return;
    }
    *(uint32_u *)local_3d8 = 0x1000000;
    *(uint16_u *)&local_3d8[4] = 0;
    *(uint64_u *)&local_3d8[8] = 0x100000002;
    sub_140407090(((struct s_140407090_0 *)(v2 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_3d8)));
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
    if (*(uint8_t *)&local_3c8[624] == 0) {
        *(uint8_t *)&local_3c8[624] = 1;
    }
    if (*(uint32_u *)&local_3c8[648] != 97) {
        *(uint32_u *)&local_3c8[648] = 97;
    }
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
            ((struct class_1463425e0 *)((struct class_1463425e0 *)v12))->ctor(((struct s_141416500_1 *)(local_3c8)));
            v13 = (struct s_144b7d1c0_33 *)sub_144da10f0(a1->f0x9c_32);
            v14 = (void *)v13->f0x658_64;
            VCALL(v14, 8)(v14, v12, 1);
            VCALL(&v13->f0x640_64, 5)(((char *)((void *)v13)) + 1600);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144b7d330(struct class_1466ddcf0 *a1)
{
    struct s_144b7d330_33 *v1;
    struct s_144b7d330_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v17, v19, v21;
    bool v7, v22;
    int32_t v8, v14, v15, v16, v18, v20;
    void *v10, *v11;
    struct class_146216120 *v12;
    struct s_144b7d330_37 *v13;
    uint128_t v23;
    struct s_144b7d330_36 *v24;
    uint8_t local_70[60];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v1->f0x8_32 + 156)) == 0) {
        return;
    }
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
            ((struct class_14640b520 *)((struct class_14640b520 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            v12 = (struct class_146216120 *)sub_140871a00();
            if (v12 == NULL) {
                sub_1434677d0(((struct s_140e38970_0 *)(v11)));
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
                sub_140189080(v13, v11); return;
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
            ((struct class_146216120 *)(v12))->ctor(1, ((struct s_1400016d0_33 *)(v11)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_140871790(*(uint32_u *)(v24->f0x0_64 + (a1->f0x130_32 & 0x1ffff) * v24->f0x8_32 + 156), v12);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
