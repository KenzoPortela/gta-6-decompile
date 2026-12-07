#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144628530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/audio/audio_144624d30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

struct class_146655980 *class_146655980::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146655980_vtbl *)((void *)&g_146655980));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13b;
    if ((*(uint8_t *)&g_14a955037 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x800000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x800000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146655980 *class_146655980::vf4()
{
    struct s_1446285c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146655980 *v10;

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
            v10 = ((struct class_146655980 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146655980 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146655980::vf165()
{
    void *v1;

    v1 = (void *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v1 != NULL) {
        if ((uint32_t)sub_145450f20(v1, 12) == 0) {
            return ((int8_t (*)(FD_ANYARGS))sub_14098a4f0)(this->f0x378_64, 12);
        }
    }
    return 0;
}

int8_t class_146655980__vf179(uint64_t a1, uint32_t a2)
{
    return a2 == 12;
}

int32_t class_146655980::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_144628930(*(uint32_u *)(this->f0x10_64 + 156));
        } else {
            if (a3 != 0) {
                return 0;
            }
            sub_144628810(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_146655980::vf193()
{
    struct s_144628720_32 *v1;
    uint8_t v2, v8;
    struct s_140004b40_0 *v3;
    struct s_144628720_33 *v4;
    float v5, v6;
    uint64_t v7;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = (struct s_144628720_32 *)this->f0x10_64;
    v2 = 1;
    v3 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    v4 = (struct s_144628720_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x648_f32;
        if (v5 != -1000000.0f) {
            v4 = (struct s_144628720_33 *)sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v4)) + 1600)), local_48);
            v6 = *(float_u *)&local_48[8];
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, local_58);
            v2 = 1.0f > *(float_u *)&local_58[8] - v6;
        } else {
            v2 = 0;
        }
    }
    if (v3 != NULL) {
        v7 = sub_144dc06c0(this->f0x640_32);
        v8 = (uint32_t)v7 > 249;
        if ((~v2 & v8) == 0) {
            return sub_1412dd3d0(v3, 13, 1);
        }
        v4 = (struct s_144628720_33 *)((v7 & 0xffffffffffffff00) | v8);
    }
    return (uint64_t)v4;
}

void sub_144628810(struct class_146655980 *a1)
{
    void *v1, *v10;
    struct s_144628810_32 *v2;
    uint128_t v3, v4, v6;
    float v5;
    uint32_t v7;
    struct s_144628810_34 *v8;
    uint64_t v9, v11;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_1466594a4)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = (struct s_144628810_32 *)a1->f0x10_64;
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_28);
    v3 = local_28;
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = *(float_u *)&g_149e39408;
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v5 * v5)) {
        return;
    }
    v7 = v2->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v7) == 0) {
        v8 = (struct s_144628810_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 21, 0, 1, 5);
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x70_64;
        v10 = (void *)(((uint64_t)v8 + 31) & 0xfffffffffffffff0);
        if (v9 != 0) {
            ((fn_t)v9)(v10);
        }
        if (v10 != NULL) {
            *(ptr_u *)(((char *)(v10)) + 8) = v2;
        }
        v8->f0x60_64 = (uint64_t)sub_144624dd0;
        v8->f0x68_64 = (uint64_t)sub_1408d04c0;
        v8->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v11 = sub_145049640(v7) + 22;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 8;
    }
    return;
}

void sub_144628930(uint32_t a1)
{
    sub_144628940(a1); return;
}

void sub_144628940(uint32_t a1)
{
    struct s_140004b40_0 *v1;

    v1 = (struct s_140004b40_0 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        return;
    }
    sub_1412dd3d0(v1, 12, 1); return;
}

struct class_146655980 *class_146655980::ctor_2(struct class_146655980 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146655980_vtbl *)((void *)&g_146655980));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13b;
    if ((*(uint8_t *)&g_14a955037 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x800000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x800000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
