#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145974990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1412fce40.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/network/network_1416e3030.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86f90.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87010.h"
#include "americas/src/sub_story/game/physics/physics_141c87070.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87180.h"
#include "americas/src/sub_story/game/camera/camera_141c871e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c872b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c87400.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87840.h"
#include "americas/src/sub_story/game/peds/peds_142d9c610.h"
#include "americas/src/sub_story/game/animation/animation_143146ad0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/camera/camera_1438cf680.h"
#include "americas/src/sub_story/game/stats/stats_1441aebd0.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"
#include "americas/src/sub_story/game/physics/physics_144c55be0.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void class_146707560::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_145974990_33 *v4;
    struct s_145974990_34 *v5;
    struct s_140e23a90_0 *v6;
    uint32_t local_44;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a3 != 0) {
        return;
    }
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_44);
    sub_141c86e60(a2, local_44);
    v1 = this->f0xa0_32;
    this->f0xa0_32 = v1 & 0xffffffef;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        if ((this->f0xa4_8 & 2) != 0) {
            if ((this->f0x88_8 & 0x20) != 0) goto L_b5;
            v2 = this->sub_144c560c0(a2);
            sub_1441aebd0(this->f0xa8_32);
            if ((uint8_t)v2 == 0) goto L_b5;
        } else if ((uint8_t)this->sub_145974af0(a2) == 0) goto L_b5;
        if ((this->f0xa4_8 & 1) != 0) {
            v3 = sub_141741680(this) + 156;
            v4 = (struct s_145974990_33 *)sub_144e23bb0(*(uint32_u *)v3);
            this->f0xa0_8 = this->f0xa0_8 | 8;
            v4->f0x12_8 = v4->f0x12_8 | 0x80;
            local_40 = (uint64_t)this;
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_144c56850;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_142d9c610(((struct s_140b28720_0 *)(v4)), ((struct s_1400548c0_2 *)(local_38)));
            v5 = (struct s_145974990_34 *)sub_144e591d0(*(uint32_u *)v3);
            if (v5 != NULL) {
                this->f0xa0_32 = (this->f0xa0_32 & 0xdfffffff) | (-(uint32_t)v5->f0x70_8 & 0x20000000);
                sub_140aa59a0(v5, 0, 0);
            }
        }
    }
L_b5:
    if (__builtin_expect(!!((this->f0xa0_8 & 2) != 0), 0)) {
        v6 = (struct s_140e23a90_0 *)this->f0x98_64;
        if (v6 != NULL) {
            sub_145975260(this, v6, ((struct s_14002dec0_36 *)(a2)));
        }
    }
    return;
}

