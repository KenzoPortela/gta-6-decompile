#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401885b0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/script/script_14019aea0.h"
#include "americas/src/sub_story/game/script/script_14019b050.h"
#include "americas/src/sub_story/game/script/script_14019b070.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140576740.h"
#include "americas/src/sub_story/game/scene/scene_140576790.h"
#include "americas/src/sub_story/game/scene/scene_1405767a0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d720.h"
#include "americas/src/sub_story/game/audio/audio_14059d840.h"
#include "americas/src/sub_story/game/audio/audio_14059d8f0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2deb0.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/physics/physics_140bf5eb0.h"
#include "americas/src/sub_story/game/physics/physics_140bf5ef0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_1411c6420.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/network/network_14127aac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_141420540.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c4e0.h"
#include "americas/src/sub_story/game/animation/animation_14147e190.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/network/network_1417fe670.h"
#include "americas/src/sub_story/game/frontend/frontend_141995f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"
#include "americas/src/sub_story/game/network/network_141a5bf80.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/system/system_1422e1ba0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e39a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142300840.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/scene/scene_142a45490.h"
#include "americas/src/sub_story/game/streaming/streaming_144043a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144043a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14530ee30.h"
#include "americas/src/sub_story/game/network/network_145349570.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456aa7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c9c30.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a2a0.h"
#include "americas/src/sub_story/game/network/network_1458130a0.h"
#include "americas/src/sub_story/game/animation/animation_1458719f0.h"

uint64_t class_1461a9ef0::vf8(struct class_1463178b0 *a2)
{
    struct s_140591410_32 *v1, *v3;
    int32_t v2, v5, v6, v7, v8;
    struct s_140591410_33 *v4;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    v1 = (struct s_140591410_32 *)a2->vt->vf1(a2, &local_34);
    sub_140591580(&local_38);
    v2 = local_34;
    if (__builtin_expect(!!(v2 == local_38), 1)) {
        sub_140593960(((struct s_140669d40_32 *)(this->f0x30_64)), this->f0x80_32, &local_30);
        v1 = (struct s_140591410_32 *)a2->f0x8_64;
        v1->f0x0_64 = v_fadd32x4((uint128_t)local_30, (uint128_t)v1->f0x0_64);
    } else {
        sub_140591560(&local_3c);
        if (__builtin_expect(!!(v2 == local_3c), 0)) {
            v3 = (struct s_140591410_32 *)a2->f0x8_64;
            if (v3 != NULL) {
                v4 = (struct s_140591410_33 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                v1 = (struct s_140591410_32 *)sub_14059a9f0(this, ((struct s_14052fd40_0 *)(v3)), ((struct s_14052fd40_0 *)(a2->f0x10_64)), ((uint32_t)v4->f0x155_8 << 1) + ((uint64_t)(this->f0x84_32 & 2) << 2));
            }
            a2->f0x18_8 = 1;
        } else {
            sub_140591590(&local_40);
            if (__builtin_expect(!!(v2 == local_40), 0)) {
                v5 = this->f0x84_32;
                if (__builtin_expect(!!(((uint8_t)v5 & 4) == 0), 1)) {
                    return v5;
                }
                v6 = v5;
            } else {
                sub_1405915a0(&local_44);
                if (__builtin_expect(!!(v2 != local_44), 1)) {
                    sub_140591570(&local_48);
                    if (v2 != local_48) {
                        return (uint64_t)v1;
                    }
                    if ((this->f0x84_8 & 0x10) == 0) {
                        return (uint64_t)v1;
                    }
                    v1 = (struct s_140591410_32 *)sub_1458719f0(((struct s_14052fd40_0 *)(a2->f0x10_64)), ((uint64_t)("onSettingsChanged")), 0);
                    this->f0x84_8 = this->f0x84_8 & 0xef;
                    return (uint64_t)v1;
                }
                v7 = this->f0x84_32;
                if (__builtin_expect(!!(((uint8_t)v7 & 8) == 0), 0)) {
                    return v7;
                }
                v6 = v7;
            }
            v8 = v6 | 0x10;
            this->f0x84_32 = v8;
            v1 = (struct s_140591410_32 *)(uint64_t)v8;
        }
    }
    return (uint64_t)v1;
}

void sub_140591560(void *a1)
{
    *(uint32_u *)a1 = 0x28a0b0d3;
    return;
}

void sub_140591570(void *a1)
{
    *(uint32_u *)a1 = 0x76792625;
    return;
}

void sub_140591580(void *a1)
{
    *(uint32_u *)a1 = 0xfb1bb357;
    return;
}

void sub_140591590(void *a1)
{
    *(uint32_u *)a1 = 0xf3a2000b;
    return;
}

void sub_1405915a0(void *a1)
{
    *(uint32_u *)a1 = 0x133b67a6;
    return;
}

uint64_t sub_1405915b0(struct s_1405915b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    return ((uint64_t)(sub_1405915e0(((struct s_14052fd70_32 *)(a1->f0x8_64)), a2)));
}

void *sub_1405915e0(struct s_144e36e50_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144e36e50(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((void *)(VCALL(v1, 7)(v1, a2)));
}

int32_t class_1461ac4d0::vf7(uint8_t a2)
{
    return this->sub_140591890(a2);
}

int32_t class_1461b1ce0::vf7(uint8_t a2)
{
    uint8_t local_10[9];

    *(ptr_u *)local_10 = this;
    *(uint8_t *)&local_10[8] = a2;
    return sub_145349570(this, ((uint64_t)(local_10)), ((fn_t)(sub_142311630)));
}

void class_1461a2120::vf16(struct s_140591190_1 *a2)
{
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_1405916c0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_20)   == 0) {
        sub_1405916d0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
            sub_140591190(((struct s_14050c330_0 *)(this)), a2);
            return;
        }
    }
    sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    sub_140591190(((struct s_14050c330_0 *)(this)), a2);
    return;
}

void sub_1405916c0(void *a1)
{
    *(uint32_u *)a1 = 0x962036c6;
    return;
}

void sub_1405916d0(void *a1)
{
    *(uint32_u *)a1 = 0xa13b83f1;
    return;
}

uint64_t sub_1405916e0(void *a1, struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_14066b6d0_0 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    a2->vt->vf1(a2, &local_1c);
    sub_140591560(&local_20);
    v1 = local_1c;
    if (__builtin_expect(!!(v1 == local_20), 0)) {
        v2 = (struct s_14066b6d0_0 *)VCALL(a1, 21)(a1);
        if (v2 != NULL) {
            sub_14066b6d0(v2);
        }
    } else {
        v2 = (struct s_14066b6d0_0 *)(uint64_t)v1;
    }
    return (uint64_t)v2;
}

uint64_t sub_140591740(struct class_146312440 *a1, void *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140591770)(((struct s_140057c80_38 *)(sub_1405917e0(((void *)(a1->f0xe8_64))))), a2)));
}

void sub_140591770(struct s_140591770_0 *a1, void *a2)
{
    if (a1 != NULL) {
        if (a1->f0x1c_32 == 0) {
            *(uint32_u *)a2 = 0;
        }
    }
    return;
}

uint64_t sub_140591790(struct class_146312440 *a1, void *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405917c0)(((struct s_140057c80_38 *)(sub_1405917e0(((void *)(a1->f0xe8_64))))), a2)));
}

void sub_1405917c0(struct s_1405917c0_0 *a1, void *a2)
{
    if (a1 != NULL && a1->f0x1c_32 == 1) {
        *(uint32_u *)a2 = 0;
    }
    return;
}

void *sub_1405917e0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140591820(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140591820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974780;
    return;
}

int8_t class_146312440__vf34(struct class_146312440 *self, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = self->f0x58_32;
    v2 = sub_1401885b0(v1, self->f0x60_32);
    v3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 3 ? 0 : v3);
    return v2;
}

int8_t class_146312440__vf35(struct class_146312440 *self, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = self->f0x5c_32;
    v2 = sub_1401885b0(v1, self->f0x64_32);
    v3 = *(uint32_u *)a2;
    *(uint32_u *)a2 = (uint8_t)v2 == 0 ? 0 : (v3 == 3 ? 0 : v3);
    return v2;
}

int32_t class_1461ac4d0::sub_140591890(uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    int32_t v3;
    struct s_140d07d50_0 *v4;

    v1 = sub_1405918d0(this->f0x10_64);
    v2 = (uint8_t)v1 ^ a2;
    v3 = (v1 & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        v4 = (struct s_140d07d50_0 *)this->f0x10_64;
        if (v4 != NULL) {
            sub_140d07d50(v4, a2);
            v3 = v3;
        }
    }
    return v3;
}

int8_t sub_1405918d0(uint64_t a1)
{
    uint8_t v1;
    struct s_1405918d0_32 *v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1405918d0_32 *)sub_145159620(((void *)(a1)));
        v1 = v2->f0xa_8 & 1;
    }
    return v1;
}

int32_t sub_1405918f0(int32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 < 1), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = 1;
        for (;;) {
            v3 = *(uint64_u *)(((char *)(a2)) + (v2 << 3) - 8);
            if (__builtin_expect(!!(((v3 != (uint64_t)a3) & (v2 < (uint32_t)a1)) != 0), 0)) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
        v1 = v3 == (uint64_t)a3 ? (uint32_t)(v2 - 1) : 0xffffffff;
    }
    return v1;
}

void class_14619d220::vf31(struct s_14052fd40_0 *a2)
{
    sub_140591980(((struct class_14619d520 *)(this)), a2);
    if (((uint32_t)this->f0x14c_16 & 0x202) == 0) {
        return;
    }
    this->sub_1405987d0(a2); return;
}

