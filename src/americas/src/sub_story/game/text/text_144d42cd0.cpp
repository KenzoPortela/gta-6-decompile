#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d42cd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04c30.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_146745930__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d42cd0_2 *a3)
{
    struct class_146745670 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_146745670 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_146745670 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_146745670 *class_146745670::ctor(struct class_14663e220 *a2)
{
    struct s_144d42d70_35 *v1, *v2;
    uint32_t v3, v4;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->ctor(a2);
    this->vt = ((struct class_146745670_vtbl *)((void *)&g_146745670));
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_64 = 0;
    v1 = (struct s_144d42d70_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("gamePadAnalogChange")), 19, 0);
    v1->f0x18_32 = v1->f0x18_32 + 2;
    v2 = (struct s_144d42d70_35 *)this->f0x40_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    this->f0x40_64 = (uint64_t)v1;
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return this;
}

uint64_t class_146745670::vf11(uint32_t a2, struct s_140d04ef0_0 *a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_144d42e00_33 *v4;
    struct s_144d42e00_35 *v5;
    uint32_t v6;
    uint8_t local_29[1];
    uint8_t local_28[16];

    if (a2 > 2) {
        if (a2 != 3) {
            if (a2 != 4) {
                if (a2 != 5) {
                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_29, local_28);
                    this->f0x70_64 = *(uint64_u *)local_28;
                }
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 128)), local_29, local_28);
                this->f0x68_64 = *(uint64_u *)local_28;
            }
            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)), local_28, ((char *)((void *)this)) + 100);
        }
        sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 64)), local_28, ((char *)((void *)this)) + 96);
        v1 = sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 32)));
        v2 = (this->f0x5c_8 & 0xfd) | ((uint8_t)v1 << 1);
        this->f0x5c_8 = v2;
        v3 = sub_140d04ef0(a3);
        this->f0x5c_8 = (v2 & 0xfe) | (uint8_t)v3;
    } else {
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        v3 = sub_1445daf30(v4, local_28);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            v3 = ((uint64_t)(sub_140d0a190(v5, __noarg)));
        }
    }
    return v3;
}

uint64_t class_146745670::vf26()
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 864);
}

void *class_146745670::vf27(void *a2)
{
    struct s_144d42f30_32 *v1;
    struct s_144d42f30_34 *v2;
    struct s_144d42f30_35 *v3, *v4;
    uint32_t v5;
    struct s_144d42f30_36 *v6;
    struct s_144d42f30_37 *v7;
    uint8_t v8, v9, v10, v11;
    uint64_t local_30;

    v1 = (struct s_144d42f30_32 *)this->f0x28_64;
    v2 = (struct s_144d42f30_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146745670 *)((struct class_146745670 *)v2))->ctor(v1);
    }
    local_30 = (uint64_t)v2;
    v3 = (struct s_144d42f30_35 *)this->f0x40_64;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_144d42f30_35 *)v2->f0x40_64;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    v2->f0x40_64 = (uint64_t)v3;
    if ((void *)v2 != this) {
        v6 = (struct s_144d42f30_36 *)this->f0x48_64;
        if (v6 != NULL) {
            v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(((char *)((void *)v2)) + 72);
        v2->f0x48_64 = this->f0x48_64;
        v7 = (struct s_144d42f30_37 *)this->f0x50_64;
        if (v7 != NULL) {
            v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770(((char *)((void *)v2)) + 80);
        v2->f0x50_64 = this->f0x50_64;
    }
    v2->f0x58_32 = this->f0x58_32;
    v8 = (v2->f0x5c_8 & 0xfe) | (this->f0x5c_8 & 1);
    v2->f0x5c_8 = v8;
    v9 = (v8 & 0xfd) | (this->f0x5c_8 & 2);
    v2->f0x5c_8 = v9;
    v10 = (v9 & 0xfb) | (this->f0x5c_8 & 4);
    v2->f0x5c_8 = v10;
    v11 = (v10 & 0xf7) | (this->f0x5c_8 & 8);
    v2->f0x5c_8 = v11;
    v2->f0x5c_8 = (v11 & 0xef) | (this->f0x5c_8 & 0x10);
    v2->f0x60_64 = this->f0x60_64;
    *(uint128_u *)(((char *)((void *)v2)) + 104) = *(uint128_u *)(((char *)((void *)this)) + 104);
    *(ptr_u *)a2 = v2;
    v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    sub_1445dbb40(&local_30);
    return a2;
}