int8_t class_146707560::sub_145974af0(struct class_1463cd830 *a2)
{
    struct s_145974af0_32 *v1;
    struct s_145974af0_33 *v2;
    struct s_145974af0_34 *v3;
    uint32_t v4, v6, v17;
    struct s_143146ad0_2 *v5;
    void *v7;
    struct s_145974af0_36 *v8, *v19;
    struct s_145974af0_37 *v9;
    struct s_145974af0_38 *v10, *v12, *v13, *v14, *v15;
    struct s_143146ad0_2 *v11;
    uint64_t v16;
    struct s_1438cf680_0 *v18;
    uint8_t v20;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    v1 = (struct s_145974af0_32 *)sub_141741680(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145974af0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145974af0_34 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 114);
    v4 = *(uint32_u *)(this->f0x8_64 + 56);
    if (__builtin_expect(!!(v4 - 1 <= 1), 0)) {
        if (v3 != NULL) {
            if ((uint8_t)sub_145975070(this, v3) != 0) {
                this->f0xa0_8 = this->f0xa0_8 | 1;
                sub_1459750f0(this, v3, ((struct s_1459750f0_2 *)(a2)));
                this->sub_1416e3030(1);
                sub_141a37ab0(this, local_a8);
                if ((*(uint32_u *)local_a8 >> 8) & 1) {
                    v5 = (struct s_143146ad0_2 *)sub_144c55be0(this);
                    local_80 = 0;
                    sub_14487d020(a2, &local_80, v3, v5);
                }
                return 0;
            }
            v6 = *(uint32_u *)(this->f0x8_64 + 56);
        } else {
            v6 = v4;
        }
        if (v6 == 1) {
            return 0;
        }
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141c86f90(this->f0xe0_16, this->f0xf0_32) == 0), 0)) {
        if ((uint8_t)this->sub_1416e29e0(a2) == 0) {
            return 0;
        }
    }
    v7 = (void *)this->sub_145974ee0();
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140bae7c0(v7) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145974f20(v7) == 0) {
        return 0;
    }
    v8 = (struct s_145974af0_36 *)sub_14130ca10();
    if (v8 != NULL) {
        sub_140a72ca0(((struct class_1463fc300 *)(v8)), ((struct s_1404f8150_0 *)(((char *)((void *)this)) + 224)));
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    this->sub_141c87400(0, v3, ((uint64_t)(local_78)));
    v9 = (struct s_145974af0_37 *)sub_144fbf8e0(v1->f0x9c_32);
    if ((this->f0xa1_8 & 0x18) == 0 && (v9 == NULL || (v9->f0x10_8 & 1) == 0)) {
        v8->f0x19c_8 = v8->f0x19c_8 | 8;
    }
    if (__builtin_expect(!!(*(uint32_u *)(this->f0x8_64 + 56) == 4), 0)) {
        v10 = (struct s_145974af0_38 *)this->f0xc8_64;
        if (v10 != NULL) {
            sub_140caa1d0(((struct class_1465b24e0 *)(v10)));
        }
    }
    sub_141a37ab0(this, local_a8);
    if (__builtin_expect(!!((*(uint32_u *)local_a8 >> 8) & 1), 0)) {
        v11 = (struct s_143146ad0_2 *)sub_144c55be0(this);
        v12 = (struct s_145974af0_38 *)this->f0xc8_64;
        local_98 = (uint64_t)v12;
        if (v12 != NULL) {
            VCALL(v12, 1)(v12);
        }
        sub_14487d020(a2, &local_98, v8, v11);
    }
    v13 = (struct s_145974af0_38 *)this->f0xc8_64;
    if (v13 != NULL) {
        local_88 = (uint64_t)v13;
        VCALL(v13, 1)(v13);
        sub_141c872b0(((struct class_1463fc300 *)(v8)), &local_88);
        v14 = (struct s_145974af0_38 *)this->f0xc8_64;
        if (v14 != NULL) {
            VCALL(v14, 2)(v14);
            this->f0xc8_64 = 0;
        }
    }
    if ((uint8_t)sub_14148d750(this->f0xa8_32) != 0) {
        sub_1412fce40(((char *)((void *)this)) + 168, local_8c);
        sub_140e3afe0(v8, local_8c);
    }
    sub_141c87070(this, local_90);
    v15 = (struct s_145974af0_38 *)this->f0xc8_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = (uint64_t)v15 + 752;
    } else {
        v16 = (uint64_t)local_90;
    }
    v17 = *(uint32_u *)v16;
    if (v17 != 0) {
        sub_141c87010(v8, v17);
    }
    sub_145974f60(this, v8);
    this->f0xa0_8 = this->f0xa0_8 | 1;
    if (__builtin_expect(!!((uint8_t)sub_141c86fc0(this) != 0), 0)) {
        v18 = (struct s_1438cf680_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 16);
        if (v18 != NULL) {
            sub_1438cf680(v18, ((struct class_1463ca1c0 *)(v8)));
            return 0;
        }
        v19 = (struct s_145974af0_36 *)sub_14130ca10();
        ((struct class_146517f10 *)((struct class_146517f10 *)v19))->ctor(((struct s_1400016d0_33 *)(v8)));
        v19->f0x371_8 = 1;
        v8 = v19;
    }
    *(ptr_u *)local_a8 = this;
    *(ptr_u *)&local_a8[8] = v8;
    *(ptr_u *)local_58 = local_a8;
    *(ptr_u *)&local_58[8] = (void *)sub_144c56890;
    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_140242550(local_58);
    v20 = 1;
    if (v3 == NULL) {
        return v20;
    }
    if (v3->f0x9b8_64 != 0) {
        v3->f0x9b8_64 = 0;
    }
    return v20;
}