uint64_t sub_140591980(struct s_140591980_0 *a1, struct s_1405915b0_0 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1405915b0_0 *v3;
    uint64_t v5;

    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        sub_140591b90(((struct s_14012c310_32 *)(a1)));
        v2 = a1->f0x14c_32;
        v3 = (struct s_1405915b0_0 *)__clobbered_rdx;
    } else {
        v2 = v1;
        v3 = a2;
    }
    if ((v2 & 1) != 0) {
        sub_1405915b0(a2, ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0x155_8);
    }
    sub_140593c00(((struct s_14050c330_0 *)(a1)), a2, 1);
    v4 = a1->f0x14c_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        sub_140591a10(((struct s_14050c330_0 *)(a1)), a2);
        v5 = a1->f0x14c_32;
    } else {
        v5 = v4;
    }
    if ((v5 >> 8) & 1) {
        return sub_1405986d0(((struct s_1405986d0_0 *)(a1)), a2);
    }
    return v5;
}

uint64_t sub_140591a10(struct s_140591110_0 *a1, struct s_1406c5220_0 *a2)
{
    uint32_t local_14;

    sub_140591a70(a1, ((struct s_14010e990_2 *)(&local_14)));
    return sub_140591a40(a2, local_14);
}

uint64_t sub_140591a40(struct s_1406c5220_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14530d6f0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1406c5220(a1, a2);
}

void sub_140591a70(struct s_140591110_0 *a1, struct s_140591a70_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint8_t local_20[16];

    sub_140591ad0(a1, a2);
    *(ptr_u *)local_20 = (void *)&g_146316620;
    *(ptr_u *)&local_20[8] = a2;
    sub_140591110(a1, ((uint64_t)(local_20)));
    v1 = (uint8_t)sub_140591b00(((struct s_140591b00_0 *)(a1)));
    if (v1 != -1) {
        v2 = (int32_t)(int16_t)((int32_t)v1 * 255) * 5243;
        a2->f0x3_8 = (v2 >> 19) + (v2 >> 31);
    }
    return;
}

void sub_140591ad0(struct s_140593730_0 *a1, void *a2)
{
    uint32_t local_14;

    sub_140593730(a1, &local_14);
    sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), a2, local_14); return;
}

int32_t sub_140591b00(struct s_140591b00_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2;
    struct s_140591b00_32 *v3;

    v1 = a1->f0x157_8;
    if (__builtin_expect(!!(v1 != 254), 1)) {
        return (rsi & 0xffffffffffffff00) | v1;
    }
    v2 = (rsi & 0xffffffffffffff00) | 100;
    if ((a1->f0x148_8 & 4) == 0) {
        v3 = (struct s_140591b00_32 *)sub_140bf5eb0(((struct s_140040120_33 *)(a1->f0x88_64)));
        if (v3 != NULL) {
            if ((uint8_t)sub_1417fe670(((void *)(v3->f0x8_64))) == 1) {
                v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144043a40(((void *)(v3->f0x8_64)))) * 100.0f);
            }
        }
    }
    return v2;
}

uint64_t class_146312440::vf31(struct s_14052fd40_0 *a2)
{
    sub_1405915b0(a2, ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x155_8);
    return sub_140593c00(((struct s_14050c330_0 *)(this)), a2, 0);
}

void sub_140591b90(struct s_140591b90_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0xc0_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            ((struct class_14630dd50 *)((struct class_14630dd50 *)*(uint64_u *)(a1->f0xb8_64 + (v2 << 3))))->vf5();
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    return;
}

uint64_t class_14630dd50::vf5(uint64_t x1, uint64_t x2)
{
    return this->vt->vf11(this);
}

uint64_t sub_140591bf0(struct s_140591bf0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm1;
    uint128_t v1, v4;
    int32_t v2, v16, v17, v21;
    int64_t v3, v19, v20, v22;
    uint64_t v5, v9, v18;
    struct s_140591bf0_0 *v6;
    struct s_140591bf0_33 *v7;
    void *v8, *v10, *v12, *v13, *v23;
    uint32_t v11;
    struct s_140591bf0_34 *v14;
    struct s_140591bf0_35 *v15;
    uint8_t local_260[32];
    uint8_t local_240[484];

    ((void (*)(FD_ANYARGS))sub_140591f80)(*(uint32_u *)(a1->f0x228_64 + 24), a3,   &v1);
    v2 = a1->f0x200_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = insert128(v1, as_u32(as_f32((uint32_t)v1) * as_f32((uint32_t)xmm1) * a1->f0x23c_f32), 0, 32);
        v5 = ((int64_t)v2 << 5) + (uint64_t)a1;
        v6 = a1;
        do {
            v7 = (struct s_140591bf0_33 *)v6->f0x0_64;
            v8 = ((char *)((void *)v6)) + 8;
            ((uint64_t (*)(FD_ANYARGS))sub_1404719c0)(v7->f0x18_64, v8, v4);
            v9 = sub_140591ec0(v7->f0x10_64, ((void *)(v7->f0x18_64)), v8, a1->f0x230_64);
            v6 = ((struct s_140591bf0_0 *)(((char *)((void *)v6)) + 32));
        } while ((uint64_t)v6 != v5);
        v3 = (v9 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x200_32 > 0);
    }
    *(uint64_u *)local_260 = 0;
    *(uint64_u *)local_240 = 0;
    *(uint64_u *)&local_240[32] = 0;
    *(uint64_u *)&local_240[64] = 0;
    *(uint64_u *)&local_240[96] = 0;
    *(uint64_u *)&local_240[128] = 0;
    *(uint64_u *)&local_240[160] = 0;
    *(uint64_u *)&local_240[192] = 0;
    *(uint64_u *)&local_240[224] = 0;
    *(uint64_u *)&local_240[256] = 0;
    *(uint64_u *)&local_240[288] = 0;
    *(uint64_u *)&local_240[320] = 0;
    *(uint64_u *)&local_240[352] = 0;
    *(uint64_u *)&local_240[384] = 0;
    *(uint64_u *)&local_240[416] = 0;
    *(uint64_u *)&local_240[448] = 0;
    *(uint32_u *)&local_240[480] = 0;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        return v3;
    }
    v10 = ((char *)((void *)a1)) + 32;
    v11 = 0;
    do {
        v12 = ((char *)((void *)a1)) + ((uint64_t)v11 << 5);
        v13 = ((char *)(v12)) + 8;
        v14 = ((struct s_140591bf0_34 *)(*(ptr_u *)v12));
        if (__builtin_expect(!!((uint8_t)sub_140591ea0(((void *)(v14->f0x18_64))) != 0), 0)) {
            sub_140594540(v14, ((struct s_140198c50_33 *)(local_260)), v13, a1->f0x230_64);
            if (*(uint32_u *)&local_240[480] != 0) {
                for (;;) {
                    v15 = ((struct s_1402bd3b0_33 *)(*(ptr_u *)local_260));
                    sub_140591ec0(v15->f0x10_64, ((void *)(v15->f0x18_64)), &local_260[8], a1->f0x230_64);
                    if ((uint8_t)sub_140591ea0(((void *)(*(uint64_u *)(*(uint64_u *)local_260 + 24)))) == 0) {
                        v16 = a1->f0x200_32;
                        a1->f0x200_32 = v16 + 1;
                        *(v256_u *)(((char *)((void *)a1)) + ((int64_t)v16 << 5)) = *(v256_u *)local_260;
                    } else {
                        sub_140594540(((struct s_140591bf0_34 *)(*(uint64_u *)local_260)), ((struct s_140198c50_33 *)(local_260)), &local_260[8], a1->f0x230_64);
                    }
                    v17 = *(uint32_u *)&local_240[480];
                    if (v17 > 1) {
                        v18 = (uint64_t)local_240;
                        v19 = 0;
                        for (;;) {
                            v19 = v19 + 1;
                            *(v256_u *)(v18 - 32) = *(v256_u *)v18;
                            v18 = v18 + 32;
                            v20 = (int64_t)*(int32_u *)&local_240[480] - 1;
                            if (v19 >= v20) break;
                        }
                    } else {
                        v20 = (uint32_t)(v17 - 1);
                    }
                    *(uint32_u *)&local_240[480] = v20;
                    if ((uint32_t)v20 == 0) break;
                }
            }
            v21 = a1->f0x200_32 - 1;
            if ((int32_t)v11 >= v21) {
                v3 = (uint32_t)v21;
            } else {
                v22 = (int32_t)v11;
                v23 = ((char *)(v10)) + (v22 << 5);
                do {
                    v22 = v22 + 1;
                    *(v256_u *)(((char *)(v23)) - 32) = *(v256_u *)v23;
                    v3 = (int64_t)(int32_t)a1->f0x200_32 - 1;
                    v23 = ((char *)(v23)) + 32;
                } while (v22 < v3);
            }
            a1->f0x200_32 = v3;
        } else {
            v11 = v11 + 1;
            v3 = a1->f0x200_32;
        }
    } while ((int32_t)v11 < (int32_t)v3);
    return v3;
}

uint64_t sub_140591ea0(void *a1)
{
    return VCALL(a1, 4)(a1);
}

int8_t sub_140591eb0(struct s_140591eb0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;

    a1->f0x8_64 = a2;
    v1 = (a1->f0x10_8 & 0xfe) | a3;
    a1->f0x10_8 = v1;
    return v1;
}

uint64_t sub_140591ec0(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    return VCALL(a2, 3)(a2, a3, a4, a1);
}

int8_t sub_140591ee0(void *a1, void *a2)
{
    uint128_t v1;
    uint8_t v2;

    v1 = VCALL(a1, 1)(a1);
    v2 = 1;
    if (as_f32((uint32_t)v1) > 0.0f && !(1e-6f > as_f32((uint32_t)v1))) {
        v2 = *(float_u *)a2 >= as_f32((uint32_t)v1);
    }
    return v2;
}

