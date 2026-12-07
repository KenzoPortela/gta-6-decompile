#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void sub_1412aedc0(struct s_1412aedc0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_1412aedc0_33 *v2;
    uint32_t v3;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(a1->f0x248_64 + 208))), &local_40);
    v1 = (void *)local_40;
    sub_1412aef40(((struct s_1412aef40_0 *)(((char *)(v1)) + 64)), ((char *)((void *)a1)) + 88, a2);
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_38)), v1);
    v2 = (struct s_1412aedc0_33 *)a1->f0x58_64;
    a1->f0x58_64 = (uint64_t)&v2->f0x20_32;
    v3 = *(uint32_u *)local_38;
    v2->f0x20_32 = v3;
    v4 = *(ptr_u *)&local_38[8];
    v2->f0x28_64 = (uint64_t)v4;
    *(uint128_u *)(((char *)((void *)v2)) + 48) = *(uint128_u *)&local_38[16];
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
        } else {
            sub_145490100(((struct s_14041fc70_0 *)(local_38)));
            sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
        }
    }
    return;
}

uint64_t sub_1412aee80(struct s_1412aee80_0 *a1, void *a2)
{
    struct class_146731200 *v1;
    struct class_146731200 *v2;

    v1 = (struct class_146731200 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (struct class_146731200 *)v1;
    } else {
        v2 = (struct class_146731200 *)((struct class_146731200 *)(v1))->ctor(a1);
    }
    *(ptr_u *)a2 = v1;
    return (uint64_t)v2;
}

struct class_146731200 *class_146731200::ctor(struct class_14663e220 *a2)
{
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146731200_vtbl *)((void *)&g_146731200));
    sub_1412aef10(((struct s_140e76630_0 *)(((char *)((void *)this)) + 64)), *(uint64_u *)(a2->f0x98_64 + 72));
    return this;
}

struct s_1412aef10_0 *sub_1412aef10(struct s_1412aef10_0 *a1, uint64_t a2)
{
    a1->f0x20_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = a2;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = a2;
    return a1;
}

void sub_1412aef40(struct s_1412aef40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v7, v10, v11;
    void *v2, *v8;
    struct s_1412aef40_33 *v5;
    uint32_t v6;
    struct s_1412aef40_32 *v9;
    uint64_t local_50;
    uint8_t local_48[16];

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 != a1->f0x40_64) {
        v2 = ((char *)((void *)a1)) + 88;
        local_50 = a1->f0x10_64 + a3;
        v3 = *(uint64_u *)a2;
        v4 = a3;
        do {
            *(ptr_u *)local_48 = &local_50;
            *(uint64_u *)&local_48[8] = v3;
            sub_144d35bd0(v2, a1->f0x60_64, ((struct s_144d35bd0_2 *)(local_48)));
            v5 = ((struct s_14041fc70_0 *)(*(ptr_u *)a2));
            v6 = v5->f0x0_32;
            if ((v6 & 0x1e) < 10) goto continue_b15;
            if ((v6 >> 9) & 1) {
                sub_141a1bbd0(v5);
            } else {
                sub_145282af0(v5);
            }
        continue_b15:
            v3 = *(uint64_u *)a2 - 32;
            *(uint64_u *)a2 = v3;
            local_50 = local_50 - 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1->f0x10_64 = a1->f0x10_64 + a3;
        a1->f0x0_64 = a1->f0x0_64 + a3;
    } else {
        v7 = v1 + a3;
        sub_141496eb0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 56)), ((void *)(a1->f0x50_64)), v7);
        v8 = (void *)a1->f0x38_64;
        if (v1 < v7) {
            v9 = ((struct s_140057970_32 *)(((char *)(v8)) + (v1 << 5)));
            v10 = a3;
            do {
                if (v9 != NULL) {
                    v9->f0x0_32 = 0;
                    v9->f0x8_64 = 0;
                }
                v9 = ((struct s_140057970_32 *)(((char *)((void *)v9)) + 32));
                v10 = v10 - 1;
            } while (v10 != 0);
            v8 = (void *)a1->f0x38_64;
        }
        v11 = a3 << 5;
        memcpy(((char *)(v8)) + (v1 << 5), ((void *)(*(uint64_u *)a2 - ((uint32_t)(uint16_t)(a3 - 1) << 5))), v11);
        *(uint64_u *)a2 = *(uint64_u *)a2 - v11;
        a1->f0x0_64 = a1->f0x40_64;
    }
    return;
}