uint64_t class_146707560::sub_145974ee0()
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144f91750(this->f0xf0_32)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(v1 + 76);
    } else {
        v2 = ((char *)((void *)this)) + 224;
    }
    return sub_144f1b9b0(*(uint16_u *)v2);
}

uint64_t sub_145974f20(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1, 0x13a07a5b);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 1)(a1, 0xa8d9022d);
}

int32_t sub_145974f60(struct s_145974f60_0 *a1, struct s_145974f60_1 *a2)
{
    struct s_145974f60_32 *v1;
    int32_t v2;
    float v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    sub_141c871e0(((char *)((void *)a1)) + 152, ((struct s_1400016d0_33 *)(a2)));
    v1 = (struct s_145974f60_32 *)a1->f0x8_64;
    v2 = v1->f0x3c_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        ((struct class_1463fc300 *)((struct class_1463fc300 *)a2))->vf134((float)v2 * 0.001f, 1, 0);
        v1 = (struct s_145974f60_32 *)a1->f0x8_64;
    }
    v3 = v1->f0x44_f32;
    if (v3 >= 0.0f) {
        a2->f0xac8_f32 = v3;
    }
    a2->f0x9b8_64 = a1->f0xc0_64;
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_34);
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
    sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), *(uint32_u *)(local_30 + 96), 0);
    sub_141c87180(((struct s_141c87180_0 *)(a2)), local_28, local_34);
    if (__builtin_expect(!!((a1->f0xa4_8 & 1) != 0), 0)) {
        v4 = a2->f0x598_64;
        if (!((v4 >> 56) & 1)) {
            a2->f0x598_64 = v4 | 0x100000000000000;
        }
    }
    a2->f0xc5_8 = a2->f0xc5_8 | 8;
    v5 = (a1->f0xa0_32 & 0xffffffee) + 1;
    a1->f0xa0_32 = v5;
    return v5;
}

int8_t sub_145975070(struct class_146707560 *a1, struct s_145975070_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((a2->f0x6a0_8 & 8) != 0) {
        return 0;
    }
    sub_1416e2230(a1, &local_1c);
    v1 = (uint16_t)sub_1404a56a0(local_1c);
    if (v1 == 0 || a2->f0x110_16 == v1) {
        sub_141c87070(a1, &local_20);
        v2 = local_20;
        if (v2 != 0) {
            sub_140664db0(((struct s_14062f890_33 *)(a2->f0x4c8_64)), a2->f0x5b0_32, &local_24);
            if (v2 != local_24) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1459750f0(struct s_1459750f0_0 *a1, struct s_1459750f0_1 *a2, struct s_1459750f0_2 *a3)
{
    uint32_t local_2c;
    uint64_t local_28;

    a1->f0xa0_8 = a1->f0xa0_8 | 2;
    sub_141c871e0(((char *)((void *)a1)) + 152, ((struct s_1400016d0_33 *)(a2)));
    a2->f0x9b8_64 = a1->f0xc0_64;
    sub_1403805c0(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_2c);
    sub_1454f86a0(((struct s_140005030_32 *)(&local_28)), a3->f0x60_32, 0);
    sub_141c87180(((struct s_141c87180_0 *)(a2)), local_28, local_2c);
    sub_145975180(a1, ((struct s_140026970_2 *)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a2))->vf67(0))));
    return;
}