float sub_140591f20(struct s_140591f20_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), v2);
        if (v3 != 0) {
            v1 = *(uint32_u *)v3;
        }
    }
    return as_f32(v1);
}

uint64_t sub_140591f60(struct s_1455aabc0_0 *a1, uint32_t a2)
{
    return sub_1455aabc0(a1, a2);
}

void *class_1466a2700::vf4(uint32_t a2)
{
    return ((char *)((void *)this)) + *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 1) + 16) + 48;
}

void sub_140591f80(uint32_t a1, float a2)
{
    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (__builtin_expect(!!(a1 > 7), 1)) {
            return;
        }
        switch ((uint64_t)a1) {
        case 0:
            if (*(uint8_t *)&g_14abbe2e0 == 0) {
                if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) break;
            }
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        default:
            __unreachable();
        }
    }
    return;
}

int32_t class_14652b680::vf4(struct s_140592030_1 *a2)
{
    struct s_140592030_32 *v1;
    uint8_t v2;

    v1 = (struct s_140592030_32 *)a2->f0x0_64;
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 == 3), 1)) {
        return sub_140597940(a2, this->f0x8_32);
    }
    if (v2 != 2) {
        return 1;
    }
    return sub_14059b750(v1, ((struct s_140051d40_34 *)(a2->f0x8_64)), this->f0x8_32);
}

void class_1461a91f0::vf3(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v8;
    void *v2;
    uint128_t v3, v7, v9;
    struct s_140592070_32 *v4;
    uint8_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a4 == 0) {
        return;
    }
    v1 = this->f0xc_32;
    v2 = (void *)(this->f0x20_32 != 0 ? (uint64_t)a2 + 4 : 0);
    v3 = sub_1405922a0(this->f0x8_32, v1, *(uint32_u *)a2);
    v4 = (struct s_140592070_32 *)this->f0x10_64;
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4);
    if (v5 != 7) {
        if (v5 > 19) {
            if (v5 == 20) {
                v6 = this->f0x20_32;
                v7 = *(uint128_t *)(this->f0x10_64 + 32);
                local_78 = *(uint128_t *)(this->f0x18_64 + 32);
                local_68 = v7;
                sub_142300aa0(&local_68, &local_78, v2, v3, a3, a4, v6);
            } else if (v5 == 33) {
                sub_1423009e0(*(uint64_u *)(this->f0x10_64 + 24), *(uint64_u *)(this->f0x18_64 + 24), v2, v3, a3, a4, this->f0x20_32);
            } else if (v5 == 35) {
                v8 = this->f0x20_32;
                v9 = *(uint64_u *)(this->f0x10_64 + 24);
                local_58 = *(uint64_u *)(this->f0x18_64 + 24);
                local_48 = v9;
                sub_142300b60(&local_48, &local_58, v2, v3, a3, a4, v8);
            }
        } else if (v5 == 5) {
            sub_142300870(*(uint32_u *)(this->f0x10_64 + 24), *(uint32_u *)(this->f0x18_64 + 24), v2, v3, a3, a4, this->f0x20_32);
        } else if (v5 == 6) {
            sub_142300920(*(uint32_u *)(this->f0x10_64 + 24), *(uint32_u *)(this->f0x18_64 + 24), v2, v3, a3, a4, this->f0x20_32);
        } else if (v5 == 11) {
            sub_142300c40(*(uint32_u *)(this->f0x10_64 + 24), ((struct s_140592070_33 *)(this->f0x18_64)), v2, v3, a3, a4, this->f0x20_32);
        }
    } else {
        sub_140592350(*(uint32_u *)(this->f0x10_64 + 24), *(uint32_u *)(this->f0x18_64 + 24), v2, v3, a3, a4, this->f0x20_32);
    }
    return;
}

uint128_t sub_1405922a0(uint128_t a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;

    ((uint128_t (*)(FD_ANYARGS))sub_1405922d0)(a1, a2, a3,   &v1);
    return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
}

uint128_t sub_1405922d0(float a1, uint32_t a2, uint128_t a3)
{
    uint128_t v1;
    float v2;
    struct s_140592410_0 *v3;

    if (a2 == 0) {
        if (__builtin_expect(!!(!(a1 > 0.0f)), 0)) {
            v1 = 0;
        } else {
            v2 = as_f32((uint32_t)a3) / a1;
            v1 = ~insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
        }
    } else {
        v3 = (struct s_140592410_0 *)sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), a2);
        if (v3 != NULL) {
            return ((uint128_t)(sub_140592410(v3, a3)).reg[0]);
        }
        v1 = 0;
    }
    return v1;
}

void sub_140592350(float a1, uint128_t a2, void *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    float v2, v5;
    void *v3;
    uint64_t v4;
    uint8_t local_48[28];

    v1 = a7;
    if ((v1 & 0xfffffffd) == 1) {
        v2 = a1 + *(float_u *)a3;
    } else {
        v2 = a1;
    }
    v3 = (void *)a6;
    v4 = a5;
    if (__builtin_expect(!!((v1 & 0xfffffffe) == 2), 0)) {
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) + *(float_u *)a3), 0, 32);
    }
    *(uint64_u *)&local_48[16] = 0;
    v5 = f32_fma(as_f32((uint32_t)a2) - v2, a4, v2);
    *(uint128_t *)local_48 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_48))->ctor_14();
    *(float_u *)&local_48[24] = v5;
    *(ptr_u *)&local_48[16] = (void *)&g_1461af0a8;
    VCALL(v3, 5)(v3, local_48, v4, __noarg, &g_1466254a0);
    *(ptr_u *)local_48 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_48)));
    return;
}

__regs_t sub_140592410(struct s_140592410_0 *a1, uint128_t a2)
{
    struct s_140592410_33 *rax;
    float v1, v3;
    uint128_t v2, v5;
    uint32_t v4, v9, v10;
    struct s_140592410_32 *v6;
    uint64_t v7;
    struct s_140592410_34 *v8;
    uint8_t local_48[16];

    v1 = a1->f0x0_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        v2 = 0;
        return __regs(  (uint64_t)rax,   ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
    }
    v3 = as_f32((uint32_t)a2) / v1;
    v4 = a1->f0xc_32;
    v5 = ~insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    if (v4 != 0) {
        v6 = ((struct s_140592410_32 *)(*(ptr_u *)&g_14999abf0));
        sub_1405942a0(v6->f0xa0_32, ((void *)(v6->f0xa8_64)), local_48, v4);
        rax = ((struct s_1403573d0_32 *)(*(ptr_u *)local_48));
        if (rax == NULL) {
            v2 = 0x3f800000;
            v7 = (uint64_t)local_48;
        } else {
            ((uint128_t (*)(FD_ANYARGS))sub_14519d310)(rax->f0x14_32, rax->f0x18_64, v5,   &rax,   &v2);
            v7 = __clobbered_r8;
        }
        v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_48[8]));
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                rax = (struct s_140592410_33 *)VCALL(v8, 1)(v8, __noarg, v7, 0.0);
                v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    rax = (struct s_140592410_33 *)VCALL(v8, 2)(v8);
                }
            }
        }
    } else {
        ((uint128_t (*)(FD_ANYARGS))sub_140427cb0)(v5, a1->f0x8_32,   &rax,   &v2);
    }
    return __regs(  (uint64_t)rax,   ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32));
}

void class_146316cb0::vf5(void *a2, void *a3)
{
    struct s_140592700_2 *v1;
    struct s_140592760_1 *v2;
    uint64_t v3, v4, v5, v10;
    uint16_t v6;
    struct s_140592520_32 *v7;
    struct s_140592520_33 *v8;
    int32_t v9;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[6];
    uint8_t local_1f8[8];
    uint8_t local_1f0[6];
    uint8_t local_118[232];

    *(uint32_u *)&local_118[8] = 0;
    *(ptr_u *)local_118 = (void *)&g_146318d70;
    *(v256_u *)&local_118[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[200] = v256(0, 0, 0, 0);
    this->sub_14530ee30(((struct class_146318d70 *)(local_118)), a3);
    VCALL(local_118, 3)(local_118, local_1f0);
    this->vt->vf13__purecall(this, local_1f0, &local_208, &local_210, &local_220, &local_218);
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140592700_2 *)local_220;
    if (v1 != NULL && local_218 != 0) {
        sub_140592700(((struct class_14659e650 *)(local_208)), ((void *)(local_210)), v1);
        *(uint32_u *)local_1f0 = 0;
        v2 = (struct s_140592760_1 *)local_220;
        *(uint16_u *)&local_1f0[4] = 0xff01;
        sub_140592760(((struct s_140592760_0 *)(local_1f0)), v2);
        VCALL(a2, 4)(a2, local_1f8);
        v3 = VCALL(a2, 3)(a2);
        v4 = VCALL(a2, 2)(a2);
        v5 = VCALL(a2, 1)(a2);
        v6 = *(uint16_u *)&local_1f0[4];
        *(uint32_u *)local_200 = *(uint32_u *)local_1f0;
        *(uint16_u *)&local_200[4] = v6;
        v7 = (struct s_140592520_32 *)local_220;
        v8 = (struct s_140592520_33 *)v7->f0x8_64;
        v9 = ((uint64_t)local_1f0 & 0xffffffffffffff00) | v8->f0x1c_8;
        v10 = VCALL(v7, 4)(v7, v8);
        if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(local_218)), v10, v9, ((struct s_140063cc0_0 *)(local_200)), v5, v4, (uint8_t)v3, ((uint64_t)(local_1f8))) == 2) {
            sub_140592830(((struct class_14659e650 *)(local_208)), ((void *)(local_210)), ((struct s_140592830_2 *)(local_220)), local_218);
        }
    }
    return;
}

