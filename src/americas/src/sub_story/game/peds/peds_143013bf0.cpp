#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_14116a9b0.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/animation/animation_145a85580.h"

int32_t class_1463b72e0::vf1()
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->f0x100_32 = 0x1ffff;
    v1 = this->f0x104_32;
    local_48 = 0;
    local_38 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        this->f0x104_32 = 0;
    }
    this->f0x118_32 = 0x1ffff;
    v2 = this->f0x11c_32;
    local_68 = 0;
    local_58 = v2;
    if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
        this->f0x11c_32 = 0;
    }
    this->f0x130_32 = 0x1ffff;
    v3 = this->f0x134_32;
    local_88 = 0;
    local_78 = v3;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        this->f0x134_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    sub_141620010(((struct s_140128cb0_0 *)(((char *)((void *)this)) + 16)));
    sub_14037d8d0(((struct s_140086070_2 *)(((char *)((void *)this)) + 112)));
    sub_144e3af40(((char *)((void *)this)) + 216);
    this->f0xc0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xc8_32 = 0;
    this->f0x158_16 = 0;
    this->f0xd0_64 = 0;
    this->f0xc4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0xcc_32 = 0;
    v4 = ((uint32_t)this->f0x15f_8 << 24) | 0xff0000;
    this->f0x15c_32 = v4;
    this->f0x150_64 = (uint64_t)&g_147f02cd8;
    this->f0xdc_32 = 0;
    return v4;
}

int8_t sub_143013d60(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9;
    struct s_143013d60_32 *v2;
    struct s_143013d60_33 *v7;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
                v4 = v2->f0x30_32;
                v5 = v3 & v4;
                if (v5 == v4) {
                    if (v2->f0x0_64 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v6 = a2 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
            return (v7->f0x0_64 != 0) & ((((a2 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0);
        }
    }
    return 0;
}

int64_t sub_143013e20(float a1)
{
    return f32_to_i64_trunc(a1 * 1000.0f);
}

int32_t class_1463b7310::vf1()
{
    uint64_t v1;

    v1 = ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->vf1();
    this->f0x170_64 = 73;
    this->f0x17c_8 = 0;
    this->f0x15c_8 = 1;
    this->f0x178_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0xe2_8 = this->f0xe2_8 | 2;
    return v1;
}

int32_t class_1463b7340::vf1()
{
    uint32_t v1;

    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->vf1();
    this->f0x170_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x174_32 = v1;
    return v1;
}

uint64_t class_1463b7340::ctor(struct s_140083b20_1 *a2)
{
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->ctor_2(a2);
    this->vt = ((struct class_1463b7340_vtbl *)((void *)&g_1463b7340));
    return ((uint64_t)(sub_145a855b0(this, ((struct class_1463b7340 *)(a2)))));
}

int8_t sub_143013ef0(struct s_143013ef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    int64_t v4;

    v1 = sub_144fd53c0();
    if ((uint8_t)sub_144e3f250(a2, (uint32_t)v1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_144dc06d0(a2, (uint32_t)v1);
        v4 = sub_143013e20(a1->f0x98_32);
        v2 = (uint32_t)v3 > (uint32_t)v4;
    }
    return v2;
}
