#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144625570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/audio/audio_141436dc0.h"
#include "americas/src/sub_story/game/peds/peds_141436f60.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/system/system_142107350.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1466546c0 *class_1466546c0::vf4()
{
    struct s_144625570_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466546c0 *v10;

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
            v10 = ((struct class_1466546c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466546c0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466546c0::vf175()
{
    return this->f0x6b0_64;
}

void sub_144625620(void *a1)
{
    struct s_144625620_32 *v1;
    struct s_144625620_33 *v2;
    struct s_144625620_34 *v3;
    struct s_144625620_35 *v4;

    v1 = ((struct s_144625620_32 *)(*(ptr_u *)a1));
    v2 = (struct s_144625620_33 *)v1->f0x6b0_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = (struct s_144625620_34 *)sub_144da10f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144625620_35 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x668_64)), 310);
            if (v4 != NULL) {
                sub_145302dc0(((char *)((void *)v1)) + 1720, ((struct s_1400016d0_33 *)(v4->f0x6b8_64))); return;
            }
        }
    }
    return;
}

int8_t sub_144625690(struct class_1466546c0 *a1)
{
    struct s_144625690_32 *v1;
    struct s_144625690_33 *v2;
    struct s_144625690_34 *v3;
    uint16_t v4;
    struct s_144625690_35 *v5;
    int16_t v6;
    uint32_t v7;
    uint8_t local_c28[8];
    uint64_t local_c20;
    uint128_t local_c18;
    uint8_t local_c08[12];
    uint8_t local_bf8[16];
    uint8_t local_6d8[1680];

    v1 = (struct s_144625690_32 *)a1->f0x6b0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144625690_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   == 0) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_bf8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6d8)), ((struct class_1461bf888 *)(local_bf8)), 0);
    *(ptr_u *)local_bf8 = local_6d8;
    *(uint64_u *)&local_bf8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bf8)));
    v3 = ((struct s_141436dc0_32 *)(*(ptr_u *)local_bf8));
    if (v3 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
        return 0;
    }
    do {
        sub_144e3ba40(v3->f0x658_64, local_c28);
        if (v2->f0x10_32 != *(uint32_u *)local_c28) goto continue_b10;
        v4 = (uint16_t)sub_140193d70(v2, *(uint64_u *)local_c28, 1);
        if (v4 == 0xffff) goto continue_b10;
        v5 = (struct s_144625690_35 *)v2->f0x1a8_64;
        v6 = *(uint16_u *)(v5->f0x28_64 + ((uint32_t)((uint64_t)v4 * 5) << 4) + 72);
        if (v6 == -1 || *(uint32_u *)(v5->f0x20_64 + (int64_t)v6 * 112 + 8) != 0xb85cc15b) goto continue_b10;
        sub_144e3ba40(v3->f0x650_64, &local_c20);
        v7 = v3->f0x674_32;
        local_c18 = *(uint128_t *)(((char *)((void *)v3)) + 1424);
        sub_140aa8120(&local_c18, v7, local_c08);
        if ((uint8_t)sub_141436f60(local_c20, *(uint32_u *)&local_c08[8], 0.6f) != 0) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
            return 1;
        }
    continue_b10:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_bf8)));
        v3 = ((struct s_141436dc0_32 *)(*(ptr_u *)local_bf8));
    } while (v3 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6d8)));
    return 0;
}

int8_t sub_144625850(struct s_144625850_0 *a1, uint8_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint128_t xmm1;
    void *v1;
    uint8_t v2;
    uint128_t v3;
    uint32_t v4;

    v1 = (void *)a6;
    v2 = a5;
    if ((uint8_t)sub_144e52750(a1, ((void *)(a2)), a3, a4) == 0) {
        return 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142107350)(a1,   &v3);
    if ((((uint8_t)a4 ^ 1) | v2) == 0) {
        sub_144625960(a1->f0x9c_32);
    }
    if ((((1.5f > as_f32((uint32_t)v3)) & (uint8_t)a3) | v2) != 0) {
        if (!(as_f32((uint32_t)xmm1) > 10.0f)) {
            v4 = *(uint32_u *)v1;
            if (v4 == 0) {
                return 0;
            }
            if ((uint8_t)sub_144f982f0(v4) != 0) {
                return 0;
            }
        }
        sub_144625960(a1->f0x9c_32);
        return 1;
    }
    *(uint32_u *)v1 = *(uint32_u *)&g_14abbef40 + 2000;
    return 0;
}

struct class_146659dd0 *class_146659dd0::vf1()
{
    struct class_146659dd0 *v1;

    v1 = (struct class_146659dd0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146659dd0_vtbl *)((void *)&g_146659dd0));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 346;
    }
    return v1;
}

void sub_144625960(uint32_t a1)
{
    struct s_144625960_32 *v1;
    uint32_t v2;

    v1 = (struct s_144625960_32 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40 + 7500;
        if ((uint8_t)sub_144e3f230(v2, v1->f0x1a4_32) != 0) {
            v1->f0x1a4_32 = v2;
        }
    }
    return;
}

struct class_1466546c0 *class_1466546c0::ctor_2(struct class_1466546c0 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1450caf90_0 *v2;
    uint64_t v3, v4;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_1466546c0_vtbl *)((void *)&g_1466546c0));
    this->f0x6a8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    v1 = (struct s_1450caf90_0 *)a2->f0x6b0_64;
    this->f0x6b0_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 1712);
    }
    v2 = (struct s_1450caf90_0 *)a2->f0x6b8_64;
    this->f0x6b8_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)this)) + 1720);
    }
    this->f0x6c0_8 = a2->f0x6c0_8;
    this->f0x6c1_8 = 1;
    this->f0x6c2_8 = a2->f0x6c2_8;
    this->f0x6c3_8 = 0;
    sub_141942f50(((struct s_1414fb660_0 *)(((char *)((void *)this)) + 1732)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x136;
    if ((*(uint8_t *)&g_14a955036 & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955030, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x40000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550b0, 0x40000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