int8_t sub_1405926d0(void)
{
    return 7;
}

void *sub_1405926e0(void *a1)
{
    return ((char *)(a1)) + 24;
}

struct s_1405926f0_1 *sub_1405926f0(uint64_t a1, struct s_1405926f0_1 *a2)
{
    a2->f0x0_32 = 0;
    a2->f0x4_16 = 0xff00;
    return a2;
}

void sub_140592700(struct s_144d9f880_0 *a1, void *a2, struct s_140592700_2 *a3)
{
    uint64_t v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144d9f880(a1, ((void *)(*(uint64_u *)&g_14685d3c8)));
    if (a2 != NULL && (uint8_t)v1 != 0) {
        local_14 = 0xfd6b82fd;
        v2 = (void *)VCALL(a2, 1)(a2, &local_14);
        if (v2 != NULL) {
            local_18 = *(uint32_u *)(a3->f0x8_64 + 24);
            VCALL(v2, 1)(v2, &local_18);
        }
    }
    return;
}

void sub_140592760(struct s_140592760_0 *a1, struct s_140592760_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v7;
    int32_t v4, v5, v6;

    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xff01;
    v1 = (void *)a2->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + 28);
    if (__builtin_expect(!!(v2 <= 40), 0)) {
        if (((uint64_t)0x3f60000ff >> ((uint64_t)v2 & 0x3f)) & 1) {
            v3 = sub_144ed9290(*(uint8_t *)(((char *)(v1)) + 29));
            a1->f0x0_32 = v3;
            return;
        }
    }
    if (v2 != 11) {
        v4 = (uint64_t)v2 - 12;
        if (v4 > 9) {
            if (v2 != 35 && v2 != 40) {
                return;
            }
        } else {
            switch ((uint64_t)v4) {
            case 0: case 1: case 2: case 3:
                v3 = *(uint8_t *)(((char *)(v1)) + 29);
                a1->f0x0_32 = v3;
                return;
            case 4:
                v3 = sub_144ed9290(*(uint8_t *)(((char *)(v1)) + 29));
                a1->f0x0_32 = v3;
                return;
            case 5: case 6:
                return;
            case 7: case 8: case 9:
                break;
            default:
                __unreachable();
            }
        }
        v3 = sub_1456aa7e0(*(uint8_t *)(((char *)(v1)) + 29));
        a1->f0x0_32 = v3;
        return;
    }
    v5 = *(uint8_t *)(((char *)(v1)) + 29);
    a1->f0x0_32 = v5;
    v6 = v5 - 7;
    if (v6 > 8) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0: case 2: case 3:
        a1->f0x5_8 = 0;
        return;
    case 1:
        a1->f0x5_8 = 1;
        return;
    case 4: case 5:
        v7 = sub_14019b050(((void *)(a2->f0x8_64)));
        break;
    case 6:
        return;
    case 7: case 8:
        v7 = sub_14019aea0(((void *)(a2->f0x8_64)));
        break;
    default:
        __unreachable();
    }
    a1->f0x5_8 = v7;
    return;
}

void sub_140592830(struct s_144d9f880_0 *a1, void *a2, struct s_140592830_2 *a3, uint64_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_140592830_32 *v3;
    uint8_t v4;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144d9f880(a1, ((void *)(*(uint64_u *)&g_14685d3c8)));
    if (a2 != NULL && (uint8_t)v1 != 0) {
        local_1c = 0x5a2cbc58;
        v2 = (void *)VCALL(a2, 1)(a2, &local_1c);
        if (v2 != NULL) {
            v3 = (struct s_140592830_32 *)a3->f0x8_64;
            v4 = v3->f0x1c_8;
            local_20 = v3->f0x18_32;
            VCALL(v2, 1)(v2, &local_20, v4, a4);
        }
    }
    return;
}

struct s_1403873b0_32 *class_146318d70::vf3(struct s_1403873b0_32 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    *(v256_u *)(((char *)((void *)a2)) + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if ((uint64_t)this + 16 == (uint64_t)a2) {
        return a2;
    }
    v1 = this->f0xe0_32;
    v2 = ((char *)((void *)a2)) + 16;
    a2->f0xd0_32 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        memcpy(v2, ((char *)((void *)this)) + 32, (int64_t)v1 << 2);
        v3 = (int32_t)a2->f0xd0_32;
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_64 = v3;
    return a2;
}

uint64_t sub_140592930(struct s_14127ac00_0 *a1, uint64_t a2, uint64_t a3, struct s_140592930_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    struct s_140592930_32 *v1;
    uint8_t v2, v9, v10, v11;
    uint64_t v3, v5, v7;
    void *v4;
    bool v6;
    uint32_t v8;
    uint8_t local_69;
    uint64_t local_68;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    if (__builtin_expect(!!(a1 == NULL || a2 == 0), 0)) {
        return 0;
    }
    v1 = (struct s_140592930_32 *)a8;
    v2 = a7;
    v3 = a6;
    v4 = (void *)a5;
    v5 = (uint8_t)a3;
    v6 = (uint8_t)a3 > 40;
    if (!v6 && ((uint64_t)0x10800180000 >> (v5 & 0x3f)) & 1) {
        return sub_14059e0a0(a1, (uint8_t)a3, v4, v2);
    }
    if (!v6) {
        if (__builtin_expect(!!(((uint64_t)0x3f60000ff >> (v5 & 0x3f)) & 1), 0)) {
            *(uint32_u *)local_48 = v1->f0x0_32;
            *(uint8_t *)&local_48[4] = v1->f0x4_8;
            *(uint8_t *)&local_48[5] = v1->f0x5_8;
            *(uint32_u *)local_50 = a4->f0x0_32;
            *(uint8_t *)&local_50[4] = a4->f0x4_8;
            *(uint8_t *)&local_50[5] = a4->f0x5_8;
            v7 = sub_140592b10(a1, a2, (uint32_t)a3, ((struct s_140063cc0_0 *)(local_50)), ((uint64_t)(v4)), v3, v2, ((uint64_t)(local_48)));
            return v7;
        }
        if ((uint8_t)a3 == 14) {
            v7 = sub_14059d720(a1, a4->f0x0_32, a4->f0x4_8, v4, v3, v2);
            return v7;
        }
    }
    v8 = a4->f0x0_32;
    v9 = a4->f0x4_8;
    local_68 = a2;
    local_69 = a3;
    if ((uint8_t)sub_140592ad0(v8, v9) == 0) {
        v7 = 0;
    } else {
        v10 = a4->f0x5_8;
        *(uint32_u *)local_58 = v1->f0x0_32;
        *(uint8_t *)&local_58[4] = v1->f0x4_8;
        v11 = v1->f0x5_8;
        *(uint32_u *)local_60 = v8;
        *(uint8_t *)&local_60[4] = v9;
        *(uint8_t *)&local_60[5] = v10;
        *(uint8_t *)&local_58[5] = v11;
        v7 = sub_140593650(a1, local_68, (a3 & 0xffffffffffffff00) | local_69, ((struct s_140063cc0_0 *)(local_60)), ((uint64_t)(v4)), v3, v2, ((uint64_t)(local_58)));
    }
    return v7;
}

uint64_t sub_140592ad0(uint32_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_140592af0((uint8_t)(a2 == 1 ? a1 : 0));
}

uint64_t sub_140592af0(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0xdfdd >> (a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 16));
}

uint64_t sub_140592b10(void *a1, uint64_t a2, uint32_t a3, struct s_140592b10_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    uint128_t v1;
    uint8_t v2;
    struct s_140592b10_32 *v3;
    uint128_t local_98;
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[24];

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    v3 = (struct s_140592b10_32 *)a8;
    sub_140592bd0(local_60);
    *(uint32_u *)local_68 = v3->f0x0_32;
    *(uint8_t *)&local_68[4] = v3->f0x4_8;
    *(uint8_t *)&local_68[5] = v3->f0x5_8;
    *(uint32_u *)local_70 = a4->f0x0_32;
    *(uint8_t *)&local_70[4] = a4->f0x4_8;
    *(uint8_t *)&local_70[5] = a4->f0x5_8;
    local_98 = v1;
    return sub_140592c40(a1, a2, a3, ((struct s_140063cc0_0 *)(local_70)), __unset(stack_28), __unset(stack_30), v2, ((uint64_t)(local_68)), ((uint64_t)(local_60)));
}

void *sub_140592bd0(void *a1)
{
    *(uint64_u *)a1 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    return a1;
}

void *sub_140592bf0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_140592c30(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_140592c30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469780d0;
    return;
}