void sub_145975180(struct s_145975180_0 *a1, struct s_145975180_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_145975180_32 *v2;
    uint64_t v5;
    uint32_t local_34;
    uint8_t local_30[32];

    if (__builtin_expect(!!(a2 == NULL || a2->f0x1d_8 != 8), 1)) {
        return;
    }
    v1 = a1->f0xd0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v4 ^ v1) > 0x1ffff) {
            v5 = 0;
        } else {
            v6 = v2->f0x30_32;
            if ((v4 & v6) != v6) {
                v5 = 0;
            } else {
                v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            }
        }
        if (v5 == (uint64_t)a2) {
            return;
        }
        local_34 = v1;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1438c3070;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_140242550(local_30);
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    }
    v7 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0xd0_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    return;
}

void sub_145975260(struct class_146707560 *a1, struct s_140e23a90_0 *a2, struct s_145975260_2 *a3)
{
    uint32_t v1, v4;
    struct s_143146ad0_2 *v2;
    uint64_t v3, v5, v6, v7, v10;
    void *v8;
    struct s_144d9f880_0 *v9;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[8];

    sub_141a37ab0(a1, &local_4c);
    v1 = local_4c;
    if (v1 != 0) {
        if (__builtin_expect(!!((v1 >> 8) & 1), 0)) {
            v2 = (struct s_143146ad0_2 *)sub_144c55be0(a1);
            local_38 = 0;
            sub_14487d020(a3, &local_38, a2, v2);
        }
        sub_1416e2110(((struct s_1416e2110_0 *)(a1)), local_30);
        sub_140073530(((struct class_14670d520 *)(local_48)), *(uint32_u *)local_30, *(uint32_u *)&local_30[4]);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
            if ((v1 >> 13) & 1) {
                v3 = 23;
                sub_140522670(((struct s_140014c20_0 *)(local_48)), v3, 1);
            } else {
                v4 = a3->f0x80_64;
                if ((v4 >> 23) & 1) {
                    v5 = 23;
                    sub_140522670(((struct s_140014c20_0 *)(local_48)), v5, 1);
                } else if ((v1 >> 12) & 1) {
                    v6 = 22;
                    sub_140522670(((struct s_140014c20_0 *)(local_48)), v6, 1);
                } else if ((v4 & 0x400000) != 0) {
                    v7 = 22;
                    sub_140522670(((struct s_140014c20_0 *)(local_48)), v7, 1);
                }
            }
        }
    }
    v8 = *(ptr_u *)(a1->f0x8_64 + 200);
    if (v8 != NULL) {
        v9 = (struct s_144d9f880_0 *)VCALL(v8, 1)(v8);
        if ((uint8_t)sub_144d9f880(v9, ((void *)(*(uint64_u *)&g_146dd8188))) != 0) {
            v10 = sub_141c87840(a1, ((struct s_141c87840_1 *)(a3)));
            sub_145975390(a2, (uint8_t)((uint32_t)(v10 >> 45) & 1));
            sub_1459753d0(a2, v10 >> 58 != 0);
        }
    }
    return;
}

void sub_145975390(struct s_145975390_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x598_64;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((v1 & 0x200000000000) != 0) {
            return;
        }
        v2 = v1 | 0x200000000000;
    } else {
        if (__builtin_expect(!!((v1 & 0x200000000000) == 0), 1)) {
            return;
        }
        v2 = v1 & 0xffffdfffffffffff;
    }
    a1->f0x598_64 = v2;
    return;
}

void sub_1459753d0(struct s_1459753d0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x598_64;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((v1 & 0x400000000000000) != 0) {
            return;
        }
        v2 = v1 | 0x400000000000000;
    } else {
        if (__builtin_expect(!!((v1 & 0x400000000000000) == 0), 1)) {
            return;
        }
        v2 = v1 & 0xfbffffffffffffff;
    }
    a1->f0x598_64 = v2;
    return;
}