uint64_t sub_140592c40(void *a1, uint64_t a2, uint32_t a3, struct s_140592c40_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v9, v10;
    uint64_t v2, v3, v4, v6, v11, v13, v14, v15, v17, v18;
    int32_t v5, v8, v16;
    struct s_140592c40_32 *v7;
    void *v12;
    uint8_t local_68[6];
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (__builtin_expect(!!((((uint8_t)a3 > 40) | ((a2 == 0) | (a1 == NULL))) != 0), 0)) {
        return 0;
    }
    v1 = a7;
    if (__builtin_expect(!!(v1 > 40), 0)) {
        return 0;
    }
    if (((uint32_t)((uint64_t)0x3f60000ff >> ((uint8_t)a3 & 0x3f)) & 1) == 0) {
        return 0;
    }
    v2 = a6;
    v3 = a5;
    if (__builtin_expect(!!(v1 == 14 || ((uint32_t)((uint64_t)0x3f60000ff >> (v1 & 0x3f)) & 1) != 0), 0)) {
        v4 = a9;
        if (__builtin_expect(!!((uint8_t)a3 > 7), 0)) {
            v5 = (uint32_t)(uint8_t)a3 - 29;
            if (v5 > 4) {
                return 0;
            }
            switch ((uint64_t)v5) {
            case 0: case 3:
                v6 = sub_141995f70(v3, v2, v1, a1, v4);
                break;
            case 1:
                v6 = 0;
                break;
            case 2:
                v6 = sub_14019b070(v3, v2, v1, a1, v4);
                break;
            case 4:
                v6 = sub_1422e2d40(v3, v2, v1, a1, v4);
                break;
            default:
                __unreachable();
            }
        } else {
            switch ((uint64_t)(uint8_t)a3) {
            case 0:
                v6 = sub_141420540(v3, v2, v1, a1, v4);
                break;
            case 1:
                v6 = sub_14147e190(v3, v2, v1, a1, v4);
                break;
            case 2:
                v6 = sub_1422e3680(v3, v2, v1, a1, v4);
                break;
            case 3:
                v6 = sub_1422e33d0(v3, v2, v1, a1, v4);
                break;
            case 4:
                v6 = sub_1422e33d0(v3, v2, v1, a1, v4);
                break;
            case 5:
                v6 = sub_14142c4e0(v3, v2, v1, a1, v4);
                break;
            case 6:
                v6 = sub_1411c6420(v3, v2, v1, a1, v4);
                break;
            case 7:
                v6 = sub_140a2deb0(v3, v2, v1, a1, v4);
                break;
            default:
                __unreachable();
            }
        }
    } else {
        if (v1 != 11) {
            return 0;
        }
        v7 = (struct s_140592c40_32 *)a8;
        *(ptr_u *)&local_50[8] = a1;
        v8 = v7->f0x0_32;
        v9 = v7->f0x4_8;
        v10 = v7->f0x5_8;
        if (__builtin_expect(!!((uint8_t)sub_14127aaa0(v8, v9) != 0), 0)) {
            *(uint32_u *)local_68 = v8;
            *(uint8_t *)&local_68[4] = v9;
            *(uint64_u *)local_50 = 0;
            *(uint8_t *)&local_68[5] = v10;
            v11 = sub_14127aac0(((struct s_14127aaf0_0 *)(a5)), a6, ((struct s_140063cc0_0 *)(local_68)), ((uint64_t)(local_50)));
            if ((uint8_t)sub_1458130a0(v7->f0x0_32, v7->f0x4_8) == 0) {
                v12 = *(ptr_u *)&local_50[8];
                v13 = a3;
                v14 = *(uint64_u *)local_50;
            } else {
                if (v11 == 0) {
                    v15 = 0;
                } else {
                    v16 = wcslen(((void *)(v11))) * 3 + 3;
                    v17 = (uint64_t)((int64_t)(int32_t)v16 + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v15 = (uint64_t)local_68 - v17;
                    sub_14221f710(((void *)(v15)), ((void *)(v11)), v16);
                }
                v12 = *(ptr_u *)&local_50[8];
                v13 = a3;
                v11 = v15;
                v14 = *(uint64_u *)local_50;
            }
            v6 = sub_1422e39a0(v12, v13, ((void *)(v11)), v14);
        } else {
            v18 = a6;
            *(uint32_u *)local_60 = v8;
            *(uint8_t *)&local_60[4] = v9;
            *(uint8_t *)&local_60[5] = v10;
            *(uint32_u *)local_58 = a4->f0x0_32;
            *(uint8_t *)&local_58[4] = a4->f0x4_8;
            *(uint8_t *)&local_58[5] = a4->f0x5_8;
            v6 = sub_140592b10(((void *)(*(uint64_u *)&local_50[8])), a2, a3, ((struct s_140063cc0_0 *)(local_58)), a5, v18, (uint8_t)(v18 == 8 ? (uint32_t)32 : 6), ((uint64_t)(local_60)));
        }
    }
    return v6;
}

void class_1461a9290__vf13(uint64_t a1, struct s_140592fb0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v12;
    struct s_140592fb0_32 *v3;
    uint64_t v4, v5, v10;
    int32_t v6, v9, v11;
    int32_t v7, v8;
    struct s_140592fb0_33 *v13;
    struct s_140592fb0_34 *v14;
    struct s_1405932b0_0 *v15;
    struct s_140592fb0_35 *v16;
    uint8_t local_158[48];
    uint8_t local_128[16];
    uint8_t local_118[212];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)v1 = 0;
    v3 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_14999aba0));
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!((void *)local_118 == a2), 0)) {
        v4 = 0;
        v5 = 0;
        v6 = *(uint32_u *)0xfffffffffffffffc;
    } else {
        v7 = a2->f0xd0_32;
        *(uint32_u *)&local_118[208] = v7;
        if (v7 == 0) {
            *(ptr_u *)local_118 = &local_118[16];
            *(uint64_u *)&local_118[8] = 0;
            v4 = (uint64_t)&local_118[16];
            v5 = 0;
            v6 = 0;
        } else {
            memcpy(&local_118[16], ((char *)((void *)a2)) + 16, (int64_t)v7 << 2);
            v8 = *(uint32_u *)&local_118[208];
            *(ptr_u *)local_118 = &local_118[16];
            *(uint64_u *)&local_118[8] = v8;
            v6 = *(uint32_u *)(local_158 + ((int64_t)v8 << 2) + 76);
            if (v8 == 0) {
                v4 = (uint64_t)&local_118[16];
                v5 = v8;
            } else {
                v9 = v8 - 1;
                *(uint32_u *)&local_118[208] = v9;
                *(ptr_u *)local_118 = &local_118[16];
                *(uint64_u *)&local_118[8] = (int32_t)v9;
                if (v9 >= 3) {
                    v10 = (int64_t)v8 - 2;
                    v11 = *(uint32_u *)(local_158 + ((int64_t)(int32_t)v9 << 2) + 76);
                    *(uint32_u *)&local_118[208] = v10;
                    *(ptr_u *)local_118 = &local_118[16];
                    *(uint64_u *)&local_118[8] = v10;
                    sub_140593210(v3->f0x8_32, ((void *)(v3->f0x10_64)), ((struct s_140593400_0 *)(local_128)), &local_118[16], v10);
                    if (*(uint64_u *)&local_128[8] == 0) {
                        v12 = NULL;
                    } else {
                        v13 = ((struct s_140592fb0_33 *)(*(ptr_u *)local_128));
                        if (v13 == NULL) {
                            v12 = NULL;
                        } else if (v11 == 0x1ee57836) {
                            v12 = (void *)v13->f0xe8_64;
                        } else {
                            v12 = (void *)sub_140593220(((struct s_140040120_33 *)(v13->f0x78_64)), v11);
                            if (__builtin_expect(!!(v12 == NULL), 1)) {
                                v14 = (struct s_140592fb0_34 *)sub_140593240(v13);
                                if (v14 == NULL) {
                                    v12 = NULL;
                                    goto L_b11;
                                }
                                v12 = (void *)sub_140593280(v14->f0x16c_32, ((void *)(v14->f0x170_64)), v11);
                            }
                        }
                    }
                L_b11:
                    sub_1405932b0(((struct s_14031f560_33 *)(*(uint64_u *)&local_128[8])));
                    goto L_b12;
                }
                v4 = (uint64_t)&local_118[16];
                v5 = (int32_t)v9;
            }
        }
    }
    sub_140593210(v3->f0x8_32, ((void *)(v3->f0x10_64)), ((struct s_140593400_0 *)(local_128)), ((void *)(v4)), v5);
    v12 = *(ptr_u *)local_128;
    v15 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_128[8]));
    sub_1405932b0(v15);
    if (v15 == NULL) {
        return;
    }
L_b12:
    if (v12 == NULL) {
        return;
    }
    *(ptr_u *)a4 = v12;
    *(uint64_u *)a3 = VCALL(v12, 2)(v12);
    if (*(uint64_u *)a4 == 0) {
        return;
    }
    v16 = (struct s_140592fb0_35 *)sub_140593230(((struct s_144fcd060_0 *)(VCALL(v12, 2)(v12))), v6);
    *(ptr_u *)v2 = v16;
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        *(uint64_u *)v2 = 0;
        return;
    }
    *(ptr_u *)v1 = ((char *)(v12)) + *(uint64_u *)(v16->f0x8_64 + 16);
    return;
}

struct class_14659e650 *class_14619dba0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146851228));
}

void sub_140593210(uint32_t a1, void *a2, struct s_140593400_0 *a3, void *a4, uint64_t a5)
{
    sub_1405932f0(a1, a2, a3, a4, a5); return;
}

uint64_t sub_140593220(struct s_142a45850_0 *a1, uint32_t a2)
{
    return sub_142a45850(a1, a2);
}

uint64_t sub_140593230(struct s_144fcd060_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fcd060(a1, a2, 1)));
}

void *sub_140593240(void *a1)
{
    uint8_t local_14[4];

    sub_14066a3d0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}

void *sub_140593280(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_140593280_32 *v3;

    if (a3 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_1404fbb70_34 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 != NULL && v3->f0x134_32 == a3) {
            return (void *)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}

void sub_1405932b0(struct s_1405932b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 != NULL) {
        v1 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v1 == 1), 0)) {
            v2 = sub_144de8620();
            v3 = atomic_cas64((uint64_t)&a1->f0x8_64, v2, 0xffffffffffffffff);
            VCALL(a1, 8)(a1); return;
        }
    }
    return;
}

void sub_1405932f0(uint32_t a1, void *a2, struct s_140593400_0 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v16, v17;
    struct s_144f21d00_0 *v2;
    int32_t v3, v4, v6, v7, v10, v12, v13, v14, v19;
    uint128_t v5, v9;
    void *v8, *v11, *v18;
    struct s_1405934a0_0 *v15;
    uint8_t local_28[8];

    v1 = a5;
    if (v1 == 0) {
        v2 = NULL;
        sub_140593400(a3, v2); return;
    }
    if (a1 == 0) {
        v2 = NULL;
        sub_140593400(a3, v2); return;
    }
    v3 = *(uint32_u *)a4;
    v4 = a1 - 1;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != v3) goto continue_1405933db;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 0)) {
                    v2 = NULL;
                    sub_140593400(a3, v2); return;
                }
                v15 = ((struct s_1405934a0_0 *)(*(ptr_u *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL) {
                    v2 = NULL;
                    sub_140593400(a3, v2); return;
                }
                if (v1 == 1) {
                    v16 = 0;
                } else {
                    v17 = v1 << 2;
                    v18 = ((char *)(a4)) + 4;
                    v16 = sub_144dd1900(v18, v17 - 4, *(uint32_u *)(((char *)(a4)) + v17 - 4));
                }
                *(uint32_u *)local_28 = v3;
                *(uint32_u *)&local_28[4] = v16;
                v2 = (struct s_144f21d00_0 *)sub_1405934a0(v15, ((struct s_140005030_32 *)(local_28)));
                sub_140593400(a3, v2); return;
            continue_1405933db:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = NULL;
    sub_140593400(a3, v2); return;
}

struct s_140593400_0 *sub_140593400(struct s_140593400_0 *a1, struct s_144f21d00_0 *a2)
{
    struct s_140593400_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    if (a2 == NULL) {
        return a1;
    }
    if ((uint8_t)sub_140593480(a2) != 0) {
        v1 = (struct s_140593400_32 *)sub_14076bf70(((struct s_14050c330_0 *)(a1->f0x0_64)));
        a1->f0x8_64 = (uint64_t)v1;
        v2 = v1->f0x8_64;
        if (__builtin_expect(!!(sub_144de8620() != v2), 0)) {
            VCALL(v1, 7)(v1);
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v3);
        }
        v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return a1;
}

int8_t sub_140593480(struct s_144f21d00_0 *a1)
{
    bool v1;

    v1 = sub_14076bf90(a1) != 0;
    return v1;
}

void *sub_1405934a0(struct s_1405934a0_0 *a1, struct s_1405934a0_1 *a2)
{
    uint32_t v1, v2, v3, v11, v12;
    bool v4;
    struct s_1405934a0_32 *v5;
    int32_t v6;
    void *v7, *v8;
    uint64_t v9, v13, v14, v15;
    struct s_1405934a0_33 *v10;
    struct s_1405934a0_34 *v16;
    uint64_t local_40;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return ((char *)((void *)a1)) + 24;
    }
    v3 = a1->f0x1338_32;
    v4 = v3 == 0;
    if (!v4) {
        v5 = ((struct s_1405934a0_32 *)(*(ptr_u *)(a1->f0x1330_64 + (((((uint64_t)v1 << 32) | v2) % v3) << 3))));
        for (; v5 != NULL; v5 = ((struct s_1405934a0_32 *)(v5->f0x10_64))) {
            if (__builtin_expect(!!(v1 == v5->f0x0_32 && v2 == v5->f0x4_32), 0)) {
                return (void *)v5->f0x8_64;
            }
        }
    }
    v6 = a1->f0x12e4_32;
    if (v6 < 1) {
        return NULL;
    }
    v7 = (void *)a1->f0x12e8_64;
    v8 = (void *)a1->f0x12f8_64;
    v9 = 0;
    do {
        if ((*(uint8_t *)(((char *)(v8)) + v9) & 4) != 0) goto continue_140593563;
        v10 = ((struct s_140438b20_0 *)(*(ptr_u *)(((char *)(v7)) + (v9 << 3))));
        if (v10 == NULL || v10->f0x80_32 != v1 || v10->f0x84_32 != v2) goto continue_140593563;
        if (__builtin_expect(!!(v4), 0)) {
            sub_14059cb10(((struct s_14059cb10_0 *)(((char *)((void *)a1)) + 4912)));
            v11 = a1->f0x1338_32;
        } else {
            v11 = v3;
        }
        v12 = a1->f0x1340_32 + 1;
        a1->f0x1340_32 = v12;
        if (__builtin_expect(!!(v12 == v11 && a1->f0x1347_8 != 0), 0)) {
            v13 = sub_1400f6200(v11);
            sub_1456c9c30(((struct s_14059cb10_0 *)(((char *)((void *)a1)) + 4912)), (uint32_t)v13);
            v11 = a1->f0x1338_32;
        }
        v14 = ((((uint64_t)a2->f0x0_32 << 32) | a2->f0x4_32) % v11) << 3;
        v15 = *(uint64_u *)(a1->f0x1330_64 + v14);
        sub_144fc9930(&local_40, 0);
        v16 = (struct s_1405934a0_34 *)sub_144d9c140(8, 24);
        sub_144fd9d80(local_40);
        if (v16 != NULL) {
            v16->f0x0_32 = a2->f0x0_32;
            v16->f0x4_32 = a2->f0x4_32;
            v16->f0x8_64 = (uint64_t)v10;
            v16->f0x10_64 = v15;
        }
        *(ptr_u *)(a1->f0x1330_64 + v14) = v16;
        return (void *)v10;
    continue_140593563:
        v9 = v9 + 1;
    } while ((uint64_t)v6 != v9);
    return NULL;
}

int32_t sub_140593650(struct s_14127ac00_0 *a1, uint64_t a2, uint32_t a3, struct s_140593650_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    uint128_t v1;
    uint8_t v2;
    struct s_140593650_32 *v3;
    uint128_t local_98;
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[24];

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    v3 = (struct s_140593650_32 *)a8;
    sub_140592bd0(local_60);
    *(uint32_u *)local_68 = v3->f0x0_32;
    *(uint8_t *)&local_68[4] = v3->f0x4_8;
    *(uint8_t *)&local_68[5] = v3->f0x5_8;
    *(uint32_u *)local_70 = a4->f0x0_32;
    *(uint8_t *)&local_70[4] = a4->f0x4_8;
    *(uint8_t *)&local_70[5] = a4->f0x5_8;
    local_98 = v1;
    return sub_140593f90(a1, a2, (uint8_t)a3, ((struct s_140063cc0_0 *)(local_70)), __unset(stack_28), __unset(stack_30), v2, ((uint64_t)(local_68)), ((uint64_t)(local_60)));
}

uint64_t class_1461a9090::vf3(uint64_t a2, uint64_t a3, void *a4)
{
    return VCALL(a4, 5)(a4, this->f0x8_64, a3, a4);
}

void sub_140593730(struct s_140593730_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_14066b190_0 *v2;
    struct s_140593730_32 *v3;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a1->f0x13c_32;
    *(uint32_u *)a2 = v1;
    if (v1 != 0x67fa8f3) {
        return;
    }
    if ((a1->f0x148_8 & 4) == 0) {
        v2 = (struct s_14066b190_0 *)a1->f0x88_64;
        if ((uint8_t)sub_140299090(v2) != 0) {
            sub_140bf5ef0(local_1c);
            v3 = (struct s_140593730_32 *)sub_14066b190(v2, local_1c);
            if (v3 != NULL) {
                if ((uint8_t)sub_1417fe670(((void *)(v3->f0x8_64))) != 1) {
                    v4 = 0x67fa8f3;
                    *(uint32_u *)a2 = v4;
                    return;
                }
                sub_144043a10(((void *)(v3->f0x8_64)), &local_20);
                v4 = local_20;
                *(uint32_u *)a2 = v4;
                return;
            }
        }
        v4 = 0x67fa8f3;
        *(uint32_u *)a2 = v4;
        return;
    }
    *(uint32_u *)a2 = 0x67fa8f3;
    return;
}

uint64_t class_1461a2c90::vf16(void *a2)
{
    struct s_141561ea0_0 *v1;
    struct s_1422b9220_0 *v2;
    struct s_14052fd40_0 *v3;
    struct s_14052fd40_0 *v4;
    uint8_t local_1c[4];

    sub_140593940(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0) {
        if (this->f0x1b0_64 != 0) {
            sub_140b851e0(((struct s_14050c330_0 *)(this)));
        }
    } else {
        sub_140593950(local_1c);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0), 0)) {
            v1 = (struct s_141561ea0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
            v2 = (struct s_1422b9220_0 *)sub_14530d6f0(v1);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
            v2 = (struct s_1422b9220_0 *)sub_141561ea0(v1);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            sub_1422b9220(v2);
        } else {
            sub_1405916c0(local_1c);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   != 0), 0)) {
                if ((uint8_t)sub_140594270(this) != 0) {
                    v3 = (struct s_14052fd40_0 *)sub_14059d840(this);
                    sub_1405915b0(v3, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x155_8);
                }
                v2 = (struct s_1422b9220_0 *)sub_140594510(this);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    return (uint64_t)v2;
                }
                if (this->f0x155_8 != 0) {
                    return (uint64_t)v2;
                }
                v4 = (struct s_14052fd40_0 *)sub_1422b88f0(this);
                v2 = (struct s_1422b9220_0 *)sub_1405915b0(v4, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x155_8);
                return (uint64_t)v2;
            }
            sub_140591560(local_1c);
            v2 = (struct s_1422b9220_0 *)VCALL(a2, 0)(a2, local_1c);
            if ((uint8_t)(uint64_t)v2 == 0) {
                return (uint64_t)v2;
            }
            if ((uint8_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32) == 0) {
                v2 = (struct s_1422b9220_0 *)sub_1407be1e0(this->f0x5c_32, this->f0x64_32);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
                    return (uint64_t)v2;
                }
            }
            sub_14066a450(((struct s_14050c330_0 *)(this)));
        }
    }
    v2 = (struct s_1422b9220_0 *)sub_14076c100(((struct s_14050c330_0 *)(this)), 1536);
    return (uint64_t)v2;
}

void sub_140593940(void *a1)
{
    *(uint32_u *)a1 = 0x4d1b45a2;
    return;
}

void sub_140593950(void *a1)
{
    *(uint32_u *)a1 = 0xea7ac5d6;
    return;
}

void sub_140593960(struct s_14530dc70_0 *a1, uint32_t a2, void *a3)
{
    struct s_140593960_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint128_t v5;
    struct s_14530e230_0 *v6;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (struct s_140593960_32 *)sub_14530dc70(a1);
    v2 = ((uint64_t)(sub_14530ec90(v1)));
    v3 = a2 - 1;
    if (__builtin_expect(!!(v3 < 6), 0)) {
        v4 = *(uint64_u *)v2;
        switch ((uint64_t)v3) {
        case 0:
            v5 = v_fmul32x4((uint128_t)v4, u128(0xbf000000bf000000, 0xbf000000bf000000));
            break;
        case 1:
            v5 = v_shuffle32x4(0, insert128((uint128_t)v4, as_u32(as_f32((uint32_t)v4) * -0.5f), 0, 32), 4, 1, 2, 3);
            break;
        case 2:
            v5 = v_shuffle32x4((uint128_t)v4 ^ u128(0x8000000080000000, 0x8000000080000000), insert128((uint128_t)v4, as_u32(as_f32((uint32_t)v4) * -0.5f), 0, 32), 4, 1, 2, 3);
            break;
        case 3:
            v5 = (uint128_t)v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 4:
            v5 = v_shuffle32x4((uint128_t)v4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 5, 2, 3);
            break;
        case 5:
            v5 = v_shuffle32x4(0, (uint128_t)v4 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
            break;
        default:
            __unreachable();
        }
    } else {
        v5 = 0;
    }
    v6 = (struct s_14530e230_0 *)v1->f0x70_64;
    local_48 = v1->f0x108_64;
    sub_140593a90(v6, &local_48, &local_50);
    sub_140593ab0(v1, &local_58);
    *(uint64_u *)a3 = v_fmul32x4(v_fmul32x4(v5, (uint128_t)local_50), (uint128_t)local_58);
    return;
}

void sub_140593a90(struct s_14530e230_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14530e230(a1, &local_18, a3);
    return;
}

void sub_140593ab0(struct s_140593ab0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t local_64;
    uint8_t local_60[16];
    uint64_t local_50;
    uint128_t local_48;

    local_48 = a1->f0x110_64;
    sub_140622ef0(&local_48, local_60);
    VCALL(a1, 56)(a1, &local_50);
    v1 = local_50;
    v2 = *(uint64_u *)local_60;
    *(ptr_u *)local_60 = (void *)&g_146316700;
    local_64 = 0x3f800000;
    *(ptr_u *)&local_60[8] = &local_64;
    sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), local_60);
    v3 = local_64;
    *(uint64_u *)a2 = v_fmul32x4(v_fmul32x4(v1, v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    return;
}

void *sub_140593b50(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f8000003f800000;
    return a2;
}

void *class_14619f590::vf56(void *a2)
{
    struct s_140593b70_32 *v1;
    struct s_14530e230_0 *v2;
    uint128_t local_18;

    v1 = (struct s_140593b70_32 *)sub_144f21d00(((struct s_14050c330_0 *)(this)));
    v2 = (struct s_14530e230_0 *)v1->f0x70_64;
    local_18 = v1->f0x108_64;
    sub_14530e230(v2, &local_18, a2);
    return a2;
}

void *class_146312440::vf56(void *a2)
{
    *(uint64_u *)a2 = 0;
    if (sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0) != 0) {
        *(uint64_u *)a2 = this->f0x1c0_64;
    }
    return a2;
}

uint64_t sub_140593c00(struct s_140593c00_0 *a1, struct s_140594660_0 *a2, uint8_t a3)
{
    uint8_t v1, v13, v14;
    struct s_140593c00_32 *v2;
    uint32_t v3, v9, v10, v11, v12;
    struct s_14530e230_0 *v4;
    float v5, v7;
    uint128_t v6, v8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[24];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x14c_8;
    v2 = (struct s_140593c00_32 *)((struct class_146528770 *)((struct class_146528770 *)a1))->sub_140593e30();
    if ((v1 & 0x4e) == 0) {
        return (uint64_t)v2;
    }
    v3 = v_fcmp_oeq32x4((uint128_t)v2->f0x0_32, 0) & v_fcmp_oeq32x4((uint128_t)v2->f0x4_32, 0);
    if (((uint8_t)v3 & a3) != 0) {
        return v3;
    }
    sub_140593e40(a1, &local_98);
    v4 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_58 = a1->f0x108_64;
    sub_140593a90(v4, &local_58, local_90);
    v5 = *(float_u *)local_90;
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), 1)) {
        v6 = 0x3f800000;
    } else {
        v6 = (uint128_t)as_u32(v5);
    }
    v7 = *(float_u *)&local_90[4];
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7)) {
        v8 = 0x3f800000;
    } else {
        v8 = (uint128_t)as_u32(v7);
    }
    sub_140593ab0(a1, &local_a0);
    local_a8 = v_fdiv32x4(v_fsub32x4((uint128_t)a1->f0x120_64, (uint128_t)local_98), v_shuffle32x4(v6, v8, 0, 4, 2, 3));
    v9 = a1->f0x128_32;
    *(ptr_u *)local_80 = (void *)&g_146316840;
    *(ptr_u *)&local_80[8] = &local_88;
    *(uint64_u *)local_b0 = 0;
    local_88 = 0x3f0000003f000000;
    *(ptr_u *)&local_80[16] = local_b0;
    sub_140591110(a1, ((uint64_t)(local_80)));
    *(ptr_u *)local_80 = (void *)&g_146316880;
    *(ptr_u *)&local_80[8] = &local_88;
    sub_140591110(a1, ((uint64_t)(local_80)));
    v10 = a1->f0x148_32;
    if (a3 == 0) {
        *(uint64_u *)local_b0 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v11 = *(uint32_u *)&local_b0[4];
        v12 = *(uint32_u *)local_b0;
    }
    v13 = a1->f0x151_8;
    v14 = a1->f0x152_8;
    local_68 = local_a0;
    v2 = (struct s_140593c00_32 *)sub_140594660(a2, ((struct s_140008a30_3 *)(&local_a8)), v2, &local_68, v12, v11, v9, ((uint64_t)(&local_88)), (uint8_t)((v10 & 2) >> 1), v13, v14);
    return (uint64_t)v2;
}

void *class_146528770::sub_140593e30()
{
    return ((char *)((void *)this)) + 280;
}

void sub_140593e40(struct s_140593f40_0 *a1, void *a2)
{
    struct s_140591260_0 *v1;
    uint64_t local_18;

    *(uint64_u *)a2 = 0;
    v1 = (struct s_140591260_0 *)sub_140593e80(a1);
    if (v1 != NULL) {
        sub_140593e90(v1, &local_18);
        *(uint64_u *)a2 = local_18;
    }
    return;
}

uint64_t sub_140593e80(struct s_140593f40_0 *a1)
{
    return sub_140593ec0(a1);
}

struct s_144f21c60_0 *sub_140593e90(struct s_140591260_0 *a1, void *a2)
{
    struct s_144f21c60_0 *v1;
    uint64_t local_20;

    v1 = (struct s_144f21c60_0 *)sub_140591260(a1, ((struct s_140007b80_0 *)(&local_20)));
    *(uint64_u *)a2 = local_20;
    return v1;
}

uint64_t sub_140593ec0(struct s_140593f40_0 *a1)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140593f30(&local_1c);
    v1 = local_1c;
    do {
        local_20 = v1;
        a1 = (struct s_140593f40_0 *)sub_140593f40(a1, &local_20);
        if (a1 == NULL) break;
    } while ((uint8_t)sub_140593f10(a1) == 0);
    return (uint64_t)a1;
}

int8_t sub_140593f10(void *a1)
{
    return sub_144d9db40(((void *)(*(uint64_u *)(((char *)(sub_144ded1e0(a1))) + 8))));
}

void sub_140593f30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146973600;
    return;
}

void *sub_140593f40(struct s_140593f40_0 *a1, void *a2)
{
    struct s_140593f40_0 *v1;
    uint32_t local_1c;

    for (;;) {
        a1 = (struct s_140593f40_0 *)a1->f0x70_64;
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
        local_1c = *(uint32_u *)a2;
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, &local_1c)   != 0 ? a1 : NULL;
        if (v1 != NULL) break;
    }
    return (void *)v1;
}

int32_t sub_140593f90(struct s_14127ac00_0 *a1, uint64_t a2, uint8_t a3, struct s_140593f90_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v8, v16, v18;
    uint8_t v2, v3, v5, v9, v10, v11, v12, v19, v20;
    struct s_140593f90_32 *v7;
    struct s_14127aaf0_0 *v13;
    uint64_t v14, v15, v17, v21, v22, v23, v24;
    struct s_1422e1cc0_3 *v25;
    void *v26;
    uint64_t local_c8;
    uint8_t local_b6;
    uint8_t local_b5;
    uint32_t local_b4;
    uint8_t local_b0[6];
    uint8_t local_a8[6];
    uint8_t local_a0[6];
    uint8_t local_98[6];
    uint8_t local_90[6];
    uint8_t local_88[6];
    uint8_t local_80[8];

    if (__builtin_expect(!!(((a3 != 11) | ((a2 == 0) | (a1 == NULL))) != 0), 1)) {
        return 0;
    }
    v1 = a4->f0x0_32;
    v2 = a4->f0x4_8;
    v3 = a4->f0x5_8;
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if ((uint8_t)sub_140592ad0(v1, v2) == 0) {
        return 0;
    }
    v5 = a7;
    v6 = v2 == 1 ? v1 : 0;
    if (v5 > 40) {
        return 0;
    }
    if (a6 == 0 || ((uint32_t)((uint64_t)0x1fc09ffff00 >> (v5 & 0x3f)) & 1) != 0) {
        if (v5 != 11) {
            return 0;
        }
        v7 = (struct s_140593f90_32 *)a8;
        v8 = v7->f0x0_32;
        v9 = v7->f0x4_8;
        local_b5 = v7->f0x5_8;
        local_b4 = v8;
        local_b6 = v9;
        if ((uint8_t)sub_140576740(v8, v9) == 0) {
            return 0;
        }
        v10 = local_b6 == 1 ? local_b4 : 0;
        if ((uint8_t)sub_1405767a0(v10) != 0) {
            if ((uint8_t)sub_1419f8470(v1, v2) == 0) {
                v11 = local_b6;
                v12 = local_b5;
                v13 = (struct s_14127aaf0_0 *)a5;
                *(uint32_u *)local_a0 = local_b4;
                *(uint8_t *)&local_a0[4] = v11;
                *(uint8_t *)&local_a0[5] = v12;
                v14 = a6;
                *(uint32_u *)local_a8 = v1;
                *(uint8_t *)&local_a8[4] = v2;
                *(uint8_t *)&local_a8[5] = v3;
                v15 = sub_14574a2a0(a1, a2, ((struct s_140063cc0_0 *)(local_a8)), v13, v14, ((uint64_t)(local_a0)));
                return v15;
            }
            v16 = local_b4;
            v17 = a5;
            *(uint32_u *)local_98 = v1;
            *(uint8_t *)&local_98[4] = v2;
            *(uint8_t *)&local_98[5] = v3;
            *(uint32_u *)local_90 = v16;
            *(uint8_t *)&local_90[4] = local_b6;
            *(uint8_t *)&local_90[5] = local_b5;
            v15 = sub_1422e2630(a1, ((struct s_140063cc0_0 *)(local_98)), v17, ((struct s_1400554e0_0 *)(local_90)));
            return v15;
        }
        if ((uint8_t)sub_140576790(v10) == 0) {
            return 0;
        }
        v18 = local_b4;
        v19 = local_b6;
        v20 = local_b5;
        *(uint64_u *)local_80 = 0;
        *(uint32_u *)local_b0 = v18;
        *(uint8_t *)&local_b0[4] = v19;
        *(uint8_t *)&local_b0[5] = v20;
        v21 = sub_14127aac0(((struct s_14127aaf0_0 *)(a5)), a6, ((struct s_140063cc0_0 *)(local_b0)), ((uint64_t)(local_80)));
        if ((uint8_t)sub_141a5bf80(v10) != 0) {
            v15 = sub_1422e26e0(a1, a2, v6, v4, v21);
            return v15;
        }
        v22 = *(uint64_u *)local_80;
        local_c8 = v21;
    } else {
        if ((uint8_t)sub_1419f8470(v1, v2) != 0) {
            v23 = sub_1422e1bb0(v5);
            if (((a6 != a2) | ((uint8_t)v23 ^ 1)) == 0) {
                v24 = a5;
                *(uint32_u *)local_88 = v1;
                *(uint8_t *)&local_88[4] = v2;
                *(uint8_t *)&local_88[5] = v3;
                v15 = sub_1422e1bd0(a1, ((struct s_1400554e0_0 *)(local_88)), v24, a2, v5);
                return v15;
            }
        }
        v25 = (struct s_1422e1cc0_3 *)a9;
        v26 = (void *)a5;
        *(uint8_t *)local_80 = 0;
        if ((uint32_t)sub_1422e1cc0(local_80, v26, v5, v25) != 2) {
            return 0;
        }
        v22 = (uint32_t)sub_14100beb0(local_80);
        local_c8 = (uint64_t)local_80;
    }
    v15 = sub_14127ac00(a1, a2, v6, v4, local_c8, v22);
    return v15;
}

int32_t sub_140594270(struct class_1461a2c90 *a1)
{
    if ((uint8_t)sub_1410db420(a1) == 0) {
        return 0;
    }
    return sub_14530d6f0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 368)));
}

void sub_1405942a0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v14, v15;
    uint128_t v2, v6;
    void *v5, *v8;
    uint64_t v12;
    struct s_1405942a0_32 *v13;

    if (a1 == 0) {
        *(uint128_u *)a3 = 0;
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != a4) goto continue_1405942f9;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    *(uint128_u *)a3 = 0;
                    return;
                }
                v12 = (uint64_t)a2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(v12 + 32)));
                *(uint128_u *)a3 = *(uint128_u *)(v12 + 24);
                if (v13 == NULL) {
                    return;
                }
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
                return;
            continue_1405942f9:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    *(uint128_u *)a3 = 0;
    return;
}

int8_t sub_140594360(struct s_140594360_0 *a1)
{
    struct class_146209ce0 *v1;
    struct s_14059ab40_0 *v2;
    void *v3;
    uint8_t v4, v7, v11;
    uint64_t v5, v6;
    uint32_t v8, v9, v10;
    uint8_t local_e0[25];
    uint8_t local_c0[16];

    v1 = (struct class_146209ce0 *)sub_14059d8f0(((struct s_14050c330_0 *)(a1->f0x70_64)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14059ab40_0 *)((struct class_146209ce0 *)(v1))->vf113();
    }
    v3 = ((char *)((void *)a1)) + 200;
    *(ptr_u *)local_e0 = (void *)&g_1463169c0;
    *(ptr_u *)&local_e0[8] = v2;
    *(ptr_u *)&local_e0[16] = v3;
    *(uint8_t *)&local_e0[24] = 0;
    sub_140591110(a1, ((uint64_t)(local_e0)));
    v4 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v3)));
    if (v4 == 0) {
        if (*(uint8_t *)&local_e0[24] == 0) {
            v5 = VCALL(a1, 17)(a1);
            v6 = VCALL(a1, 18)(a1);
            if (v2 != NULL) {
                v7 = a1->f0x155_8;
                if ((uint8_t)sub_14530d6f0(v2) != 0) {
                    v8 = (uint32_t)v7 << 1;
                    *(uint8_t *)local_c0 = 0;
                    sub_14059ab20(a1, local_c0);
                    if (v5 == 0) {
                        if ((uint32_t)v6 != 6) {
                            sub_140d1a020(v2, ((struct s_14052fd40_0 *)(v3)), (uint32_t)v6, ((uint64_t)(local_c0)), v8);
                            if ((uint32_t)v6 != 3) {
                                v4 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v3)));
                            } else {
                                v9 = atomic_or32((uint64_t)&a1->f0x148_32, 2);
                                v4 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v3)));
                            }
                        } else {
                            sub_140b1fe60(v2, ((struct s_14052fd40_0 *)(v3)), ((uint64_t)(local_c0)), v8);
                            v10 = atomic_or32((uint64_t)&a1->f0x148_32, 2);
                            v4 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v3)));
                        }
                    } else {
                        sub_14059ab40(v2, ((struct s_14052fd40_0 *)(v3)), ((void *)(v5)), ((uint64_t)(local_c0)), v8, 0, 0);
                        v4 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v3)));
                    }
                }
            }
        }
    }
    if (v4 == 0) {
        v11 = 0;
    } else {
        VCALL(a1, 59)(a1, v1, v3);
        *(ptr_u *)local_c0 = (void *)&g_146316a00;
        *(ptr_u *)&local_c0[8] = v3;
        sub_140591110(a1, ((uint64_t)(local_c0)));
        v11 = 1;
    }
    return v11;
}

uint64_t class_1461abec0::vf11(struct s_14052fd40_0 *a2)
{
    uint128_t xmm0;

    return sub_1405949f0(a2, this->f0x20_64, insert128(xmm0, as_u64((double)(int32_t)this->f0x30_32), 0, 64), this->f0x2c_8);
}

int32_t sub_140594510(struct class_1461a2c90 *a1)
{
    if ((uint8_t)sub_1410db420(a1) == 0) {
        return 0;
    }
    return sub_14530d6f0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 384)));
}

void sub_140594540(struct s_140594540_0 *a1, struct s_140594540_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v9, *v12, *v13;
    uint64_t v3, v4;
    struct s_140594540_32 *v5;
    int32_t v6, v11;
    struct s_140594540_33 *v10;
    uint64_t local_48;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        local_48 = (uint64_t)v2;
        v4 = 0;
        do {
            v5 = ((struct s_1402bd3b0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = a2->f0x200_32;
            v7 = ((char *)((void *)a2)) + ((int64_t)v6 << 5);
            v8 = ((char *)(v7)) + 8;
            a2->f0x200_32 = v6 + 1;
            *(ptr_u *)v7 = v5;
            sub_140a21bd0(((void *)(a1->f0x18_64)));
            sub_140594640(v5->f0x10_64, ((void *)(v5->f0x18_64)), v8, a4);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v9 = (void *)a1->f0x18_64;
    v10 = (struct s_140594540_33 *)VCALL(v9, 7)(v9, a1);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = a2->f0x200_32;
        a2->f0x200_32 = v11 + 1;
        v12 = ((char *)((void *)a2)) + ((int64_t)v11 << 5);
        v13 = ((char *)(v12)) + 8;
        *(ptr_u *)v12 = v10;
        sub_140a21bd0(((void *)(a1->f0x18_64)));
        sub_140594640(v10->f0x10_64, ((void *)(v10->f0x18_64)), v13, a4); return;
    }
    return;
}

void sub_140594640(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    VCALL(a2, 6)(a2, a3, a4, a1); return;
}
